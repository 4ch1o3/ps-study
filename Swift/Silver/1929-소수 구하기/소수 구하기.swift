let input = readLine()!.split(separator: " ").map{ Int($0)! }
let m = input[0]
let n = input[1]

let max = 1000000

var sieve = Array(repeating: true, count: max + 1)

sieve[0] = false
sieve[1] = false

var i = 2
while i * i < max {
    if sieve[i] {
        for j in 2...(max / i) {
            sieve[i * j] = false
        }
    }
    i += 1
    
}

for num in m...n {
    if sieve[num] {
        print(num)
    }
}

