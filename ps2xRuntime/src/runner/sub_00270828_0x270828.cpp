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

// Function: sub_00270828
// Address: 0x270828 - 0x2708a8
void sub_00270828_0x270828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00270828_0x270828");
#endif

    switch (ctx->pc) {
        case 0x270838u: goto label_270838;
        case 0x270850u: goto label_270850;
        case 0x270870u: goto label_270870;
        case 0x270888u: goto label_270888;
        case 0x270890u: goto label_270890;
        case 0x270898u: goto label_270898;
        default: break;
    }

    ctx->pc = 0x270828u;

    // 0x270828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x270828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27082c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27082cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x270830: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x270830u;
    SET_GPR_U32(ctx, 31, 0x270838u);
    ctx->pc = 0x270834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270830u;
    // 0x270834: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x270830u, 0x270838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270838u;
label_270838:
    // 0x270838: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27083c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27083cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270840: 0x24a5db10  addiu       $a1, $a1, -0x24F0
    ctx->pc = 0x270840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957840));
    // 0x270844: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x270844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270848: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x270848u;
    SET_GPR_U32(ctx, 31, 0x270850u);
    ctx->pc = 0x27084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270848u;
    // 0x27084c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x270848u, 0x270850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270850u;
label_270850:
    // 0x270850: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x270850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x270854: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x270854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x270858: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x270858u;
    {
        const bool branch_taken_0x270858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270858u;
        // 0x27085c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270858) {
            ctx->pc = 0x270870u;
            goto label_270870;
        }
    }
    ctx->pc = 0x270860u;
    // 0x270860: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x270860u;
    {
        const bool branch_taken_0x270860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x270860) {
            ctx->pc = 0x270870u;
            goto label_270870;
        }
    }
    ctx->pc = 0x270868u;
    // 0x270868: 0xc09c530  jal         func_2714C0
    ctx->pc = 0x270868u;
    SET_GPR_U32(ctx, 31, 0x270870u);
    ctx->pc = 0x2714C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2714C0u, 0x270868u, 0x270870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270870u;
label_270870:
    // 0x270870: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x270870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x270874: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x270874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x270878: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x270878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27087c: 0xaf83efd4  sw          $v1, -0x102C($gp)
    ctx->pc = 0x27087cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963156), GPR_U32(ctx, 3));
    // 0x270880: 0xc1b9038  jal         func_6E40E0
    ctx->pc = 0x270880u;
    SET_GPR_U32(ctx, 31, 0x270888u);
    ctx->pc = 0x270884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270880u;
    // 0x270884: 0xaf82efe0  sw          $v0, -0x1020($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E40E0u, 0x270880u, 0x270888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270888u;
label_270888:
    // 0x270888: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x270888u;
    SET_GPR_U32(ctx, 31, 0x270890u);
    ctx->pc = 0x27088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270888u;
    // 0x27088c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x270888u, 0x270890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270890u;
label_270890:
    // 0x270890: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x270890u;
    SET_GPR_U32(ctx, 31, 0x270898u);
    ctx->pc = 0x270894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270890u;
    // 0x270894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x270890u, 0x270898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270898u;
label_270898:
    // 0x270898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x270898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27089c: 0x3e00008  jr          $ra
    ctx->pc = 0x27089Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2708A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27089Cu;
        // 0x2708a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27089Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2708A4u;
    // 0x2708a4: 0x0  nop
    ctx->pc = 0x2708a4u;
    // NOP
}
