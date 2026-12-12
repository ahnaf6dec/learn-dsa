/*
 * ============================================================================
 * 4-STEP FRAMEWORK TO SOLVE ANY RECURSIVE PROBLEM
 * ============================================================================
 *
 * STEP 1: Define the Function & Return Type
 *   - Decide what a single call accomplishes and what state it tracks.
 *   - Example: isPalindrome(i, s) checks if substring [i ... n - i - 1]
 *     is a palindrome and returns true/false.
 *   - Tip: Pass containers by reference (const string& s) to avoid O(N) copies.
 *
 * STEP 2: Find the Base Case(s)
 *   - Identify the smallest/simplest input where the answer is obvious.
 *   - This prevents infinite recursion (Stack Overflow).
 *   - Example: Once 'i' reaches or crosses the middle (i >= n / 2), all outer
 *     pairs have matched -> return true.
 *
 * STEP 3: Solve One Step & Trust the Recursion ("Leap of Faith")
 *   - Handle ONLY the current index/element.
 *   - Assume the recursive call magically solves the remaining subproblem.
 *   - Example: Compare s[i] with its mirror s[n - i - 1]. If different, return
 *     false immediately; otherwise, let the next call handle the inner
 * substring.
 *
 * STEP 4: Ensure Progress Toward the Base Case
 *   - Every recursive call MUST shrink the problem size so it eventually hits
 *     Step 2 (e.g., i + 1 moves closer to n / 2).
 * ============================================================================
 */