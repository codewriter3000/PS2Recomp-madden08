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

// Function: FUN_001b3260
// Address: 0x1b3260 - 0x1b3428
void FUN_001b3260_0x1b3260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b3260_0x1b3260");
#endif

    switch (ctx->pc) {
        case 0x1b32e4u: goto label_1b32e4;
        case 0x1b3310u: goto label_1b3310;
        case 0x1b3340u: goto label_1b3340;
        case 0x1b3384u: goto label_1b3384;
        case 0x1b33a8u: goto label_1b33a8;
        default: break;
    }

    ctx->pc = 0x1b3260u;

    // 0x1b3260: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1b3260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1b3264: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x1b3264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x1b3268: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1b3268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1b326c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1b326cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1b3270: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1b3270u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x1b3274: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1b3274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1b3278: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b3278u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b327c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1b327cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1b3280: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x1b3280u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1b3284: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1b3284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1b3288: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1b3288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1b328c: 0x241403ff  addiu       $s4, $zero, 0x3FF
    ctx->pc = 0x1b328cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1b3290: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b3290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b3294: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1b3294u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3298: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1b3298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1b329c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b329cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b32a0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1b32a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1b32a4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1b32a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b32a8: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1b32a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1b32ac: 0x24a5d088  addiu       $a1, $a1, -0x2F78
    ctx->pc = 0x1b32acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955144));
    // 0x1b32b0: 0xafa8001c  sw          $t0, 0x1C($sp)
    ctx->pc = 0x1b32b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 8));
    // 0x1b32b4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1b32b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b32b8: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x1b32b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x1b32bc: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x1b32bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1b32c0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b32c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b32c4: 0x27a90008  addiu       $t1, $sp, 0x8
    ctx->pc = 0x1b32c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1b32c8: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x1b32c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b32cc: 0x241e7fff  addiu       $fp, $zero, 0x7FFF
    ctx->pc = 0x1b32ccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1b32d0: 0xafb4000c  sw          $s4, 0xC($sp)
    ctx->pc = 0x1b32d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 20));
    // 0x1b32d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b32d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b32d8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1b32d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b32dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B32DCu;
    SET_GPR_U32(ctx, 31, 0x1B32E4u);
    ctx->pc = 0x1B32E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B32DCu;
    // 0x1b32e0: 0xafb20010  sw          $s2, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B32DCu, 0x1B32E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B32E4u;
label_1b32e4:
    // 0x1b32e4: 0x8fb30004  lw          $s3, 0x4($sp)
    ctx->pc = 0x1b32e4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b32e8: 0x2605d0c8  addiu       $a1, $s0, -0x2F38
    ctx->pc = 0x1b32e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955208));
    // 0x1b32ec: 0x8fb40008  lw          $s4, 0x8($sp)
    ctx->pc = 0x1b32ecu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b32f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b32f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b32f4: 0x2663000c  addiu       $v1, $s3, 0xC
    ctx->pc = 0x1b32f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x1b32f8: 0x8fb60000  lw          $s6, 0x0($sp)
    ctx->pc = 0x1b32f8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b32fc: 0x2971026  xor         $v0, $s4, $s7
    ctx->pc = 0x1b32fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 23));
    // 0x1b3300: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x1b3300u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1b3304: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x1b3304u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x1b3308: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B3308u;
    SET_GPR_U32(ctx, 31, 0x1B3310u);
    ctx->pc = 0x1B330Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3308u;
    // 0x1b330c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B3308u, 0x1B3310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3310u;
label_1b3310:
    // 0x1b3310: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1b3310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3314: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1b3314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1b3318: 0x14750005  bne         $v1, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3318u;
    {
        const bool branch_taken_0x1b3318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x1B331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3318u;
        // 0x1b331c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3318) {
            ctx->pc = 0x1B3330u;
            goto label_1b3330;
        }
    }
    ctx->pc = 0x1B3320u;
    // 0x1b3320: 0x12f2002a  beq         $s7, $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x1B3320u;
    {
        const bool branch_taken_0x1b3320 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 18));
        ctx->pc = 0x1B3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3320u;
        // 0x1b3324: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3320) {
            ctx->pc = 0x1B33CCu;
            goto label_1b33cc;
        }
    }
    ctx->pc = 0x1B3328u;
    // 0x1b3328: 0x12970028  beq         $s4, $s7, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B3328u;
    {
        const bool branch_taken_0x1b3328 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 23));
        if (branch_taken_0x1b3328) {
            ctx->pc = 0x1B33CCu;
            goto label_1b33cc;
        }
    }
    ctx->pc = 0x1B3330u;
label_1b3330:
    // 0x1b3330: 0x14a00025  bnez        $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B3330u;
    {
        const bool branch_taken_0x1b3330 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3330u;
        // 0x1b3334: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3330) {
            ctx->pc = 0x1B33C8u;
            goto label_1b33c8;
        }
    }
    ctx->pc = 0x1B3338u;
    // 0x1b3338: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1b3338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b333c: 0x0  nop
    ctx->pc = 0x1b333cu;
    // NOP
label_1b3340:
    // 0x1b3340: 0x14550006  bne         $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B3340u;
    {
        const bool branch_taken_0x1b3340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x1B3344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3340u;
        // 0x1b3344: 0x2571026  xor         $v0, $s2, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3340) {
            ctx->pc = 0x1B335Cu;
            goto label_1b335c;
        }
    }
    ctx->pc = 0x1B3348u;
    // 0x1b3348: 0x8fb10004  lw          $s1, 0x4($sp)
    ctx->pc = 0x1b3348u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b334c: 0x8fbe0000  lw          $fp, 0x0($sp)
    ctx->pc = 0x1b334cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3350: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1b3350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3354: 0x26230005  addiu       $v1, $s1, 0x5
    ctx->pc = 0x1b3354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 5));
    // 0x1b3358: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x1b3358u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_1b335c:
    // 0x1b335c: 0x56000014  bnel        $s0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B335Cu;
    {
        const bool branch_taken_0x1b335c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b335c) {
            ctx->pc = 0x1B3360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B335Cu;
            // 0x1b3360: 0x3c0b02d  daddu       $s6, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B33B0u;
            goto label_1b33b0;
        }
    }
    ctx->pc = 0x1B3364u;
    // 0x1b3364: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1b3364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1b3368: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1b3368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b336c: 0x2445d088  addiu       $a1, $v0, -0x2F78
    ctx->pc = 0x1b336cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955144));
    // 0x1b3370: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3374: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1b3374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3378: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x1b3378u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1b337c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B337Cu;
    SET_GPR_U32(ctx, 31, 0x1B3384u);
    ctx->pc = 0x1B3380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B337Cu;
    // 0x1b3380: 0x27a90008  addiu       $t1, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B337Cu, 0x1B3384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3384u;
label_1b3384:
    // 0x1b3384: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b3384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3388: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B3388u;
    {
        const bool branch_taken_0x1b3388 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3388u;
        // 0x1b338c: 0x3c030012  lui         $v1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3388) {
            ctx->pc = 0x1B33B8u;
            goto label_1b33b8;
        }
    }
    ctx->pc = 0x1B3390u;
    // 0x1b3390: 0x8fb20008  lw          $s2, 0x8($sp)
    ctx->pc = 0x1b3390u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b3394: 0x2465d0c8  addiu       $a1, $v1, -0x2F38
    ctx->pc = 0x1b3394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955208));
    // 0x1b3398: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b339c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1b339cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b33a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B33A0u;
    SET_GPR_U32(ctx, 31, 0x1B33A8u);
    ctx->pc = 0x1B33A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B33A0u;
    // 0x1b33a4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B33A0u, 0x1B33A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B33A8u;
label_1b33a8:
    // 0x1b33a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B33A8u;
    {
        const bool branch_taken_0x1b33a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B33A8u;
        // 0x1b33ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b33a8) {
            ctx->pc = 0x1B33B8u;
            goto label_1b33b8;
        }
    }
    ctx->pc = 0x1B33B0u;
label_1b33b0:
    // 0x1b33b0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x1b33b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b33b4: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x1b33b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b33b8:
    // 0x1b33b8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B33B8u;
    {
        const bool branch_taken_0x1b33b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B33BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B33B8u;
        // 0x1b33bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b33b8) {
            ctx->pc = 0x1B33CCu;
            goto label_1b33cc;
        }
    }
    ctx->pc = 0x1B33C0u;
    // 0x1b33c0: 0x10a0ffdf  beqz        $a1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B33C0u;
    {
        const bool branch_taken_0x1b33c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B33C0u;
        // 0x1b33c4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b33c0) {
            ctx->pc = 0x1B3340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b3340;
        }
    }
    ctx->pc = 0x1B33C8u;
label_1b33c8:
    // 0x1b33c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b33c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b33cc:
    // 0x1b33cc: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B33CCu;
    {
        const bool branch_taken_0x1b33cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B33D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B33CCu;
        // 0x1b33d0: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b33cc) {
            ctx->pc = 0x1B33F0u;
            goto label_1b33f0;
        }
    }
    ctx->pc = 0x1B33D4u;
    // 0x1b33d4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1b33d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b33d8: 0xac560000  sw          $s6, 0x0($v0)
    ctx->pc = 0x1b33d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 22));
    // 0x1b33dc: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1b33dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1b33e0: 0xac740000  sw          $s4, 0x0($v1)
    ctx->pc = 0x1b33e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 20));
    // 0x1b33e4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1b33e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b33e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B33E8u;
    {
        const bool branch_taken_0x1b33e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B33ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B33E8u;
        // 0x1b33ec: 0xac530000  sw          $s3, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b33e8) {
            ctx->pc = 0x1B33F8u;
            goto label_1b33f8;
        }
    }
    ctx->pc = 0x1B33F0u;
label_1b33f0:
    // 0x1b33f0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1b33f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1b33f4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b33f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1b33f8:
    // 0x1b33f8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1b33f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1b33fc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1b33fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b3400: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1b3400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b3404: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1b3404u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b3408: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1b3408u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b340c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1b340cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b3410: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b3410u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b3414: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1b3414u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b3418: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1b3418u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b341c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b341cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b3420: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3420u;
        // 0x1b3424: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3428u;
}
