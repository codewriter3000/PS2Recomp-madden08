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

// Function: FUN_0039f2e8
// Address: 0x39f2e8 - 0x39f3a8
void FUN_0039f2e8_0x39f2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f2e8_0x39f2e8");
#endif

    switch (ctx->pc) {
        case 0x39f2e8u: goto label_39f2e8;
        case 0x39f2ecu: goto label_39f2ec;
        case 0x39f2f0u: goto label_39f2f0;
        case 0x39f2f4u: goto label_39f2f4;
        case 0x39f2f8u: goto label_39f2f8;
        case 0x39f2fcu: goto label_39f2fc;
        case 0x39f300u: goto label_39f300;
        case 0x39f304u: goto label_39f304;
        case 0x39f308u: goto label_39f308;
        case 0x39f30cu: goto label_39f30c;
        case 0x39f310u: goto label_39f310;
        case 0x39f314u: goto label_39f314;
        case 0x39f318u: goto label_39f318;
        case 0x39f31cu: goto label_39f31c;
        case 0x39f320u: goto label_39f320;
        case 0x39f324u: goto label_39f324;
        case 0x39f328u: goto label_39f328;
        case 0x39f32cu: goto label_39f32c;
        case 0x39f330u: goto label_39f330;
        case 0x39f334u: goto label_39f334;
        case 0x39f338u: goto label_39f338;
        case 0x39f33cu: goto label_39f33c;
        case 0x39f340u: goto label_39f340;
        case 0x39f344u: goto label_39f344;
        case 0x39f348u: goto label_39f348;
        case 0x39f34cu: goto label_39f34c;
        case 0x39f350u: goto label_39f350;
        case 0x39f354u: goto label_39f354;
        case 0x39f358u: goto label_39f358;
        case 0x39f35cu: goto label_39f35c;
        case 0x39f360u: goto label_39f360;
        case 0x39f364u: goto label_39f364;
        case 0x39f368u: goto label_39f368;
        case 0x39f36cu: goto label_39f36c;
        case 0x39f370u: goto label_39f370;
        case 0x39f374u: goto label_39f374;
        case 0x39f378u: goto label_39f378;
        case 0x39f37cu: goto label_39f37c;
        case 0x39f380u: goto label_39f380;
        case 0x39f384u: goto label_39f384;
        case 0x39f388u: goto label_39f388;
        case 0x39f38cu: goto label_39f38c;
        case 0x39f390u: goto label_39f390;
        case 0x39f394u: goto label_39f394;
        case 0x39f398u: goto label_39f398;
        case 0x39f39cu: goto label_39f39c;
        case 0x39f3a0u: goto label_39f3a0;
        case 0x39f3a4u: goto label_39f3a4;
        default: break;
    }

    ctx->pc = 0x39f2e8u;

label_39f2e8:
    // 0x39f2e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39f2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39f2ec:
    // 0x39f2ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39f2f0:
    // 0x39f2f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39f2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39f2f4:
    // 0x39f2f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39f2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_39f2f8:
    // 0x39f2f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x39f2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_39f2fc:
    // 0x39f2fc: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_39f300:
    if (ctx->pc == 0x39F300u) {
        ctx->pc = 0x39F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F2FCu;
        // 0x39f300: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F304u;
        goto label_39f304;
    }
    ctx->pc = 0x39F2FCu;
    {
        const bool branch_taken_0x39f2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F2FCu;
        // 0x39f300: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f2fc) {
            ctx->pc = 0x39F388u;
            goto label_39f388;
        }
    }
    ctx->pc = 0x39F304u;
label_39f304:
    // 0x39f304: 0xc0e94b8  jal         func_3A52E0
label_39f308:
    if (ctx->pc == 0x39F308u) {
        ctx->pc = 0x39F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F304u;
        // 0x39f308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F30Cu;
        goto label_39f30c;
    }
    ctx->pc = 0x39F304u;
    SET_GPR_U32(ctx, 31, 0x39F30Cu);
    ctx->pc = 0x39F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F304u;
    // 0x39f308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F304u, 0x39F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F30Cu;
label_39f30c:
    // 0x39f30c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39f30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f310:
    // 0x39f310: 0xc0e94d2  jal         func_3A5348
label_39f314:
    if (ctx->pc == 0x39F314u) {
        ctx->pc = 0x39F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F310u;
        // 0x39f314: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F318u;
        goto label_39f318;
    }
    ctx->pc = 0x39F310u;
    SET_GPR_U32(ctx, 31, 0x39F318u);
    ctx->pc = 0x39F314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F310u;
    // 0x39f314: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39F310u, 0x39F318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F318u;
label_39f318:
    // 0x39f318: 0x8f913c64  lw          $s1, 0x3C64($gp)
    ctx->pc = 0x39f318u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
label_39f31c:
    // 0x39f31c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39f31cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f320:
    // 0x39f320: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x39f320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_39f324:
    // 0x39f324: 0xc117170  jal         func_45C5C0
label_39f328:
    if (ctx->pc == 0x39F328u) {
        ctx->pc = 0x39F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F324u;
        // 0x39f328: 0xaf905c18  sw          $s0, 0x5C18($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23576), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F32Cu;
        goto label_39f32c;
    }
    ctx->pc = 0x39F324u;
    SET_GPR_U32(ctx, 31, 0x39F32Cu);
    ctx->pc = 0x39F328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F324u;
    // 0x39f328: 0xaf905c18  sw          $s0, 0x5C18($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23576), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39F324u, 0x39F32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F32Cu;
label_39f32c:
    // 0x39f32c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39f32cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39f330:
    // 0x39f330: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39f330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39f334:
    // 0x39f334: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39f334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39f338:
    // 0x39f338: 0xc115ce6  jal         func_457398
label_39f33c:
    if (ctx->pc == 0x39F33Cu) {
        ctx->pc = 0x39F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F338u;
        // 0x39f33c: 0x240401c4  addiu       $a0, $zero, 0x1C4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 452));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F340u;
        goto label_39f340;
    }
    ctx->pc = 0x39F338u;
    SET_GPR_U32(ctx, 31, 0x39F340u);
    ctx->pc = 0x39F33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F338u;
    // 0x39f33c: 0x240401c4  addiu       $a0, $zero, 0x1C4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39F338u, 0x39F340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F340u;
label_39f340:
    // 0x39f340: 0xc0e2f52  jal         func_38BD48
label_39f344:
    if (ctx->pc == 0x39F344u) {
        ctx->pc = 0x39F344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F340u;
        // 0x39f344: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F348u;
        goto label_39f348;
    }
    ctx->pc = 0x39F340u;
    SET_GPR_U32(ctx, 31, 0x39F348u);
    ctx->pc = 0x39F344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F340u;
    // 0x39f344: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BD48u, 0x39F340u, 0x39F348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F348u;
label_39f348:
    // 0x39f348: 0xc115ad6  jal         func_456B58
label_39f34c:
    if (ctx->pc == 0x39F34Cu) {
        ctx->pc = 0x39F34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F348u;
        // 0x39f34c: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F350u;
        goto label_39f350;
    }
    ctx->pc = 0x39F348u;
    SET_GPR_U32(ctx, 31, 0x39F350u);
    ctx->pc = 0x39F34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F348u;
    // 0x39f34c: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39F348u, 0x39F350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F350u;
label_39f350:
    // 0x39f350: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39f350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39f354:
    // 0x39f354: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x39f354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_39f358:
    // 0x39f358: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x39f358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_39f35c:
    // 0x39f35c: 0xa0f809  jalr        $a1
label_39f360:
    if (ctx->pc == 0x39F360u) {
        ctx->pc = 0x39F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F35Cu;
        // 0x39f360: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F364u;
        goto label_39f364;
    }
    ctx->pc = 0x39F35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39F364u);
        ctx->pc = 0x39F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F35Cu;
        // 0x39f360: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F35Cu, 0x39F364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39F364u;
label_39f364:
    // 0x39f364: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39f364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39f368:
    // 0x39f368: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x39f368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39f36c:
    // 0x39f36c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x39f36cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_39f370:
    // 0x39f370: 0x8c66008c  lw          $a2, 0x8C($v1)
    ctx->pc = 0x39f370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_39f374:
    // 0x39f374: 0xc0f809  jalr        $a2
label_39f378:
    if (ctx->pc == 0x39F378u) {
        ctx->pc = 0x39F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F374u;
        // 0x39f378: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F37Cu;
        goto label_39f37c;
    }
    ctx->pc = 0x39F374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39F37Cu);
        ctx->pc = 0x39F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F374u;
        // 0x39f378: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F374u, 0x39F37Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39F37Cu;
label_39f37c:
    // 0x39f37c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x39f37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_39f380:
    // 0x39f380: 0xc0e3d10  jal         func_38F440
label_39f384:
    if (ctx->pc == 0x39F384u) {
        ctx->pc = 0x39F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F380u;
        // 0x39f384: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F388u;
        goto label_39f388;
    }
    ctx->pc = 0x39F380u;
    SET_GPR_U32(ctx, 31, 0x39F388u);
    ctx->pc = 0x39F384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F380u;
    // 0x39f384: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39F380u, 0x39F388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F388u;
label_39f388:
    // 0x39f388: 0xc0e94f0  jal         func_3A53C0
label_39f38c:
    if (ctx->pc == 0x39F38Cu) {
        ctx->pc = 0x39F390u;
        goto label_39f390;
    }
    ctx->pc = 0x39F388u;
    SET_GPR_U32(ctx, 31, 0x39F390u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F388u, 0x39F390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F390u;
label_39f390:
    // 0x39f390: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39f390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39f394:
    // 0x39f394: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39f394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39f398:
    // 0x39f398: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x39f398u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39f39c:
    // 0x39f39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f3a0:
    // 0x39f3a0: 0x3e00008  jr          $ra
label_39f3a4:
    if (ctx->pc == 0x39F3A4u) {
        ctx->pc = 0x39F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3A0u;
        // 0x39f3a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39F3A8u;
        goto label_fallthrough_0x39f3a0;
    }
    ctx->pc = 0x39F3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3A0u;
        // 0x39f3a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39f3a0:
    ctx->pc = 0x39F3A8u;
}
