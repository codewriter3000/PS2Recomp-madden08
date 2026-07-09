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

// Function: FUN_003532a0
// Address: 0x3532a0 - 0x3533c4
void FUN_003532a0_0x3532a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003532a0_0x3532a0");
#endif

    switch (ctx->pc) {
        case 0x3532a0u: goto label_3532a0;
        case 0x3532a4u: goto label_3532a4;
        case 0x3532a8u: goto label_3532a8;
        case 0x3532acu: goto label_3532ac;
        case 0x3532b0u: goto label_3532b0;
        case 0x3532b4u: goto label_3532b4;
        case 0x3532b8u: goto label_3532b8;
        case 0x3532bcu: goto label_3532bc;
        case 0x3532c0u: goto label_3532c0;
        case 0x3532c4u: goto label_3532c4;
        case 0x3532c8u: goto label_3532c8;
        case 0x3532ccu: goto label_3532cc;
        case 0x3532d0u: goto label_3532d0;
        case 0x3532d4u: goto label_3532d4;
        case 0x3532d8u: goto label_3532d8;
        case 0x3532dcu: goto label_3532dc;
        case 0x3532e0u: goto label_3532e0;
        case 0x3532e4u: goto label_3532e4;
        case 0x3532e8u: goto label_3532e8;
        case 0x3532ecu: goto label_3532ec;
        case 0x3532f0u: goto label_3532f0;
        case 0x3532f4u: goto label_3532f4;
        case 0x3532f8u: goto label_3532f8;
        case 0x3532fcu: goto label_3532fc;
        case 0x353300u: goto label_353300;
        case 0x353304u: goto label_353304;
        case 0x353308u: goto label_353308;
        case 0x35330cu: goto label_35330c;
        case 0x353310u: goto label_353310;
        case 0x353314u: goto label_353314;
        case 0x353318u: goto label_353318;
        case 0x35331cu: goto label_35331c;
        case 0x353320u: goto label_353320;
        case 0x353324u: goto label_353324;
        case 0x353328u: goto label_353328;
        case 0x35332cu: goto label_35332c;
        case 0x353330u: goto label_353330;
        case 0x353334u: goto label_353334;
        case 0x353338u: goto label_353338;
        case 0x35333cu: goto label_35333c;
        case 0x353340u: goto label_353340;
        case 0x353344u: goto label_353344;
        case 0x353348u: goto label_353348;
        case 0x35334cu: goto label_35334c;
        case 0x353350u: goto label_353350;
        case 0x353354u: goto label_353354;
        case 0x353358u: goto label_353358;
        case 0x35335cu: goto label_35335c;
        case 0x353360u: goto label_353360;
        case 0x353364u: goto label_353364;
        case 0x353368u: goto label_353368;
        case 0x35336cu: goto label_35336c;
        case 0x353370u: goto label_353370;
        case 0x353374u: goto label_353374;
        case 0x353378u: goto label_353378;
        case 0x35337cu: goto label_35337c;
        case 0x353380u: goto label_353380;
        case 0x353384u: goto label_353384;
        case 0x353388u: goto label_353388;
        case 0x35338cu: goto label_35338c;
        case 0x353390u: goto label_353390;
        case 0x353394u: goto label_353394;
        case 0x353398u: goto label_353398;
        case 0x35339cu: goto label_35339c;
        case 0x3533a0u: goto label_3533a0;
        case 0x3533a4u: goto label_3533a4;
        case 0x3533a8u: goto label_3533a8;
        case 0x3533acu: goto label_3533ac;
        case 0x3533b0u: goto label_3533b0;
        case 0x3533b4u: goto label_3533b4;
        case 0x3533b8u: goto label_3533b8;
        case 0x3533bcu: goto label_3533bc;
        case 0x3533c0u: goto label_3533c0;
        default: break;
    }

    ctx->pc = 0x3532a0u;

label_3532a0:
    // 0x3532a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3532a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3532a4:
    // 0x3532a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3532a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3532a8:
    // 0x3532a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3532a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3532ac:
    // 0x3532ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3532acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3532b0:
    // 0x3532b0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3532b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3532b4:
    // 0x3532b4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3532b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3532b8:
    // 0x3532b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3532b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3532bc:
    // 0x3532bc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3532bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3532c0:
    // 0x3532c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3532c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3532c4:
    // 0x3532c4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3532c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3532c8:
    // 0x3532c8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3532cc:
    if (ctx->pc == 0x3532CCu) {
        ctx->pc = 0x3532CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532C8u;
        // 0x3532cc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3532D0u;
        goto label_3532d0;
    }
    ctx->pc = 0x3532C8u;
    {
        const bool branch_taken_0x3532c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3532CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532C8u;
        // 0x3532cc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3532c8) {
            ctx->pc = 0x3532F8u;
            goto label_3532f8;
        }
    }
    ctx->pc = 0x3532D0u;
label_3532d0:
    // 0x3532d0: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_3532d4:
    if (ctx->pc == 0x3532D4u) {
        ctx->pc = 0x3532D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532D0u;
        // 0x3532d4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3532D8u;
        goto label_3532d8;
    }
    ctx->pc = 0x3532D0u;
    {
        const bool branch_taken_0x3532d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3532d0) {
            ctx->pc = 0x3532D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3532D0u;
            // 0x3532d4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3532FCu;
            goto label_3532fc;
        }
    }
    ctx->pc = 0x3532D8u;
label_3532d8:
    // 0x3532d8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3532d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3532dc:
    // 0x3532dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3532dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3532e0:
    // 0x3532e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3532e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3532e4:
    // 0x3532e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3532e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3532e8:
    // 0x3532e8: 0x60f809  jalr        $v1
label_3532ec:
    if (ctx->pc == 0x3532ECu) {
        ctx->pc = 0x3532ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532E8u;
        // 0x3532ec: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3532F0u;
        goto label_3532f0;
    }
    ctx->pc = 0x3532E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3532F0u);
        ctx->pc = 0x3532ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532E8u;
        // 0x3532ec: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3532E8u, 0x3532F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3532F0u;
label_3532f0:
    // 0x3532f0: 0x1000002c  b           . + 4 + (0x2C << 2)
label_3532f4:
    if (ctx->pc == 0x3532F4u) {
        ctx->pc = 0x3532F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532F0u;
        // 0x3532f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3532F8u;
        goto label_3532f8;
    }
    ctx->pc = 0x3532F0u;
    {
        const bool branch_taken_0x3532f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3532F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3532F0u;
        // 0x3532f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3532f0) {
            ctx->pc = 0x3533A4u;
            goto label_3533a4;
        }
    }
    ctx->pc = 0x3532F8u;
label_3532f8:
    // 0x3532f8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3532f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3532fc:
    // 0x3532fc: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x3532fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_353300:
    // 0x353300: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x353300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_353304:
    // 0x353304: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x353304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_353308:
    // 0x353308: 0xc117a02  jal         func_45E808
label_35330c:
    if (ctx->pc == 0x35330Cu) {
        ctx->pc = 0x35330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353308u;
        // 0x35330c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353310u;
        goto label_353310;
    }
    ctx->pc = 0x353308u;
    SET_GPR_U32(ctx, 31, 0x353310u);
    ctx->pc = 0x35330Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353308u;
    // 0x35330c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x353308u, 0x353310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353310u;
label_353310:
    // 0x353310: 0xc117170  jal         func_45C5C0
label_353314:
    if (ctx->pc == 0x353314u) {
        ctx->pc = 0x353314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353310u;
        // 0x353314: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353318u;
        goto label_353318;
    }
    ctx->pc = 0x353310u;
    SET_GPR_U32(ctx, 31, 0x353318u);
    ctx->pc = 0x353314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353310u;
    // 0x353314: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x353310u, 0x353318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353318u;
label_353318:
    // 0x353318: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x353318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35331c:
    // 0x35331c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x35331cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_353320:
    // 0x353320: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x353320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353324:
    // 0x353324: 0xc115ce6  jal         func_457398
label_353328:
    if (ctx->pc == 0x353328u) {
        ctx->pc = 0x353328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353324u;
        // 0x353328: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35332Cu;
        goto label_35332c;
    }
    ctx->pc = 0x353324u;
    SET_GPR_U32(ctx, 31, 0x35332Cu);
    ctx->pc = 0x353328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353324u;
    // 0x353328: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x353324u, 0x35332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35332Cu;
label_35332c:
    // 0x35332c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x35332cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_353330:
    // 0x353330: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x353330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_353334:
    // 0x353334: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x353334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353338:
    // 0x353338: 0xc0d4a88  jal         func_352A20
label_35333c:
    if (ctx->pc == 0x35333Cu) {
        ctx->pc = 0x35333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353338u;
        // 0x35333c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353340u;
        goto label_353340;
    }
    ctx->pc = 0x353338u;
    SET_GPR_U32(ctx, 31, 0x353340u);
    ctx->pc = 0x35333Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353338u;
    // 0x35333c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352A20u, 0x353338u, 0x353340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353340u;
label_353340:
    // 0x353340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x353340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353344:
    // 0x353344: 0xc117a4c  jal         func_45E930
label_353348:
    if (ctx->pc == 0x353348u) {
        ctx->pc = 0x353348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353344u;
        // 0x353348: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35334Cu;
        goto label_35334c;
    }
    ctx->pc = 0x353344u;
    SET_GPR_U32(ctx, 31, 0x35334Cu);
    ctx->pc = 0x353348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353344u;
    // 0x353348: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x353344u, 0x35334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35334Cu;
label_35334c:
    // 0x35334c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35334cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_353350:
    // 0x353350: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x353350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_353354:
    // 0x353354: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x353354u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_353358:
    // 0x353358: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x353358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_35335c:
    // 0x35335c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x35335cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_353360:
    // 0x353360: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x353360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353364:
    // 0x353364: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x353364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_353368:
    // 0x353368: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x353368u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35336c:
    // 0x35336c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35336cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_353370:
    // 0x353370: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x353370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_353374:
    // 0x353374: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x353374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_353378:
    // 0x353378: 0x40f809  jalr        $v0
label_35337c:
    if (ctx->pc == 0x35337Cu) {
        ctx->pc = 0x35337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353378u;
        // 0x35337c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353380u;
        goto label_353380;
    }
    ctx->pc = 0x353378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x353380u);
        ctx->pc = 0x35337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353378u;
        // 0x35337c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353378u, 0x353380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353380u;
label_353380:
    // 0x353380: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x353380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353384:
    // 0x353384: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x353384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_353388:
    // 0x353388: 0xc115d5a  jal         func_457568
label_35338c:
    if (ctx->pc == 0x35338Cu) {
        ctx->pc = 0x35338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353388u;
        // 0x35338c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353390u;
        goto label_353390;
    }
    ctx->pc = 0x353388u;
    SET_GPR_U32(ctx, 31, 0x353390u);
    ctx->pc = 0x35338Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353388u;
    // 0x35338c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x353388u, 0x353390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353390u;
label_353390:
    // 0x353390: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x353390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_353394:
    // 0x353394: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x353394u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353398:
    // 0x353398: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x353398u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_35339c:
    // 0x35339c: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x35339cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_3533a0:
    // 0x3533a0: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3533a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3533a4:
    // 0x3533a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3533a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3533a8:
    // 0x3533a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3533a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3533ac:
    // 0x3533ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3533acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3533b0:
    // 0x3533b0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3533b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3533b4:
    // 0x3533b4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3533b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3533b8:
    // 0x3533b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3533b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3533bc:
    // 0x3533bc: 0x3e00008  jr          $ra
label_3533c0:
    if (ctx->pc == 0x3533C0u) {
        ctx->pc = 0x3533C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3533BCu;
        // 0x3533c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3533C4u;
        goto label_fallthrough_0x3533bc;
    }
    ctx->pc = 0x3533BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3533C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3533BCu;
        // 0x3533c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3533BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3533bc:
    ctx->pc = 0x3533C4u;
}
