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

// Function: FUN_007098c8
// Address: 0x7098c8 - 0x70991c
void FUN_007098c8_0x7098c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007098c8_0x7098c8");
#endif

    switch (ctx->pc) {
        case 0x7098e4u: goto label_7098e4;
        case 0x7098fcu: goto label_7098fc;
        case 0x709904u: goto label_709904;
        default: break;
    }

    ctx->pc = 0x7098c8u;

    // 0x7098c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7098c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7098cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7098ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7098d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7098d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7098d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7098d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7098d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7098d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7098dc: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x7098DCu;
    SET_GPR_U32(ctx, 31, 0x7098E4u);
    ctx->pc = 0x7098E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7098DCu;
    // 0x7098e0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x7098DCu, 0x7098E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7098E4u;
label_7098e4:
    // 0x7098e4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7098e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7098e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7098e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7098ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7098ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7098f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7098f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7098f4: 0xc1f6484  jal         func_7D9210
    ctx->pc = 0x7098F4u;
    SET_GPR_U32(ctx, 31, 0x7098FCu);
    ctx->pc = 0x7098F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7098F4u;
    // 0x7098f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9210u, 0x7098F4u, 0x7098FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7098FCu;
label_7098fc:
    // 0x7098fc: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x7098FCu;
    SET_GPR_U32(ctx, 31, 0x709904u);
    ctx->pc = 0x709900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7098FCu;
    // 0x709900: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x7098FCu, 0x709904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709904u;
label_709904:
    // 0x709904: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x709904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x709908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70990c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70990cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709914: 0x3e00008  jr          $ra
    ctx->pc = 0x709914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709914u;
        // 0x709918: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70991Cu;
}
