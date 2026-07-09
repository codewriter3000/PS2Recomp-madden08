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

// Function: sub_0031A250
// Address: 0x31a250 - 0x31a3e0
void sub_0031A250_0x31a250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031A250_0x31a250");
#endif

    switch (ctx->pc) {
        case 0x31a250u: goto label_31a250;
        case 0x31a254u: goto label_31a254;
        case 0x31a258u: goto label_31a258;
        case 0x31a25cu: goto label_31a25c;
        case 0x31a260u: goto label_31a260;
        case 0x31a264u: goto label_31a264;
        case 0x31a268u: goto label_31a268;
        case 0x31a26cu: goto label_31a26c;
        case 0x31a270u: goto label_31a270;
        case 0x31a274u: goto label_31a274;
        case 0x31a278u: goto label_31a278;
        case 0x31a27cu: goto label_31a27c;
        case 0x31a280u: goto label_31a280;
        case 0x31a284u: goto label_31a284;
        case 0x31a288u: goto label_31a288;
        case 0x31a28cu: goto label_31a28c;
        case 0x31a290u: goto label_31a290;
        case 0x31a294u: goto label_31a294;
        case 0x31a298u: goto label_31a298;
        case 0x31a29cu: goto label_31a29c;
        case 0x31a2a0u: goto label_31a2a0;
        case 0x31a2a4u: goto label_31a2a4;
        case 0x31a2a8u: goto label_31a2a8;
        case 0x31a2acu: goto label_31a2ac;
        case 0x31a2b0u: goto label_31a2b0;
        case 0x31a2b4u: goto label_31a2b4;
        case 0x31a2b8u: goto label_31a2b8;
        case 0x31a2bcu: goto label_31a2bc;
        case 0x31a2c0u: goto label_31a2c0;
        case 0x31a2c4u: goto label_31a2c4;
        case 0x31a2c8u: goto label_31a2c8;
        case 0x31a2ccu: goto label_31a2cc;
        case 0x31a2d0u: goto label_31a2d0;
        case 0x31a2d4u: goto label_31a2d4;
        case 0x31a2d8u: goto label_31a2d8;
        case 0x31a2dcu: goto label_31a2dc;
        case 0x31a2e0u: goto label_31a2e0;
        case 0x31a2e4u: goto label_31a2e4;
        case 0x31a2e8u: goto label_31a2e8;
        case 0x31a2ecu: goto label_31a2ec;
        case 0x31a2f0u: goto label_31a2f0;
        case 0x31a2f4u: goto label_31a2f4;
        case 0x31a2f8u: goto label_31a2f8;
        case 0x31a2fcu: goto label_31a2fc;
        case 0x31a300u: goto label_31a300;
        case 0x31a304u: goto label_31a304;
        case 0x31a308u: goto label_31a308;
        case 0x31a30cu: goto label_31a30c;
        case 0x31a310u: goto label_31a310;
        case 0x31a314u: goto label_31a314;
        case 0x31a318u: goto label_31a318;
        case 0x31a31cu: goto label_31a31c;
        case 0x31a320u: goto label_31a320;
        case 0x31a324u: goto label_31a324;
        case 0x31a328u: goto label_31a328;
        case 0x31a32cu: goto label_31a32c;
        case 0x31a330u: goto label_31a330;
        case 0x31a334u: goto label_31a334;
        case 0x31a338u: goto label_31a338;
        case 0x31a33cu: goto label_31a33c;
        case 0x31a340u: goto label_31a340;
        case 0x31a344u: goto label_31a344;
        case 0x31a348u: goto label_31a348;
        case 0x31a34cu: goto label_31a34c;
        case 0x31a350u: goto label_31a350;
        case 0x31a354u: goto label_31a354;
        case 0x31a358u: goto label_31a358;
        case 0x31a35cu: goto label_31a35c;
        case 0x31a360u: goto label_31a360;
        case 0x31a364u: goto label_31a364;
        case 0x31a368u: goto label_31a368;
        case 0x31a36cu: goto label_31a36c;
        case 0x31a370u: goto label_31a370;
        case 0x31a374u: goto label_31a374;
        case 0x31a378u: goto label_31a378;
        case 0x31a37cu: goto label_31a37c;
        case 0x31a380u: goto label_31a380;
        case 0x31a384u: goto label_31a384;
        case 0x31a388u: goto label_31a388;
        case 0x31a38cu: goto label_31a38c;
        case 0x31a390u: goto label_31a390;
        case 0x31a394u: goto label_31a394;
        case 0x31a398u: goto label_31a398;
        case 0x31a39cu: goto label_31a39c;
        case 0x31a3a0u: goto label_31a3a0;
        case 0x31a3a4u: goto label_31a3a4;
        case 0x31a3a8u: goto label_31a3a8;
        case 0x31a3acu: goto label_31a3ac;
        case 0x31a3b0u: goto label_31a3b0;
        case 0x31a3b4u: goto label_31a3b4;
        case 0x31a3b8u: goto label_31a3b8;
        case 0x31a3bcu: goto label_31a3bc;
        case 0x31a3c0u: goto label_31a3c0;
        case 0x31a3c4u: goto label_31a3c4;
        case 0x31a3c8u: goto label_31a3c8;
        case 0x31a3ccu: goto label_31a3cc;
        case 0x31a3d0u: goto label_31a3d0;
        case 0x31a3d4u: goto label_31a3d4;
        case 0x31a3d8u: goto label_31a3d8;
        case 0x31a3dcu: goto label_31a3dc;
        default: break;
    }

    ctx->pc = 0x31a250u;

label_31a250:
    // 0x31a250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31a250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31a254:
    // 0x31a254: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31a254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31a258:
    // 0x31a258: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31a258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_31a25c:
    // 0x31a25c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31a25cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31a260:
    // 0x31a260: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31a260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_31a264:
    // 0x31a264: 0x3c120fff  lui         $s2, 0xFFF
    ctx->pc = 0x31a264u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4095 << 16));
label_31a268:
    // 0x31a268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31a26c:
    // 0x31a26c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x31a26cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31a270:
    // 0x31a270: 0xb21024  and         $v0, $a1, $s2
    ctx->pc = 0x31a270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
label_31a274:
    // 0x31a274: 0x22402  srl         $a0, $v0, 16
    ctx->pc = 0x31a274u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_31a278:
    // 0x31a278: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x31a278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_31a27c:
    // 0x31a27c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x31a27cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
label_31a280:
    // 0x31a280: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_31a284:
    if (ctx->pc == 0x31A284u) {
        ctx->pc = 0x31A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A280u;
        // 0x31a284: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A288u;
        goto label_31a288;
    }
    ctx->pc = 0x31A280u;
    {
        const bool branch_taken_0x31a280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A280u;
        // 0x31a284: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a280) {
            ctx->pc = 0x31A298u;
            goto label_31a298;
        }
    }
    ctx->pc = 0x31A288u;
label_31a288:
    // 0x31a288: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x31a288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
label_31a28c:
    // 0x31a28c: 0x24030fff  addiu       $v1, $zero, 0xFFF
    ctx->pc = 0x31a28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
label_31a290:
    // 0x31a290: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x31a290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_31a294:
    // 0x31a294: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x31a294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_31a298:
    // 0x31a298: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31a298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31a29c:
    // 0x31a29c: 0x3c11f000  lui         $s1, 0xF000
    ctx->pc = 0x31a29cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)61440 << 16));
label_31a2a0:
    // 0x31a2a0: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x31a2a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_31a2a4:
    // 0x31a2a4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x31a2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_31a2a8:
    // 0x31a2a8: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x31a2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_31a2ac:
    // 0x31a2ac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x31a2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_31a2b0:
    // 0x31a2b0: 0x14800041  bnez        $a0, . + 4 + (0x41 << 2)
label_31a2b4:
    if (ctx->pc == 0x31A2B4u) {
        ctx->pc = 0x31A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A2B0u;
        // 0x31a2b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A2B8u;
        goto label_31a2b8;
    }
    ctx->pc = 0x31A2B0u;
    {
        const bool branch_taken_0x31a2b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A2B0u;
        // 0x31a2b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a2b0) {
            ctx->pc = 0x31A3B8u;
            goto label_31a3b8;
        }
    }
    ctx->pc = 0x31A2B8u;
label_31a2b8:
    // 0x31a2b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31a2bc:
    // 0x31a2bc: 0x8c432c60  lw          $v1, 0x2C60($v0)
    ctx->pc = 0x31a2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11360)));
label_31a2c0:
    // 0x31a2c0: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
label_31a2c4:
    if (ctx->pc == 0x31A2C4u) {
        ctx->pc = 0x31A2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A2C0u;
        // 0x31a2c4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A2C8u;
        goto label_31a2c8;
    }
    ctx->pc = 0x31A2C0u;
    {
        const bool branch_taken_0x31a2c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a2c0) {
            ctx->pc = 0x31A2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A2C0u;
            // 0x31a2c4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A2E8u;
            goto label_31a2e8;
        }
    }
    ctx->pc = 0x31A2C8u;
label_31a2c8:
    // 0x31a2c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x31a2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31a2cc:
    // 0x31a2cc: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x31a2ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_31a2d0:
    // 0x31a2d0: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x31a2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_31a2d4:
    // 0x31a2d4: 0x40f809  jalr        $v0
label_31a2d8:
    if (ctx->pc == 0x31A2D8u) {
        ctx->pc = 0x31A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A2D4u;
        // 0x31a2d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A2DCu;
        goto label_31a2dc;
    }
    ctx->pc = 0x31A2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31A2DCu);
        ctx->pc = 0x31A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A2D4u;
        // 0x31a2d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A2D4u, 0x31A2DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A2DCu;
label_31a2dc:
    // 0x31a2dc: 0x54400037  bnel        $v0, $zero, . + 4 + (0x37 << 2)
label_31a2e0:
    if (ctx->pc == 0x31A2E0u) {
        ctx->pc = 0x31A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A2DCu;
        // 0x31a2e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A2E4u;
        goto label_31a2e4;
    }
    ctx->pc = 0x31A2DCu;
    {
        const bool branch_taken_0x31a2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a2dc) {
            ctx->pc = 0x31A2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A2DCu;
            // 0x31a2e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A3BCu;
            goto label_31a3bc;
        }
    }
    ctx->pc = 0x31A2E4u;
label_31a2e4:
    // 0x31a2e4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31a2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31a2e8:
    // 0x31a2e8: 0x41743  sra         $v0, $a0, 29
    ctx->pc = 0x31a2e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 29));
label_31a2ec:
    // 0x31a2ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31a2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31a2f0:
    // 0x31a2f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_31a2f4:
    if (ctx->pc == 0x31A2F4u) {
        ctx->pc = 0x31A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A2F0u;
        // 0x31a2f4: 0x911024  and         $v0, $a0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A2F8u;
        goto label_31a2f8;
    }
    ctx->pc = 0x31A2F0u;
    {
        const bool branch_taken_0x31a2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A2F0u;
        // 0x31a2f4: 0x911024  and         $v0, $a0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a2f0) {
            ctx->pc = 0x31A304u;
            goto label_31a304;
        }
    }
    ctx->pc = 0x31A2F8u;
label_31a2f8:
    // 0x31a2f8: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x31a2f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
label_31a2fc:
    // 0x31a2fc: 0x1000002e  b           . + 4 + (0x2E << 2)
label_31a300:
    if (ctx->pc == 0x31A300u) {
        ctx->pc = 0x31A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A2FCu;
        // 0x31a300: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A304u;
        goto label_31a304;
    }
    ctx->pc = 0x31A2FCu;
    {
        const bool branch_taken_0x31a2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A2FCu;
        // 0x31a300: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a2fc) {
            ctx->pc = 0x31A3B8u;
            goto label_31a3b8;
        }
    }
    ctx->pc = 0x31A304u;
label_31a304:
    // 0x31a304: 0x41703  sra         $v0, $a0, 28
    ctx->pc = 0x31a304u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 28));
label_31a308:
    // 0x31a308: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31a308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31a30c:
    // 0x31a30c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_31a310:
    if (ctx->pc == 0x31A310u) {
        ctx->pc = 0x31A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A30Cu;
        // 0x31a310: 0x41783  sra         $v0, $a0, 30 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A314u;
        goto label_31a314;
    }
    ctx->pc = 0x31A30Cu;
    {
        const bool branch_taken_0x31a30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A30Cu;
        // 0x31a310: 0x41783  sra         $v0, $a0, 30 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a30c) {
            ctx->pc = 0x31A3A4u;
            goto label_31a3a4;
        }
    }
    ctx->pc = 0x31A314u;
label_31a314:
    // 0x31a314: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31a314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31a318:
    // 0x31a318: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
label_31a31c:
    if (ctx->pc == 0x31A31Cu) {
        ctx->pc = 0x31A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A318u;
        // 0x31a31c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A320u;
        goto label_31a320;
    }
    ctx->pc = 0x31A318u;
    {
        const bool branch_taken_0x31a318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a318) {
            ctx->pc = 0x31A31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A318u;
            // 0x31a31c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A3BCu;
            goto label_31a3bc;
        }
    }
    ctx->pc = 0x31A320u;
label_31a320:
    // 0x31a320: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31a324:
    // 0x31a324: 0x8c451634  lw          $a1, 0x1634($v0)
    ctx->pc = 0x31a324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31a328:
    // 0x31a328: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x31a328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31a32c:
    // 0x31a32c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x31a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31a330:
    // 0x31a330: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x31a330u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31a334:
    // 0x31a334: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x31a334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_31a338:
    // 0x31a338: 0x54600014  bnel        $v1, $zero, . + 4 + (0x14 << 2)
label_31a33c:
    if (ctx->pc == 0x31A33Cu) {
        ctx->pc = 0x31A33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A338u;
        // 0x31a33c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A340u;
        goto label_31a340;
    }
    ctx->pc = 0x31A338u;
    {
        const bool branch_taken_0x31a338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a338) {
            ctx->pc = 0x31A33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A338u;
            // 0x31a33c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A38Cu;
            goto label_31a38c;
        }
    }
    ctx->pc = 0x31A340u;
label_31a340:
    // 0x31a340: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x31a340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_31a344:
    // 0x31a344: 0x821825  or          $v1, $a0, $v0
    ctx->pc = 0x31a344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_31a348:
    // 0x31a348: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31a348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31a34c:
    // 0x31a34c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x31a34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31a350:
    // 0x31a350: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x31a350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31a354:
    // 0x31a354: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31a354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31a358:
    // 0x31a358: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31a35c:
    if (ctx->pc == 0x31A35Cu) {
        ctx->pc = 0x31A35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A358u;
        // 0x31a35c: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A360u;
        goto label_31a360;
    }
    ctx->pc = 0x31A358u;
    {
        const bool branch_taken_0x31a358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a358) {
            ctx->pc = 0x31A35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A358u;
            // 0x31a35c: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A374u;
            goto label_31a374;
        }
    }
    ctx->pc = 0x31A360u;
label_31a360:
    // 0x31a360: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31a360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31a364:
    // 0x31a364: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31a364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31a368:
    // 0x31a368: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31a368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31a36c:
    // 0x31a36c: 0x10000012  b           . + 4 + (0x12 << 2)
label_31a370:
    if (ctx->pc == 0x31A370u) {
        ctx->pc = 0x31A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A36Cu;
        // 0x31a370: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A374u;
        goto label_31a374;
    }
    ctx->pc = 0x31A36Cu;
    {
        const bool branch_taken_0x31a36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A36Cu;
        // 0x31a370: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a36c) {
            ctx->pc = 0x31A3B8u;
            goto label_31a3b8;
        }
    }
    ctx->pc = 0x31A374u;
label_31a374:
    // 0x31a374: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31a374u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31a378:
    // 0x31a378: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31a378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31a37c:
    // 0x31a37c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31a37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31a380:
    // 0x31a380: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31a380u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31a384:
    // 0x31a384: 0x1000000c  b           . + 4 + (0xC << 2)
label_31a388:
    if (ctx->pc == 0x31A388u) {
        ctx->pc = 0x31A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A384u;
        // 0x31a388: 0xaca40004  sw          $a0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A38Cu;
        goto label_31a38c;
    }
    ctx->pc = 0x31A384u;
    {
        const bool branch_taken_0x31a384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A384u;
        // 0x31a388: 0xaca40004  sw          $a0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a384) {
            ctx->pc = 0x31A3B8u;
            goto label_31a3b8;
        }
    }
    ctx->pc = 0x31A38Cu;
label_31a38c:
    // 0x31a38c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x31a38cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_31a390:
    // 0x31a390: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x31a390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_31a394:
    // 0x31a394: 0x60f809  jalr        $v1
label_31a398:
    if (ctx->pc == 0x31A398u) {
        ctx->pc = 0x31A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A394u;
        // 0x31a398: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A39Cu;
        goto label_31a39c;
    }
    ctx->pc = 0x31A394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31A39Cu);
        ctx->pc = 0x31A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A394u;
        // 0x31a398: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A394u, 0x31A39Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A39Cu;
label_31a39c:
    // 0x31a39c: 0x10000007  b           . + 4 + (0x7 << 2)
label_31a3a0:
    if (ctx->pc == 0x31A3A0u) {
        ctx->pc = 0x31A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A39Cu;
        // 0x31a3a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A3A4u;
        goto label_31a3a4;
    }
    ctx->pc = 0x31A39Cu;
    {
        const bool branch_taken_0x31a39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A39Cu;
        // 0x31a3a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a39c) {
            ctx->pc = 0x31A3BCu;
            goto label_31a3bc;
        }
    }
    ctx->pc = 0x31A3A4u;
label_31a3a4:
    // 0x31a3a4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31a3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31a3a8:
    // 0x31a3a8: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x31a3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_31a3ac:
    // 0x31a3ac: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x31a3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_31a3b0:
    // 0x31a3b0: 0x60f809  jalr        $v1
label_31a3b4:
    if (ctx->pc == 0x31A3B4u) {
        ctx->pc = 0x31A3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A3B0u;
        // 0x31a3b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A3B8u;
        goto label_31a3b8;
    }
    ctx->pc = 0x31A3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31A3B8u);
        ctx->pc = 0x31A3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A3B0u;
        // 0x31a3b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A3B0u, 0x31A3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A3B8u;
label_31a3b8:
    // 0x31a3b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31a3b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31a3bc:
    // 0x31a3bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31a3bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31a3c0:
    // 0x31a3c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31a3c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31a3c4:
    // 0x31a3c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31a3c8:
    // 0x31a3c8: 0x3e00008  jr          $ra
label_31a3cc:
    if (ctx->pc == 0x31A3CCu) {
        ctx->pc = 0x31A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A3C8u;
        // 0x31a3cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A3D0u;
        goto label_31a3d0;
    }
    ctx->pc = 0x31A3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A3C8u;
        // 0x31a3cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A3D0u;
label_31a3d0:
    // 0x31a3d0: 0x3e00008  jr          $ra
label_31a3d4:
    if (ctx->pc == 0x31A3D4u) {
        ctx->pc = 0x31A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A3D0u;
        // 0x31a3d4: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A3D8u;
        goto label_31a3d8;
    }
    ctx->pc = 0x31A3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A3D0u;
        // 0x31a3d4: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A3D8u;
label_31a3d8:
    // 0x31a3d8: 0x3e00008  jr          $ra
label_31a3dc:
    if (ctx->pc == 0x31A3DCu) {
        ctx->pc = 0x31A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A3D8u;
        // 0x31a3dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A3E0u;
        goto label_fallthrough_0x31a3d8;
    }
    ctx->pc = 0x31A3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A3D8u;
        // 0x31a3dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31a3d8:
    ctx->pc = 0x31A3E0u;
}
