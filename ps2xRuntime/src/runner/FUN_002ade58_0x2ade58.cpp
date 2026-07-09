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

// Function: FUN_002ade58
// Address: 0x2ade58 - 0x2adef0
void FUN_002ade58_0x2ade58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ade58_0x2ade58");
#endif

    switch (ctx->pc) {
        case 0x2ade84u: goto label_2ade84;
        case 0x2ade94u: goto label_2ade94;
        case 0x2adea4u: goto label_2adea4;
        case 0x2adeb8u: goto label_2adeb8;
        case 0x2adec8u: goto label_2adec8;
        case 0x2aded8u: goto label_2aded8;
        default: break;
    }

    ctx->pc = 0x2ade58u;

    // 0x2ade58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ade58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ade5c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2ade5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2ade60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ade60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ade64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2ade64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ade68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2ade68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2ade6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2ade6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ade70: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x2ADE70u;
    {
        const bool branch_taken_0x2ade70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ADE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADE70u;
        // 0x2ade74: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ade70) {
            ctx->pc = 0x2ADEACu;
            goto label_2adeac;
        }
    }
    ctx->pc = 0x2ADE78u;
    // 0x2ade78: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2ade78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2ade7c: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2ADE7Cu;
    SET_GPR_U32(ctx, 31, 0x2ADE84u);
    ctx->pc = 0x2ADE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADE7Cu;
    // 0x2ade80: 0x2610d848  addiu       $s0, $s0, -0x27B8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2ADE7Cu, 0x2ADE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADE84u;
label_2ade84:
    // 0x2ade84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ade84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ade88: 0x244607d6  addiu       $a2, $v0, 0x7D6
    ctx->pc = 0x2ade88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 2006));
    // 0x2ade8c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ADE8Cu;
    SET_GPR_U32(ctx, 31, 0x2ADE94u);
    ctx->pc = 0x2ADE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADE8Cu;
    // 0x2ade90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ADE8Cu, 0x2ADE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADE94u;
label_2ade94:
    // 0x2ade94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ade94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ade98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2ade98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ade9c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2ADE9Cu;
    SET_GPR_U32(ctx, 31, 0x2ADEA4u);
    ctx->pc = 0x2ADEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADE9Cu;
    // 0x2adea0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2ADE9Cu, 0x2ADEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADEA4u;
label_2adea4:
    // 0x2adea4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2ADEA4u;
    {
        const bool branch_taken_0x2adea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADEA4u;
        // 0x2adea8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adea4) {
            ctx->pc = 0x2ADEDCu;
            goto label_2adedc;
        }
    }
    ctx->pc = 0x2ADEACu;
label_2adeac:
    // 0x2adeac: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2adeacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2adeb0: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2ADEB0u;
    SET_GPR_U32(ctx, 31, 0x2ADEB8u);
    ctx->pc = 0x2ADEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADEB0u;
    // 0x2adeb4: 0x2610d848  addiu       $s0, $s0, -0x27B8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2ADEB0u, 0x2ADEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADEB8u;
label_2adeb8:
    // 0x2adeb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2adeb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adebc: 0x244607d7  addiu       $a2, $v0, 0x7D7
    ctx->pc = 0x2adebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 2007));
    // 0x2adec0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ADEC0u;
    SET_GPR_U32(ctx, 31, 0x2ADEC8u);
    ctx->pc = 0x2ADEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADEC0u;
    // 0x2adec4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ADEC0u, 0x2ADEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADEC8u;
label_2adec8:
    // 0x2adec8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2adec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adecc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2adeccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aded0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2ADED0u;
    SET_GPR_U32(ctx, 31, 0x2ADED8u);
    ctx->pc = 0x2ADED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADED0u;
    // 0x2aded4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2ADED0u, 0x2ADED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADED8u;
label_2aded8:
    // 0x2aded8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2aded8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2adedc:
    // 0x2adedc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2adedcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2adee0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2adee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2adee4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2adee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2adee8: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADEE8u;
        // 0x2adeec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADEF0u;
}
