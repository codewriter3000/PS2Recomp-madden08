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

// Function: FUN_007bac90
// Address: 0x7bac90 - 0x7bace0
void FUN_007bac90_0x7bac90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bac90_0x7bac90");
#endif

    switch (ctx->pc) {
        case 0x7baca8u: goto label_7baca8;
        case 0x7bacd0u: goto label_7bacd0;
        default: break;
    }

    ctx->pc = 0x7bac90u;

    // 0x7bac90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bac90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bac94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bac94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bac98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bac98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bac9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bac9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baca0: 0xc208c76  jal         func_8231D8
    ctx->pc = 0x7BACA0u;
    SET_GPR_U32(ctx, 31, 0x7BACA8u);
    ctx->pc = 0x7BACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BACA0u;
    // 0x7baca4: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8231D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8231D8u, 0x7BACA0u, 0x7BACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BACA8u;
label_7baca8:
    // 0x7baca8: 0x8f835928  lw          $v1, 0x5928($gp)
    ctx->pc = 0x7baca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22824)));
    // 0x7bacac: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7bacacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bacb0: 0xae040064  sw          $a0, 0x64($s0)
    ctx->pc = 0x7bacb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 4));
    // 0x7bacb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bacb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bacb8: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x7bacb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x7bacbc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7bacbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7bacc0: 0x8f845924  lw          $a0, 0x5924($gp)
    ctx->pc = 0x7bacc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22820)));
    // 0x7bacc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7bacc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bacc8: 0xc1ececc  jal         func_7B3B30
    ctx->pc = 0x7BACC8u;
    SET_GPR_U32(ctx, 31, 0x7BACD0u);
    ctx->pc = 0x7BACCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BACC8u;
    // 0x7baccc: 0xaf835928  sw          $v1, 0x5928($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22824), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B30u, 0x7BACC8u, 0x7BACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BACD0u;
label_7bacd0:
    // 0x7bacd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bacd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bacd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bacd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bacd8: 0x3e00008  jr          $ra
    ctx->pc = 0x7BACD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BACD8u;
        // 0x7bacdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BACD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BACE0u;
}
