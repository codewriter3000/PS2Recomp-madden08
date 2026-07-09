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

// Function: sub_0049D9D8
// Address: 0x49d9d8 - 0x49dad8
void sub_0049D9D8_0x49d9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049D9D8_0x49d9d8");
#endif

    switch (ctx->pc) {
        case 0x49da24u: goto label_49da24;
        case 0x49da2cu: goto label_49da2c;
        case 0x49da4cu: goto label_49da4c;
        case 0x49da58u: goto label_49da58;
        case 0x49daa8u: goto label_49daa8;
        default: break;
    }

    ctx->pc = 0x49d9d8u;

    // 0x49d9d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x49d9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x49d9dc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x49d9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x49d9e0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x49d9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x49d9e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49d9e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d9e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x49d9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x49d9ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x49d9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d9f0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x49d9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x49d9f4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x49d9f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d9f8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x49d9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x49d9fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x49d9fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49da00: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x49da00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x49da04: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x49da04u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x49da08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x49da08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x49da0c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x49da0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49da10: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x49da10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x49da14: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x49da14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49da18: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x49da18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x49da1c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x49DA1Cu;
    SET_GPR_U32(ctx, 31, 0x49DA24u);
    ctx->pc = 0x49DA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DA1Cu;
    // 0x49da20: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x49DA1Cu, 0x49DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DA24u;
label_49da24:
    // 0x49da24: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x49DA24u;
    SET_GPR_U32(ctx, 31, 0x49DA2Cu);
    ctx->pc = 0x49DA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DA24u;
    // 0x49da28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x49DA24u, 0x49DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DA2Cu;
label_49da2c:
    // 0x49da2c: 0xc601013c  lwc1        $f1, 0x13C($s0)
    ctx->pc = 0x49da2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49da30: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x49da30u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x49da34: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49da34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49da38: 0x0  nop
    ctx->pc = 0x49da38u;
    // NOP
    // 0x49da3c: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x49DA3Cu;
    {
        const bool branch_taken_0x49da3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49DA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DA3Cu;
        // 0x49da40: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49da3c) {
            ctx->pc = 0x49DAACu;
            goto label_49daac;
        }
    }
    ctx->pc = 0x49DA44u;
    // 0x49da44: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x49DA44u;
    SET_GPR_U32(ctx, 31, 0x49DA4Cu);
    ctx->pc = 0x49DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DA44u;
    // 0x49da48: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x49DA44u, 0x49DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DA4Cu;
label_49da4c:
    // 0x49da4c: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x49da4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x49da50: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49DA50u;
    SET_GPR_U32(ctx, 31, 0x49DA58u);
    ctx->pc = 0x49DA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DA50u;
    // 0x49da54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49DA50u, 0x49DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DA58u;
label_49da58:
    // 0x49da58: 0x8e030138  lw          $v1, 0x138($s0)
    ctx->pc = 0x49da58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 312)));
    // 0x49da5c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x49da5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49da60: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x49DA60u;
    {
        const bool branch_taken_0x49da60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DA60u;
        // 0x49da64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49da60) {
            ctx->pc = 0x49DA98u;
            goto label_49da98;
        }
    }
    ctx->pc = 0x49DA68u;
    // 0x49da68: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x49da68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x49da6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49da6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49da70: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49DA70u;
    {
        const bool branch_taken_0x49da70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x49da70) {
            ctx->pc = 0x49DA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49DA70u;
            // 0x49da74: 0x96030140  lhu         $v1, 0x140($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49DA88u;
            goto label_49da88;
        }
    }
    ctx->pc = 0x49DA78u;
    // 0x49da78: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x49da78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x49da7c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x49DA7Cu;
    {
        const bool branch_taken_0x49da7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49da7c) {
            ctx->pc = 0x49DA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49DA7Cu;
            // 0x49da80: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49DA9Cu;
            goto label_49da9c;
        }
    }
    ctx->pc = 0x49DA84u;
    // 0x49da84: 0x96030140  lhu         $v1, 0x140($s0)
    ctx->pc = 0x49da84u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 320)));
label_49da88:
    // 0x49da88: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x49da88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x49da8c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49DA8Cu;
    {
        const bool branch_taken_0x49da8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DA8Cu;
        // 0x49da90: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49da8c) {
            ctx->pc = 0x49DAB0u;
            goto label_49dab0;
        }
    }
    ctx->pc = 0x49DA94u;
    // 0x49da94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49da94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_49da98:
    // 0x49da98: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x49da98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_49da9c:
    // 0x49da9c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x49da9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49daa0: 0xc12735e  jal         func_49CD78
    ctx->pc = 0x49DAA0u;
    SET_GPR_U32(ctx, 31, 0x49DAA8u);
    ctx->pc = 0x49DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DAA0u;
    // 0x49daa4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49CD78u, 0x49DAA0u, 0x49DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DAA8u;
label_49daa8:
    // 0x49daa8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x49daa8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_49daac:
    // 0x49daac: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x49daacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_49dab0:
    // 0x49dab0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x49dab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49dab4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x49dab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49dab8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x49dab8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49dabc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x49dabcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49dac0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x49dac0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49dac4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x49dac4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49dac8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x49dac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49dacc: 0x3e00008  jr          $ra
    ctx->pc = 0x49DACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DACCu;
        // 0x49dad0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49DACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49DAD4u;
    // 0x49dad4: 0x0  nop
    ctx->pc = 0x49dad4u;
    // NOP
}
