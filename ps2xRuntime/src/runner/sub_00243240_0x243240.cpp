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

// Function: sub_00243240
// Address: 0x243240 - 0x243398
void sub_00243240_0x243240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243240_0x243240");
#endif

    switch (ctx->pc) {
        case 0x243288u: goto label_243288;
        case 0x243298u: goto label_243298;
        case 0x2432a8u: goto label_2432a8;
        case 0x2432b8u: goto label_2432b8;
        case 0x2432d4u: goto label_2432d4;
        case 0x2432f0u: goto label_2432f0;
        case 0x243300u: goto label_243300;
        case 0x243344u: goto label_243344;
        case 0x243360u: goto label_243360;
        case 0x243370u: goto label_243370;
        default: break;
    }

    ctx->pc = 0x243240u;

    // 0x243240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x243240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x243244: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x243244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x243248: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x243248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24324c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x24324cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x243250: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x243250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x243254: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x243254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243258: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x243258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x24325c: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x24325Cu;
    {
        const bool branch_taken_0x24325c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x243260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24325Cu;
        // 0x243260: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24325c) {
            ctx->pc = 0x243378u;
            goto label_243378;
        }
    }
    ctx->pc = 0x243264u;
    // 0x243264: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x243264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x243268: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x243268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24326c: 0x2442e7d0  addiu       $v0, $v0, -0x1830
    ctx->pc = 0x24326cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961104));
    // 0x243270: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x243270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x243274: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x243274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x243278: 0x800008  jr          $a0
    ctx->pc = 0x243278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x243280u: goto label_243280;
            case 0x243290u: goto label_243290;
            case 0x2432A0u: goto label_2432a0;
            case 0x2432B0u: goto label_2432b0;
            case 0x2432C0u: goto label_2432c0;
            case 0x2432DCu: goto label_2432dc;
            case 0x2432F8u: goto label_2432f8;
            case 0x243308u: goto label_243308;
            case 0x24334Cu: goto label_24334c;
            case 0x243368u: goto label_243368;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243278u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x243280u;
label_243280:
    // 0x243280: 0xc090aa4  jal         func_242A90
    ctx->pc = 0x243280u;
    SET_GPR_U32(ctx, 31, 0x243288u);
    ctx->pc = 0x242A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A90u, 0x243280u, 0x243288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243288u;
label_243288:
    // 0x243288: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x243288u;
    {
        const bool branch_taken_0x243288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243288u;
        // 0x24328c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243288) {
            ctx->pc = 0x243384u;
            goto label_243384;
        }
    }
    ctx->pc = 0x243290u;
label_243290:
    // 0x243290: 0xc090aa6  jal         func_242A98
    ctx->pc = 0x243290u;
    SET_GPR_U32(ctx, 31, 0x243298u);
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x243290u, 0x243298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243298u;
label_243298:
    // 0x243298: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x243298u;
    {
        const bool branch_taken_0x243298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243298u;
        // 0x24329c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243298) {
            ctx->pc = 0x243384u;
            goto label_243384;
        }
    }
    ctx->pc = 0x2432A0u;
label_2432a0:
    // 0x2432a0: 0xc090aae  jal         func_242AB8
    ctx->pc = 0x2432A0u;
    SET_GPR_U32(ctx, 31, 0x2432A8u);
    ctx->pc = 0x242AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242AB8u, 0x2432A0u, 0x2432A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2432A8u;
label_2432a8:
    // 0x2432a8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2432A8u;
    {
        const bool branch_taken_0x2432a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2432ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2432A8u;
        // 0x2432ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2432a8) {
            ctx->pc = 0x243380u;
            goto label_243380;
        }
    }
    ctx->pc = 0x2432B0u;
label_2432b0:
    // 0x2432b0: 0xc090ab6  jal         func_242AD8
    ctx->pc = 0x2432B0u;
    SET_GPR_U32(ctx, 31, 0x2432B8u);
    ctx->pc = 0x242AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242AD8u, 0x2432B0u, 0x2432B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2432B8u;
label_2432b8:
    // 0x2432b8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2432B8u;
    {
        const bool branch_taken_0x2432b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2432BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2432B8u;
        // 0x2432bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2432b8) {
            ctx->pc = 0x243380u;
            goto label_243380;
        }
    }
    ctx->pc = 0x2432C0u;
label_2432c0:
    // 0x2432c0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2432c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2432c4: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x2432c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2432c8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2432c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2432cc: 0xc090ab8  jal         func_242AE0
    ctx->pc = 0x2432CCu;
    SET_GPR_U32(ctx, 31, 0x2432D4u);
    ctx->pc = 0x2432D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2432CCu;
    // 0x2432d0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242AE0u, 0x2432CCu, 0x2432D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2432D4u;
label_2432d4:
    // 0x2432d4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2432D4u;
    {
        const bool branch_taken_0x2432d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2432D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2432D4u;
        // 0x2432d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2432d4) {
            ctx->pc = 0x243384u;
            goto label_243384;
        }
    }
    ctx->pc = 0x2432DCu;
label_2432dc:
    // 0x2432dc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2432dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2432e0: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x2432e0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2432e4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2432e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2432e8: 0xc090aec  jal         func_242BB0
    ctx->pc = 0x2432E8u;
    SET_GPR_U32(ctx, 31, 0x2432F0u);
    ctx->pc = 0x2432ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2432E8u;
    // 0x2432ec: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242BB0u, 0x2432E8u, 0x2432F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2432F0u;
label_2432f0:
    // 0x2432f0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2432F0u;
    {
        const bool branch_taken_0x2432f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2432F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2432F0u;
        // 0x2432f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2432f0) {
            ctx->pc = 0x243384u;
            goto label_243384;
        }
    }
    ctx->pc = 0x2432F8u;
label_2432f8:
    // 0x2432f8: 0xc090b2c  jal         func_242CB0
    ctx->pc = 0x2432F8u;
    SET_GPR_U32(ctx, 31, 0x243300u);
    ctx->pc = 0x242CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242CB0u, 0x2432F8u, 0x243300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243300u;
label_243300:
    // 0x243300: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x243300u;
    {
        const bool branch_taken_0x243300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243300u;
        // 0x243304: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243300) {
            ctx->pc = 0x243380u;
            goto label_243380;
        }
    }
    ctx->pc = 0x243308u;
label_243308:
    // 0x243308: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x243308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x24330c: 0x8cc90008  lw          $t1, 0x8($a2)
    ctx->pc = 0x24330cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x243310: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x243310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x243314: 0x8cc70004  lw          $a3, 0x4($a2)
    ctx->pc = 0x243314u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x243318: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x243318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24331c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x24331cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x243320: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x243320u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x243324: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x243324u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x243328: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x243328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x24332c: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x24332cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x243330: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x243330u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x243334: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x243334u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x243338: 0x8c6a0004  lw          $t2, 0x4($v1)
    ctx->pc = 0x243338u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x24333c: 0xc090b2e  jal         func_242CB8
    ctx->pc = 0x24333Cu;
    SET_GPR_U32(ctx, 31, 0x243344u);
    ctx->pc = 0x243340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24333Cu;
    // 0x243340: 0x8c690008  lw          $t1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242CB8u, 0x24333Cu, 0x243344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243344u;
label_243344:
    // 0x243344: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x243344u;
    {
        const bool branch_taken_0x243344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243344u;
        // 0x243348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243344) {
            ctx->pc = 0x243384u;
            goto label_243384;
        }
    }
    ctx->pc = 0x24334Cu;
label_24334c:
    // 0x24334c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x24334cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x243350: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x243350u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x243354: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x243354u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x243358: 0xc090be4  jal         func_242F90
    ctx->pc = 0x243358u;
    SET_GPR_U32(ctx, 31, 0x243360u);
    ctx->pc = 0x24335Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243358u;
    // 0x24335c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242F90u, 0x243358u, 0x243360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243360u;
label_243360:
    // 0x243360: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x243360u;
    {
        const bool branch_taken_0x243360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243360u;
        // 0x243364: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243360) {
            ctx->pc = 0x243384u;
            goto label_243384;
        }
    }
    ctx->pc = 0x243368u;
label_243368:
    // 0x243368: 0xc090aea  jal         func_242BA8
    ctx->pc = 0x243368u;
    SET_GPR_U32(ctx, 31, 0x243370u);
    ctx->pc = 0x24336Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243368u;
    // 0x24336c: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242BA8u, 0x243368u, 0x243370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243370u;
label_243370:
    // 0x243370: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x243370u;
    {
        const bool branch_taken_0x243370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243370u;
        // 0x243374: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243370) {
            ctx->pc = 0x243380u;
            goto label_243380;
        }
    }
    ctx->pc = 0x243378u;
label_243378:
    // 0x243378: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x243378u;
    {
        const bool branch_taken_0x243378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243378u;
        // 0x24337c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243378) {
            ctx->pc = 0x243384u;
            goto label_243384;
        }
    }
    ctx->pc = 0x243380u;
label_243380:
    // 0x243380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x243380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_243384:
    // 0x243384: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x243384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243388: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x243388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24338c: 0x3e00008  jr          $ra
    ctx->pc = 0x24338Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24338Cu;
        // 0x243390: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24338Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243394u;
    // 0x243394: 0x0  nop
    ctx->pc = 0x243394u;
    // NOP
}
