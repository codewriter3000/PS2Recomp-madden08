#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00684AA8
// Address: 0x684aa8 - 0x684bb8
void sub_00684AA8_0x684aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00684AA8_0x684aa8");
#endif

    switch (ctx->pc) {
        case 0x684b00u: goto label_684b00;
        case 0x684b58u: goto label_684b58;
        case 0x684b84u: goto label_684b84;
        case 0x684b94u: goto label_684b94;
        default: break;
    }

    ctx->pc = 0x684aa8u;

    // 0x684aa8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x684aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x684aac: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x684aacu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684ab0: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x684ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x684ab4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x684ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684ab8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x684ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x684abc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x684abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x684ac0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x684ac0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684ac4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x684ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x684ac8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x684ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x684acc: 0x24a5a660  addiu       $a1, $a1, -0x59A0
    ctx->pc = 0x684accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944352));
    // 0x684ad0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x684ad0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x684ad4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x684ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x684ad8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x684ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x684adc: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x684adcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x684ae0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x684ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x684ae4: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x684ae4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x684ae8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x684ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x684aec: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x684aecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x684af0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x684af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x684af4: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x684af4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x684af8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x684AF8u;
    SET_GPR_U32(ctx, 31, 0x684B00u);
    ctx->pc = 0x684AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684AF8u;
    // 0x684afc: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x684AF8u, 0x684B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684B00u;
label_684b00:
    // 0x684b00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x684b00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684b04: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x684b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x684b08: 0x50620015  beql        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x684B08u;
    {
        const bool branch_taken_0x684b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x684b08) {
            ctx->pc = 0x684B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x684B08u;
            // 0x684b0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x684B60u;
            goto label_684b60;
        }
    }
    ctx->pc = 0x684B10u;
    // 0x684b10: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x684B10u;
    {
        const bool branch_taken_0x684b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x684B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684B10u;
        // 0x684b14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684b10) {
            ctx->pc = 0x684B30u;
            goto label_684b30;
        }
    }
    ctx->pc = 0x684B18u;
    // 0x684b18: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x684B18u;
    {
        const bool branch_taken_0x684b18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x684B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684B18u;
        // 0x684b1c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684b18) {
            ctx->pc = 0x684B30u;
            goto label_684b30;
        }
    }
    ctx->pc = 0x684B20u;
    // 0x684b20: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x684B20u;
    {
        const bool branch_taken_0x684b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x684B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684B20u;
        // 0x684b24: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684b20) {
            ctx->pc = 0x684B30u;
            goto label_684b30;
        }
    }
    ctx->pc = 0x684B28u;
    // 0x684b28: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x684B28u;
    {
        const bool branch_taken_0x684b28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x684B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684B28u;
        // 0x684b2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684b28) {
            ctx->pc = 0x684B38u;
            goto label_684b38;
        }
    }
    ctx->pc = 0x684B30u;
label_684b30:
    // 0x684b30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x684b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x684b34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x684b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_684b38:
    // 0x684b38: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x684B38u;
    {
        const bool branch_taken_0x684b38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x684B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684B38u;
        // 0x684b3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684b38) {
            ctx->pc = 0x684B60u;
            goto label_684b60;
        }
    }
    ctx->pc = 0x684B40u;
    // 0x684b40: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x684b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x684b44: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x684b44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x684b48: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x684b48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x684b4c: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x684b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x684b50: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x684B50u;
    SET_GPR_U32(ctx, 31, 0x684B58u);
    ctx->pc = 0x684B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684B50u;
    // 0x684b54: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x684B50u, 0x684B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684B58u;
label_684b58:
    // 0x684b58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x684B58u;
    {
        const bool branch_taken_0x684b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684B58u;
        // 0x684b5c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x684b58) {
            ctx->pc = 0x684B68u;
            goto label_684b68;
        }
    }
    ctx->pc = 0x684B60u;
label_684b60:
    // 0x684b60: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x684b60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x684b64: 0xa382ad76  sb          $v0, -0x528A($gp)
    ctx->pc = 0x684b64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946166), (uint8_t)GPR_U32(ctx, 2));
label_684b68:
    // 0x684b68: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x684b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x684b6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x684b6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x684b70: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x684b70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x684b74: 0x26108500  addiu       $s0, $s0, -0x7B00
    ctx->pc = 0x684b74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935808));
    // 0x684b78: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x684b78u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x684b7c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x684B7Cu;
    SET_GPR_U32(ctx, 31, 0x684B84u);
    ctx->pc = 0x684B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684B7Cu;
    // 0x684b80: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x684B7Cu, 0x684B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684B84u;
label_684b84:
    // 0x684b84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x684b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684b88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x684b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684b8c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x684B8Cu;
    SET_GPR_U32(ctx, 31, 0x684B94u);
    ctx->pc = 0x684B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684B8Cu;
    // 0x684b90: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x684B8Cu, 0x684B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684B94u;
label_684b94:
    // 0x684b94: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x684b94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x684b98: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x684b98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x684b9c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x684b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x684ba0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x684ba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x684ba4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x684ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x684ba8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x684ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x684bac: 0x3e00008  jr          $ra
    ctx->pc = 0x684BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x684BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684BACu;
        // 0x684bb0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x684BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x684BB4u;
    // 0x684bb4: 0x0  nop
    ctx->pc = 0x684bb4u;
    // NOP
}
