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

// Function: FUN_0024a270
// Address: 0x24a270 - 0x24a4c8
void FUN_0024a270_0x24a270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024a270_0x24a270");
#endif

    switch (ctx->pc) {
        case 0x24a2e8u: goto label_24a2e8;
        case 0x24a410u: goto label_24a410;
        case 0x24a468u: goto label_24a468;
        case 0x24a4acu: goto label_24a4ac;
        default: break;
    }

    ctx->pc = 0x24a270u;

    // 0x24a270: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24a270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24a274: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x24a274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x24a278: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24a278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x24a27c: 0x8c624d00  lw          $v0, 0x4D00($v1)
    ctx->pc = 0x24a27cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884D00u));
    // 0x24a280: 0x24714d00  addiu       $s1, $v1, 0x4D00
    ctx->pc = 0x24a280u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 19712));
    // 0x24a284: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24a284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x24a288: 0x1440008a  bnez        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x24A288u;
    {
        const bool branch_taken_0x24a288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A288u;
        // 0x24a28c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a288) {
            ctx->pc = 0x24A4B4u;
            goto label_24a4b4;
        }
    }
    ctx->pc = 0x24A290u;
    // 0x24a290: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x24a290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24a294: 0xac604d00  sw          $zero, 0x4D00($v1)
    ctx->pc = 0x24a294u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 19712), GPR_U32(ctx, 0));
    // 0x24a298: 0x9784e4a4  lhu         $a0, -0x1B5C($gp)
    ctx->pc = 0x24a298u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960292)));
    // 0x24a29c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24a29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24a2a0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x24a2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x24a2a4: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x24a2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x24a2a8: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x24a2a8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a2ac: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x24a2acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x24a2b0: 0x1483005a  bne         $a0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x24A2B0u;
    {
        const bool branch_taken_0x24a2b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x24A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A2B0u;
        // 0x24a2b4: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a2b0) {
            ctx->pc = 0x24A41Cu;
            goto label_24a41c;
        }
    }
    ctx->pc = 0x24A2B8u;
    // 0x24a2b8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x24a2b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x24a2bc: 0x340398a0  ori         $v1, $zero, 0x98A0
    ctx->pc = 0x24a2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x24a2c0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x24a2c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x24a2c4: 0x3463828c  ori         $v1, $v1, 0x828C
    ctx->pc = 0x24a2c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)33420);
    // 0x24a2c8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x24a2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x24a2cc: 0x34638890  ori         $v1, $v1, 0x8890
    ctx->pc = 0x24a2ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34960);
    // 0x24a2d0: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x24a2d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x24a2d4: 0x34634146  ori         $v1, $v1, 0x4146
    ctx->pc = 0x24a2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16710);
    // 0x24a2d8: 0x26024d10  addiu       $v0, $s0, 0x4D10
    ctx->pc = 0x24a2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 19728));
    // 0x24a2dc: 0x9784e498  lhu         $a0, -0x1B68($gp)
    ctx->pc = 0x24a2dcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960280)));
    // 0x24a2e0: 0xc19471a  jal         func_651C68
    ctx->pc = 0x24A2E0u;
    SET_GPR_U32(ctx, 31, 0x24A2E8u);
    ctx->pc = 0x24A2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A2E0u;
    // 0x24a2e4: 0xfc4300d8  sd          $v1, 0xD8($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 216), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x24A2E0u, 0x24A2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A2E8u;
label_24a2e8:
    // 0x24a2e8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x24a2e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a2ec: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24a2f0: 0x2d03000a  sltiu       $v1, $t0, 0xA
    ctx->pc = 0x24a2f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x24a2f4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24A2F4u;
    {
        const bool branch_taken_0x24a2f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A2F4u;
        // 0x24a2f8: 0x244c0b58  addiu       $t4, $v0, 0xB58 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 2904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a2f4) {
            ctx->pc = 0x24A308u;
            goto label_24a308;
        }
    }
    ctx->pc = 0x24A2FCu;
    // 0x24a2fc: 0x25020030  addiu       $v0, $t0, 0x30
    ctx->pc = 0x24a2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x24a300: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24A300u;
    {
        const bool branch_taken_0x24a300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A300u;
        // 0x24a304: 0x24e00  sll         $t1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a300) {
            ctx->pc = 0x24A330u;
            goto label_24a330;
        }
    }
    ctx->pc = 0x24A308u;
label_24a308:
    // 0x24a308: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x24a308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24a30c: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x24a30cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x24a310: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x24a310u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x24a314: 0x34630030  ori         $v1, $v1, 0x30
    ctx->pc = 0x24a314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48);
    // 0x24a318: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24A318u;
    {
        const bool branch_taken_0x24a318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a318) {
            ctx->pc = 0x24A31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24A318u;
            // 0x24a31c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24A320u;
            goto label_24a320;
        }
    }
    ctx->pc = 0x24A320u;
label_24a320:
    // 0x24a320: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x24a320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24a324: 0x2010  mfhi        $a0
    ctx->pc = 0x24a324u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x24a328: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x24a328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x24a32c: 0x44e00  sll         $t1, $a0, 24
    ctx->pc = 0x24a32cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_24a330:
    // 0x24a330: 0x2d0a000a  sltiu       $t2, $t0, 0xA
    ctx->pc = 0x24a330u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x24a334: 0x11400009  beqz        $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x24A334u;
    {
        const bool branch_taken_0x24a334 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A334u;
        // 0x24a338: 0x25020030  addiu       $v0, $t0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a334) {
            ctx->pc = 0x24A35Cu;
            goto label_24a35c;
        }
    }
    ctx->pc = 0x24A33Cu;
    // 0x24a33c: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x24a33cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x24a340: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24a340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24a344: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x24a344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x24a348: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x24a348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x24a34c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x24a34cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x24a350: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x24a350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x24a354: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x24A354u;
    {
        const bool branch_taken_0x24a354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A354u;
        // 0x24a358: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a354) {
            ctx->pc = 0x24A3A0u;
            goto label_24a3a0;
        }
    }
    ctx->pc = 0x24A35Cu;
label_24a35c:
    // 0x24a35c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x24a35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24a360: 0x3c055446  lui         $a1, 0x5446
    ctx->pc = 0x24a360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21574 << 16));
    // 0x24a364: 0x104001b  divu        $zero, $t0, $a0
    ctx->pc = 0x24a364u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x24a368: 0x34a50030  ori         $a1, $a1, 0x30
    ctx->pc = 0x24a368u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)48);
    // 0x24a36c: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x24a36cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x24a370: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24A370u;
    {
        const bool branch_taken_0x24a370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a370) {
            ctx->pc = 0x24A374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24A370u;
            // 0x24a374: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24A378u;
            goto label_24a378;
        }
    }
    ctx->pc = 0x24A378u;
label_24a378:
    // 0x24a378: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x24a378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24a37c: 0x1012  mflo        $v0
    ctx->pc = 0x24a37cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x24a380: 0x3010  mfhi        $a2
    ctx->pc = 0x24a380u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x24a384: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x24a384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x24a388: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x24a388u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x24a38c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24a38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24a390: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x24a390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x24a394: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x24a394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x24a398: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x24a398u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x24a39c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x24a39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_24a3a0:
    // 0x24a3a0: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x24A3A0u;
    {
        const bool branch_taken_0x24a3a0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A3A0u;
        // 0x24a3a4: 0x1222025  or          $a0, $t1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a3a0) {
            ctx->pc = 0x24A3B8u;
            goto label_24a3b8;
        }
    }
    ctx->pc = 0x24A3A8u;
    // 0x24a3a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x24a3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24a3ac: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x24a3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24a3b0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24A3B0u;
    {
        const bool branch_taken_0x24a3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a3b0) {
            ctx->pc = 0x24A3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24A3B0u;
            // 0x24a3b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24A3B8u;
            goto label_24a3b8;
        }
    }
    ctx->pc = 0x24A3B8u;
label_24a3b8:
    // 0x24a3b8: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x24A3B8u;
    {
        const bool branch_taken_0x24a3b8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A3B8u;
        // 0x24a3bc: 0x34844600  ori         $a0, $a0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a3b8) {
            ctx->pc = 0x24A3D0u;
            goto label_24a3d0;
        }
    }
    ctx->pc = 0x24A3C0u;
    // 0x24a3c0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x24a3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24a3c4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x24a3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24a3c8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24A3C8u;
    {
        const bool branch_taken_0x24a3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24a3c8) {
            ctx->pc = 0x24A3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24A3C8u;
            // 0x24a3cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24A3D0u;
            goto label_24a3d0;
        }
    }
    ctx->pc = 0x24A3D0u;
label_24a3d0:
    // 0x24a3d0: 0x34870054  ori         $a3, $a0, 0x54
    ctx->pc = 0x24a3d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)84);
    // 0x24a3d4: 0x9782e4ac  lhu         $v0, -0x1B54($gp)
    ctx->pc = 0x24a3d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960300)));
    // 0x24a3d8: 0x26104d10  addiu       $s0, $s0, 0x4D10
    ctx->pc = 0x24a3d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19728));
    // 0x24a3dc: 0x8f8be4a8  lw          $t3, -0x1B58($gp)
    ctx->pc = 0x24a3dcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960296)));
    // 0x24a3e0: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x24a3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a3e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x24a3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x24a3e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24a3e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a3ec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x24a3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x24a3f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24a3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a3f4: 0x9c4a0000  lwu         $t2, 0x0($v0)
    ctx->pc = 0x24a3f4u;
    SET_GPR_U32(ctx, 10, READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24a3f8: 0xdc490000  ld          $t1, 0x0($v0)
    ctx->pc = 0x24a3f8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24a3fc: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x24a3fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x24a400: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x24a400u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x24a404: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x24a404u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x24a408: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24A408u;
    SET_GPR_U32(ctx, 31, 0x24A410u);
    ctx->pc = 0x24A40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A408u;
    // 0x24a40c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24A408u, 0x24A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A410u;
label_24a410:
    // 0x24a410: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24a410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a414: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x24A414u;
    {
        const bool branch_taken_0x24a414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A414u;
        // 0x24a418: 0xfe0300d8  sd          $v1, 0xD8($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 216), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a414) {
            ctx->pc = 0x24A4ACu;
            goto label_24a4ac;
        }
    }
    ctx->pc = 0x24A41Cu;
label_24a41c:
    // 0x24a41c: 0x2c820015  sltiu       $v0, $a0, 0x15
    ctx->pc = 0x24a41cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x24a420: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x24A420u;
    {
        const bool branch_taken_0x24a420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A420u;
        // 0x24a424: 0x9783e4ac  lhu         $v1, -0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a420) {
            ctx->pc = 0x24A470u;
            goto label_24a470;
        }
    }
    ctx->pc = 0x24A428u;
    // 0x24a428: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x24a428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24a42c: 0x24424d10  addiu       $v0, $v0, 0x4D10
    ctx->pc = 0x24a42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19728));
    // 0x24a430: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24a430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24a434: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x24a434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24a438: 0x9787e4a4  lhu         $a3, -0x1B5C($gp)
    ctx->pc = 0x24a438u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960292)));
    // 0x24a43c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24a43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24a440: 0x8f8ae4a8  lw          $t2, -0x1B58($gp)
    ctx->pc = 0x24a440u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960296)));
    // 0x24a444: 0x9c690000  lwu         $t1, 0x0($v1)
    ctx->pc = 0x24a444u;
    SET_GPR_U32(ctx, 9, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24a448: 0x24a50be0  addiu       $a1, $a1, 0xBE0
    ctx->pc = 0x24a448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3040));
    // 0x24a44c: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x24a44cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24a450: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24a450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a454: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x24a454u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x24a458: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x24a458u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x24a45c: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x24a45cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x24a460: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24A460u;
    SET_GPR_U32(ctx, 31, 0x24A468u);
    ctx->pc = 0x24A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A460u;
    // 0x24a464: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24A460u, 0x24A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A468u;
label_24a468:
    // 0x24a468: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x24A468u;
    {
        const bool branch_taken_0x24a468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A468u;
        // 0x24a46c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a468) {
            ctx->pc = 0x24A4B0u;
            goto label_24a4b0;
        }
    }
    ctx->pc = 0x24A470u;
label_24a470:
    // 0x24a470: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x24a470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24a474: 0x24424d10  addiu       $v0, $v0, 0x4D10
    ctx->pc = 0x24a474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19728));
    // 0x24a478: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24a478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24a47c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x24a47cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24a480: 0x8f89e4a8  lw          $t1, -0x1B58($gp)
    ctx->pc = 0x24a480u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960296)));
    // 0x24a484: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24a484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24a488: 0x24a50c70  addiu       $a1, $a1, 0xC70
    ctx->pc = 0x24a488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3184));
    // 0x24a48c: 0x9c680000  lwu         $t0, 0x0($v1)
    ctx->pc = 0x24a48cu;
    SET_GPR_U32(ctx, 8, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24a490: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24a490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a494: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x24a494u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24a498: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x24a498u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x24a49c: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x24a49cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x24a4a0: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x24a4a0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x24a4a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24A4A4u;
    SET_GPR_U32(ctx, 31, 0x24A4ACu);
    ctx->pc = 0x24A4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A4A4u;
    // 0x24a4a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24A4A4u, 0x24A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A4ACu;
label_24a4ac:
    // 0x24a4ac: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x24a4acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_24a4b0:
    // 0x24a4b0: 0xa782e49a  sh          $v0, -0x1B66($gp)
    ctx->pc = 0x24a4b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960282), (uint16_t)GPR_U32(ctx, 2));
label_24a4b4:
    // 0x24a4b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24a4b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24a4b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24a4b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24a4bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24a4bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a4c0: 0x3e00008  jr          $ra
    ctx->pc = 0x24A4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A4C0u;
        // 0x24a4c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A4C8u;
}
