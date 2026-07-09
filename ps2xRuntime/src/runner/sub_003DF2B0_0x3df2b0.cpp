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

// Function: sub_003DF2B0
// Address: 0x3df2b0 - 0x3df440
void sub_003DF2B0_0x3df2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DF2B0_0x3df2b0");
#endif

    switch (ctx->pc) {
        case 0x3df2f4u: goto label_3df2f4;
        case 0x3df32cu: goto label_3df32c;
        default: break;
    }

    ctx->pc = 0x3df2b0u;

    // 0x3df2b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3df2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3df2b4: 0x3c067374  lui         $a2, 0x7374
    ctx->pc = 0x3df2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29556 << 16));
    // 0x3df2b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3df2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3df2bc: 0x34c66174  ori         $a2, $a2, 0x6174
    ctx->pc = 0x3df2bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24948);
    // 0x3df2c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3df2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3df2c4: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3df2c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3df2c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3df2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3df2cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3df2ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df2d0: 0x261049f0  addiu       $s0, $s0, 0x49F0
    ctx->pc = 0x3df2d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18928));
    // 0x3df2d4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3df2d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df2d8: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3df2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3df2dc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3df2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3df2e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3df2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3df2e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df2e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3df2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3df2ec: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DF2ECu;
    SET_GPR_U32(ctx, 31, 0x3DF2F4u);
    ctx->pc = 0x3DF2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF2ECu;
    // 0x3df2f0: 0x34a57373  ori         $a1, $a1, 0x7373 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29555);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DF2ECu, 0x3DF2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF2F4u;
label_3df2f4:
    // 0x3df2f4: 0x3c140096  lui         $s4, 0x96
    ctx->pc = 0x3df2f4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)150 << 16));
    // 0x3df2f8: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x3df2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3df2fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3df2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3df300: 0x26924a00  addiu       $s2, $s4, 0x4A00
    ctx->pc = 0x3df300u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 18944));
    // 0x3df304: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3df304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3df308: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df30c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3df30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3df310: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3df310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3df314: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3df314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df318: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3df318u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df31c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3df31cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df320: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x3df320u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df324: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DF324u;
    SET_GPR_U32(ctx, 31, 0x3DF32Cu);
    ctx->pc = 0x3DF328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF324u;
    // 0x3df328: 0x240b0030  addiu       $t3, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DF324u, 0x3DF32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF32Cu;
label_3df32c:
    // 0x3df32c: 0x3c03706f  lui         $v1, 0x706F
    ctx->pc = 0x3df32cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28783 << 16));
    // 0x3df330: 0x34637274  ori         $v1, $v1, 0x7274
    ctx->pc = 0x3df330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29300);
    // 0x3df334: 0x56230003  bnel        $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DF334u;
    {
        const bool branch_taken_0x3df334 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x3df334) {
            ctx->pc = 0x3DF338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DF334u;
            // 0x3df338: 0x3c026164  lui         $v0, 0x6164 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24932 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DF344u;
            goto label_3df344;
        }
    }
    ctx->pc = 0x3DF33Cu;
    // 0x3df33c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3DF33Cu;
    {
        const bool branch_taken_0x3df33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF33Cu;
        // 0x3df340: 0x26430010  addiu       $v1, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df33c) {
            ctx->pc = 0x3DF3A4u;
            goto label_3df3a4;
        }
    }
    ctx->pc = 0x3DF344u;
label_3df344:
    // 0x3df344: 0x34426472  ori         $v0, $v0, 0x6472
    ctx->pc = 0x3df344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25714);
    // 0x3df348: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DF348u;
    {
        const bool branch_taken_0x3df348 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3df348) {
            ctx->pc = 0x3DF34Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DF348u;
            // 0x3df34c: 0x3c026c61  lui         $v0, 0x6C61 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27745 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DF358u;
            goto label_3df358;
        }
    }
    ctx->pc = 0x3DF350u;
    // 0x3df350: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3DF350u;
    {
        const bool branch_taken_0x3df350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF350u;
        // 0x3df354: 0x26430010  addiu       $v1, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df350) {
            ctx->pc = 0x3DF368u;
            goto label_3df368;
        }
    }
    ctx->pc = 0x3DF358u;
label_3df358:
    // 0x3df358: 0x34426472  ori         $v0, $v0, 0x6472
    ctx->pc = 0x3df358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25714);
    // 0x3df35c: 0x5622000d  bnel        $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3DF35Cu;
    {
        const bool branch_taken_0x3df35c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3df35c) {
            ctx->pc = 0x3DF360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DF35Cu;
            // 0x3df360: 0x3c026c70  lui         $v0, 0x6C70 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27760 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DF394u;
            goto label_3df394;
        }
    }
    ctx->pc = 0x3DF364u;
    // 0x3df364: 0x26430020  addiu       $v1, $s2, 0x20
    ctx->pc = 0x3df364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_3df368:
    // 0x3df368: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x3df368u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3df36c: 0x90640005  lbu         $a0, 0x5($v1)
    ctx->pc = 0x3df36cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x3df370: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x3df370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x3df374: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x3df374u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x3df378: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x3df378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x3df37c: 0x90660007  lbu         $a2, 0x7($v1)
    ctx->pc = 0x3df37cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x3df380: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x3df380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x3df384: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x3df384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x3df388: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x3df388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x3df38c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3DF38Cu;
    {
        const bool branch_taken_0x3df38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF38Cu;
        // 0x3df390: 0x461025  or          $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df38c) {
            ctx->pc = 0x3DF41Cu;
            goto label_3df41c;
        }
    }
    ctx->pc = 0x3DF394u;
label_3df394:
    // 0x3df394: 0x34427274  ori         $v0, $v0, 0x7274
    ctx->pc = 0x3df394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
    // 0x3df398: 0x56220007  bnel        $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DF398u;
    {
        const bool branch_taken_0x3df398 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3df398) {
            ctx->pc = 0x3DF39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DF398u;
            // 0x3df39c: 0x3c026962  lui         $v0, 0x6962 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26978 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DF3B8u;
            goto label_3df3b8;
        }
    }
    ctx->pc = 0x3DF3A0u;
    // 0x3df3a0: 0x26430020  addiu       $v1, $s2, 0x20
    ctx->pc = 0x3df3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_3df3a4:
    // 0x3df3a4: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x3df3a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x3df3a8: 0x90640003  lbu         $a0, 0x3($v1)
    ctx->pc = 0x3df3a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x3df3ac: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x3df3acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x3df3b0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3DF3B0u;
    {
        const bool branch_taken_0x3df3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF3B0u;
        // 0x3df3b4: 0x441025  or          $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df3b0) {
            ctx->pc = 0x3DF41Cu;
            goto label_3df41c;
        }
    }
    ctx->pc = 0x3DF3B8u;
label_3df3b8:
    // 0x3df3b8: 0x34427566  ori         $v0, $v0, 0x7566
    ctx->pc = 0x3df3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30054);
    // 0x3df3bc: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DF3BCu;
    {
        const bool branch_taken_0x3df3bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DF3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF3BCu;
        // 0x3df3c0: 0x3c026f62  lui         $v0, 0x6F62 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28514 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df3bc) {
            ctx->pc = 0x3DF3D0u;
            goto label_3df3d0;
        }
    }
    ctx->pc = 0x3DF3C4u;
    // 0x3df3c4: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x3df3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x3df3c8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x3DF3C8u;
    {
        const bool branch_taken_0x3df3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF3C8u;
        // 0x3df3cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df3c8) {
            ctx->pc = 0x3DF420u;
            goto label_3df420;
        }
    }
    ctx->pc = 0x3DF3D0u;
label_3df3d0:
    // 0x3df3d0: 0x34427566  ori         $v0, $v0, 0x7566
    ctx->pc = 0x3df3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30054);
    // 0x3df3d4: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DF3D4u;
    {
        const bool branch_taken_0x3df3d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DF3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF3D4u;
        // 0x3df3d8: 0x3c027374  lui         $v0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df3d4) {
            ctx->pc = 0x3DF3E4u;
            goto label_3df3e4;
        }
    }
    ctx->pc = 0x3DF3DCu;
    // 0x3df3dc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3DF3DCu;
    {
        const bool branch_taken_0x3df3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF3DCu;
        // 0x3df3e0: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df3dc) {
            ctx->pc = 0x3DF41Cu;
            goto label_3df41c;
        }
    }
    ctx->pc = 0x3DF3E4u;
label_3df3e4:
    // 0x3df3e4: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x3df3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
    // 0x3df3e8: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DF3E8u;
    {
        const bool branch_taken_0x3df3e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DF3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF3E8u;
        // 0x3df3ec: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df3e8) {
            ctx->pc = 0x3DF3F8u;
            goto label_3df3f8;
        }
    }
    ctx->pc = 0x3DF3F0u;
    // 0x3df3f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3DF3F0u;
    {
        const bool branch_taken_0x3df3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF3F0u;
        // 0x3df3f4: 0x8e824a00  lw          $v0, 0x4A00($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 18944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df3f0) {
            ctx->pc = 0x3DF41Cu;
            goto label_3df41c;
        }
    }
    ctx->pc = 0x3DF3F8u;
label_3df3f8:
    // 0x3df3f8: 0x34426375  ori         $v0, $v0, 0x6375
    ctx->pc = 0x3df3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25461);
    // 0x3df3fc: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DF3FCu;
    {
        const bool branch_taken_0x3df3fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DF400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF3FCu;
        // 0x3df400: 0x3c026372  lui         $v0, 0x6372 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25458 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df3fc) {
            ctx->pc = 0x3DF40Cu;
            goto label_3df40c;
        }
    }
    ctx->pc = 0x3DF404u;
    // 0x3df404: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3DF404u;
    {
        const bool branch_taken_0x3df404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DF408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF404u;
        // 0x3df408: 0x92420008  lbu         $v0, 0x8($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df404) {
            ctx->pc = 0x3DF41Cu;
            goto label_3df41c;
        }
    }
    ctx->pc = 0x3DF40Cu;
label_3df40c:
    // 0x3df40c: 0x34427970  ori         $v0, $v0, 0x7970
    ctx->pc = 0x3df40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31088);
    // 0x3df410: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3DF410u;
    {
        const bool branch_taken_0x3df410 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DF414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF410u;
        // 0x3df414: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3df410) {
            ctx->pc = 0x3DF41Cu;
            goto label_3df41c;
        }
    }
    ctx->pc = 0x3DF418u;
    // 0x3df418: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x3df418u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
label_3df41c:
    // 0x3df41c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3df41cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3df420:
    // 0x3df420: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3df420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3df424: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3df424u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3df428: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3df428u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3df42c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3df42cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3df430: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3df430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3df434: 0x3e00008  jr          $ra
    ctx->pc = 0x3DF434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DF438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF434u;
        // 0x3df438: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DF434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DF43Cu;
    // 0x3df43c: 0x0  nop
    ctx->pc = 0x3df43cu;
    // NOP
}
