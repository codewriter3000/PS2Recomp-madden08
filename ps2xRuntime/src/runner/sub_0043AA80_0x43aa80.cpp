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

// Function: sub_0043AA80
// Address: 0x43aa80 - 0x43ab70
void sub_0043AA80_0x43aa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043AA80_0x43aa80");
#endif

    switch (ctx->pc) {
        case 0x43aabcu: goto label_43aabc;
        case 0x43aaccu: goto label_43aacc;
        case 0x43aae0u: goto label_43aae0;
        case 0x43aaf0u: goto label_43aaf0;
        case 0x43ab0cu: goto label_43ab0c;
        case 0x43ab28u: goto label_43ab28;
        case 0x43ab40u: goto label_43ab40;
        default: break;
    }

    ctx->pc = 0x43aa80u;

    // 0x43aa80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x43aa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x43aa84: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x43aa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x43aa88: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x43aa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x43aa8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x43aa8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43aa90: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x43aa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x43aa94: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x43aa94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43aa98: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x43aa98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x43aa9c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x43aa9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43aaa0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x43aaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x43aaa4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x43aaa4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43aaa8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x43aaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x43aaac: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x43aaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x43aab0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x43aab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x43aab4: 0xc104380  jal         func_410E00
    ctx->pc = 0x43AAB4u;
    SET_GPR_U32(ctx, 31, 0x43AABCu);
    ctx->pc = 0x43AAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AAB4u;
    // 0x43aab8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x43AAB4u, 0x43AABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AABCu;
label_43aabc:
    // 0x43aabc: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x43AABCu;
    {
        const bool branch_taken_0x43aabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AABCu;
        // 0x43aac0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43aabc) {
            ctx->pc = 0x43AB44u;
            goto label_43ab44;
        }
    }
    ctx->pc = 0x43AAC4u;
    // 0x43aac4: 0xc104126  jal         func_410498
    ctx->pc = 0x43AAC4u;
    SET_GPR_U32(ctx, 31, 0x43AACCu);
    ctx->pc = 0x410498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410498u, 0x43AAC4u, 0x43AACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AACCu;
label_43aacc:
    // 0x43aacc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x43aaccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x43aad0: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x43AAD0u;
    {
        const bool branch_taken_0x43aad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AAD0u;
        // 0x43aad4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43aad0) {
            ctx->pc = 0x43AB44u;
            goto label_43ab44;
        }
    }
    ctx->pc = 0x43AAD8u;
    // 0x43aad8: 0xc104102  jal         func_410408
    ctx->pc = 0x43AAD8u;
    SET_GPR_U32(ctx, 31, 0x43AAE0u);
    ctx->pc = 0x43AADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AAD8u;
    // 0x43aadc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x43AAD8u, 0x43AAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AAE0u;
label_43aae0:
    // 0x43aae0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x43AAE0u;
    {
        const bool branch_taken_0x43aae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AAE0u;
        // 0x43aae4: 0x2450ffff  addiu       $s0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43aae0) {
            ctx->pc = 0x43AB40u;
            goto label_43ab40;
        }
    }
    ctx->pc = 0x43AAE8u;
    // 0x43aae8: 0xc104ae2  jal         func_412B88
    ctx->pc = 0x43AAE8u;
    SET_GPR_U32(ctx, 31, 0x43AAF0u);
    ctx->pc = 0x43AAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AAE8u;
    // 0x43aaec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412B88u, 0x43AAE8u, 0x43AAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AAF0u;
label_43aaf0:
    // 0x43aaf0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43aaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43aaf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x43aaf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43aaf8: 0x24a5c550  addiu       $a1, $a1, -0x3AB0
    ctx->pc = 0x43aaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952272));
    // 0x43aafc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x43aafcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ab00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43ab00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ab04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43AB04u;
    SET_GPR_U32(ctx, 31, 0x43AB0Cu);
    ctx->pc = 0x43AB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AB04u;
    // 0x43ab08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43AB04u, 0x43AB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AB0Cu;
label_43ab0c:
    // 0x43ab0c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x43AB0Cu;
    {
        const bool branch_taken_0x43ab0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AB0Cu;
        // 0x43ab10: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ab0c) {
            ctx->pc = 0x43AB44u;
            goto label_43ab44;
        }
    }
    ctx->pc = 0x43AB14u;
    // 0x43ab14: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x43ab14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ab18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x43ab18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ab1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x43ab1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ab20: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43AB20u;
    SET_GPR_U32(ctx, 31, 0x43AB28u);
    ctx->pc = 0x43AB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AB20u;
    // 0x43ab24: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43AB20u, 0x43AB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AB28u;
label_43ab28:
    // 0x43ab28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x43ab28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x43ab2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x43ab2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ab30: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x43ab30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ab34: 0x24c6e4e0  addiu       $a2, $a2, -0x1B20
    ctx->pc = 0x43ab34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960352));
    // 0x43ab38: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x43AB38u;
    SET_GPR_U32(ctx, 31, 0x43AB40u);
    ctx->pc = 0x43AB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AB38u;
    // 0x43ab3c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x43AB38u, 0x43AB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AB40u;
label_43ab40:
    // 0x43ab40: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x43ab40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_43ab44:
    // 0x43ab44: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x43ab44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x43ab48: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x43ab48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x43ab4c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x43ab4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x43ab50: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x43ab50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x43ab54: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x43ab54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43ab58: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x43ab58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43ab5c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x43ab5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43ab60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x43ab60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43ab64: 0x3e00008  jr          $ra
    ctx->pc = 0x43AB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AB64u;
        // 0x43ab68: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43AB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43AB6Cu;
    // 0x43ab6c: 0x0  nop
    ctx->pc = 0x43ab6cu;
    // NOP
}
