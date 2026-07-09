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

// Function: FUN_006a3700
// Address: 0x6a3700 - 0x6a37b0
void FUN_006a3700_0x6a3700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a3700_0x6a3700");
#endif

    switch (ctx->pc) {
        case 0x6a3710u: goto label_6a3710;
        case 0x6a3724u: goto label_6a3724;
        case 0x6a3738u: goto label_6a3738;
        case 0x6a374cu: goto label_6a374c;
        case 0x6a3760u: goto label_6a3760;
        case 0x6a3774u: goto label_6a3774;
        case 0x6a3788u: goto label_6a3788;
        case 0x6a379cu: goto label_6a379c;
        case 0x6a37a4u: goto label_6a37a4;
        default: break;
    }

    ctx->pc = 0x6a3700u;

    // 0x6a3700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a3700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a3704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a3704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a3708: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A3708u;
    SET_GPR_U32(ctx, 31, 0x6A3710u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A3708u, 0x6A3710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3710u;
label_6a3710:
    // 0x6a3710: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6a3710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a3714: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x6A3714u;
    {
        const bool branch_taken_0x6a3714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a3714) {
            ctx->pc = 0x6A3794u;
            goto label_6a3794;
        }
    }
    ctx->pc = 0x6A371Cu;
    // 0x6a371c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A371Cu;
    SET_GPR_U32(ctx, 31, 0x6A3724u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A371Cu, 0x6A3724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3724u;
label_6a3724:
    // 0x6a3724: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6a3724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a3728: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x6A3728u;
    {
        const bool branch_taken_0x6a3728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a3728) {
            ctx->pc = 0x6A3794u;
            goto label_6a3794;
        }
    }
    ctx->pc = 0x6A3730u;
    // 0x6a3730: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A3730u;
    SET_GPR_U32(ctx, 31, 0x6A3738u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A3730u, 0x6A3738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3738u;
label_6a3738:
    // 0x6a3738: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6a3738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6a373c: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x6A373Cu;
    {
        const bool branch_taken_0x6a373c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a373c) {
            ctx->pc = 0x6A3794u;
            goto label_6a3794;
        }
    }
    ctx->pc = 0x6A3744u;
    // 0x6a3744: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A3744u;
    SET_GPR_U32(ctx, 31, 0x6A374Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A3744u, 0x6A374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A374Cu;
label_6a374c:
    // 0x6a374c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6a374cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6a3750: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6A3750u;
    {
        const bool branch_taken_0x6a3750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a3750) {
            ctx->pc = 0x6A3794u;
            goto label_6a3794;
        }
    }
    ctx->pc = 0x6A3758u;
    // 0x6a3758: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A3758u;
    SET_GPR_U32(ctx, 31, 0x6A3760u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A3758u, 0x6A3760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3760u;
label_6a3760:
    // 0x6a3760: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6a3760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6a3764: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6A3764u;
    {
        const bool branch_taken_0x6a3764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a3764) {
            ctx->pc = 0x6A3794u;
            goto label_6a3794;
        }
    }
    ctx->pc = 0x6A376Cu;
    // 0x6a376c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A376Cu;
    SET_GPR_U32(ctx, 31, 0x6A3774u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A376Cu, 0x6A3774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3774u;
label_6a3774:
    // 0x6a3774: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x6a3774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6a3778: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A3778u;
    {
        const bool branch_taken_0x6a3778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a3778) {
            ctx->pc = 0x6A3794u;
            goto label_6a3794;
        }
    }
    ctx->pc = 0x6A3780u;
    // 0x6a3780: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A3780u;
    SET_GPR_U32(ctx, 31, 0x6A3788u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A3780u, 0x6A3788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3788u;
label_6a3788:
    // 0x6a3788: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6a3788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6a378c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A378Cu;
    {
        const bool branch_taken_0x6a378c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6A3790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A378Cu;
        // 0x6a3790: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a378c) {
            ctx->pc = 0x6A37A8u;
            goto label_6a37a8;
        }
    }
    ctx->pc = 0x6A3794u;
label_6a3794:
    // 0x6a3794: 0xc12865a  jal         func_4A1968
    ctx->pc = 0x6A3794u;
    SET_GPR_U32(ctx, 31, 0x6A379Cu);
    ctx->pc = 0x4A1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1968u, 0x6A3794u, 0x6A379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A379Cu;
label_6a379c:
    // 0x6a379c: 0xc1b6d78  jal         func_6DB5E0
    ctx->pc = 0x6A379Cu;
    SET_GPR_U32(ctx, 31, 0x6A37A4u);
    ctx->pc = 0x6A37A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A379Cu;
    // 0x6a37a0: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB5E0u, 0x6A379Cu, 0x6A37A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A37A4u;
label_6a37a4:
    // 0x6a37a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a37a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a37a8:
    // 0x6a37a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A37A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A37ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A37A8u;
        // 0x6a37ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A37A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A37B0u;
}
