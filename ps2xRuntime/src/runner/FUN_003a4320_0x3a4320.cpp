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

// Function: FUN_003a4320
// Address: 0x3a4320 - 0x3a4380
void FUN_003a4320_0x3a4320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4320_0x3a4320");
#endif

    switch (ctx->pc) {
        case 0x3a4320u: goto label_3a4320;
        case 0x3a4324u: goto label_3a4324;
        case 0x3a4328u: goto label_3a4328;
        case 0x3a432cu: goto label_3a432c;
        case 0x3a4330u: goto label_3a4330;
        case 0x3a4334u: goto label_3a4334;
        case 0x3a4338u: goto label_3a4338;
        case 0x3a433cu: goto label_3a433c;
        case 0x3a4340u: goto label_3a4340;
        case 0x3a4344u: goto label_3a4344;
        case 0x3a4348u: goto label_3a4348;
        case 0x3a434cu: goto label_3a434c;
        case 0x3a4350u: goto label_3a4350;
        case 0x3a4354u: goto label_3a4354;
        case 0x3a4358u: goto label_3a4358;
        case 0x3a435cu: goto label_3a435c;
        case 0x3a4360u: goto label_3a4360;
        case 0x3a4364u: goto label_3a4364;
        case 0x3a4368u: goto label_3a4368;
        case 0x3a436cu: goto label_3a436c;
        case 0x3a4370u: goto label_3a4370;
        case 0x3a4374u: goto label_3a4374;
        case 0x3a4378u: goto label_3a4378;
        case 0x3a437cu: goto label_3a437c;
        default: break;
    }

    ctx->pc = 0x3a4320u;

label_3a4320:
    // 0x3a4320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4324:
    // 0x3a4324: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4328:
    // 0x3a4328: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3a432c:
    if (ctx->pc == 0x3A432Cu) {
        ctx->pc = 0x3A432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4328u;
        // 0x3a432c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4330u;
        goto label_3a4330;
    }
    ctx->pc = 0x3A4328u;
    {
        const bool branch_taken_0x3a4328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4328u;
        // 0x3a432c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4328) {
            ctx->pc = 0x3A436Cu;
            goto label_3a436c;
        }
    }
    ctx->pc = 0x3A4330u;
label_3a4330:
    // 0x3a4330: 0xc0e94b8  jal         func_3A52E0
label_3a4334:
    if (ctx->pc == 0x3A4334u) {
        ctx->pc = 0x3A4334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4330u;
        // 0x3a4334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4338u;
        goto label_3a4338;
    }
    ctx->pc = 0x3A4330u;
    SET_GPR_U32(ctx, 31, 0x3A4338u);
    ctx->pc = 0x3A4334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4330u;
    // 0x3a4334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4330u, 0x3A4338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4338u;
label_3a4338:
    // 0x3a4338: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a4338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a433c:
    // 0x3a433c: 0x8f8240f8  lw          $v0, 0x40F8($gp)
    ctx->pc = 0x3a433cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
label_3a4340:
    // 0x3a4340: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3a4340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3a4344:
    // 0x3a4344: 0x8c670020  lw          $a3, 0x20($v1)
    ctx->pc = 0x3a4344u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_3a4348:
    // 0x3a4348: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x3a4348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3a434c:
    // 0x3a434c: 0x84c40018  lh          $a0, 0x18($a2)
    ctx->pc = 0x3a434cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
label_3a4350:
    // 0x3a4350: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x3a4350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_3a4354:
    // 0x3a4354: 0x40f809  jalr        $v0
label_3a4358:
    if (ctx->pc == 0x3A4358u) {
        ctx->pc = 0x3A4358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4354u;
        // 0x3a4358: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A435Cu;
        goto label_3a435c;
    }
    ctx->pc = 0x3A4354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A435Cu);
        ctx->pc = 0x3A4358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4354u;
        // 0x3a4358: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4354u, 0x3A435Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A435Cu;
label_3a435c:
    // 0x3a435c: 0xc0e9506  jal         func_3A5418
label_3a4360:
    if (ctx->pc == 0x3A4360u) {
        ctx->pc = 0x3A4360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A435Cu;
        // 0x3a4360: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4364u;
        goto label_3a4364;
    }
    ctx->pc = 0x3A435Cu;
    SET_GPR_U32(ctx, 31, 0x3A4364u);
    ctx->pc = 0x3A4360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A435Cu;
    // 0x3a4360: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A435Cu, 0x3A4364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4364u;
label_3a4364:
    // 0x3a4364: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4368:
    if (ctx->pc == 0x3A4368u) {
        ctx->pc = 0x3A4368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4364u;
        // 0x3a4368: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A436Cu;
        goto label_3a436c;
    }
    ctx->pc = 0x3A4364u;
    {
        const bool branch_taken_0x3a4364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4364u;
        // 0x3a4368: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4364) {
            ctx->pc = 0x3A4378u;
            goto label_3a4378;
        }
    }
    ctx->pc = 0x3A436Cu;
label_3a436c:
    // 0x3a436c: 0xc0e94f0  jal         func_3A53C0
label_3a4370:
    if (ctx->pc == 0x3A4370u) {
        ctx->pc = 0x3A4374u;
        goto label_3a4374;
    }
    ctx->pc = 0x3A436Cu;
    SET_GPR_U32(ctx, 31, 0x3A4374u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A436Cu, 0x3A4374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4374u;
label_3a4374:
    // 0x3a4374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4378:
    // 0x3a4378: 0x3e00008  jr          $ra
label_3a437c:
    if (ctx->pc == 0x3A437Cu) {
        ctx->pc = 0x3A437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4378u;
        // 0x3a437c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4380u;
        goto label_fallthrough_0x3a4378;
    }
    ctx->pc = 0x3A4378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4378u;
        // 0x3a437c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a4378:
    ctx->pc = 0x3A4380u;
}
