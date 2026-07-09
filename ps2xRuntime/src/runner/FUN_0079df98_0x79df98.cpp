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

// Function: FUN_0079df98
// Address: 0x79df98 - 0x79e00c
void FUN_0079df98_0x79df98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079df98_0x79df98");
#endif

    switch (ctx->pc) {
        case 0x79dfc4u: goto label_79dfc4;
        case 0x79dfccu: goto label_79dfcc;
        case 0x79dfd8u: goto label_79dfd8;
        default: break;
    }

    ctx->pc = 0x79df98u;

    // 0x79df98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x79df98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x79df9c: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79df9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79dfa0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x79dfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x79dfa4: 0x2442de78  addiu       $v0, $v0, -0x2188
    ctx->pc = 0x79dfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958712));
    // 0x79dfa8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79dfa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dfac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x79dfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x79dfb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79dfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79dfb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79dfb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dfb8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79dfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x79dfbc: 0xc1e67a0  jal         func_799E80
    ctx->pc = 0x79DFBCu;
    SET_GPR_U32(ctx, 31, 0x79DFC4u);
    ctx->pc = 0x79DFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DFBCu;
    // 0x79dfc0: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799E80u, 0x79DFBCu, 0x79DFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DFC4u;
label_79dfc4:
    // 0x79dfc4: 0xc1e6c82  jal         func_79B208
    ctx->pc = 0x79DFC4u;
    SET_GPR_U32(ctx, 31, 0x79DFCCu);
    ctx->pc = 0x79DFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DFC4u;
    // 0x79dfc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B208u, 0x79DFC4u, 0x79DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DFCCu;
label_79dfcc:
    // 0x79dfcc: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x79dfccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x79dfd0: 0xc1e67ae  jal         func_799EB8
    ctx->pc = 0x79DFD0u;
    SET_GPR_U32(ctx, 31, 0x79DFD8u);
    ctx->pc = 0x79DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DFD0u;
    // 0x79dfd4: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799EB8u, 0x79DFD0u, 0x79DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DFD8u;
label_79dfd8:
    // 0x79dfd8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x79dfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79dfdc: 0xa2020031  sb          $v0, 0x31($s0)
    ctx->pc = 0x79dfdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 2));
    // 0x79dfe0: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x79dfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x79dfe4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x79dfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x79dfe8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x79dfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x79dfec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79dfecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79dff0: 0x92220018  lbu         $v0, 0x18($s1)
    ctx->pc = 0x79dff0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x79dff4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x79dff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x79dff8: 0xa2020030  sb          $v0, 0x30($s0)
    ctx->pc = 0x79dff8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x79dffc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79dffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79e000: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x79e000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79e004: 0x3e00008  jr          $ra
    ctx->pc = 0x79E004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E004u;
        // 0x79e008: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E00Cu;
}
