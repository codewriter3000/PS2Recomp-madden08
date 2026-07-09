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

// Function: sub_006CB388
// Address: 0x6cb388 - 0x6cb490
void sub_006CB388_0x6cb388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CB388_0x6cb388");
#endif

    switch (ctx->pc) {
        case 0x6cb3d4u: goto label_6cb3d4;
        case 0x6cb3e4u: goto label_6cb3e4;
        case 0x6cb3f4u: goto label_6cb3f4;
        case 0x6cb404u: goto label_6cb404;
        case 0x6cb428u: goto label_6cb428;
        case 0x6cb438u: goto label_6cb438;
        case 0x6cb448u: goto label_6cb448;
        case 0x6cb468u: goto label_6cb468;
        default: break;
    }

    ctx->pc = 0x6cb388u;

    // 0x6cb388: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6cb388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6cb38c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cb38cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cb390: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6cb390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6cb394: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6cb394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6cb398: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6cb398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6cb39c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cb39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cb3a0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6cb3a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb3a4: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x6cb3a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6cb3a8: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x6CB3A8u;
    {
        const bool branch_taken_0x6cb3a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB3A8u;
        // 0x6cb3ac: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb3a8) {
            ctx->pc = 0x6CB470u;
            goto label_6cb470;
        }
    }
    ctx->pc = 0x6CB3B0u;
    // 0x6cb3b0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6cb3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6cb3b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6cb3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6cb3b8: 0x24427e90  addiu       $v0, $v0, 0x7E90
    ctx->pc = 0x6cb3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32400));
    // 0x6cb3bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6cb3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6cb3c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6cb3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cb3c4: 0x800008  jr          $a0
    ctx->pc = 0x6CB3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CB3CCu: goto label_6cb3cc;
            case 0x6CB3DCu: goto label_6cb3dc;
            case 0x6CB3ECu: goto label_6cb3ec;
            case 0x6CB3FCu: goto label_6cb3fc;
            case 0x6CB40Cu: goto label_6cb40c;
            case 0x6CB430u: goto label_6cb430;
            case 0x6CB440u: goto label_6cb440;
            case 0x6CB450u: goto label_6cb450;
            case 0x6CB470u: goto label_6cb470;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB3C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CB3CCu;
label_6cb3cc:
    // 0x6cb3cc: 0xc1b2c0e  jal         func_6CB038
    ctx->pc = 0x6CB3CCu;
    SET_GPR_U32(ctx, 31, 0x6CB3D4u);
    ctx->pc = 0x6CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB038u, 0x6CB3CCu, 0x6CB3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB3D4u;
label_6cb3d4:
    // 0x6cb3d4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6CB3D4u;
    {
        const bool branch_taken_0x6cb3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB3D4u;
        // 0x6cb3d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb3d4) {
            ctx->pc = 0x6CB47Cu;
            goto label_6cb47c;
        }
    }
    ctx->pc = 0x6CB3DCu;
label_6cb3dc:
    // 0x6cb3dc: 0xc1b2c2a  jal         func_6CB0A8
    ctx->pc = 0x6CB3DCu;
    SET_GPR_U32(ctx, 31, 0x6CB3E4u);
    ctx->pc = 0x6CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB0A8u, 0x6CB3DCu, 0x6CB3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB3E4u;
label_6cb3e4:
    // 0x6cb3e4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6CB3E4u;
    {
        const bool branch_taken_0x6cb3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB3E4u;
        // 0x6cb3e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb3e4) {
            ctx->pc = 0x6CB47Cu;
            goto label_6cb47c;
        }
    }
    ctx->pc = 0x6CB3ECu;
label_6cb3ec:
    // 0x6cb3ec: 0xc1b2c38  jal         func_6CB0E0
    ctx->pc = 0x6CB3ECu;
    SET_GPR_U32(ctx, 31, 0x6CB3F4u);
    ctx->pc = 0x6CB0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB0E0u, 0x6CB3ECu, 0x6CB3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB3F4u;
label_6cb3f4:
    // 0x6cb3f4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6CB3F4u;
    {
        const bool branch_taken_0x6cb3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB3F4u;
        // 0x6cb3f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb3f4) {
            ctx->pc = 0x6CB478u;
            goto label_6cb478;
        }
    }
    ctx->pc = 0x6CB3FCu;
label_6cb3fc:
    // 0x6cb3fc: 0xc1b2c50  jal         func_6CB140
    ctx->pc = 0x6CB3FCu;
    SET_GPR_U32(ctx, 31, 0x6CB404u);
    ctx->pc = 0x6CB400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB3FCu;
    // 0x6cb400: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB140u, 0x6CB3FCu, 0x6CB404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB404u;
label_6cb404:
    // 0x6cb404: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6CB404u;
    {
        const bool branch_taken_0x6cb404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB404u;
        // 0x6cb408: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb404) {
            ctx->pc = 0x6CB478u;
            goto label_6cb478;
        }
    }
    ctx->pc = 0x6CB40Cu;
label_6cb40c:
    // 0x6cb40c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x6cb40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6cb410: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6cb410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6cb414: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6cb414u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6cb418: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6cb418u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cb41c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6cb41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6cb420: 0xc1b2c86  jal         func_6CB218
    ctx->pc = 0x6CB420u;
    SET_GPR_U32(ctx, 31, 0x6CB428u);
    ctx->pc = 0x6CB424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB420u;
    // 0x6cb424: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB218u, 0x6CB420u, 0x6CB428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB428u;
label_6cb428:
    // 0x6cb428: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6CB428u;
    {
        const bool branch_taken_0x6cb428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB428u;
        // 0x6cb42c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb428) {
            ctx->pc = 0x6CB47Cu;
            goto label_6cb47c;
        }
    }
    ctx->pc = 0x6CB430u;
label_6cb430:
    // 0x6cb430: 0xc1b2ca8  jal         func_6CB2A0
    ctx->pc = 0x6CB430u;
    SET_GPR_U32(ctx, 31, 0x6CB438u);
    ctx->pc = 0x6CB434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB430u;
    // 0x6cb434: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB2A0u, 0x6CB430u, 0x6CB438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB438u;
label_6cb438:
    // 0x6cb438: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6CB438u;
    {
        const bool branch_taken_0x6cb438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB438u;
        // 0x6cb43c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb438) {
            ctx->pc = 0x6CB478u;
            goto label_6cb478;
        }
    }
    ctx->pc = 0x6CB440u;
label_6cb440:
    // 0x6cb440: 0xc1b2cbc  jal         func_6CB2F0
    ctx->pc = 0x6CB440u;
    SET_GPR_U32(ctx, 31, 0x6CB448u);
    ctx->pc = 0x6CB444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB440u;
    // 0x6cb444: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB2F0u, 0x6CB440u, 0x6CB448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB448u;
label_6cb448:
    // 0x6cb448: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6CB448u;
    {
        const bool branch_taken_0x6cb448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB448u;
        // 0x6cb44c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb448) {
            ctx->pc = 0x6CB478u;
            goto label_6cb478;
        }
    }
    ctx->pc = 0x6CB450u;
label_6cb450:
    // 0x6cb450: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x6cb450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6cb454: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6cb454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6cb458: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6cb458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6cb45c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6cb45cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cb460: 0xc1b2cc4  jal         func_6CB310
    ctx->pc = 0x6CB460u;
    SET_GPR_U32(ctx, 31, 0x6CB468u);
    ctx->pc = 0x6CB464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB460u;
    // 0x6cb464: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB310u, 0x6CB460u, 0x6CB468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB468u;
label_6cb468:
    // 0x6cb468: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6CB468u;
    {
        const bool branch_taken_0x6cb468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB468u;
        // 0x6cb46c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb468) {
            ctx->pc = 0x6CB47Cu;
            goto label_6cb47c;
        }
    }
    ctx->pc = 0x6CB470u;
label_6cb470:
    // 0x6cb470: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6CB470u;
    {
        const bool branch_taken_0x6cb470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB470u;
        // 0x6cb474: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb470) {
            ctx->pc = 0x6CB47Cu;
            goto label_6cb47c;
        }
    }
    ctx->pc = 0x6CB478u;
label_6cb478:
    // 0x6cb478: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cb478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cb47c:
    // 0x6cb47c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6cb47cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cb480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cb480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cb484: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB484u;
        // 0x6cb488: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB48Cu;
    // 0x6cb48c: 0x0  nop
    ctx->pc = 0x6cb48cu;
    // NOP
}
