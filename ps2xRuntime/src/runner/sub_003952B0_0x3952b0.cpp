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

// Function: sub_003952B0
// Address: 0x3952b0 - 0x3953b0
void sub_003952B0_0x3952b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003952B0_0x3952b0");
#endif

    switch (ctx->pc) {
        case 0x3952b0u: goto label_3952b0;
        case 0x3952b4u: goto label_3952b4;
        case 0x3952b8u: goto label_3952b8;
        case 0x3952bcu: goto label_3952bc;
        case 0x3952c0u: goto label_3952c0;
        case 0x3952c4u: goto label_3952c4;
        case 0x3952c8u: goto label_3952c8;
        case 0x3952ccu: goto label_3952cc;
        case 0x3952d0u: goto label_3952d0;
        case 0x3952d4u: goto label_3952d4;
        case 0x3952d8u: goto label_3952d8;
        case 0x3952dcu: goto label_3952dc;
        case 0x3952e0u: goto label_3952e0;
        case 0x3952e4u: goto label_3952e4;
        case 0x3952e8u: goto label_3952e8;
        case 0x3952ecu: goto label_3952ec;
        case 0x3952f0u: goto label_3952f0;
        case 0x3952f4u: goto label_3952f4;
        case 0x3952f8u: goto label_3952f8;
        case 0x3952fcu: goto label_3952fc;
        case 0x395300u: goto label_395300;
        case 0x395304u: goto label_395304;
        case 0x395308u: goto label_395308;
        case 0x39530cu: goto label_39530c;
        case 0x395310u: goto label_395310;
        case 0x395314u: goto label_395314;
        case 0x395318u: goto label_395318;
        case 0x39531cu: goto label_39531c;
        case 0x395320u: goto label_395320;
        case 0x395324u: goto label_395324;
        case 0x395328u: goto label_395328;
        case 0x39532cu: goto label_39532c;
        case 0x395330u: goto label_395330;
        case 0x395334u: goto label_395334;
        case 0x395338u: goto label_395338;
        case 0x39533cu: goto label_39533c;
        case 0x395340u: goto label_395340;
        case 0x395344u: goto label_395344;
        case 0x395348u: goto label_395348;
        case 0x39534cu: goto label_39534c;
        case 0x395350u: goto label_395350;
        case 0x395354u: goto label_395354;
        case 0x395358u: goto label_395358;
        case 0x39535cu: goto label_39535c;
        case 0x395360u: goto label_395360;
        case 0x395364u: goto label_395364;
        case 0x395368u: goto label_395368;
        case 0x39536cu: goto label_39536c;
        case 0x395370u: goto label_395370;
        case 0x395374u: goto label_395374;
        case 0x395378u: goto label_395378;
        case 0x39537cu: goto label_39537c;
        case 0x395380u: goto label_395380;
        case 0x395384u: goto label_395384;
        case 0x395388u: goto label_395388;
        case 0x39538cu: goto label_39538c;
        case 0x395390u: goto label_395390;
        case 0x395394u: goto label_395394;
        case 0x395398u: goto label_395398;
        case 0x39539cu: goto label_39539c;
        case 0x3953a0u: goto label_3953a0;
        case 0x3953a4u: goto label_3953a4;
        case 0x3953a8u: goto label_3953a8;
        case 0x3953acu: goto label_3953ac;
        default: break;
    }

    ctx->pc = 0x3952b0u;

label_3952b0:
    // 0x3952b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3952b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3952b4:
    // 0x3952b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3952b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3952b8:
    // 0x3952b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3952b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3952bc:
    // 0x3952bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3952bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3952c0:
    // 0x3952c0: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x3952c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3952c4:
    // 0x3952c4: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3952c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3952c8:
    // 0x3952c8: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x3952c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_3952cc:
    // 0x3952cc: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x3952ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_3952d0:
    // 0x3952d0: 0x60f809  jalr        $v1
label_3952d4:
    if (ctx->pc == 0x3952D4u) {
        ctx->pc = 0x3952D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3952D0u;
        // 0x3952d4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3952D8u;
        goto label_3952d8;
    }
    ctx->pc = 0x3952D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3952D8u);
        ctx->pc = 0x3952D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3952D0u;
        // 0x3952d4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3952D0u, 0x3952D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3952D8u;
label_3952d8:
    // 0x3952d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3952d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3952dc:
    // 0x3952dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3952dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3952e0:
    // 0x3952e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3952e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3952e4:
    // 0x3952e4: 0x24a50c18  addiu       $a1, $a1, 0xC18
    ctx->pc = 0x3952e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3096));
label_3952e8:
    // 0x3952e8: 0xc0e3cea  jal         func_38F3A8
label_3952ec:
    if (ctx->pc == 0x3952ECu) {
        ctx->pc = 0x3952ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3952E8u;
        // 0x3952ec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3952F0u;
        goto label_3952f0;
    }
    ctx->pc = 0x3952E8u;
    SET_GPR_U32(ctx, 31, 0x3952F0u);
    ctx->pc = 0x3952ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3952E8u;
    // 0x3952ec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3952E8u, 0x3952F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3952F0u;
label_3952f0:
    // 0x3952f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3952f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3952f4:
    // 0x3952f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3952f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3952f8:
    // 0x3952f8: 0x3e00008  jr          $ra
label_3952fc:
    if (ctx->pc == 0x3952FCu) {
        ctx->pc = 0x3952FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3952F8u;
        // 0x3952fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395300u;
        goto label_395300;
    }
    ctx->pc = 0x3952F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3952FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3952F8u;
        // 0x3952fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3952F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x395300u;
label_395300:
    // 0x395300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x395300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_395304:
    // 0x395304: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x395304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_395308:
    // 0x395308: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x395308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_39530c:
    // 0x39530c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_395310:
    if (ctx->pc == 0x395310u) {
        ctx->pc = 0x395310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39530Cu;
        // 0x395310: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395314u;
        goto label_395314;
    }
    ctx->pc = 0x39530Cu;
    {
        const bool branch_taken_0x39530c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x395310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39530Cu;
        // 0x395310: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39530c) {
            ctx->pc = 0x39538Cu;
            goto label_39538c;
        }
    }
    ctx->pc = 0x395314u;
label_395314:
    // 0x395314: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x395314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_395318:
    // 0x395318: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x395318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_39531c:
    // 0x39531c: 0x24421500  addiu       $v0, $v0, 0x1500
    ctx->pc = 0x39531cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5376));
label_395320:
    // 0x395320: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x395320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_395324:
    // 0x395324: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x395324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_395328:
    // 0x395328: 0x800008  jr          $a0
label_39532c:
    if (ctx->pc == 0x39532Cu) {
        ctx->pc = 0x395330u;
        goto label_395330;
    }
    ctx->pc = 0x395328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x395330u: goto label_395330;
            case 0x395344u: goto label_395344;
            case 0x395358u: goto label_395358;
            case 0x39536Cu: goto label_39536c;
            case 0x39538Cu: goto label_39538c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395328u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x395330u;
label_395330:
    // 0x395330: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x395330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_395334:
    // 0x395334: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x395334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_395338:
    // 0x395338: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x395338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_39533c:
    // 0x39533c: 0x1000000f  b           . + 4 + (0xF << 2)
label_395340:
    if (ctx->pc == 0x395340u) {
        ctx->pc = 0x395340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39533Cu;
        // 0x395340: 0x24a51490  addiu       $a1, $a1, 0x1490 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395344u;
        goto label_395344;
    }
    ctx->pc = 0x39533Cu;
    {
        const bool branch_taken_0x39533c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x395340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39533Cu;
        // 0x395340: 0x24a51490  addiu       $a1, $a1, 0x1490 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39533c) {
            ctx->pc = 0x39537Cu;
            goto label_39537c;
        }
    }
    ctx->pc = 0x395344u;
label_395344:
    // 0x395344: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x395344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_395348:
    // 0x395348: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x395348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_39534c:
    // 0x39534c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x39534cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_395350:
    // 0x395350: 0x1000000a  b           . + 4 + (0xA << 2)
label_395354:
    if (ctx->pc == 0x395354u) {
        ctx->pc = 0x395354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395350u;
        // 0x395354: 0x24a514a8  addiu       $a1, $a1, 0x14A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395358u;
        goto label_395358;
    }
    ctx->pc = 0x395350u;
    {
        const bool branch_taken_0x395350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x395354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395350u;
        // 0x395354: 0x24a514a8  addiu       $a1, $a1, 0x14A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395350) {
            ctx->pc = 0x39537Cu;
            goto label_39537c;
        }
    }
    ctx->pc = 0x395358u;
label_395358:
    // 0x395358: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x395358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39535c:
    // 0x39535c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x39535cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_395360:
    // 0x395360: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x395360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_395364:
    // 0x395364: 0x10000005  b           . + 4 + (0x5 << 2)
label_395368:
    if (ctx->pc == 0x395368u) {
        ctx->pc = 0x395368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395364u;
        // 0x395368: 0x24a514c0  addiu       $a1, $a1, 0x14C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39536Cu;
        goto label_39536c;
    }
    ctx->pc = 0x395364u;
    {
        const bool branch_taken_0x395364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x395368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395364u;
        // 0x395368: 0x24a514c0  addiu       $a1, $a1, 0x14C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395364) {
            ctx->pc = 0x39537Cu;
            goto label_39537c;
        }
    }
    ctx->pc = 0x39536Cu;
label_39536c:
    // 0x39536c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39536cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_395370:
    // 0x395370: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x395370u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_395374:
    // 0x395374: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x395374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_395378:
    // 0x395378: 0x24a514d8  addiu       $a1, $a1, 0x14D8
    ctx->pc = 0x395378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5336));
label_39537c:
    // 0x39537c: 0xc0e3cea  jal         func_38F3A8
label_395380:
    if (ctx->pc == 0x395380u) {
        ctx->pc = 0x395380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39537Cu;
        // 0x395380: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395384u;
        goto label_395384;
    }
    ctx->pc = 0x39537Cu;
    SET_GPR_U32(ctx, 31, 0x395384u);
    ctx->pc = 0x395380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39537Cu;
    // 0x395380: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x39537Cu, 0x395384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395384u;
label_395384:
    // 0x395384: 0x10000008  b           . + 4 + (0x8 << 2)
label_395388:
    if (ctx->pc == 0x395388u) {
        ctx->pc = 0x395388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395384u;
        // 0x395388: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39538Cu;
        goto label_39538c;
    }
    ctx->pc = 0x395384u;
    {
        const bool branch_taken_0x395384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x395388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395384u;
        // 0x395388: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395384) {
            ctx->pc = 0x3953A8u;
            goto label_3953a8;
        }
    }
    ctx->pc = 0x39538Cu;
label_39538c:
    // 0x39538c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39538cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_395390:
    // 0x395390: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x395390u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_395394:
    // 0x395394: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x395394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_395398:
    // 0x395398: 0x24a514e8  addiu       $a1, $a1, 0x14E8
    ctx->pc = 0x395398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5352));
label_39539c:
    // 0x39539c: 0xc0e3cea  jal         func_38F3A8
label_3953a0:
    if (ctx->pc == 0x3953A0u) {
        ctx->pc = 0x3953A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39539Cu;
        // 0x3953a0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3953A4u;
        goto label_3953a4;
    }
    ctx->pc = 0x39539Cu;
    SET_GPR_U32(ctx, 31, 0x3953A4u);
    ctx->pc = 0x3953A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39539Cu;
    // 0x3953a0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x39539Cu, 0x3953A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3953A4u;
label_3953a4:
    // 0x3953a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3953a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3953a8:
    // 0x3953a8: 0x3e00008  jr          $ra
label_3953ac:
    if (ctx->pc == 0x3953ACu) {
        ctx->pc = 0x3953ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3953A8u;
        // 0x3953ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3953B0u;
        goto label_fallthrough_0x3953a8;
    }
    ctx->pc = 0x3953A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3953ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3953A8u;
        // 0x3953ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3953A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3953a8:
    ctx->pc = 0x3953B0u;
}
