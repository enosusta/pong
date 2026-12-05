	.file	"main.c"
	.text
	.section	.rodata
.LC0:
	.string	"Pong"
	.text
	.globl	main
	.type	main, @function
main:
.LFB0:
	.cfi_startproc
	endbr64
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register 6
	pushq	%rbx
	subq	$24, %rsp
	.cfi_offset 3, -24
	leaq	.LC0(%rip), %rax
	movq	%rax, %rdx
	movl	$450, %esi
	movl	$800, %edi
	call	InitWindow@PLT
	movl	$60, %edi
	call	SetTargetFPS@PLT
	jmp	.L2
.L3:
	call	BeginDrawing@PLT
	movb	$0, %bl
	movl	$0, %eax
	movb	%al, %bh
	movl	%ebx, %eax
	andl	$-16711681, %eax
	movl	%eax, %ebx
	movl	%ebx, %eax
	orl	$-16777216, %eax
	movl	%eax, %ebx
	movl	%ebx, %edi
	call	ClearBackground@PLT
	movl	-20(%rbp), %ecx
	movb	$-1, %cl
	movl	$-1, %eax
	movb	%al, %ch
	orl	$16711680, %ecx
	movl	%ecx, %eax
	orl	$-16777216, %eax
	movl	%eax, -20(%rbp)
	movl	%eax, %r8d
	movl	$100, %ecx
	movl	$12, %edx
	movl	$175, %esi
	movl	$30, %edi
	call	DrawRectangle@PLT
	movl	-24(%rbp), %edx
	movb	$-1, %dl
	movl	$-1, %eax
	movb	%al, %dh
	orl	$16711680, %edx
	movl	%edx, %eax
	orl	$-16777216, %eax
	movl	%eax, -24(%rbp)
	movl	%eax, %r8d
	movl	$100, %ecx
	movl	$12, %edx
	movl	$175, %esi
	movl	$758, %edi
	call	DrawRectangle@PLT
	movl	-28(%rbp), %ecx
	movb	$-1, %cl
	movl	$-1, %eax
	movb	%al, %ch
	orl	$16711680, %ecx
	movl	%ecx, %eax
	orl	$-16777216, %eax
	movl	%eax, -28(%rbp)
	movl	%eax, %edx
	movl	.LC1(%rip), %eax
	movd	%eax, %xmm0
	movl	$225, %esi
	movl	$400, %edi
	call	DrawCircle@PLT
	movl	-32(%rbp), %edx
	movb	$-126, %dl
	movl	$-126, %eax
	movb	%al, %dh
	andl	$-16711681, %edx
	movl	%edx, %eax
	orl	$8519680, %eax
	orl	$-16777216, %eax
	movl	%eax, -32(%rbp)
	movl	%eax, %r8d
	movl	$450, %ecx
	movl	$400, %edx
	movl	$0, %esi
	movl	$400, %edi
	call	DrawLine@PLT
	movl	$10, %esi
	movl	$10, %edi
	call	DrawFPS@PLT
	call	EndDrawing@PLT
.L2:
	call	WindowShouldClose@PLT
	xorl	$1, %eax
	testb	%al, %al
	jne	.L3
	call	CloseWindow@PLT
	movl	$0, %eax
	movq	-8(%rbp), %rbx
	leave
	.cfi_def_cfa 7, 8
	ret
	.cfi_endproc
.LFE0:
	.size	main, .-main
	.section	.rodata
	.align 4
.LC1:
	.long	1090519040
	.ident	"GCC: (Ubuntu 15.2.0-16ubuntu1) 15.2.0"
	.section	.note.GNU-stack,"",@progbits
	.section	.note.gnu.property,"a"
	.align 8
	.long	1f - 0f
	.long	4f - 1f
	.long	5
0:
	.string	"GNU"
1:
	.align 8
	.long	0xc0000002
	.long	3f - 2f
2:
	.long	0x3
3:
	.align 8
4:
