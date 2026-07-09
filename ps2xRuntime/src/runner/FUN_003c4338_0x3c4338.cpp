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

// Function: FUN_003c4338
// Address: 0x3c4338 - 0x3c43b0
void FUN_003c4338_0x3c4338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4338_0x3c4338");
#endif

    switch (ctx->pc) {
        case 0x3c4338u: goto label_3c4338;
        case 0x3c433cu: goto label_3c433c;
        case 0x3c4340u: goto label_3c4340;
        case 0x3c4344u: goto label_3c4344;
        case 0x3c4348u: goto label_3c4348;
        case 0x3c434cu: goto label_3c434c;
        case 0x3c4350u: goto label_3c4350;
        case 0x3c4354u: goto label_3c4354;
        case 0x3c4358u: goto label_3c4358;
        case 0x3c435cu: goto label_3c435c;
        case 0x3c4360u: goto label_3c4360;
        case 0x3c4364u: goto label_3c4364;
        case 0x3c4368u: goto label_3c4368;
        case 0x3c436cu: goto label_3c436c;
        case 0x3c4370u: goto label_3c4370;
        case 0x3c4374u: goto label_3c4374;
        case 0x3c4378u: goto label_3c4378;
        case 0x3c437cu: goto label_3c437c;
        case 0x3c4380u: goto label_3c4380;
        case 0x3c4384u: goto label_3c4384;
        case 0x3c4388u: goto label_3c4388;
        case 0x3c438cu: goto label_3c438c;
        case 0x3c4390u: goto label_3c4390;
        case 0x3c4394u: goto label_3c4394;
        case 0x3c4398u: goto label_3c4398;
        case 0x3c439cu: goto label_3c439c;
        case 0x3c43a0u: goto label_3c43a0;
        case 0x3c43a4u: goto label_3c43a4;
        case 0x3c43a8u: goto label_3c43a8;
        case 0x3c43acu: goto label_3c43ac;
        default: break;
    }

    ctx->pc = 0x3c4338u;

label_3c4338:
    // 0x3c4338: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c4338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c433c:
    // 0x3c433c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c433cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c4340:
    // 0x3c4340: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c4340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c4344:
    // 0x3c4344: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3c4348:
    if (ctx->pc == 0x3C4348u) {
        ctx->pc = 0x3C4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4344u;
        // 0x3c4348: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C434Cu;
        goto label_3c434c;
    }
    ctx->pc = 0x3C4344u;
    {
        const bool branch_taken_0x3c4344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4344u;
        // 0x3c4348: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4344) {
            ctx->pc = 0x3C4398u;
            goto label_3c4398;
        }
    }
    ctx->pc = 0x3C434Cu;
label_3c434c:
    // 0x3c434c: 0xc0e94b8  jal         func_3A52E0
label_3c4350:
    if (ctx->pc == 0x3C4350u) {
        ctx->pc = 0x3C4350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C434Cu;
        // 0x3c4350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4354u;
        goto label_3c4354;
    }
    ctx->pc = 0x3C434Cu;
    SET_GPR_U32(ctx, 31, 0x3C4354u);
    ctx->pc = 0x3C4350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C434Cu;
    // 0x3c4350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C434Cu, 0x3C4354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4354u;
label_3c4354:
    // 0x3c4354: 0x8f834ad4  lw          $v1, 0x4AD4($gp)
    ctx->pc = 0x3c4354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c4358:
    // 0x3c4358: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c4358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c435c:
    // 0x3c435c: 0xc0f11c6  jal         func_3C4718
label_3c4360:
    if (ctx->pc == 0x3C4360u) {
        ctx->pc = 0x3C4360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C435Cu;
        // 0x3c4360: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4364u;
        goto label_3c4364;
    }
    ctx->pc = 0x3C435Cu;
    SET_GPR_U32(ctx, 31, 0x3C4364u);
    ctx->pc = 0x3C4360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C435Cu;
    // 0x3c4360: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4718u, 0x3C435Cu, 0x3C4364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4364u;
label_3c4364:
    // 0x3c4364: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4368:
    // 0x3c4368: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c4368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c436c:
    // 0x3c436c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3c436cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c4370:
    // 0x3c4370: 0xa0f809  jalr        $a1
label_3c4374:
    if (ctx->pc == 0x3C4374u) {
        ctx->pc = 0x3C4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4370u;
        // 0x3c4374: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4378u;
        goto label_3c4378;
    }
    ctx->pc = 0x3C4370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4378u);
        ctx->pc = 0x3C4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4370u;
        // 0x3c4374: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4370u, 0x3C4378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4378u;
label_3c4378:
    // 0x3c4378: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c4378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c437c:
    // 0x3c437c: 0xc116efa  jal         func_45BBE8
label_3c4380:
    if (ctx->pc == 0x3C4380u) {
        ctx->pc = 0x3C4380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C437Cu;
        // 0x3c4380: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4384u;
        goto label_3c4384;
    }
    ctx->pc = 0x3C437Cu;
    SET_GPR_U32(ctx, 31, 0x3C4384u);
    ctx->pc = 0x3C4380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C437Cu;
    // 0x3c4380: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C437Cu, 0x3C4384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4384u;
label_3c4384:
    // 0x3c4384: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4388:
    // 0x3c4388: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c4388u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c438c:
    // 0x3c438c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3c438cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c4390:
    // 0x3c4390: 0xa0f809  jalr        $a1
label_3c4394:
    if (ctx->pc == 0x3C4394u) {
        ctx->pc = 0x3C4394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4390u;
        // 0x3c4394: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4398u;
        goto label_3c4398;
    }
    ctx->pc = 0x3C4390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4398u);
        ctx->pc = 0x3C4394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4390u;
        // 0x3c4394: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4390u, 0x3C4398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4398u;
label_3c4398:
    // 0x3c4398: 0xc0e94f0  jal         func_3A53C0
label_3c439c:
    if (ctx->pc == 0x3C439Cu) {
        ctx->pc = 0x3C43A0u;
        goto label_3c43a0;
    }
    ctx->pc = 0x3C4398u;
    SET_GPR_U32(ctx, 31, 0x3C43A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4398u, 0x3C43A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C43A0u;
label_3c43a0:
    // 0x3c43a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c43a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c43a4:
    // 0x3c43a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c43a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c43a8:
    // 0x3c43a8: 0x3e00008  jr          $ra
label_3c43ac:
    if (ctx->pc == 0x3C43ACu) {
        ctx->pc = 0x3C43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43A8u;
        // 0x3c43ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C43B0u;
        goto label_fallthrough_0x3c43a8;
    }
    ctx->pc = 0x3C43A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43A8u;
        // 0x3c43ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C43A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c43a8:
    ctx->pc = 0x3C43B0u;
}
