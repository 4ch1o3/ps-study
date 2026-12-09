
// dict
var tree = [String: (left: String, right: String)]()

let nodeCount = Int(readLine()!)!

for _ in 1...nodeCount {
    let nodes: [String] = readLine()!.split(separator: " ").map{ String($0)}

    tree[nodes[0]] = (left: nodes[1], right: nodes[2])
}

struct Stack {
    var elements: [String]


    func pop() -> Bool {
        if elements.count > 0 {
            let top = elements[elements.count - 1]
            print(top)
           
            return true;
        }
        return false;
    }

    mutating func push(newValue: String) {
        elements.append(newValue)
    }
}


func preorder(_ node: String) {
    if (node == ".") {
        return
    }

    print(node, terminator: "")
    preorder(tree[node]!.left)
    preorder(tree[node]!.right)
}

func inorder(_ node: String) {
    if (node == ".") {
        return
    }

    inorder(tree[node]!.left)
    print(node, terminator: "")
    inorder(tree[node]!.right)
}

func postorder(_ node: String) {
    if (node == ".") {
        return
    }

    postorder(tree[node]!.left)
    postorder(tree[node]!.right)

    print(node, terminator: "")
}

preorder("A")
print()

inorder("A")
print()

postorder("A")
print()