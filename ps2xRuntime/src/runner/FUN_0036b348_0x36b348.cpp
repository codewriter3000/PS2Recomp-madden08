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

// Function: FUN_0036b348
// Address: 0x36b348 - 0x36b470
void FUN_0036b348_0x36b348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036b348_0x36b348");
#endif

    switch (ctx->pc) {
        case 0x36b348u: goto label_36b348;
        case 0x36b34cu: goto label_36b34c;
        case 0x36b350u: goto label_36b350;
        case 0x36b354u: goto label_36b354;
        case 0x36b358u: goto label_36b358;
        case 0x36b35cu: goto label_36b35c;
        case 0x36b360u: goto label_36b360;
        case 0x36b364u: goto label_36b364;
        case 0x36b368u: goto label_36b368;
        case 0x36b36cu: goto label_36b36c;
        case 0x36b370u: goto label_36b370;
        case 0x36b374u: goto label_36b374;
        case 0x36b378u: goto label_36b378;
        case 0x36b37cu: goto label_36b37c;
        case 0x36b380u: goto label_36b380;
        case 0x36b384u: goto label_36b384;
        case 0x36b388u: goto label_36b388;
        case 0x36b38cu: goto label_36b38c;
        case 0x36b390u: goto label_36b390;
        case 0x36b394u: goto label_36b394;
        case 0x36b398u: goto label_36b398;
        case 0x36b39cu: goto label_36b39c;
        case 0x36b3a0u: goto label_36b3a0;
        case 0x36b3a4u: goto label_36b3a4;
        case 0x36b3a8u: goto label_36b3a8;
        case 0x36b3acu: goto label_36b3ac;
        case 0x36b3b0u: goto label_36b3b0;
        case 0x36b3b4u: goto label_36b3b4;
        case 0x36b3b8u: goto label_36b3b8;
        case 0x36b3bcu: goto label_36b3bc;
        case 0x36b3c0u: goto label_36b3c0;
        case 0x36b3c4u: goto label_36b3c4;
        case 0x36b3c8u: goto label_36b3c8;
        case 0x36b3ccu: goto label_36b3cc;
        case 0x36b3d0u: goto label_36b3d0;
        case 0x36b3d4u: goto label_36b3d4;
        case 0x36b3d8u: goto label_36b3d8;
        case 0x36b3dcu: goto label_36b3dc;
        case 0x36b3e0u: goto label_36b3e0;
        case 0x36b3e4u: goto label_36b3e4;
        case 0x36b3e8u: goto label_36b3e8;
        case 0x36b3ecu: goto label_36b3ec;
        case 0x36b3f0u: goto label_36b3f0;
        case 0x36b3f4u: goto label_36b3f4;
        case 0x36b3f8u: goto label_36b3f8;
        case 0x36b3fcu: goto label_36b3fc;
        case 0x36b400u: goto label_36b400;
        case 0x36b404u: goto label_36b404;
        case 0x36b408u: goto label_36b408;
        case 0x36b40cu: goto label_36b40c;
        case 0x36b410u: goto label_36b410;
        case 0x36b414u: goto label_36b414;
        case 0x36b418u: goto label_36b418;
        case 0x36b41cu: goto label_36b41c;
        case 0x36b420u: goto label_36b420;
        case 0x36b424u: goto label_36b424;
        case 0x36b428u: goto label_36b428;
        case 0x36b42cu: goto label_36b42c;
        case 0x36b430u: goto label_36b430;
        case 0x36b434u: goto label_36b434;
        case 0x36b438u: goto label_36b438;
        case 0x36b43cu: goto label_36b43c;
        case 0x36b440u: goto label_36b440;
        case 0x36b444u: goto label_36b444;
        case 0x36b448u: goto label_36b448;
        case 0x36b44cu: goto label_36b44c;
        case 0x36b450u: goto label_36b450;
        case 0x36b454u: goto label_36b454;
        case 0x36b458u: goto label_36b458;
        case 0x36b45cu: goto label_36b45c;
        case 0x36b460u: goto label_36b460;
        case 0x36b464u: goto label_36b464;
        case 0x36b468u: goto label_36b468;
        case 0x36b46cu: goto label_36b46c;
        default: break;
    }

    ctx->pc = 0x36b348u;

label_36b348:
    // 0x36b348: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36b348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36b34c:
    // 0x36b34c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36b350:
    // 0x36b350: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36b350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36b354:
    // 0x36b354: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36b354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36b358:
    // 0x36b358: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36b358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36b35c:
    // 0x36b35c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36b35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b360:
    // 0x36b360: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36b360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36b364:
    // 0x36b364: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x36b364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_36b368:
    // 0x36b368: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36b368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36b36c:
    // 0x36b36c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x36b36cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_36b370:
    // 0x36b370: 0x2442b0e0  addiu       $v0, $v0, -0x4F20
    ctx->pc = 0x36b370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947040));
label_36b374:
    // 0x36b374: 0x2463b088  addiu       $v1, $v1, -0x4F78
    ctx->pc = 0x36b374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946952));
label_36b378:
    // 0x36b378: 0x2484b068  addiu       $a0, $a0, -0x4F98
    ctx->pc = 0x36b378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946920));
label_36b37c:
    // 0x36b37c: 0x24c6b110  addiu       $a2, $a2, -0x4EF0
    ctx->pc = 0x36b37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947088));
label_36b380:
    // 0x36b380: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x36b380u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_36b384:
    // 0x36b384: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36b384u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36b388:
    // 0x36b388: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36b388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_36b38c:
    // 0x36b38c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x36b38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_36b390:
    // 0x36b390: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x36b390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
label_36b394:
    // 0x36b394: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
label_36b398:
    if (ctx->pc == 0x36B398u) {
        ctx->pc = 0x36B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B394u;
        // 0x36b398: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B39Cu;
        goto label_36b39c;
    }
    ctx->pc = 0x36B394u;
    {
        const bool branch_taken_0x36b394 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B394u;
        // 0x36b398: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b394) {
            ctx->pc = 0x36B3C0u;
            goto label_36b3c0;
        }
    }
    ctx->pc = 0x36B39Cu;
label_36b39c:
    // 0x36b39c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x36b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36b3a0:
    // 0x36b3a0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36b3a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36b3a4:
    // 0x36b3a4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36b3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36b3a8:
    // 0x36b3a8: 0x60f809  jalr        $v1
label_36b3ac:
    if (ctx->pc == 0x36B3ACu) {
        ctx->pc = 0x36B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3A8u;
        // 0x36b3ac: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B3B0u;
        goto label_36b3b0;
    }
    ctx->pc = 0x36B3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36B3B0u);
        ctx->pc = 0x36B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3A8u;
        // 0x36b3ac: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B3A8u, 0x36B3B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B3B0u;
label_36b3b0:
    // 0x36b3b0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x36b3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_36b3b4:
    // 0x36b3b4: 0xc115d5a  jal         func_457568
label_36b3b8:
    if (ctx->pc == 0x36B3B8u) {
        ctx->pc = 0x36B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3B4u;
        // 0x36b3b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B3BCu;
        goto label_36b3bc;
    }
    ctx->pc = 0x36B3B4u;
    SET_GPR_U32(ctx, 31, 0x36B3BCu);
    ctx->pc = 0x36B3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B3B4u;
    // 0x36b3b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36B3B4u, 0x36B3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B3BCu;
label_36b3bc:
    // 0x36b3bc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x36b3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_36b3c0:
    // 0x36b3c0: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x36b3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36b3c4:
    // 0x36b3c4: 0x2611000c  addiu       $s1, $s0, 0xC
    ctx->pc = 0x36b3c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_36b3c8:
    // 0x36b3c8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x36b3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_36b3cc:
    // 0x36b3cc: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36b3ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36b3d0:
    // 0x36b3d0: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36b3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36b3d4:
    // 0x36b3d4: 0x40f809  jalr        $v0
label_36b3d8:
    if (ctx->pc == 0x36B3D8u) {
        ctx->pc = 0x36B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3D4u;
        // 0x36b3d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B3DCu;
        goto label_36b3dc;
    }
    ctx->pc = 0x36B3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B3DCu);
        ctx->pc = 0x36B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3D4u;
        // 0x36b3d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B3D4u, 0x36B3DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B3DCu;
label_36b3dc:
    // 0x36b3dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36b3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b3e0:
    // 0x36b3e0: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x36b3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_36b3e4:
    // 0x36b3e4: 0xc11703a  jal         func_45C0E8
label_36b3e8:
    if (ctx->pc == 0x36B3E8u) {
        ctx->pc = 0x36B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3E4u;
        // 0x36b3e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B3ECu;
        goto label_36b3ec;
    }
    ctx->pc = 0x36B3E4u;
    SET_GPR_U32(ctx, 31, 0x36B3ECu);
    ctx->pc = 0x36B3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B3E4u;
    // 0x36b3e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x36B3E4u, 0x36B3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B3ECu;
label_36b3ec:
    // 0x36b3ec: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x36b3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_36b3f0:
    // 0x36b3f0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36b3f4:
    if (ctx->pc == 0x36B3F4u) {
        ctx->pc = 0x36B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3F0u;
        // 0x36b3f4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B3F8u;
        goto label_36b3f8;
    }
    ctx->pc = 0x36B3F0u;
    {
        const bool branch_taken_0x36b3f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36b3f0) {
            ctx->pc = 0x36B3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36B3F0u;
            // 0x36b3f4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36B404u;
            goto label_36b404;
        }
    }
    ctx->pc = 0x36B3F8u;
label_36b3f8:
    // 0x36b3f8: 0xc115d3c  jal         func_4574F0
label_36b3fc:
    if (ctx->pc == 0x36B3FCu) {
        ctx->pc = 0x36B400u;
        goto label_36b400;
    }
    ctx->pc = 0x36B3F8u;
    SET_GPR_U32(ctx, 31, 0x36B400u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36B3F8u, 0x36B400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B400u;
label_36b400:
    // 0x36b400: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x36b400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36b404:
    // 0x36b404: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36b408:
    if (ctx->pc == 0x36B408u) {
        ctx->pc = 0x36B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B404u;
        // 0x36b408: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B40Cu;
        goto label_36b40c;
    }
    ctx->pc = 0x36B404u;
    {
        const bool branch_taken_0x36b404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36b404) {
            ctx->pc = 0x36B408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36B404u;
            // 0x36b408: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36B418u;
            goto label_36b418;
        }
    }
    ctx->pc = 0x36B40Cu;
label_36b40c:
    // 0x36b40c: 0xc115d3c  jal         func_4574F0
label_36b410:
    if (ctx->pc == 0x36B410u) {
        ctx->pc = 0x36B414u;
        goto label_36b414;
    }
    ctx->pc = 0x36B40Cu;
    SET_GPR_U32(ctx, 31, 0x36B414u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36B40Cu, 0x36B414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B414u;
label_36b414:
    // 0x36b414: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x36b414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_36b418:
    // 0x36b418: 0xc0dda38  jal         func_3768E0
label_36b41c:
    if (ctx->pc == 0x36B41Cu) {
        ctx->pc = 0x36B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B418u;
        // 0x36b41c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B420u;
        goto label_36b420;
    }
    ctx->pc = 0x36B418u;
    SET_GPR_U32(ctx, 31, 0x36B420u);
    ctx->pc = 0x36B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B418u;
    // 0x36b41c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3768E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3768E0u, 0x36B418u, 0x36B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B420u;
label_36b420:
    // 0x36b420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36b420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36b424:
    // 0x36b424: 0xc1197fa  jal         func_465FE8
label_36b428:
    if (ctx->pc == 0x36B428u) {
        ctx->pc = 0x36B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B424u;
        // 0x36b428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B42Cu;
        goto label_36b42c;
    }
    ctx->pc = 0x36B424u;
    SET_GPR_U32(ctx, 31, 0x36B42Cu);
    ctx->pc = 0x36B428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B424u;
    // 0x36b428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465FE8u, 0x36B424u, 0x36B42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B42Cu;
label_36b42c:
    // 0x36b42c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x36b42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_36b430:
    // 0x36b430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36b430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36b434:
    // 0x36b434: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x36b434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_36b438:
    // 0x36b438: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36b438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b43c:
    // 0x36b43c: 0xc115cda  jal         func_457368
label_36b440:
    if (ctx->pc == 0x36B440u) {
        ctx->pc = 0x36B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B43Cu;
        // 0x36b440: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B444u;
        goto label_36b444;
    }
    ctx->pc = 0x36B43Cu;
    SET_GPR_U32(ctx, 31, 0x36B444u);
    ctx->pc = 0x36B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B43Cu;
    // 0x36b440: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x36B43Cu, 0x36B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B444u;
label_36b444:
    // 0x36b444: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x36b444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_36b448:
    // 0x36b448: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36b44c:
    if (ctx->pc == 0x36B44Cu) {
        ctx->pc = 0x36B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B448u;
        // 0x36b44c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B450u;
        goto label_36b450;
    }
    ctx->pc = 0x36B448u;
    {
        const bool branch_taken_0x36b448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36b448) {
            ctx->pc = 0x36B44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36B448u;
            // 0x36b44c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36B45Cu;
            goto label_36b45c;
        }
    }
    ctx->pc = 0x36B450u;
label_36b450:
    // 0x36b450: 0xc115cfa  jal         func_4573E8
label_36b454:
    if (ctx->pc == 0x36B454u) {
        ctx->pc = 0x36B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B450u;
        // 0x36b454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B458u;
        goto label_36b458;
    }
    ctx->pc = 0x36B450u;
    SET_GPR_U32(ctx, 31, 0x36B458u);
    ctx->pc = 0x36B454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B450u;
    // 0x36b454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36B450u, 0x36B458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B458u;
label_36b458:
    // 0x36b458: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36b458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36b45c:
    // 0x36b45c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36b45cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36b460:
    // 0x36b460: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36b460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36b464:
    // 0x36b464: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36b464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36b468:
    // 0x36b468: 0x3e00008  jr          $ra
label_36b46c:
    if (ctx->pc == 0x36B46Cu) {
        ctx->pc = 0x36B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B468u;
        // 0x36b46c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B470u;
        goto label_fallthrough_0x36b468;
    }
    ctx->pc = 0x36B468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B468u;
        // 0x36b46c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36b468:
    ctx->pc = 0x36B470u;
}
