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

// Function: sub_001FD3D8
// Address: 0x1fd3d8 - 0x1fd590
void sub_001FD3D8_0x1fd3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD3D8_0x1fd3d8");
#endif

    switch (ctx->pc) {
        case 0x1fd414u: goto label_1fd414;
        case 0x1fd44cu: goto label_1fd44c;
        case 0x1fd478u: goto label_1fd478;
        case 0x1fd4a4u: goto label_1fd4a4;
        case 0x1fd4b0u: goto label_1fd4b0;
        case 0x1fd4ccu: goto label_1fd4cc;
        case 0x1fd53cu: goto label_1fd53c;
        case 0x1fd554u: goto label_1fd554;
        default: break;
    }

    ctx->pc = 0x1fd3d8u;

    // 0x1fd3d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1fd3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1fd3dc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1fd3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1fd3e0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1fd3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1fd3e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1fd3e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd3e8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1fd3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1fd3ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1fd3ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd3f0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1fd3f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd3f4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1fd3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1fd3f8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1fd3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1fd3fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fd3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd400: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1fd400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1fd404: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fd404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd408: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1fd408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1fd40c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FD40Cu;
    SET_GPR_U32(ctx, 31, 0x1FD414u);
    ctx->pc = 0x1FD410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD40Cu;
    // 0x1fd410: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FD40Cu, 0x1FD414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD414u;
label_1fd414:
    // 0x1fd414: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1fd414u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd418: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1fd418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1fd41c: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1fd41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1fd420: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fd420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fd424: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1fd424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1fd428: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1fd428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1fd42c: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1fd42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1fd430: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1fd430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x1fd434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fd434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd438: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1fd438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1fd43c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1fd43cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fd440: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1fd440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1fd444: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FD444u;
    SET_GPR_U32(ctx, 31, 0x1FD44Cu);
    ctx->pc = 0x1FD448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD444u;
    // 0x1fd448: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FD444u, 0x1FD44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD44Cu;
label_1fd44c:
    // 0x1fd44c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fd44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd450: 0x56000017  bnel        $s0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1FD450u;
    {
        const bool branch_taken_0x1fd450 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd450) {
            ctx->pc = 0x1FD454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD450u;
            // 0x1fd454: 0x3c130013  lui         $s3, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD4B0u;
            goto label_1fd4b0;
        }
    }
    ctx->pc = 0x1FD458u;
    // 0x1fd458: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fd458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fd45c: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x1fd45cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd460: 0x24a53b20  addiu       $a1, $a1, 0x3B20
    ctx->pc = 0x1fd460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15136));
    // 0x1fd464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fd464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd468: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1fd468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1fd46c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1fd46cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FD470u;
    SET_GPR_U32(ctx, 31, 0x1FD478u);
    ctx->pc = 0x1FD474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD470u;
    // 0x1fd474: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FD470u, 0x1FD478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD478u;
label_1fd478:
    // 0x1fd478: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fd478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd47c: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1FD47Cu;
    {
        const bool branch_taken_0x1fd47c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd47c) {
            ctx->pc = 0x1FD480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD47Cu;
            // 0x1fd480: 0x3c130013  lui         $s3, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD4B0u;
            goto label_1fd4b0;
        }
    }
    ctx->pc = 0x1FD484u;
    // 0x1fd484: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fd484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fd488: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1fd488u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1fd48c: 0x24a53b78  addiu       $a1, $a1, 0x3B78
    ctx->pc = 0x1fd48cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15224));
    // 0x1fd490: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1fd490u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd494: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1fd494u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd498: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fd498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd49c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FD49Cu;
    SET_GPR_U32(ctx, 31, 0x1FD4A4u);
    ctx->pc = 0x1FD4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD49Cu;
    // 0x1fd4a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FD49Cu, 0x1FD4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD4A4u;
label_1fd4a4:
    // 0x1fd4a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fd4a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd4a8: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1fd4a8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1fd4ac: 0x0  nop
    ctx->pc = 0x1fd4acu;
    // NOP
label_1fd4b0:
    // 0x1fd4b0: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FD4B0u;
    {
        const bool branch_taken_0x1fd4b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD4B0u;
        // 0x1fd4b4: 0x8fb10018  lw          $s1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd4b0) {
            ctx->pc = 0x1FD4F8u;
            goto label_1fd4f8;
        }
    }
    ctx->pc = 0x1FD4B8u;
    // 0x1fd4b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fd4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd4bc: 0x26653be8  addiu       $a1, $s3, 0x3BE8
    ctx->pc = 0x1fd4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 15336));
    // 0x1fd4c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fd4c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd4c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FD4C4u;
    SET_GPR_U32(ctx, 31, 0x1FD4CCu);
    ctx->pc = 0x1FD4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD4C4u;
    // 0x1fd4c8: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FD4C4u, 0x1FD4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD4CCu;
label_1fd4cc:
    // 0x1fd4cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fd4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd4d0: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FD4D0u;
    {
        const bool branch_taken_0x1fd4d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd4d0) {
            ctx->pc = 0x1FD4F8u;
            goto label_1fd4f8;
        }
    }
    ctx->pc = 0x1FD4D8u;
    // 0x1fd4d8: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD4D8u;
    {
        const bool branch_taken_0x1fd4d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD4D8u;
        // 0x1fd4dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd4d8) {
            ctx->pc = 0x1FD4F0u;
            goto label_1fd4f0;
        }
    }
    ctx->pc = 0x1FD4E0u;
    // 0x1fd4e0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1fd4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fd4e4: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x1fd4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1fd4e8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD4E8u;
    {
        const bool branch_taken_0x1fd4e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1fd4e8) {
            ctx->pc = 0x1FD4F8u;
            goto label_1fd4f8;
        }
    }
    ctx->pc = 0x1FD4F0u;
label_1fd4f0:
    // 0x1fd4f0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1FD4F0u;
    {
        const bool branch_taken_0x1fd4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD4F0u;
        // 0x1fd4f4: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd4f0) {
            ctx->pc = 0x1FD4B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fd4b0;
        }
    }
    ctx->pc = 0x1FD4F8u;
label_1fd4f8:
    // 0x1fd4f8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FD4F8u;
    {
        const bool branch_taken_0x1fd4f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD4F8u;
        // 0x1fd4fc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd4f8) {
            ctx->pc = 0x1FD51Cu;
            goto label_1fd51c;
        }
    }
    ctx->pc = 0x1FD500u;
    // 0x1fd500: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fd500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fd504: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD504u;
    {
        const bool branch_taken_0x1fd504 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD504u;
        // 0x1fd508: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd504) {
            ctx->pc = 0x1FD51Cu;
            goto label_1fd51c;
        }
    }
    ctx->pc = 0x1FD50Cu;
    // 0x1fd50c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD50Cu;
    {
        const bool branch_taken_0x1fd50c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD50Cu;
        // 0x1fd510: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd50c) {
            ctx->pc = 0x1FD51Cu;
            goto label_1fd51c;
        }
    }
    ctx->pc = 0x1FD514u;
    // 0x1fd514: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD514u;
    {
        const bool branch_taken_0x1fd514 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD514u;
        // 0x1fd518: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd514) {
            ctx->pc = 0x1FD524u;
            goto label_1fd524;
        }
    }
    ctx->pc = 0x1FD51Cu;
label_1fd51c:
    // 0x1fd51c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fd51cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fd520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fd524:
    // 0x1fd524: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD524u;
    {
        const bool branch_taken_0x1fd524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD524u;
        // 0x1fd528: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd524) {
            ctx->pc = 0x1FD544u;
            goto label_1fd544;
        }
    }
    ctx->pc = 0x1FD52Cu;
    // 0x1fd52c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FD52Cu;
    {
        const bool branch_taken_0x1fd52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD52Cu;
        // 0x1fd530: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd52c) {
            ctx->pc = 0x1FD554u;
            goto label_1fd554;
        }
    }
    ctx->pc = 0x1FD534u;
    // 0x1fd534: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FD534u;
    SET_GPR_U32(ctx, 31, 0x1FD53Cu);
    ctx->pc = 0x1FD538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD534u;
    // 0x1fd538: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FD534u, 0x1FD53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD53Cu;
label_1fd53c:
    // 0x1fd53c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD53Cu;
    {
        const bool branch_taken_0x1fd53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD53Cu;
        // 0x1fd540: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd53c) {
            ctx->pc = 0x1FD554u;
            goto label_1fd554;
        }
    }
    ctx->pc = 0x1FD544u;
label_1fd544:
    // 0x1fd544: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD544u;
    {
        const bool branch_taken_0x1fd544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd544) {
            ctx->pc = 0x1FD554u;
            goto label_1fd554;
        }
    }
    ctx->pc = 0x1FD54Cu;
    // 0x1fd54c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FD54Cu;
    SET_GPR_U32(ctx, 31, 0x1FD554u);
    ctx->pc = 0x1FD550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD54Cu;
    // 0x1fd550: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FD54Cu, 0x1FD554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD554u;
label_1fd554:
    // 0x1fd554: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD554u;
    {
        const bool branch_taken_0x1fd554 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD554u;
        // 0x1fd558: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd554) {
            ctx->pc = 0x1FD568u;
            goto label_1fd568;
        }
    }
    ctx->pc = 0x1FD55Cu;
    // 0x1fd55c: 0x56a00002  bnel        $s5, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD55Cu;
    {
        const bool branch_taken_0x1fd55c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd55c) {
            ctx->pc = 0x1FD560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD55Cu;
            // 0x1fd560: 0xaeb40000  sw          $s4, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD568u;
            goto label_1fd568;
        }
    }
    ctx->pc = 0x1FD564u;
    // 0x1fd564: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fd564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fd568:
    // 0x1fd568: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1fd568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fd56c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1fd56cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fd570: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1fd570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fd574: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1fd574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fd578: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1fd578u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fd57c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1fd57cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fd580: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1fd580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fd584: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD584u;
        // 0x1fd588: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD58Cu;
    // 0x1fd58c: 0x0  nop
    ctx->pc = 0x1fd58cu;
    // NOP
}
