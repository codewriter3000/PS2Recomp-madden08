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

// Function: FUN_004a48a8
// Address: 0x4a48a8 - 0x4a48e8
void FUN_004a48a8_0x4a48a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a48a8_0x4a48a8");
#endif

    switch (ctx->pc) {
        case 0x4a48c4u: goto label_4a48c4;
        case 0x4a48dcu: goto label_4a48dc;
        default: break;
    }

    ctx->pc = 0x4a48a8u;

    // 0x4a48a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a48a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a48ac: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A48ACu;
    {
        const bool branch_taken_0x4a48ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A48B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A48ACu;
        // 0x4a48b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a48ac) {
            ctx->pc = 0x4A48CCu;
            goto label_4a48cc;
        }
    }
    ctx->pc = 0x4A48B4u;
    // 0x4a48b4: 0x24840124  addiu       $a0, $a0, 0x124
    ctx->pc = 0x4a48b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 292));
    // 0x4a48b8: 0x24a50124  addiu       $a1, $a1, 0x124
    ctx->pc = 0x4a48b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 292));
    // 0x4a48bc: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x4A48BCu;
    SET_GPR_U32(ctx, 31, 0x4A48C4u);
    ctx->pc = 0x4A48C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A48BCu;
    // 0x4a48c0: 0x24062480  addiu       $a2, $zero, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x4A48BCu, 0x4A48C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A48C4u;
label_4a48c4:
    // 0x4a48c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A48C4u;
    {
        const bool branch_taken_0x4a48c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A48C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A48C4u;
        // 0x4a48c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a48c4) {
            ctx->pc = 0x4A48E0u;
            goto label_4a48e0;
        }
    }
    ctx->pc = 0x4A48CCu;
label_4a48cc:
    // 0x4a48cc: 0x24840124  addiu       $a0, $a0, 0x124
    ctx->pc = 0x4a48ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 292));
    // 0x4a48d0: 0x24052480  addiu       $a1, $zero, 0x2480
    ctx->pc = 0x4a48d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9344));
    // 0x4a48d4: 0xc206886  jal         func_81A218
    ctx->pc = 0x4A48D4u;
    SET_GPR_U32(ctx, 31, 0x4A48DCu);
    ctx->pc = 0x4A48D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A48D4u;
    // 0x4a48d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x4A48D4u, 0x4A48DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A48DCu;
label_4a48dc:
    // 0x4a48dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a48dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4a48e0:
    // 0x4a48e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4A48E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A48E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A48E0u;
        // 0x4a48e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A48E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A48E8u;
}
