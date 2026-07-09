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

// Function: FUN_00201330
// Address: 0x201330 - 0x201400
void FUN_00201330_0x201330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00201330_0x201330");
#endif

    switch (ctx->pc) {
        case 0x201374u: goto label_201374;
        case 0x201398u: goto label_201398;
        case 0x2013b0u: goto label_2013b0;
        case 0x2013c4u: goto label_2013c4;
        case 0x2013d8u: goto label_2013d8;
        case 0x2013ecu: goto label_2013ec;
        default: break;
    }

    ctx->pc = 0x201330u;

    // 0x201330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x201330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x201334: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x201334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x201338: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x201338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x20133c: 0x24a546e0  addiu       $a1, $a1, 0x46E0
    ctx->pc = 0x20133cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18144));
    // 0x201340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x201340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x201344: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201348: 0xaf80d8b0  sw          $zero, -0x2750($gp)
    ctx->pc = 0x201348u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957232), GPR_U32(ctx, 0));
    // 0x20134c: 0x2786d8b0  addiu       $a2, $gp, -0x2750
    ctx->pc = 0x20134cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957232));
    // 0x201350: 0xaf80d8b4  sw          $zero, -0x274C($gp)
    ctx->pc = 0x201350u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957236), GPR_U32(ctx, 0));
    // 0x201354: 0x2787d8b4  addiu       $a3, $gp, -0x274C
    ctx->pc = 0x201354u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957236));
    // 0x201358: 0xaf80d8b8  sw          $zero, -0x2748($gp)
    ctx->pc = 0x201358u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957240), GPR_U32(ctx, 0));
    // 0x20135c: 0x2788d8b8  addiu       $t0, $gp, -0x2748
    ctx->pc = 0x20135cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957240));
    // 0x201360: 0xaf80d8c4  sw          $zero, -0x273C($gp)
    ctx->pc = 0x201360u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957252), GPR_U32(ctx, 0));
    // 0x201364: 0x2789d8c4  addiu       $t1, $gp, -0x273C
    ctx->pc = 0x201364u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957252));
    // 0x201368: 0xaf80d8bc  sw          $zero, -0x2744($gp)
    ctx->pc = 0x201368u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957244), GPR_U32(ctx, 0));
    // 0x20136c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20136Cu;
    SET_GPR_U32(ctx, 31, 0x201374u);
    ctx->pc = 0x201370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20136Cu;
    // 0x201370: 0xaf80d8c0  sw          $zero, -0x2740($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957248), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20136Cu, 0x201374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201374u;
label_201374:
    // 0x201374: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201378: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x201378u;
    {
        const bool branch_taken_0x201378 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201378u;
        // 0x20137c: 0x3c054441  lui         $a1, 0x4441 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201378) {
            ctx->pc = 0x2013B8u;
            goto label_2013b8;
        }
    }
    ctx->pc = 0x201380u;
    // 0x201380: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x201380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x201384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201388: 0x2786d8bc  addiu       $a2, $gp, -0x2744
    ctx->pc = 0x201388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957244));
    // 0x20138c: 0x2787d8c0  addiu       $a3, $gp, -0x2740
    ctx->pc = 0x20138cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957248));
    // 0x201390: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201390u;
    SET_GPR_U32(ctx, 31, 0x201398u);
    ctx->pc = 0x201394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201390u;
    // 0x201394: 0x24a54738  addiu       $a1, $a1, 0x4738 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201390u, 0x201398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201398u;
label_201398:
    // 0x201398: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20139c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20139Cu;
    {
        const bool branch_taken_0x20139c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2013A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20139Cu;
        // 0x2013a0: 0x3c054441  lui         $a1, 0x4441 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20139c) {
            ctx->pc = 0x2013B8u;
            goto label_2013b8;
        }
    }
    ctx->pc = 0x2013A4u;
    // 0x2013a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2013a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2013a8: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x2013A8u;
    SET_GPR_U32(ctx, 31, 0x2013B0u);
    ctx->pc = 0x2013ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2013A8u;
    // 0x2013ac: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x2013A8u, 0x2013B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2013B0u;
label_2013b0:
    // 0x2013b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2013B0u;
    {
        const bool branch_taken_0x2013b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2013B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2013B0u;
        // 0x2013b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2013b0) {
            ctx->pc = 0x2013C4u;
            goto label_2013c4;
        }
    }
    ctx->pc = 0x2013B8u;
label_2013b8:
    // 0x2013b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2013b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2013bc: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x2013BCu;
    SET_GPR_U32(ctx, 31, 0x2013C4u);
    ctx->pc = 0x2013C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2013BCu;
    // 0x2013c0: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x2013BCu, 0x2013C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2013C4u;
label_2013c4:
    // 0x2013c4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2013C4u;
    {
        const bool branch_taken_0x2013c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2013C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2013C4u;
        // 0x2013c8: 0x3c054142  lui         $a1, 0x4142 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16706 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2013c4) {
            ctx->pc = 0x2013E0u;
            goto label_2013e0;
        }
    }
    ctx->pc = 0x2013CCu;
    // 0x2013cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2013ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2013d0: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x2013D0u;
    SET_GPR_U32(ctx, 31, 0x2013D8u);
    ctx->pc = 0x2013D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2013D0u;
    // 0x2013d4: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x2013D0u, 0x2013D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2013D8u;
label_2013d8:
    // 0x2013d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2013D8u;
    {
        const bool branch_taken_0x2013d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2013DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2013D8u;
        // 0x2013dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2013d8) {
            ctx->pc = 0x2013ECu;
            goto label_2013ec;
        }
    }
    ctx->pc = 0x2013E0u;
label_2013e0:
    // 0x2013e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2013e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2013e4: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x2013E4u;
    SET_GPR_U32(ctx, 31, 0x2013ECu);
    ctx->pc = 0x2013E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2013E4u;
    // 0x2013e8: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x2013E4u, 0x2013ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2013ECu;
label_2013ec:
    // 0x2013ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2013ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2013f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2013f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2013f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2013f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2013f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2013F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2013FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2013F8u;
        // 0x2013fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2013F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201400u;
}
