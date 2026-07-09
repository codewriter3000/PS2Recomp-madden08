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

// Function: sub_006212D8
// Address: 0x6212d8 - 0x621560
void sub_006212D8_0x6212d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006212D8_0x6212d8");
#endif

    switch (ctx->pc) {
        case 0x62131cu: goto label_62131c;
        case 0x621324u: goto label_621324;
        case 0x621338u: goto label_621338;
        case 0x62134cu: goto label_62134c;
        case 0x621360u: goto label_621360;
        case 0x621374u: goto label_621374;
        case 0x621394u: goto label_621394;
        case 0x6213a4u: goto label_6213a4;
        case 0x6213ccu: goto label_6213cc;
        case 0x6213f0u: goto label_6213f0;
        case 0x621408u: goto label_621408;
        case 0x621418u: goto label_621418;
        default: break;
    }

    ctx->pc = 0x6212d8u;

    // 0x6212d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6212d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6212dc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6212dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6212e0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6212e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6212e4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6212e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6212e8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6212e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6212ec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6212ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6212f0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6212f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6212f4: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x6212f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6212f8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6212f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6212fc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6212fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x621300: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x621300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x621304: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x621304u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621308: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x621308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x62130c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x62130cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x621310: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x621310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x621314: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x621314u;
    SET_GPR_U32(ctx, 31, 0x62131Cu);
    ctx->pc = 0x621318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621314u;
    // 0x621318: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x621314u, 0x62131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62131Cu;
label_62131c:
    // 0x62131c: 0xc18815e  jal         func_620578
    ctx->pc = 0x62131Cu;
    SET_GPR_U32(ctx, 31, 0x621324u);
    ctx->pc = 0x621320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62131Cu;
    // 0x621320: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620578u, 0x62131Cu, 0x621324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621324u;
label_621324:
    // 0x621324: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x621324u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621328: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x621328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x62132c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62132cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x621330: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x621330u;
    SET_GPR_U32(ctx, 31, 0x621338u);
    ctx->pc = 0x621334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621330u;
    // 0x621334: 0x57800b  movn        $s0, $v0, $s7 (Delay Slot)
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x621330u, 0x621338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621338u;
label_621338:
    // 0x621338: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x621338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x62133c: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x62133cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x621340: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x621340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621344: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x621344u;
    SET_GPR_U32(ctx, 31, 0x62134Cu);
    ctx->pc = 0x621348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621344u;
    // 0x621348: 0x92050130  lbu         $a1, 0x130($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x621344u, 0x62134Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62134Cu;
label_62134c:
    // 0x62134c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x62134cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621350: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x621350u;
    {
        const bool branch_taken_0x621350 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x621350) {
            ctx->pc = 0x6213B4u;
            goto label_6213b4;
        }
    }
    ctx->pc = 0x621358u;
    // 0x621358: 0x26540160  addiu       $s4, $s2, 0x160
    ctx->pc = 0x621358u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 352));
    // 0x62135c: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x62135cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_621360:
    // 0x621360: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x621360u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x621364: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x621364u;
    {
        const bool branch_taken_0x621364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x621368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621364u;
        // 0x621368: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621364) {
            ctx->pc = 0x621384u;
            goto label_621384;
        }
    }
    ctx->pc = 0x62136Cu;
    // 0x62136c: 0xc189a64  jal         func_626990
    ctx->pc = 0x62136Cu;
    SET_GPR_U32(ctx, 31, 0x621374u);
    ctx->pc = 0x621370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62136Cu;
    // 0x621370: 0x2928021  addu        $s0, $s4, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x62136Cu, 0x621374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621374u;
label_621374:
    // 0x621374: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x621374u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x621378: 0x5462fff9  bnel        $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x621378u;
    {
        const bool branch_taken_0x621378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x621378) {
            ctx->pc = 0x62137Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621378u;
            // 0x62137c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x621360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621360;
        }
    }
    ctx->pc = 0x621380u;
    // 0x621380: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x621380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_621384:
    // 0x621384: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x621384u;
    {
        const bool branch_taken_0x621384 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x621384) {
            ctx->pc = 0x6213B4u;
            goto label_6213b4;
        }
    }
    ctx->pc = 0x62138Cu;
    // 0x62138c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x62138Cu;
    SET_GPR_U32(ctx, 31, 0x621394u);
    ctx->pc = 0x621390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62138Cu;
    // 0x621390: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x62138Cu, 0x621394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621394u;
label_621394:
    // 0x621394: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x621394u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x621398: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x621398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62139c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x62139Cu;
    SET_GPR_U32(ctx, 31, 0x6213A4u);
    ctx->pc = 0x6213A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62139Cu;
    // 0x6213a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x62139Cu, 0x6213A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6213A4u;
label_6213a4:
    // 0x6213a4: 0x90430022  lbu         $v1, 0x22($v0)
    ctx->pc = 0x6213a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x6213a8: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x6213a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x6213ac: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x6213acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6213b0: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x6213b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_6213b4:
    // 0x6213b4: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x6213B4u;
    {
        const bool branch_taken_0x6213b4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x6213B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6213B4u;
        // 0x6213b8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6213b4) {
            ctx->pc = 0x6213E0u;
            goto label_6213e0;
        }
    }
    ctx->pc = 0x6213BCu;
    // 0x6213bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6213bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6213c0: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x6213c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6213c4: 0xc1881ea  jal         func_6207A8
    ctx->pc = 0x6213C4u;
    SET_GPR_U32(ctx, 31, 0x6213CCu);
    ctx->pc = 0x6213C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6213C4u;
    // 0x6213c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6207A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6207A8u, 0x6213C4u, 0x6213CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6213CCu;
label_6213cc:
    // 0x6213cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6213ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6213d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6213d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6213d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6213d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6213d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6213D8u;
    {
        const bool branch_taken_0x6213d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6213DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6213D8u;
        // 0x6213dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6213d8) {
            ctx->pc = 0x621400u;
            goto label_621400;
        }
    }
    ctx->pc = 0x6213E0u;
label_6213e0:
    // 0x6213e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6213e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6213e4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x6213e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6213e8: 0xc1881ea  jal         func_6207A8
    ctx->pc = 0x6213E8u;
    SET_GPR_U32(ctx, 31, 0x6213F0u);
    ctx->pc = 0x6213ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6213E8u;
    // 0x6213ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6207A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6207A8u, 0x6213E8u, 0x6213F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6213F0u;
label_6213f0:
    // 0x6213f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6213f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6213f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6213f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6213f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6213f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6213fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6213fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_621400:
    // 0x621400: 0xc1881ea  jal         func_6207A8
    ctx->pc = 0x621400u;
    SET_GPR_U32(ctx, 31, 0x621408u);
    ctx->pc = 0x621404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621400u;
    // 0x621404: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6207A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6207A8u, 0x621400u, 0x621408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621408u;
label_621408:
    // 0x621408: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x621408u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62140c: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x62140Cu;
    {
        const bool branch_taken_0x62140c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x621410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62140Cu;
        // 0x621410: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62140c) {
            ctx->pc = 0x621444u;
            goto label_621444;
        }
    }
    ctx->pc = 0x621414u;
    // 0x621414: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x621414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_621418:
    // 0x621418: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x621418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x62141c: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62141Cu;
    {
        const bool branch_taken_0x62141c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x62141c) {
            ctx->pc = 0x62142Cu;
            goto label_62142c;
        }
    }
    ctx->pc = 0x621424u;
    // 0x621424: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x621424u;
    {
        const bool branch_taken_0x621424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621424u;
        // 0x621428: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621424) {
            ctx->pc = 0x621434u;
            goto label_621434;
        }
    }
    ctx->pc = 0x62142Cu;
label_62142c:
    // 0x62142c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x62142Cu;
    {
        const bool branch_taken_0x62142c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x62142c) {
            ctx->pc = 0x621430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62142Cu;
            // 0x621430: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x621434u;
            goto label_621434;
        }
    }
    ctx->pc = 0x621434u;
label_621434:
    // 0x621434: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x621434u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x621438: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x621438u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x62143c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x62143Cu;
    {
        const bool branch_taken_0x62143c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x621440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62143Cu;
        // 0x621440: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62143c) {
            ctx->pc = 0x621418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621418;
        }
    }
    ctx->pc = 0x621444u;
label_621444:
    // 0x621444: 0x53c0003a  beql        $fp, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x621444u;
    {
        const bool branch_taken_0x621444 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x621444) {
            ctx->pc = 0x621448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621444u;
            // 0x621448: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x621530u;
            goto label_621530;
        }
    }
    ctx->pc = 0x62144Cu;
    // 0x62144c: 0x12c00037  beqz        $s6, . + 4 + (0x37 << 2)
    ctx->pc = 0x62144Cu;
    {
        const bool branch_taken_0x62144c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x621450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62144Cu;
        // 0x621450: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62144c) {
            ctx->pc = 0x62152Cu;
            goto label_62152c;
        }
    }
    ctx->pc = 0x621454u;
    // 0x621454: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x621454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x621458: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x621458u;
    {
        const bool branch_taken_0x621458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621458u;
        // 0x62145c: 0xc6c00004  lwc1        $f0, 0x4($s6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x621458) {
            ctx->pc = 0x6214A4u;
            goto label_6214a4;
        }
    }
    ctx->pc = 0x621460u;
    // 0x621460: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x621460u;
    {
        const bool branch_taken_0x621460 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x621460) {
            ctx->pc = 0x621480u;
            goto label_621480;
        }
    }
    ctx->pc = 0x621468u;
    // 0x621468: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x621468u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62146c: 0x0  nop
    ctx->pc = 0x62146cu;
    // NOP
    // 0x621470: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x621470u;
    {
        const bool branch_taken_0x621470 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x621474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621470u;
        // 0x621474: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621470) {
            ctx->pc = 0x621490u;
            goto label_621490;
        }
    }
    ctx->pc = 0x621478u;
    // 0x621478: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x621478u;
    {
        const bool branch_taken_0x621478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621478u;
        // 0x62147c: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621478) {
            ctx->pc = 0x62149Cu;
            goto label_62149c;
        }
    }
    ctx->pc = 0x621480u;
label_621480:
    // 0x621480: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x621480u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x621484: 0x0  nop
    ctx->pc = 0x621484u;
    // NOP
    // 0x621488: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x621488u;
    {
        const bool branch_taken_0x621488 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621488u;
        // 0x62148c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621488) {
            ctx->pc = 0x621498u;
            goto label_621498;
        }
    }
    ctx->pc = 0x621490u;
label_621490:
    // 0x621490: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x621490u;
    {
        const bool branch_taken_0x621490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621490u;
        // 0x621494: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621490) {
            ctx->pc = 0x6214D8u;
            goto label_6214d8;
        }
    }
    ctx->pc = 0x621498u;
label_621498:
    // 0x621498: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x621498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_62149c:
    // 0x62149c: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x62149Cu;
    {
        const bool branch_taken_0x62149c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6214A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62149Cu;
        // 0x6214a0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62149c) {
            ctx->pc = 0x6214DCu;
            goto label_6214dc;
        }
    }
    ctx->pc = 0x6214A4u;
label_6214a4:
    // 0x6214a4: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x6214A4u;
    {
        const bool branch_taken_0x6214a4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x6214a4) {
            ctx->pc = 0x6214C4u;
            goto label_6214c4;
        }
    }
    ctx->pc = 0x6214ACu;
    // 0x6214ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6214acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6214b0: 0x0  nop
    ctx->pc = 0x6214b0u;
    // NOP
    // 0x6214b4: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x6214B4u;
    {
        const bool branch_taken_0x6214b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6214B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6214B4u;
        // 0x6214b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6214b4) {
            ctx->pc = 0x6214D4u;
            goto label_6214d4;
        }
    }
    ctx->pc = 0x6214BCu;
    // 0x6214bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6214BCu;
    {
        const bool branch_taken_0x6214bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6214C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6214BCu;
        // 0x6214c0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6214bc) {
            ctx->pc = 0x6214DCu;
            goto label_6214dc;
        }
    }
    ctx->pc = 0x6214C4u;
label_6214c4:
    // 0x6214c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6214c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6214c8: 0x0  nop
    ctx->pc = 0x6214c8u;
    // NOP
    // 0x6214cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x6214CCu;
    {
        const bool branch_taken_0x6214cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6214D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6214CCu;
        // 0x6214d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6214cc) {
            ctx->pc = 0x6214D8u;
            goto label_6214d8;
        }
    }
    ctx->pc = 0x6214D4u;
label_6214d4:
    // 0x6214d4: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x6214d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_6214d8:
    // 0x6214d8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6214d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_6214dc:
    // 0x6214dc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6214DCu;
    {
        const bool branch_taken_0x6214dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6214E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6214DCu;
        // 0x6214e0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6214dc) {
            ctx->pc = 0x621530u;
            goto label_621530;
        }
    }
    ctx->pc = 0x6214E4u;
    // 0x6214e4: 0x6bc30007  ldl         $v1, 0x7($fp)
    ctx->pc = 0x6214e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6214e8: 0x6fc30000  ldr         $v1, 0x0($fp)
    ctx->pc = 0x6214e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6214ec: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x6214ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x6214f0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6214f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6214f4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6214f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6214f8: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x6214f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x6214fc: 0x6ac30007  ldl         $v1, 0x7($s6)
    ctx->pc = 0x6214fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x621500: 0x6ec30000  ldr         $v1, 0x0($s6)
    ctx->pc = 0x621500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x621504: 0x8ec40008  lw          $a0, 0x8($s6)
    ctx->pc = 0x621504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x621508: 0xb3c30007  sdl         $v1, 0x7($fp)
    ctx->pc = 0x621508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62150c: 0xb7c30000  sdr         $v1, 0x0($fp)
    ctx->pc = 0x62150cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x621510: 0xafc40008  sw          $a0, 0x8($fp)
    ctx->pc = 0x621510u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 4));
    // 0x621514: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x621514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x621518: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x621518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x62151c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x62151cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x621520: 0xb2c30007  sdl         $v1, 0x7($s6)
    ctx->pc = 0x621520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x621524: 0xb6c30000  sdr         $v1, 0x0($s6)
    ctx->pc = 0x621524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x621528: 0xaec40008  sw          $a0, 0x8($s6)
    ctx->pc = 0x621528u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 4));
label_62152c:
    // 0x62152c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x62152cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_621530:
    // 0x621530: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x621530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x621534: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x621534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x621538: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x621538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62153c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x62153cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x621540: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x621540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x621544: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x621544u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x621548: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x621548u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62154c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x62154cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x621550: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x621550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x621554: 0x3e00008  jr          $ra
    ctx->pc = 0x621554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x621558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621554u;
        // 0x621558: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x621554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62155Cu;
    // 0x62155c: 0x0  nop
    ctx->pc = 0x62155cu;
    // NOP
}
