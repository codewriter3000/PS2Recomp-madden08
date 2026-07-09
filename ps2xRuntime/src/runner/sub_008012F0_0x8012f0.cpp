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

// Function: sub_008012F0
// Address: 0x8012f0 - 0x801520
void sub_008012F0_0x8012f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008012F0_0x8012f0");
#endif

    switch (ctx->pc) {
        case 0x80135cu: goto label_80135c;
        case 0x801380u: goto label_801380;
        case 0x8013a8u: goto label_8013a8;
        case 0x8013c4u: goto label_8013c4;
        case 0x801454u: goto label_801454;
        case 0x801490u: goto label_801490;
        case 0x8014ccu: goto label_8014cc;
        default: break;
    }

    ctx->pc = 0x8012f0u;

    // 0x8012f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x8012f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x8012f4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x8012f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8012f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x8012f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x8012fc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x8012fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x801300: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x801300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801304: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x801304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x801308: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x801308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80130c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x80130cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x801310: 0x26130010  addiu       $s3, $s0, 0x10
    ctx->pc = 0x801310u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x801314: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x801314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x801318: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x801318u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80131c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x80131cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x801320: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x801320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x801324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x801324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x801328: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x801328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x80132c: 0x1462006c  bne         $v1, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x80132Cu;
    {
        const bool branch_taken_0x80132c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x801330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80132Cu;
        // 0x801330: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80132c) {
            ctx->pc = 0x8014E0u;
            goto label_8014e0;
        }
    }
    ctx->pc = 0x801334u;
    // 0x801334: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x801334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x801338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x801338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80133c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x80133cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x801340: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x801340u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801344: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x801344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x801348: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x801348u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80134c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x80134cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x801350: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x801350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x801354: 0xc200600  jal         func_801800
    ctx->pc = 0x801354u;
    SET_GPR_U32(ctx, 31, 0x80135Cu);
    ctx->pc = 0x801358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801354u;
    // 0x801358: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x801354u, 0x80135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80135Cu;
label_80135c:
    // 0x80135c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x80135cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x801360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x801360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801364: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x801364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x801368: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x801368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x80136c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x80136cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x801370: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x801370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x801374: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x801374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x801378: 0xc200600  jal         func_801800
    ctx->pc = 0x801378u;
    SET_GPR_U32(ctx, 31, 0x801380u);
    ctx->pc = 0x80137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801378u;
    // 0x80137c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x801378u, 0x801380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801380u;
label_801380:
    // 0x801380: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x801380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x801384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x801384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801388: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x801388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80138c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x80138cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801390: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x801390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x801394: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x801394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x801398: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x801398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x80139c: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x80139cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x8013a0: 0xc200600  jal         func_801800
    ctx->pc = 0x8013A0u;
    SET_GPR_U32(ctx, 31, 0x8013A8u);
    ctx->pc = 0x8013A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8013A0u;
    // 0x8013a4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x8013A0u, 0x8013A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8013A8u;
label_8013a8:
    // 0x8013a8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x8013a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8013ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x8013acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8013b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8013b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8013b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x8013b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8013b8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x8013b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8013bc: 0xc1ffa74  jal         func_7FE9D0
    ctx->pc = 0x8013BCu;
    SET_GPR_U32(ctx, 31, 0x8013C4u);
    ctx->pc = 0x8013C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8013BCu;
    // 0x8013c0: 0x26290004  addiu       $t1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE9D0u, 0x8013BCu, 0x8013C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8013C4u;
label_8013c4:
    // 0x8013c4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x8013c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x8013c8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x8013c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8013cc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8013ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8013d0: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8013D0u;
    {
        const bool branch_taken_0x8013d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x8013D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8013D0u;
        // 0x8013d4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8013d0) {
            ctx->pc = 0x8013E4u;
            goto label_8013e4;
        }
    }
    ctx->pc = 0x8013D8u;
    // 0x8013d8: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x8013d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x8013dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8013dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8013e0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x8013e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_8013e4:
    // 0x8013e4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x8013e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x8013e8: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x8013e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x8013ec: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x8013ECu;
    {
        const bool branch_taken_0x8013ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8013F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8013ECu;
        // 0x8013f0: 0x2c620023  sltiu       $v0, $v1, 0x23 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8013ec) {
            ctx->pc = 0x801420u;
            goto label_801420;
        }
    }
    ctx->pc = 0x8013F4u;
    // 0x8013f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8013F4u;
    {
        const bool branch_taken_0x8013f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8013F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8013F4u;
        // 0x8013f8: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8013f4) {
            ctx->pc = 0x80140Cu;
            goto label_80140c;
        }
    }
    ctx->pc = 0x8013FCu;
    // 0x8013fc: 0x50620017  beql        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x8013FCu;
    {
        const bool branch_taken_0x8013fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x8013fc) {
            ctx->pc = 0x801400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8013FCu;
            // 0x801400: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80145Cu;
            goto label_80145c;
        }
    }
    ctx->pc = 0x801404u;
    // 0x801404: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x801404u;
    {
        const bool branch_taken_0x801404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801404u;
        // 0x801408: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801404) {
            ctx->pc = 0x801498u;
            goto label_801498;
        }
    }
    ctx->pc = 0x80140Cu;
label_80140c:
    // 0x80140c: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x80140cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x801410: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x801410u;
    {
        const bool branch_taken_0x801410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x801414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801410u;
        // 0x801414: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801410) {
            ctx->pc = 0x80142Cu;
            goto label_80142c;
        }
    }
    ctx->pc = 0x801418u;
    // 0x801418: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x801418u;
    {
        const bool branch_taken_0x801418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801418u;
        // 0x80141c: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801418) {
            ctx->pc = 0x801498u;
            goto label_801498;
        }
    }
    ctx->pc = 0x801420u;
label_801420:
    // 0x801420: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x801420u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x801424: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x801424u;
    {
        const bool branch_taken_0x801424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801424u;
        // 0x801428: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801424) {
            ctx->pc = 0x801434u;
            goto label_801434;
        }
    }
    ctx->pc = 0x80142Cu;
label_80142c:
    // 0x80142c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x80142cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801430: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x801430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_801434:
    // 0x801434: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x801434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x801438: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x801438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x80143c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x80143cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x801440: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x801440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x801444: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x801444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x801448: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x801448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x80144c: 0xc200600  jal         func_801800
    ctx->pc = 0x80144Cu;
    SET_GPR_U32(ctx, 31, 0x801454u);
    ctx->pc = 0x801450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80144Cu;
    // 0x801450: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x80144Cu, 0x801454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801454u;
label_801454:
    // 0x801454: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x801454u;
    {
        const bool branch_taken_0x801454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801454u;
        // 0x801458: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801454) {
            ctx->pc = 0x80149Cu;
            goto label_80149c;
        }
    }
    ctx->pc = 0x80145Cu;
label_80145c:
    // 0x80145c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x80145cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801460: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x801460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x801464: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x801464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x801468: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x801468u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x80146c: 0x8c62fff8  lw          $v0, -0x8($v1)
    ctx->pc = 0x80146cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967288)));
    // 0x801470: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x801470u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x801474: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x801474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x801478: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x801478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x80147c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x80147cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x801480: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x801480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x801484: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x801484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x801488: 0xc200600  jal         func_801800
    ctx->pc = 0x801488u;
    SET_GPR_U32(ctx, 31, 0x801490u);
    ctx->pc = 0x80148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801488u;
    // 0x80148c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x801488u, 0x801490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801490u;
label_801490:
    // 0x801490: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x801490u;
    {
        const bool branch_taken_0x801490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801490u;
        // 0x801494: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801490) {
            ctx->pc = 0x80149Cu;
            goto label_80149c;
        }
    }
    ctx->pc = 0x801498u;
label_801498:
    // 0x801498: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x801498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_80149c:
    // 0x80149c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x80149cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8014a0: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x8014A0u;
    {
        const bool branch_taken_0x8014a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8014a0) {
            ctx->pc = 0x8014A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8014A0u;
            // 0x8014a4: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8014D0u;
            goto label_8014d0;
        }
    }
    ctx->pc = 0x8014A8u;
    // 0x8014a8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x8014a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x8014ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8014acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8014b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8014b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8014b4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x8014b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8014b8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x8014b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x8014bc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x8014bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x8014c0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x8014c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8014c4: 0xc200600  jal         func_801800
    ctx->pc = 0x8014C4u;
    SET_GPR_U32(ctx, 31, 0x8014CCu);
    ctx->pc = 0x8014C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8014C4u;
    // 0x8014c8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x8014C4u, 0x8014CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8014CCu;
label_8014cc:
    // 0x8014cc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x8014ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_8014d0:
    // 0x8014d0: 0x26230010  addiu       $v1, $s1, 0x10
    ctx->pc = 0x8014d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x8014d4: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x8014d4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x8014d8: 0x1660ffa9  bnez        $s3, . + 4 + (-0x57 << 2)
    ctx->pc = 0x8014D8u;
    {
        const bool branch_taken_0x8014d8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x8014DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8014D8u;
        // 0x8014dc: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8014d8) {
            ctx->pc = 0x801380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_801380;
        }
    }
    ctx->pc = 0x8014E0u;
label_8014e0:
    // 0x8014e0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x8014e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x8014e4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x8014e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8014e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8014e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8014ec: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x8014ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8014f0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x8014f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x8014f4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x8014f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x8014f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x8014f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8014fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x8014fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x801500: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x801500u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x801504: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x801504u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x801508: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x801508u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80150c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x80150cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x801510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x801510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x801514: 0x3e00008  jr          $ra
    ctx->pc = 0x801514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x801518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801514u;
        // 0x801518: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x801514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80151Cu;
    // 0x80151c: 0x0  nop
    ctx->pc = 0x80151cu;
    // NOP
}
