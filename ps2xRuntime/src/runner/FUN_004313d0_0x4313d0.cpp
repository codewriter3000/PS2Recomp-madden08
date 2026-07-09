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

// Function: FUN_004313d0
// Address: 0x4313d0 - 0x431480
void FUN_004313d0_0x4313d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004313d0_0x4313d0");
#endif

    switch (ctx->pc) {
        case 0x4313e4u: goto label_4313e4;
        case 0x4313ecu: goto label_4313ec;
        case 0x4313f4u: goto label_4313f4;
        case 0x4313fcu: goto label_4313fc;
        case 0x431404u: goto label_431404;
        case 0x43140cu: goto label_43140c;
        case 0x431418u: goto label_431418;
        case 0x431420u: goto label_431420;
        case 0x431428u: goto label_431428;
        case 0x431440u: goto label_431440;
        case 0x431448u: goto label_431448;
        case 0x431458u: goto label_431458;
        case 0x431468u: goto label_431468;
        case 0x431474u: goto label_431474;
        default: break;
    }

    ctx->pc = 0x4313d0u;

    // 0x4313d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4313d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4313d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4313d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4313d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4313d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4313dc: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x4313DCu;
    SET_GPR_U32(ctx, 31, 0x4313E4u);
    ctx->pc = 0x4313E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4313DCu;
    // 0x4313e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x4313DCu, 0x4313E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4313E4u;
label_4313e4:
    // 0x4313e4: 0xc186720  jal         func_619C80
    ctx->pc = 0x4313E4u;
    SET_GPR_U32(ctx, 31, 0x4313ECu);
    ctx->pc = 0x619C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C80u, 0x4313E4u, 0x4313ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4313ECu;
label_4313ec:
    // 0x4313ec: 0xc10d76c  jal         func_435DB0
    ctx->pc = 0x4313ECu;
    SET_GPR_U32(ctx, 31, 0x4313F4u);
    ctx->pc = 0x4313F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4313ECu;
    // 0x4313f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435DB0u, 0x4313ECu, 0x4313F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4313F4u;
label_4313f4:
    // 0x4313f4: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x4313F4u;
    SET_GPR_U32(ctx, 31, 0x4313FCu);
    ctx->pc = 0x4313F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4313F4u;
    // 0x4313f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x4313F4u, 0x4313FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4313FCu;
label_4313fc:
    // 0x4313fc: 0xc10c2f4  jal         func_430BD0
    ctx->pc = 0x4313FCu;
    SET_GPR_U32(ctx, 31, 0x431404u);
    ctx->pc = 0x431400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4313FCu;
    // 0x431400: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x430BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430BD0u, 0x4313FCu, 0x431404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431404u;
label_431404:
    // 0x431404: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x431404u;
    SET_GPR_U32(ctx, 31, 0x43140Cu);
    ctx->pc = 0x431408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431404u;
    // 0x431408: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x431404u, 0x43140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43140Cu;
label_43140c:
    // 0x43140c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x43140cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x431410: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x431410u;
    SET_GPR_U32(ctx, 31, 0x431418u);
    ctx->pc = 0x431414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431410u;
    // 0x431414: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x431410u, 0x431418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431418u;
label_431418:
    // 0x431418: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x431418u;
    SET_GPR_U32(ctx, 31, 0x431420u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x431418u, 0x431420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431420u;
label_431420:
    // 0x431420: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x431420u;
    SET_GPR_U32(ctx, 31, 0x431428u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x431420u, 0x431428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431428u;
label_431428:
    // 0x431428: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x431428u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43142c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x43142cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431430: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x431430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431434: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x431434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x431438: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x431438u;
    SET_GPR_U32(ctx, 31, 0x431440u);
    ctx->pc = 0x43143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431438u;
    // 0x43143c: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x431438u, 0x431440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431440u;
label_431440:
    // 0x431440: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x431440u;
    SET_GPR_U32(ctx, 31, 0x431448u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x431440u, 0x431448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431448u;
label_431448:
    // 0x431448: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x431448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43144c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x43144cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x431450: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x431450u;
    SET_GPR_U32(ctx, 31, 0x431458u);
    ctx->pc = 0x431454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431450u;
    // 0x431454: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x431450u, 0x431458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431458u;
label_431458:
    // 0x431458: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x431458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43145c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x43145cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x431460: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x431460u;
    SET_GPR_U32(ctx, 31, 0x431468u);
    ctx->pc = 0x431464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431460u;
    // 0x431464: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x431460u, 0x431468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431468u;
label_431468:
    // 0x431468: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x431468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x43146c: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x43146Cu;
    SET_GPR_U32(ctx, 31, 0x431474u);
    ctx->pc = 0x431470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43146Cu;
    // 0x431470: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x43146Cu, 0x431474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431474u;
label_431474:
    // 0x431474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x431478: 0x3e00008  jr          $ra
    ctx->pc = 0x431478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431478u;
        // 0x43147c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431480u;
}
