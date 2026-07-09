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

// Function: FUN_005da0b0
// Address: 0x5da0b0 - 0x5da0f0
void FUN_005da0b0_0x5da0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005da0b0_0x5da0b0");
#endif

    switch (ctx->pc) {
        case 0x5da0ccu: goto label_5da0cc;
        case 0x5da0e4u: goto label_5da0e4;
        default: break;
    }

    ctx->pc = 0x5da0b0u;

    // 0x5da0b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5da0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5da0b4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DA0B4u;
    {
        const bool branch_taken_0x5da0b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA0B4u;
        // 0x5da0b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da0b4) {
            ctx->pc = 0x5DA0D4u;
            goto label_5da0d4;
        }
    }
    ctx->pc = 0x5DA0BCu;
    // 0x5da0bc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5da0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5da0c0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x5da0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5da0c4: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x5DA0C4u;
    SET_GPR_U32(ctx, 31, 0x5DA0CCu);
    ctx->pc = 0x5DA0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA0C4u;
    // 0x5da0c8: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x5DA0C4u, 0x5DA0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA0CCu;
label_5da0cc:
    // 0x5da0cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5DA0CCu;
    {
        const bool branch_taken_0x5da0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA0CCu;
        // 0x5da0d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da0cc) {
            ctx->pc = 0x5DA0E8u;
            goto label_5da0e8;
        }
    }
    ctx->pc = 0x5DA0D4u;
label_5da0d4:
    // 0x5da0d4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5da0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5da0d8: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x5da0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x5da0dc: 0xc206886  jal         func_81A218
    ctx->pc = 0x5DA0DCu;
    SET_GPR_U32(ctx, 31, 0x5DA0E4u);
    ctx->pc = 0x5DA0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA0DCu;
    // 0x5da0e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5DA0DCu, 0x5DA0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA0E4u;
label_5da0e4:
    // 0x5da0e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5da0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5da0e8:
    // 0x5da0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5DA0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DA0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA0E8u;
        // 0x5da0ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DA0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DA0F0u;
}
