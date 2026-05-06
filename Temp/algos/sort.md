| Algorithm          | Best Time   | Average Time | Worst Time  | Space Complexity | Stable  | In-Place | Notes                               |
| ------------------ | ----------- | ------------ | ----------- | ---------------- | ------- | -------- | ----------------------------------- |
| **Bubble Sort**    | O(n)        | O(n²)        | O(n²)       | O(1)             | ✅ Yes   | ✅ Yes    | Simple but inefficient              |
| **Selection Sort** | O(n²)       | O(n²)        | O(n²)       | O(1)             | ❌ No    | ✅ Yes    | Few swaps                           |
| **Insertion Sort** | O(n)        | O(n²)        | O(n²)       | O(1)             | ✅ Yes   | ✅ Yes    | Good for small/nearly sorted arrays |
| **Merge Sort**     | O(n log n)  | O(n log n)   | O(n log n)  | O(n)             | ✅ Yes   | ❌ No     | Divide & conquer                    |
| **Quick Sort**     | O(n log n)  | O(n log n)   | O(n²)       | O(log n)         | ❌ No    | ✅ Yes    | Very fast in practice               |
| **Heap Sort**      | O(n log n)  | O(n log n)   | O(n log n)  | O(1)             | ❌ No    | ✅ Yes    | Based on heap                       |
| **Counting Sort**  | O(n + k)    | O(n + k)     | O(n + k)    | O(k)             | ✅ Yes   | ❌ No     | Works for integers                  |
| **Radix Sort**     | O(d(n + k)) | O(d(n + k))  | O(d(n + k)) | O(n + k)         | ✅ Yes   | ❌ No     | Uses counting sort internally       |
| **Bucket Sort**    | O(n + k)    | O(n + k)     | O(n²)       | O(n + k)         | Depends | ❌ No     | Works for uniform distribution      |
| **Tim Sort**       | O(n)        | O(n log n)   | O(n log n)  | O(n)             | ✅ Yes   | ❌ No     | Used in Python & Java               |
