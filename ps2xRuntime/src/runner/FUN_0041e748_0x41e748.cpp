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

// Function: FUN_0041e748
// Address: 0x41e748 - 0x41e7a0
void FUN_0041e748_0x41e748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041e748_0x41e748");
#endif

    switch (ctx->pc) {
        case 0x41e758u: goto label_41e758;
        case 0x41e770u: goto label_41e770;
        case 0x41e780u: goto label_41e780;
        case 0x41e794u: goto label_41e794;
        default: break;
    }

    ctx->pc = 0x41e748u;

    // 0x41e748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41e748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41e74c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41e74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41e750: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x41E750u;
    SET_GPR_U32(ctx, 31, 0x41E758u);
    ctx->pc = 0x41E754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E750u;
    // 0x41e754: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x41E750u, 0x41E758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E758u;
label_41e758:
    // 0x41e758: 0x8c4300a0  lw          $v1, 0xA0($v0)
    ctx->pc = 0x41e758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x41e75c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x41e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41e760: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x41E760u;
    {
        const bool branch_taken_0x41e760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x41E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E760u;
        // 0x41e764: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e760) {
            ctx->pc = 0x41E784u;
            goto label_41e784;
        }
    }
    ctx->pc = 0x41E768u;
    // 0x41e768: 0xc147480  jal         func_51D200
    ctx->pc = 0x41E768u;
    SET_GPR_U32(ctx, 31, 0x41E770u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x41E768u, 0x41E770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E770u;
label_41e770:
    // 0x41e770: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41E770u;
    {
        const bool branch_taken_0x41e770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E770u;
        // 0x41e774: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e770) {
            ctx->pc = 0x41E784u;
            goto label_41e784;
        }
    }
    ctx->pc = 0x41E778u;
    // 0x41e778: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41E778u;
    SET_GPR_U32(ctx, 31, 0x41E780u);
    ctx->pc = 0x41E77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E778u;
    // 0x41e77c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41E778u, 0x41E780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E780u;
label_41e780:
    // 0x41e780: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41e780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_41e784:
    // 0x41e784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41e784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e788: 0x90453900  lbu         $a1, 0x3900($v0)
    ctx->pc = 0x41e788u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14592)));
    // 0x41e78c: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x41E78Cu;
    SET_GPR_U32(ctx, 31, 0x41E794u);
    ctx->pc = 0x41E790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E78Cu;
    // 0x41e790: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x41E78Cu, 0x41E794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E794u;
label_41e794:
    // 0x41e794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41e794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41e798: 0x3e00008  jr          $ra
    ctx->pc = 0x41E798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E798u;
        // 0x41e79c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E7A0u;
}
