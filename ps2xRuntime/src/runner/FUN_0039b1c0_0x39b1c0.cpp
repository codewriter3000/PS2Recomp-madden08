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

// Function: FUN_0039b1c0
// Address: 0x39b1c0 - 0x39b208
void FUN_0039b1c0_0x39b1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b1c0_0x39b1c0");
#endif

    switch (ctx->pc) {
        case 0x39b1dcu: goto label_39b1dc;
        case 0x39b1e4u: goto label_39b1e4;
        case 0x39b1fcu: goto label_39b1fc;
        default: break;
    }

    ctx->pc = 0x39b1c0u;

    // 0x39b1c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39b1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39b1c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b1c8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x39B1C8u;
    {
        const bool branch_taken_0x39b1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B1C8u;
        // 0x39b1cc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b1c8) {
            ctx->pc = 0x39B1F4u;
            goto label_39b1f4;
        }
    }
    ctx->pc = 0x39B1D0u;
    // 0x39b1d0: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
    // 0x39b1d4: 0xc0e16ae  jal         func_385AB8
    ctx->pc = 0x39B1D4u;
    SET_GPR_U32(ctx, 31, 0x39B1DCu);
    ctx->pc = 0x39B1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B1D4u;
    // 0x39b1d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385AB8u, 0x39B1D4u, 0x39B1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B1DCu;
label_39b1dc:
    // 0x39b1dc: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39B1DCu;
    SET_GPR_U32(ctx, 31, 0x39B1E4u);
    ctx->pc = 0x39B1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B1DCu;
    // 0x39b1e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B1DCu, 0x39B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B1E4u;
label_39b1e4:
    // 0x39b1e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b1e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b1e8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39b1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x39b1ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39B1ECu;
    {
        const bool branch_taken_0x39b1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B1ECu;
        // 0x39b1f0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b1ec) {
            ctx->pc = 0x39B1FCu;
            goto label_39b1fc;
        }
    }
    ctx->pc = 0x39B1F4u;
label_39b1f4:
    // 0x39b1f4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B1F4u;
    SET_GPR_U32(ctx, 31, 0x39B1FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B1F4u, 0x39B1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B1FCu;
label_39b1fc:
    // 0x39b1fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39b1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39b200: 0x3e00008  jr          $ra
    ctx->pc = 0x39B200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B200u;
        // 0x39b204: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B208u;
}
