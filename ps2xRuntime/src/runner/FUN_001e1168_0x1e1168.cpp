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

// Function: FUN_001e1168
// Address: 0x1e1168 - 0x1e11d8
void FUN_001e1168_0x1e1168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e1168_0x1e1168");
#endif

    switch (ctx->pc) {
        case 0x1e1180u: goto label_1e1180;
        case 0x1e1188u: goto label_1e1188;
        case 0x1e1190u: goto label_1e1190;
        case 0x1e11a0u: goto label_1e11a0;
        case 0x1e11b8u: goto label_1e11b8;
        default: break;
    }

    ctx->pc = 0x1e1168u;

    // 0x1e1168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e1168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e116c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1e116cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1e1170: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e1170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e1174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e1178: 0xc077684  jal         func_1DDA10
    ctx->pc = 0x1E1178u;
    SET_GPR_U32(ctx, 31, 0x1E1180u);
    ctx->pc = 0x1E117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1178u;
    // 0x1e117c: 0x24843d58  addiu       $a0, $a0, 0x3D58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDA10u, 0x1E1178u, 0x1E1180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1180u;
label_1e1180:
    // 0x1e1180: 0xc077a9a  jal         func_1DEA68
    ctx->pc = 0x1E1180u;
    SET_GPR_U32(ctx, 31, 0x1E1188u);
    ctx->pc = 0x1E1184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1180u;
    // 0x1e1184: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEA68u, 0x1E1180u, 0x1E1188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1188u;
label_1e1188:
    // 0x1e1188: 0xc07767a  jal         func_1DD9E8
    ctx->pc = 0x1E1188u;
    SET_GPR_U32(ctx, 31, 0x1E1190u);
    ctx->pc = 0x1DD9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD9E8u, 0x1E1188u, 0x1E1190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1190u;
label_1e1190:
    // 0x1e1190: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x1e1190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x1e1194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1198: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E1198u;
    SET_GPR_U32(ctx, 31, 0x1E11A0u);
    ctx->pc = 0x1E119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1198u;
    // 0x1e119c: 0x34a55044  ori         $a1, $a1, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E1198u, 0x1E11A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11A0u;
label_1e11a0:
    // 0x1e11a0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E11A0u;
    {
        const bool branch_taken_0x1e11a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E11A0u;
        // 0x1e11a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e11a0) {
            ctx->pc = 0x1E11BCu;
            goto label_1e11bc;
        }
    }
    ctx->pc = 0x1E11A8u;
    // 0x1e11a8: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x1e11a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x1e11ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e11acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e11b0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E11B0u;
    SET_GPR_U32(ctx, 31, 0x1E11B8u);
    ctx->pc = 0x1E11B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E11B0u;
    // 0x1e11b4: 0x34a55044  ori         $a1, $a1, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E11B0u, 0x1E11B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11B8u;
label_1e11b8:
    // 0x1e11b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e11b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e11bc:
    // 0x1e11bc: 0xaf80d81c  sw          $zero, -0x27E4($gp)
    ctx->pc = 0x1e11bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957084), GPR_U32(ctx, 0));
    // 0x1e11c0: 0xaf80d820  sw          $zero, -0x27E0($gp)
    ctx->pc = 0x1e11c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957088), GPR_U32(ctx, 0));
    // 0x1e11c4: 0xaf80d824  sw          $zero, -0x27DC($gp)
    ctx->pc = 0x1e11c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957092), GPR_U32(ctx, 0));
    // 0x1e11c8: 0xaf80d828  sw          $zero, -0x27D8($gp)
    ctx->pc = 0x1e11c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957096), GPR_U32(ctx, 0));
    // 0x1e11cc: 0xaf80d838  sw          $zero, -0x27C8($gp)
    ctx->pc = 0x1e11ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957112), GPR_U32(ctx, 0));
    // 0x1e11d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E11D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E11D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E11D0u;
        // 0x1e11d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E11D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E11D8u;
}
