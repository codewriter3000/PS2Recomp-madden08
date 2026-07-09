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

// Function: FUN_0039e8f0
// Address: 0x39e8f0 - 0x39e92c
void FUN_0039e8f0_0x39e8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e8f0_0x39e8f0");
#endif

    switch (ctx->pc) {
        case 0x39e908u: goto label_39e908;
        case 0x39e918u: goto label_39e918;
        case 0x39e920u: goto label_39e920;
        default: break;
    }

    ctx->pc = 0x39e8f0u;

    // 0x39e8f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39e8f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e8f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39E8F8u;
    {
        const bool branch_taken_0x39e8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E8F8u;
        // 0x39e8fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e8f8) {
            ctx->pc = 0x39E918u;
            goto label_39e918;
        }
    }
    ctx->pc = 0x39E900u;
    // 0x39e900: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x39E900u;
    SET_GPR_U32(ctx, 31, 0x39E908u);
    ctx->pc = 0x39E904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E900u;
    // 0x39e904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x39E900u, 0x39E908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E908u;
label_39e908:
    // 0x39e908: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39e908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e90c: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39e910: 0xc0e265c  jal         func_389970
    ctx->pc = 0x39E910u;
    SET_GPR_U32(ctx, 31, 0x39E918u);
    ctx->pc = 0x39E914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E910u;
    // 0x39e914: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389970u, 0x39E910u, 0x39E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E918u;
label_39e918:
    // 0x39e918: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E918u;
    SET_GPR_U32(ctx, 31, 0x39E920u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E918u, 0x39E920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E920u;
label_39e920:
    // 0x39e920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39e924: 0x3e00008  jr          $ra
    ctx->pc = 0x39E924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E924u;
        // 0x39e928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E92Cu;
}
