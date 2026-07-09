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

// Function: sub_0080C238
// Address: 0x80c238 - 0x80c6c0
void sub_0080C238_0x80c238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080C238_0x80c238");
#endif

    switch (ctx->pc) {
        case 0x80c2bcu: goto label_80c2bc;
        case 0x80c2e0u: goto label_80c2e0;
        case 0x80c2f0u: goto label_80c2f0;
        case 0x80c320u: goto label_80c320;
        case 0x80c330u: goto label_80c330;
        case 0x80c348u: goto label_80c348;
        case 0x80c364u: goto label_80c364;
        case 0x80c378u: goto label_80c378;
        case 0x80c388u: goto label_80c388;
        case 0x80c3a0u: goto label_80c3a0;
        case 0x80c3c8u: goto label_80c3c8;
        case 0x80c444u: goto label_80c444;
        case 0x80c470u: goto label_80c470;
        case 0x80c4b8u: goto label_80c4b8;
        case 0x80c4d0u: goto label_80c4d0;
        case 0x80c4f4u: goto label_80c4f4;
        case 0x80c50cu: goto label_80c50c;
        case 0x80c528u: goto label_80c528;
        case 0x80c530u: goto label_80c530;
        case 0x80c548u: goto label_80c548;
        case 0x80c550u: goto label_80c550;
        case 0x80c5d4u: goto label_80c5d4;
        case 0x80c65cu: goto label_80c65c;
        case 0x80c680u: goto label_80c680;
        default: break;
    }

    ctx->pc = 0x80c238u;

    // 0x80c238: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x80c238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x80c23c: 0xafa80114  sw          $t0, 0x114($sp)
    ctx->pc = 0x80c23cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 8));
    // 0x80c240: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x80c240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x80c244: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x80c244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x80c248: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x80c248u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c24c: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x80c24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x80c250: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x80c250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x80c254: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x80c254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x80c258: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x80c258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x80c25c: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x80c25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x80c260: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x80c260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x80c264: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x80c264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x80c268: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x80c268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x80c26c: 0xa5000000  sh          $zero, 0x0($t0)
    ctx->pc = 0x80c26cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x80c270: 0xafa60110  sw          $a2, 0x110($sp)
    ctx->pc = 0x80c270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 6));
    // 0x80c274: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x80c274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x80c278: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x80c278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x80c27c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x80C27Cu;
    {
        const bool branch_taken_0x80c27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C27Cu;
        // 0x80c280: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c27c) {
            ctx->pc = 0x80C298u;
            goto label_80c298;
        }
    }
    ctx->pc = 0x80C284u;
    // 0x80c284: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x80c284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x80c288: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x80c288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x80c28c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x80c28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x80c290: 0x100000fe  b           . + 4 + (0xFE << 2)
    ctx->pc = 0x80C290u;
    {
        const bool branch_taken_0x80c290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C290u;
        // 0x80c294: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c290) {
            ctx->pc = 0x80C68Cu;
            goto label_80c68c;
        }
    }
    ctx->pc = 0x80C298u;
label_80c298:
    // 0x80c298: 0x30620060  andi        $v0, $v1, 0x60
    ctx->pc = 0x80c298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)96);
    // 0x80c29c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x80C29Cu;
    {
        const bool branch_taken_0x80c29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C29Cu;
        // 0x80c2a0: 0x8fa60114  lw          $a2, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c29c) {
            ctx->pc = 0x80C2B4u;
            goto label_80c2b4;
        }
    }
    ctx->pc = 0x80C2A4u;
    // 0x80c2a4: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x80c2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x80c2a8: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x80c2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x80c2ac: 0x100000f7  b           . + 4 + (0xF7 << 2)
    ctx->pc = 0x80C2ACu;
    {
        const bool branch_taken_0x80c2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C2ACu;
        // 0x80c2b0: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c2ac) {
            ctx->pc = 0x80C68Cu;
            goto label_80c68c;
        }
    }
    ctx->pc = 0x80C2B4u;
label_80c2b4:
    // 0x80c2b4: 0xc202f86  jal         func_80BE18
    ctx->pc = 0x80C2B4u;
    SET_GPR_U32(ctx, 31, 0x80C2BCu);
    ctx->pc = 0x80C2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C2B4u;
    // 0x80c2b8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80BE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE18u, 0x80C2B4u, 0x80C2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C2BCu;
label_80c2bc:
    // 0x80c2bc: 0x8fa80110  lw          $t0, 0x110($sp)
    ctx->pc = 0x80c2bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x80c2c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80c2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x80c2c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80c2c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x80c2c8: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x80c2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x80c2cc: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x80C2CCu;
    {
        const bool branch_taken_0x80c2cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x80c2cc) {
            ctx->pc = 0x80C2D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C2CCu;
            // 0x80c2d0: 0x8fc30000  lw          $v1, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C308u;
            goto label_80c308;
        }
    }
    ctx->pc = 0x80C2D4u;
    // 0x80c2d4: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x80c2d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x80c2d8: 0x25100008  addiu       $s0, $t0, 0x8
    ctx->pc = 0x80c2d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x80c2dc: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x80c2dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_80c2e0:
    // 0x80c2e0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x80c2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80c2e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x80c2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c2e8: 0xc20352c  jal         func_80D4B0
    ctx->pc = 0x80C2E8u;
    SET_GPR_U32(ctx, 31, 0x80C2F0u);
    ctx->pc = 0x80C2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C2E8u;
    // 0x80c2ec: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x80C2E8u, 0x80C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C2F0u;
label_80c2f0:
    // 0x80c2f0: 0x3b31821  addu        $v1, $sp, $s3
    ctx->pc = 0x80c2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 19)));
    // 0x80c2f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x80c2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80c2f8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x80c2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x80c2fc: 0x1491fff8  bne         $a0, $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x80C2FCu;
    {
        const bool branch_taken_0x80c2fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x80C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C2FCu;
        // 0x80c300: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c2fc) {
            ctx->pc = 0x80C2E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c2e0;
        }
    }
    ctx->pc = 0x80C304u;
    // 0x80c304: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x80c304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_80c308:
    // 0x80c308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80c308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80c30c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x80C30Cu;
    {
        const bool branch_taken_0x80c30c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C30Cu;
        // 0x80c310: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c30c) {
            ctx->pc = 0x80C328u;
            goto label_80c328;
        }
    }
    ctx->pc = 0x80C314u;
    // 0x80c314: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80c314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c318: 0xc2024f2  jal         func_8093C8
    ctx->pc = 0x80C318u;
    SET_GPR_U32(ctx, 31, 0x80C320u);
    ctx->pc = 0x80C31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C318u;
    // 0x80c31c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8093C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8093C8u, 0x80C318u, 0x80C320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C320u;
label_80c320:
    // 0x80c320: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x80C320u;
    {
        const bool branch_taken_0x80c320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C320u;
        // 0x80c324: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c320) {
            ctx->pc = 0x80C334u;
            goto label_80c334;
        }
    }
    ctx->pc = 0x80C328u;
label_80c328:
    // 0x80c328: 0xc2025a2  jal         func_809688
    ctx->pc = 0x80C328u;
    SET_GPR_U32(ctx, 31, 0x80C330u);
    ctx->pc = 0x80C32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C328u;
    // 0x80c32c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809688u, 0x80C328u, 0x80C330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C330u;
label_80c330:
    // 0x80c330: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x80c330u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80c334:
    // 0x80c334: 0x16c000d3  bnez        $s6, . + 4 + (0xD3 << 2)
    ctx->pc = 0x80C334u;
    {
        const bool branch_taken_0x80c334 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C334u;
        // 0x80c338: 0x8fa20114  lw          $v0, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c334) {
            ctx->pc = 0x80C684u;
            goto label_80c684;
        }
    }
    ctx->pc = 0x80C33Cu;
    // 0x80c33c: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x80c33cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x80c340: 0xc202d7a  jal         func_80B5E8
    ctx->pc = 0x80C340u;
    SET_GPR_U32(ctx, 31, 0x80C348u);
    ctx->pc = 0x80C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C340u;
    // 0x80c344: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80B5E8u, 0x80C340u, 0x80C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C348u;
label_80c348:
    // 0x80c348: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x80c348u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c34c: 0x8fa20114  lw          $v0, 0x114($sp)
    ctx->pc = 0x80c34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x80c350: 0x16c000c5  bnez        $s6, . + 4 + (0xC5 << 2)
    ctx->pc = 0x80C350u;
    {
        const bool branch_taken_0x80c350 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C350u;
        // 0x80c354: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c350) {
            ctx->pc = 0x80C668u;
            goto label_80c668;
        }
    }
    ctx->pc = 0x80C358u;
    // 0x80c358: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x80c358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c35c: 0xc20227c  jal         func_8089F0
    ctx->pc = 0x80C35Cu;
    SET_GPR_U32(ctx, 31, 0x80C364u);
    ctx->pc = 0x80C360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C35Cu;
    // 0x80c360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8089F0u, 0x80C35Cu, 0x80C364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C364u;
label_80c364:
    // 0x80c364: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x80c364u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c368: 0x16c000c0  bnez        $s6, . + 4 + (0xC0 << 2)
    ctx->pc = 0x80C368u;
    {
        const bool branch_taken_0x80c368 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C368u;
        // 0x80c36c: 0x8fa80114  lw          $t0, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c368) {
            ctx->pc = 0x80C66Cu;
            goto label_80c66c;
        }
    }
    ctx->pc = 0x80C370u;
    // 0x80c370: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x80c370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x80c374: 0x0  nop
    ctx->pc = 0x80c374u;
    // NOP
label_80c378:
    // 0x80c378: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x80c378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x80c37c: 0x27c60008  addiu       $a2, $fp, 0x8
    ctx->pc = 0x80c37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x80c380: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x80C380u;
    SET_GPR_U32(ctx, 31, 0x80C388u);
    ctx->pc = 0x80C384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C380u;
    // 0x80c384: 0x27c700f8  addiu       $a3, $fp, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x80C380u, 0x80C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C388u;
label_80c388:
    // 0x80c388: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x80c388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x80c38c: 0x504000b0  beql        $v0, $zero, . + 4 + (0xB0 << 2)
    ctx->pc = 0x80C38Cu;
    {
        const bool branch_taken_0x80c38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80c38c) {
            ctx->pc = 0x80C390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C38Cu;
            // 0x80c390: 0x8fc50000  lw          $a1, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C650u;
            goto label_80c650;
        }
    }
    ctx->pc = 0x80C394u;
    // 0x80c394: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x80c394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x80c398: 0xc202f0e  jal         func_80BC38
    ctx->pc = 0x80C398u;
    SET_GPR_U32(ctx, 31, 0x80C3A0u);
    ctx->pc = 0x80C39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C398u;
    // 0x80c39c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80BC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BC38u, 0x80C398u, 0x80C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C3A0u;
label_80c3a0:
    // 0x80c3a0: 0x96420042  lhu         $v0, 0x42($s2)
    ctx->pc = 0x80c3a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
    // 0x80c3a4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x80C3A4u;
    {
        const bool branch_taken_0x80c3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80c3a4) {
            ctx->pc = 0x80C3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C3A4u;
            // 0x80c3a8: 0x96420046  lhu         $v0, 0x46($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C3CCu;
            goto label_80c3cc;
        }
    }
    ctx->pc = 0x80C3ACu;
    // 0x80c3ac: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x80c3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x80c3b0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x80c3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x80c3b4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x80C3B4u;
    {
        const bool branch_taken_0x80c3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80c3b4) {
            ctx->pc = 0x80C3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C3B4u;
            // 0x80c3b8: 0x96420046  lhu         $v0, 0x46($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C3CCu;
            goto label_80c3cc;
        }
    }
    ctx->pc = 0x80C3BCu;
    // 0x80c3bc: 0x96450040  lhu         $a1, 0x40($s2)
    ctx->pc = 0x80c3bcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x80c3c0: 0xc20386c  jal         func_80E1B0
    ctx->pc = 0x80C3C0u;
    SET_GPR_U32(ctx, 31, 0x80C3C8u);
    ctx->pc = 0x80C3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C3C0u;
    // 0x80c3c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80E1B0u, 0x80C3C0u, 0x80C3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C3C8u;
label_80c3c8:
    // 0x80c3c8: 0x96420046  lhu         $v0, 0x46($s2)
    ctx->pc = 0x80c3c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
label_80c3cc:
    // 0x80c3cc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x80C3CCu;
    {
        const bool branch_taken_0x80c3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C3CCu;
        // 0x80c3d0: 0xafa00118  sw          $zero, 0x118($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c3cc) {
            ctx->pc = 0x80C404u;
            goto label_80c404;
        }
    }
    ctx->pc = 0x80C3D4u;
    // 0x80c3d4: 0x96540048  lhu         $s4, 0x48($s2)
    ctx->pc = 0x80c3d4u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x80c3d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x80c3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80c3dc: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x80c3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x80c3e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x80c3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x80c3e4: 0xafa30118  sw          $v1, 0x118($sp)
    ctx->pc = 0x80c3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 3));
    // 0x80c3e8: 0x942018  mult        $a0, $a0, $s4
    ctx->pc = 0x80c3e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x80c3ec: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x80c3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x80c3f0: 0xa6420046  sh          $v0, 0x46($s2)
    ctx->pc = 0x80c3f0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x80c3f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x80c3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x80c3f8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x80c3f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80c3fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x80C3FCu;
    {
        const bool branch_taken_0x80c3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C3FCu;
        // 0x80c400: 0xa6420048  sh          $v0, 0x48($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 72), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c3fc) {
            ctx->pc = 0x80C424u;
            goto label_80c424;
        }
    }
    ctx->pc = 0x80C404u;
label_80c404:
    // 0x80c404: 0x96420044  lhu         $v0, 0x44($s2)
    ctx->pc = 0x80c404u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x80c408: 0x96430042  lhu         $v1, 0x42($s2)
    ctx->pc = 0x80c408u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
    // 0x80c40c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x80c40cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x80c410: 0x50400095  beql        $v0, $zero, . + 4 + (0x95 << 2)
    ctx->pc = 0x80C410u;
    {
        const bool branch_taken_0x80c410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80c410) {
            ctx->pc = 0x80C414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C410u;
            // 0x80c414: 0x24160013  addiu       $s6, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C668u;
            goto label_80c668;
        }
    }
    ctx->pc = 0x80C418u;
    // 0x80c418: 0x96540044  lhu         $s4, 0x44($s2)
    ctx->pc = 0x80c418u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x80c41c: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x80c41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x80c420: 0xa6420044  sh          $v0, 0x44($s2)
    ctx->pc = 0x80c420u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
label_80c424:
    // 0x80c424: 0x56c0008a  bnel        $s6, $zero, . + 4 + (0x8A << 2)
    ctx->pc = 0x80C424u;
    {
        const bool branch_taken_0x80c424 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x80c424) {
            ctx->pc = 0x80C428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C424u;
            // 0x80c428: 0x8fc50000  lw          $a1, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C650u;
            goto label_80c650;
        }
    }
    ctx->pc = 0x80C42Cu;
    // 0x80c42c: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x80c42cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x80c430: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80c430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c434: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x80c434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x80c438: 0xd42018  mult        $a0, $a2, $s4
    ctx->pc = 0x80c438u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x80c43c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x80C43Cu;
    SET_GPR_U32(ctx, 31, 0x80C444u);
    ctx->pc = 0x80C440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C43Cu;
    // 0x80c440: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80C43Cu, 0x80C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C444u;
label_80c444:
    // 0x80c444: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x80c444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x80c448: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x80c448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x80c44c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x80c44cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x80c450: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x80c450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x80c454: 0x50430032  beql        $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x80C454u;
    {
        const bool branch_taken_0x80c454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x80c454) {
            ctx->pc = 0x80C458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C454u;
            // 0x80c458: 0x8e500008  lw          $s0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C520u;
            goto label_80c520;
        }
    }
    ctx->pc = 0x80C45Cu;
    // 0x80c45c: 0x3c17ffff  lui         $s7, 0xFFFF
    ctx->pc = 0x80c45cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65535 << 16));
    // 0x80c460: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x80c460u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c464: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x80c464u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x80c468: 0x3a0a82d  daddu       $s5, $sp, $zero
    ctx->pc = 0x80c468u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c46c: 0x0  nop
    ctx->pc = 0x80c46cu;
    // NOP
label_80c470:
    // 0x80c470: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x80c470u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x80c474: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x80c474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x80c478: 0x10460024  beq         $v0, $a2, . + 4 + (0x24 << 2)
    ctx->pc = 0x80C478u;
    {
        const bool branch_taken_0x80c478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x80C47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C478u;
        // 0x80c47c: 0x21100  sll         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c478) {
            ctx->pc = 0x80C50Cu;
            goto label_80c50c;
        }
    }
    ctx->pc = 0x80C480u;
    // 0x80c480: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x80c480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x80c484: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x80c484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x80c488: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x80c488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x80c48c: 0x741818  mult        $v1, $v1, $s4
    ctx->pc = 0x80c48cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x80c490: 0x2610004c  addiu       $s0, $s0, 0x4C
    ctx->pc = 0x80c490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x80c494: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x80c494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80c498: 0x24a2fff3  addiu       $v0, $a1, -0xD
    ctx->pc = 0x80c498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967283));
    // 0x80c49c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80c49cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x80c4a0: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x80C4A0u;
    {
        const bool branch_taken_0x80c4a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C4A0u;
        // 0x80c4a4: 0x838821  addu        $s1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c4a0) {
            ctx->pc = 0x80C50Cu;
            goto label_80c50c;
        }
    }
    ctx->pc = 0x80C4A8u;
    // 0x80c4a8: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x80C4A8u;
    {
        const bool branch_taken_0x80c4a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C4A8u;
        // 0x80c4ac: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c4a8) {
            ctx->pc = 0x80C4D8u;
            goto label_80c4d8;
        }
    }
    ctx->pc = 0x80C4B0u;
    // 0x80c4b0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x80C4B0u;
    SET_GPR_U32(ctx, 31, 0x80C4B8u);
    ctx->pc = 0x80C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C4B0u;
    // 0x80c4b4: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x80C4B0u, 0x80C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C4B8u;
label_80c4b8:
    // 0x80c4b8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x80c4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x80c4bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80c4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c4c0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80c4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x80c4c4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x80c4c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c4c8: 0xc203c1e  jal         func_80F078
    ctx->pc = 0x80C4C8u;
    SET_GPR_U32(ctx, 31, 0x80C4D0u);
    ctx->pc = 0x80C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C4C8u;
    // 0x80c4cc: 0x8e670000  lw          $a3, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80C4C8u, 0x80C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C4D0u;
label_80c4d0:
    // 0x80c4d0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x80C4D0u;
    {
        const bool branch_taken_0x80c4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C4D0u;
        // 0x80c4d4: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c4d0) {
            ctx->pc = 0x80C510u;
            goto label_80c510;
        }
    }
    ctx->pc = 0x80C4D8u;
label_80c4d8:
    // 0x80c4d8: 0x14a80008  bne         $a1, $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x80C4D8u;
    {
        const bool branch_taken_0x80c4d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
        ctx->pc = 0x80C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C4D8u;
        // 0x80c4dc: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c4d8) {
            ctx->pc = 0x80C4FCu;
            goto label_80c4fc;
        }
    }
    ctx->pc = 0x80C4E0u;
    // 0x80c4e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80c4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c4e4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80c4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x80c4e8: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x80c4e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x80c4ec: 0xc203c1e  jal         func_80F078
    ctx->pc = 0x80C4ECu;
    SET_GPR_U32(ctx, 31, 0x80C4F4u);
    ctx->pc = 0x80C4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C4ECu;
    // 0x80c4f0: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80C4ECu, 0x80C4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C4F4u;
label_80c4f4:
    // 0x80c4f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x80C4F4u;
    {
        const bool branch_taken_0x80c4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C4F4u;
        // 0x80c4f8: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c4f4) {
            ctx->pc = 0x80C510u;
            goto label_80c510;
        }
    }
    ctx->pc = 0x80C4FCu;
label_80c4fc:
    // 0x80c4fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80c4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c500: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80c500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x80c504: 0xc200c5c  jal         func_803170
    ctx->pc = 0x80C504u;
    SET_GPR_U32(ctx, 31, 0x80C50Cu);
    ctx->pc = 0x80C508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C504u;
    // 0x80c508: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803170u, 0x80C504u, 0x80C50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C50Cu;
label_80c50c:
    // 0x80c50c: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x80c50cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_80c510:
    // 0x80c510: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x80c510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x80c514: 0x1457ffd6  bne         $v0, $s7, . + 4 + (-0x2A << 2)
    ctx->pc = 0x80C514u;
    {
        const bool branch_taken_0x80c514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x80C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C514u;
        // 0x80c518: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c514) {
            ctx->pc = 0x80C470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c470;
        }
    }
    ctx->pc = 0x80C51Cu;
    // 0x80c51c: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x80c51cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80c520:
    // 0x80c520: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x80C520u;
    {
        const bool branch_taken_0x80c520 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C520u;
        // 0x80c524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c520) {
            ctx->pc = 0x80C56Cu;
            goto label_80c56c;
        }
    }
    ctx->pc = 0x80C528u;
label_80c528:
    // 0x80c528: 0xc200f5e  jal         func_803D78
    ctx->pc = 0x80C528u;
    SET_GPR_U32(ctx, 31, 0x80C530u);
    ctx->pc = 0x80C52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C528u;
    // 0x80c52c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803D78u, 0x80C528u, 0x80C530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C530u;
label_80c530:
    // 0x80c530: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x80c530u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c534: 0x52c0000b  beql        $s6, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x80C534u;
    {
        const bool branch_taken_0x80c534 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x80c534) {
            ctx->pc = 0x80C538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C534u;
            // 0x80c538: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C564u;
            goto label_80c564;
        }
    }
    ctx->pc = 0x80C53Cu;
    // 0x80c53c: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x80c53cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x80c540: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x80C540u;
    {
        const bool branch_taken_0x80c540 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C540u;
        // 0x80c544: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c540) {
            ctx->pc = 0x80C56Cu;
            goto label_80c56c;
        }
    }
    ctx->pc = 0x80C548u;
label_80c548:
    // 0x80c548: 0xc201054  jal         func_804150
    ctx->pc = 0x80C548u;
    SET_GPR_U32(ctx, 31, 0x80C550u);
    ctx->pc = 0x80C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C548u;
    // 0x80c54c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804150u, 0x80C548u, 0x80C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C550u;
label_80c550:
    // 0x80c550: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x80c550u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x80c554: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x80C554u;
    {
        const bool branch_taken_0x80c554 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C554u;
        // 0x80c558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c554) {
            ctx->pc = 0x80C548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c548;
        }
    }
    ctx->pc = 0x80C55Cu;
    // 0x80c55c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x80C55Cu;
    {
        const bool branch_taken_0x80c55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x80c55c) {
            ctx->pc = 0x80C56Cu;
            goto label_80c56c;
        }
    }
    ctx->pc = 0x80C564u;
label_80c564:
    // 0x80c564: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x80C564u;
    {
        const bool branch_taken_0x80c564 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C564u;
        // 0x80c568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c564) {
            ctx->pc = 0x80C528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c528;
        }
    }
    ctx->pc = 0x80C56Cu;
label_80c56c:
    // 0x80c56c: 0x16c0001b  bnez        $s6, . + 4 + (0x1B << 2)
    ctx->pc = 0x80C56Cu;
    {
        const bool branch_taken_0x80c56c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C56Cu;
        // 0x80c570: 0x8fa40118  lw          $a0, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c56c) {
            ctx->pc = 0x80C5DCu;
            goto label_80c5dc;
        }
    }
    ctx->pc = 0x80C574u;
    // 0x80c574: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x80c574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x80c578: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x80c578u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80c57c: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x80c57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x80c580: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x80c580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c584: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x80c584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x80c588: 0x8e460014  lw          $a2, 0x14($s2)
    ctx->pc = 0x80c588u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x80c58c: 0x338c2  srl         $a3, $v1, 3
    ctx->pc = 0x80c58cu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x80c590: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x80c590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c594: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x80c594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x80c598: 0x681804  sllv        $v1, $t0, $v1
    ctx->pc = 0x80c598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 3) & 0x1F));
    // 0x80c59c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x80c59cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x80c5a0: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x80c5a0u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x80c5a4: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x80c5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x80c5a8: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x80c5a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x80c5ac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x80c5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x80c5b0: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x80c5b0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x80c5b4: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x80c5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x80c5b8: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x80c5b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x80c5bc: 0xae430028  sw          $v1, 0x28($s2)
    ctx->pc = 0x80c5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 3));
    // 0x80c5c0: 0x8fa30114  lw          $v1, 0x114($sp)
    ctx->pc = 0x80c5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x80c5c4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x80c5c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80c5c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80c5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x80c5cc: 0xc203462  jal         func_80D188
    ctx->pc = 0x80C5CCu;
    SET_GPR_U32(ctx, 31, 0x80C5D4u);
    ctx->pc = 0x80C5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C5CCu;
    // 0x80c5d0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D188u, 0x80C5CCu, 0x80C5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C5D4u;
label_80c5d4:
    // 0x80c5d4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x80C5D4u;
    {
        const bool branch_taken_0x80c5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C5D4u;
        // 0x80c5d8: 0x8fc50000  lw          $a1, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c5d4) {
            ctx->pc = 0x80C650u;
            goto label_80c650;
        }
    }
    ctx->pc = 0x80C5DCu;
label_80c5dc:
    // 0x80c5dc: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x80C5DCu;
    {
        const bool branch_taken_0x80c5dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C5DCu;
        // 0x80c5e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c5dc) {
            ctx->pc = 0x80C640u;
            goto label_80c640;
        }
    }
    ctx->pc = 0x80C5E4u;
    // 0x80c5e4: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x80c5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x80c5e8: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x80c5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x80c5ec: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x80c5ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x80c5f0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x80c5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x80c5f4: 0x328c2  srl         $a1, $v1, 3
    ctx->pc = 0x80c5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x80c5f8: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x80c5f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x80c5fc: 0x661804  sllv        $v1, $a2, $v1
    ctx->pc = 0x80c5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
    // 0x80c600: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x80c600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x80c604: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x80c604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x80c608: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x80c608u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80c60c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x80c60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x80c610: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x80c610u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x80c614: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x80c614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x80c618: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x80c618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x80c61c: 0x741818  mult        $v1, $v1, $s4
    ctx->pc = 0x80c61cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x80c620: 0x96440048  lhu         $a0, 0x48($s2)
    ctx->pc = 0x80c620u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x80c624: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80c624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x80c628: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x80c628u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x80c62c: 0xa6540048  sh          $s4, 0x48($s2)
    ctx->pc = 0x80c62cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 72), (uint16_t)GPR_U32(ctx, 20));
    // 0x80c630: 0x96420046  lhu         $v0, 0x46($s2)
    ctx->pc = 0x80c630u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x80c634: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80c634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x80c638: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x80C638u;
    {
        const bool branch_taken_0x80c638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C638u;
        // 0x80c63c: 0xa6420046  sh          $v0, 0x46($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c638) {
            ctx->pc = 0x80C64Cu;
            goto label_80c64c;
        }
    }
    ctx->pc = 0x80C640u;
label_80c640:
    // 0x80c640: 0x96420044  lhu         $v0, 0x44($s2)
    ctx->pc = 0x80c640u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x80c644: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x80c644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x80c648: 0xa6420044  sh          $v0, 0x44($s2)
    ctx->pc = 0x80c648u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
label_80c64c:
    // 0x80c64c: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x80c64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_80c650:
    // 0x80c650: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x80c650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c654: 0xc20237e  jal         func_808DF8
    ctx->pc = 0x80C654u;
    SET_GPR_U32(ctx, 31, 0x80C65Cu);
    ctx->pc = 0x80C658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C654u;
    // 0x80c658: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808DF8u, 0x80C654u, 0x80C65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C65Cu;
label_80c65c:
    // 0x80c65c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x80c65cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c660: 0x52c0ff45  beql        $s6, $zero, . + 4 + (-0xBB << 2)
    ctx->pc = 0x80C660u;
    {
        const bool branch_taken_0x80c660 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x80c660) {
            ctx->pc = 0x80C664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C660u;
            // 0x80c664: 0x8fc40004  lw          $a0, 0x4($fp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c378;
        }
    }
    ctx->pc = 0x80C668u;
label_80c668:
    // 0x80c668: 0x8fa80114  lw          $t0, 0x114($sp)
    ctx->pc = 0x80c668u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_80c66c:
    // 0x80c66c: 0x95020000  lhu         $v0, 0x0($t0)
    ctx->pc = 0x80c66cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x80c670: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x80C670u;
    {
        const bool branch_taken_0x80c670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C670u;
        // 0x80c674: 0x3ac20017  xori        $v0, $s6, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c670) {
            ctx->pc = 0x80C680u;
            goto label_80c680;
        }
    }
    ctx->pc = 0x80C678u;
    // 0x80c678: 0xc202fa2  jal         func_80BE88
    ctx->pc = 0x80C678u;
    SET_GPR_U32(ctx, 31, 0x80C680u);
    ctx->pc = 0x80C67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C678u;
    // 0x80c67c: 0x2b00a  movz        $s6, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80BE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE88u, 0x80C678u, 0x80C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C680u;
label_80c680:
    // 0x80c680: 0x8fa20114  lw          $v0, 0x114($sp)
    ctx->pc = 0x80c680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_80c684:
    // 0x80c684: 0xac560004  sw          $s6, 0x4($v0)
    ctx->pc = 0x80c684u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 22));
    // 0x80c688: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x80c688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_80c68c:
    // 0x80c68c: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x80c68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x80c690: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x80c690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x80c694: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x80c694u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x80c698: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x80c698u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x80c69c: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x80c69cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x80c6a0: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x80c6a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x80c6a4: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x80c6a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x80c6a8: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x80c6a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x80c6ac: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x80c6acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x80c6b0: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x80c6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x80c6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x80C6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C6B4u;
        // 0x80c6b8: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80C6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80C6BCu;
    // 0x80c6bc: 0x0  nop
    ctx->pc = 0x80c6bcu;
    // NOP
}
