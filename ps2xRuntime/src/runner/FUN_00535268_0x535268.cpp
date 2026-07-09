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

// Function: FUN_00535268
// Address: 0x535268 - 0x5353a0
void FUN_00535268_0x535268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00535268_0x535268");
#endif

    switch (ctx->pc) {
        case 0x5352a0u: goto label_5352a0;
        case 0x5352b0u: goto label_5352b0;
        case 0x5352e0u: goto label_5352e0;
        case 0x535300u: goto label_535300;
        case 0x535350u: goto label_535350;
        default: break;
    }

    ctx->pc = 0x535268u;

    // 0x535268: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x535268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x53526c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x53526cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535270: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x535270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x535274: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x535274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535278: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x535278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x53527c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x53527cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535280: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x535280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x535284: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x535284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535288: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x535288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x53528c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x53528cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535290: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x535290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x535294: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x535294u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535298: 0xc14d410  jal         func_535040
    ctx->pc = 0x535298u;
    SET_GPR_U32(ctx, 31, 0x5352A0u);
    ctx->pc = 0x53529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535298u;
    // 0x53529c: 0x8e470fb0  lw          $a3, 0xFB0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4016)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x535040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x535040u, 0x535298u, 0x5352A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5352A0u;
label_5352a0:
    // 0x5352a0: 0x8fa70140  lw          $a3, 0x140($sp)
    ctx->pc = 0x5352a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x5352a4: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x5352A4u;
    {
        const bool branch_taken_0x5352a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x5352A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5352A4u;
        // 0x5352a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5352a4) {
            ctx->pc = 0x5352D0u;
            goto label_5352d0;
        }
    }
    ctx->pc = 0x5352ACu;
    // 0x5352ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5352acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5352b0:
    // 0x5352b0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x5352b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5352b4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x5352b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5352b8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x5352b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5352bc: 0xc7202b  sltu        $a0, $a2, $a3
    ctx->pc = 0x5352bcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x5352c0: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x5352c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x5352c4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x5352c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5352c8: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5352C8u;
    {
        const bool branch_taken_0x5352c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5352CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5352C8u;
        // 0x5352cc: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5352c8) {
            ctx->pc = 0x5352B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5352b0;
        }
    }
    ctx->pc = 0x5352D0u;
label_5352d0:
    // 0x5352d0: 0x1a200017  blez        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x5352D0u;
    {
        const bool branch_taken_0x5352d0 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x5352D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5352D0u;
        // 0x5352d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5352d0) {
            ctx->pc = 0x535330u;
            goto label_535330;
        }
    }
    ctx->pc = 0x5352D8u;
    // 0x5352d8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5352D8u;
    SET_GPR_U32(ctx, 31, 0x5352E0u);
    ctx->pc = 0x5352DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5352D8u;
    // 0x5352dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5352D8u, 0x5352E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5352E0u;
label_5352e0:
    // 0x5352e0: 0x8fa80140  lw          $t0, 0x140($sp)
    ctx->pc = 0x5352e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x5352e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5352e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5352e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5352e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5352ec: 0x11000010  beqz        $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5352ECu;
    {
        const bool branch_taken_0x5352ec = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x5352F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5352ECu;
        // 0x5352f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5352ec) {
            ctx->pc = 0x535330u;
            goto label_535330;
        }
    }
    ctx->pc = 0x5352F4u;
    // 0x5352f4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x5352f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5352f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5352F8u;
    {
        const bool branch_taken_0x5352f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5352FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5352F8u;
        // 0x5352fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5352f8) {
            ctx->pc = 0x535318u;
            goto label_535318;
        }
    }
    ctx->pc = 0x535300u;
label_535300:
    // 0x535300: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x535300u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x535304: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x535304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x535308: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x535308u;
    {
        const bool branch_taken_0x535308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535308u;
        // 0x53530c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535308) {
            ctx->pc = 0x535330u;
            goto label_535330;
        }
    }
    ctx->pc = 0x535310u;
    // 0x535310: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x535310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x535314: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x535314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_535318:
    // 0x535318: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x535318u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x53531c: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x53531cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x535320: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x535320u;
    {
        const bool branch_taken_0x535320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x535320) {
            ctx->pc = 0x535324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535320u;
            // 0x535324: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x535300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_535300;
        }
    }
    ctx->pc = 0x535328u;
    // 0x535328: 0x858021  addu        $s0, $a0, $a1
    ctx->pc = 0x535328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x53532c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x53532cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_535330:
    // 0x535330: 0x16600014  bnez        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x535330u;
    {
        const bool branch_taken_0x535330 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x535334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535330u;
        // 0x535334: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535330) {
            ctx->pc = 0x535384u;
            goto label_535384;
        }
    }
    ctx->pc = 0x535338u;
    // 0x535338: 0x92420fbc  lbu         $v0, 0xFBC($s2)
    ctx->pc = 0x535338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4028)));
    // 0x53533c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x53533Cu;
    {
        const bool branch_taken_0x53533c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53533c) {
            ctx->pc = 0x535340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53533Cu;
            // 0x535340: 0x8e420fb0  lw          $v0, 0xFB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4016)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53536Cu;
            goto label_53536c;
        }
    }
    ctx->pc = 0x535344u;
    // 0x535344: 0x8e440fb4  lw          $a0, 0xFB4($s2)
    ctx->pc = 0x535344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4020)));
    // 0x535348: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x535348u;
    SET_GPR_U32(ctx, 31, 0x535350u);
    ctx->pc = 0x53534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535348u;
    // 0x53534c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x535348u, 0x535350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535350u;
label_535350:
    // 0x535350: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x535350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x535354: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x535354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x535358: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x535358u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x53535c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x53535Cu;
    {
        const bool branch_taken_0x53535c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x535360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53535Cu;
        // 0x535360: 0x8e420fb0  lw          $v0, 0xFB0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53535c) {
            ctx->pc = 0x53536Cu;
            goto label_53536c;
        }
    }
    ctx->pc = 0x535364u;
    // 0x535364: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x535364u;
    {
        const bool branch_taken_0x535364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535364u;
        // 0x535368: 0x3c04ffe0  lui         $a0, 0xFFE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65504 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535364) {
            ctx->pc = 0x535370u;
            goto label_535370;
        }
    }
    ctx->pc = 0x53536Cu;
label_53536c:
    // 0x53536c: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x53536cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
label_535370:
    // 0x535370: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x535370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x535374: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x535374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x535378: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x535378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x53537c: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x53537cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x535380: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x535380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_535384:
    // 0x535384: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x535384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x535388: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x535388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x53538c: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x53538cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x535390: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x535390u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x535394: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x535394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x535398: 0x3e00008  jr          $ra
    ctx->pc = 0x535398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535398u;
        // 0x53539c: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x535398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5353A0u;
}
