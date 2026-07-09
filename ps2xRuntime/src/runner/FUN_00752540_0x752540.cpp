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

// Function: FUN_00752540
// Address: 0x752540 - 0x752590
void FUN_00752540_0x752540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752540_0x752540");
#endif

    switch (ctx->pc) {
        case 0x752550u: goto label_752550;
        case 0x752560u: goto label_752560;
        case 0x752570u: goto label_752570;
        case 0x752580u: goto label_752580;
        default: break;
    }

    ctx->pc = 0x752540u;

    // 0x752540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752548: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x752548u;
    SET_GPR_U32(ctx, 31, 0x752550u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x752548u, 0x752550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752550u;
label_752550:
    // 0x752550: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x752550u;
    {
        const bool branch_taken_0x752550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x752550) {
            ctx->pc = 0x752568u;
            goto label_752568;
        }
    }
    ctx->pc = 0x752558u;
    // 0x752558: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x752558u;
    SET_GPR_U32(ctx, 31, 0x752560u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x752558u, 0x752560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752560u;
label_752560:
    // 0x752560: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x752560u;
    {
        const bool branch_taken_0x752560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x752560) {
            ctx->pc = 0x752578u;
            goto label_752578;
        }
    }
    ctx->pc = 0x752568u;
label_752568:
    // 0x752568: 0xc2050e0  jal         func_814380
    ctx->pc = 0x752568u;
    SET_GPR_U32(ctx, 31, 0x752570u);
    ctx->pc = 0x75256Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752568u;
    // 0x75256c: 0x24040a5f  addiu       $a0, $zero, 0xA5F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2655));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814380u, 0x752568u, 0x752570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752570u;
label_752570:
    // 0x752570: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x752570u;
    {
        const bool branch_taken_0x752570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x752574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752570u;
        // 0x752574: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752570) {
            ctx->pc = 0x752584u;
            goto label_752584;
        }
    }
    ctx->pc = 0x752578u;
label_752578:
    // 0x752578: 0xc2050e0  jal         func_814380
    ctx->pc = 0x752578u;
    SET_GPR_U32(ctx, 31, 0x752580u);
    ctx->pc = 0x75257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752578u;
    // 0x75257c: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814380u, 0x752578u, 0x752580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752580u;
label_752580:
    // 0x752580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_752584:
    // 0x752584: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752588: 0x3e00008  jr          $ra
    ctx->pc = 0x752588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752588u;
        // 0x75258c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752590u;
}
