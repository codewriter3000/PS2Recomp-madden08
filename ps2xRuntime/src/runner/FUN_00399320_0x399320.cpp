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

// Function: FUN_00399320
// Address: 0x399320 - 0x39935c
void FUN_00399320_0x399320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399320_0x399320");
#endif

    switch (ctx->pc) {
        case 0x399338u: goto label_399338;
        case 0x399348u: goto label_399348;
        case 0x399350u: goto label_399350;
        default: break;
    }

    ctx->pc = 0x399320u;

    // 0x399320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x399324: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399328: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x399328u;
    {
        const bool branch_taken_0x399328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399328u;
        // 0x39932c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399328) {
            ctx->pc = 0x399348u;
            goto label_399348;
        }
    }
    ctx->pc = 0x399330u;
    // 0x399330: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x399330u;
    SET_GPR_U32(ctx, 31, 0x399338u);
    ctx->pc = 0x399334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399330u;
    // 0x399334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399330u, 0x399338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399338u;
label_399338:
    // 0x399338: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x399338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39933c: 0x8f8236b8  lw          $v0, 0x36B8($gp)
    ctx->pc = 0x39933cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
    // 0x399340: 0xc0e0d44  jal         func_383510
    ctx->pc = 0x399340u;
    SET_GPR_U32(ctx, 31, 0x399348u);
    ctx->pc = 0x399344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399340u;
    // 0x399344: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383510u, 0x399340u, 0x399348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399348u;
label_399348:
    // 0x399348: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399348u;
    SET_GPR_U32(ctx, 31, 0x399350u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399348u, 0x399350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399350u;
label_399350:
    // 0x399350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x399354: 0x3e00008  jr          $ra
    ctx->pc = 0x399354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399354u;
        // 0x399358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39935Cu;
}
