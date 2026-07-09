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

// Function: FUN_007e0540
// Address: 0x7e0540 - 0x7e05a8
void FUN_007e0540_0x7e0540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e0540_0x7e0540");
#endif

    switch (ctx->pc) {
        case 0x7e0550u: goto label_7e0550;
        case 0x7e0568u: goto label_7e0568;
        case 0x7e0570u: goto label_7e0570;
        case 0x7e0578u: goto label_7e0578;
        case 0x7e058cu: goto label_7e058c;
        case 0x7e0598u: goto label_7e0598;
        default: break;
    }

    ctx->pc = 0x7e0540u;

    // 0x7e0540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e0540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e0544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e0544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e0548: 0xc1f82c4  jal         func_7E0B10
    ctx->pc = 0x7E0548u;
    SET_GPR_U32(ctx, 31, 0x7E0550u);
    ctx->pc = 0x7E0B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B10u, 0x7E0548u, 0x7E0550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0550u;
label_7e0550:
    // 0x7e0550: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7e0550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e0554: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x7e0554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7e0558: 0xaf831ee8  sw          $v1, 0x1EE8($gp)
    ctx->pc = 0x7e0558u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7912), GPR_U32(ctx, 3));
    // 0x7e055c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e055cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0560: 0xc207d8c  jal         func_81F630
    ctx->pc = 0x7E0560u;
    SET_GPR_U32(ctx, 31, 0x7E0568u);
    ctx->pc = 0x7E0564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0560u;
    // 0x7e0564: 0xaf821eb4  sw          $v0, 0x1EB4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7860), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F630u, 0x7E0560u, 0x7E0568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0568u;
label_7e0568:
    // 0x7e0568: 0xc20858a  jal         func_821628
    ctx->pc = 0x7E0568u;
    SET_GPR_U32(ctx, 31, 0x7E0570u);
    ctx->pc = 0x7E056Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0568u;
    // 0x7e056c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821628u, 0x7E0568u, 0x7E0570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0570u;
label_7e0570:
    // 0x7e0570: 0xc208f72  jal         func_823DC8
    ctx->pc = 0x7E0570u;
    SET_GPR_U32(ctx, 31, 0x7E0578u);
    ctx->pc = 0x823DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823DC8u, 0x7E0570u, 0x7E0578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0578u;
label_7e0578:
    // 0x7e0578: 0x3c05007e  lui         $a1, 0x7E
    ctx->pc = 0x7e0578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)126 << 16));
    // 0x7e057c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x7e057cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e0580: 0x24a50418  addiu       $a1, $a1, 0x418
    ctx->pc = 0x7e0580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1048));
    // 0x7e0584: 0xc207d20  jal         func_81F480
    ctx->pc = 0x7E0584u;
    SET_GPR_U32(ctx, 31, 0x7E058Cu);
    ctx->pc = 0x7E0588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0584u;
    // 0x7e0588: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F480u, 0x7E0584u, 0x7E058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E058Cu;
label_7e058c:
    // 0x7e058c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7e058cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7e0590: 0xc208072  jal         func_8201C8
    ctx->pc = 0x7E0590u;
    SET_GPR_U32(ctx, 31, 0x7E0598u);
    ctx->pc = 0x7E0594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0590u;
    // 0x7e0594: 0xaf821ec8  sw          $v0, 0x1EC8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7880), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8201C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8201C8u, 0x7E0590u, 0x7E0598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0598u;
label_7e0598:
    // 0x7e0598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e0598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e059c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e059cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e05a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E05A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E05A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E05A0u;
        // 0x7e05a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E05A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E05A8u;
}
