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

// Function: sub_002BA420
// Address: 0x2ba420 - 0x2ba478
void sub_002BA420_0x2ba420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BA420_0x2ba420");
#endif

    switch (ctx->pc) {
        case 0x2ba440u: goto label_2ba440;
        case 0x2ba458u: goto label_2ba458;
        case 0x2ba460u: goto label_2ba460;
        case 0x2ba468u: goto label_2ba468;
        default: break;
    }

    ctx->pc = 0x2ba420u;

    // 0x2ba420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ba420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ba424: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ba428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ba42c: 0x24a543a0  addiu       $a1, $a1, 0x43A0
    ctx->pc = 0x2ba42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17312));
    // 0x2ba430: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2ba430u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2ba434: 0x24c62f44  addiu       $a2, $a2, 0x2F44
    ctx->pc = 0x2ba434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12100));
    // 0x2ba438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA438u;
    SET_GPR_U32(ctx, 31, 0x2BA440u);
    ctx->pc = 0x2BA43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA438u;
    // 0x2ba43c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA438u, 0x2BA440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA440u;
label_2ba440:
    // 0x2ba440: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ba444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba448: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2ba448u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2ba44c: 0x24c62f48  addiu       $a2, $a2, 0x2F48
    ctx->pc = 0x2ba44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12104));
    // 0x2ba450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA450u;
    SET_GPR_U32(ctx, 31, 0x2BA458u);
    ctx->pc = 0x2BA454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA450u;
    // 0x2ba454: 0x24a543c8  addiu       $a1, $a1, 0x43C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA450u, 0x2BA458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA458u;
label_2ba458:
    // 0x2ba458: 0xc0aeaa6  jal         func_2BAA98
    ctx->pc = 0x2BA458u;
    SET_GPR_U32(ctx, 31, 0x2BA460u);
    ctx->pc = 0x2BAA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BAA98u, 0x2BA458u, 0x2BA460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA460u;
label_2ba460:
    // 0x2ba460: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x2BA460u;
    SET_GPR_U32(ctx, 31, 0x2BA468u);
    ctx->pc = 0x2BA464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA460u;
    // 0x2ba464: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x2BA460u, 0x2BA468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA468u;
label_2ba468:
    // 0x2ba468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ba468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ba46c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA46Cu;
        // 0x2ba470: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA474u;
    // 0x2ba474: 0x0  nop
    ctx->pc = 0x2ba474u;
    // NOP
}
