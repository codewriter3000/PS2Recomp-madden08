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

// Function: sub_001BE328
// Address: 0x1be328 - 0x1be4e0
void sub_001BE328_0x1be328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE328_0x1be328");
#endif

    switch (ctx->pc) {
        case 0x1be39cu: goto label_1be39c;
        case 0x1be3ccu: goto label_1be3cc;
        case 0x1be3f0u: goto label_1be3f0;
        case 0x1be408u: goto label_1be408;
        case 0x1be430u: goto label_1be430;
        case 0x1be44cu: goto label_1be44c;
        case 0x1be4b0u: goto label_1be4b0;
        default: break;
    }

    ctx->pc = 0x1be328u;

    // 0x1be328: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1be328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1be32c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be32cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be330: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1be330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1be334: 0x27a20064  addiu       $v0, $sp, 0x64
    ctx->pc = 0x1be334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1be338: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1be338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1be33c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1be33cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be340: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1be340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1be344: 0x27b20058  addiu       $s2, $sp, 0x58
    ctx->pc = 0x1be344u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1be348: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1be348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1be34c: 0x27b3005c  addiu       $s3, $sp, 0x5C
    ctx->pc = 0x1be34cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1be350: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x1be350u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1be354: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1be354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1be358: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1be358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1be35c: 0x24a5fc90  addiu       $a1, $a1, -0x370
    ctx->pc = 0x1be35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966416));
    // 0x1be360: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1be360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1be364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be368: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1be368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1be36c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1be36cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1be370: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x1be370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x1be374: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x1be374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1be378: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x1be378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x1be37c: 0x27a80048  addiu       $t0, $sp, 0x48
    ctx->pc = 0x1be37cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1be380: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x1be380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x1be384: 0x27a9004c  addiu       $t1, $sp, 0x4C
    ctx->pc = 0x1be384u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1be388: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x1be388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x1be38c: 0x27aa0050  addiu       $t2, $sp, 0x50
    ctx->pc = 0x1be38cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1be390: 0x27ab0054  addiu       $t3, $sp, 0x54
    ctx->pc = 0x1be390u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1be394: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE394u;
    SET_GPR_U32(ctx, 31, 0x1BE39Cu);
    ctx->pc = 0x1BE398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE394u;
    // 0x1be398: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE394u, 0x1BE39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE39Cu;
label_1be39c:
    // 0x1be39c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1be39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1be3a0: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BE3A0u;
    {
        const bool branch_taken_0x1be3a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE3A0u;
        // 0x1be3a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be3a0) {
            ctx->pc = 0x1BE3F4u;
            goto label_1be3f4;
        }
    }
    ctx->pc = 0x1BE3A8u;
    // 0x1be3a8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1be3a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be3ac: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x1be3acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be3b0: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x1be3b0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be3b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1be3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be3b8: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x1be3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1be3bc: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1be3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1be3c0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1be3c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be3c4: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x1BE3C4u;
    SET_GPR_U32(ctx, 31, 0x1BE3CCu);
    ctx->pc = 0x1BE3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE3C4u;
    // 0x1be3c8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x1BE3C4u, 0x1BE3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE3CCu;
label_1be3cc:
    // 0x1be3cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be3ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be3d0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BE3D0u;
    {
        const bool branch_taken_0x1be3d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE3D0u;
        // 0x1be3d4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be3d0) {
            ctx->pc = 0x1BE3F4u;
            goto label_1be3f4;
        }
    }
    ctx->pc = 0x1BE3D8u;
    // 0x1be3d8: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x1be3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1be3dc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1be3dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be3e0: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x1be3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1be3e4: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x1be3e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1be3e8: 0xc067cb8  jal         func_19F2E0
    ctx->pc = 0x1BE3E8u;
    SET_GPR_U32(ctx, 31, 0x1BE3F0u);
    ctx->pc = 0x1BE3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE3E8u;
    // 0x1be3ec: 0x8fa80054  lw          $t0, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x1BE3E8u, 0x1BE3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE3F0u;
label_1be3f0:
    // 0x1be3f0: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x1be3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_1be3f4:
    // 0x1be3f4: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BE3F4u;
    {
        const bool branch_taken_0x1be3f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE3F4u;
        // 0x1be3f8: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be3f4) {
            ctx->pc = 0x1BE414u;
            goto label_1be414;
        }
    }
    ctx->pc = 0x1BE3FCu;
    // 0x1be3fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1be3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be400: 0xc1993a8  jal         func_664EA0
    ctx->pc = 0x1BE400u;
    SET_GPR_U32(ctx, 31, 0x1BE408u);
    ctx->pc = 0x1BE404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE400u;
    // 0x1be404: 0x27a50068  addiu       $a1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664EA0u, 0x1BE400u, 0x1BE408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE408u;
label_1be408:
    // 0x1be408: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1be408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be40c: 0x38430080  xori        $v1, $v0, 0x80
    ctx->pc = 0x1be40cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)128);
    // 0x1be410: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x1be410u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_1be414:
    // 0x1be414: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1BE414u;
    {
        const bool branch_taken_0x1be414 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE414u;
        // 0x1be418: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be414) {
            ctx->pc = 0x1BE4B4u;
            goto label_1be4b4;
        }
    }
    ctx->pc = 0x1BE41Cu;
    // 0x1be41c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be41cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be424: 0x24a58da0  addiu       $a1, $a1, -0x7260
    ctx->pc = 0x1be424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938016));
    // 0x1be428: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE428u;
    SET_GPR_U32(ctx, 31, 0x1BE430u);
    ctx->pc = 0x1BE42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE428u;
    // 0x1be42c: 0x27a6006c  addiu       $a2, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE428u, 0x1BE430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE430u;
label_1be430:
    // 0x1be430: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be434: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1BE434u;
    {
        const bool branch_taken_0x1be434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE434u;
        // 0x1be438: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be434) {
            ctx->pc = 0x1BE4B8u;
            goto label_1be4b8;
        }
    }
    ctx->pc = 0x1BE43Cu;
    // 0x1be43c: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x1be43cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1be440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be444: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1BE444u;
    SET_GPR_U32(ctx, 31, 0x1BE44Cu);
    ctx->pc = 0x1BE448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE444u;
    // 0x1be448: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1BE444u, 0x1BE44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE44Cu;
label_1be44c:
    // 0x1be44c: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x1be44cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1be450: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1be450u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be454: 0x8fad005c  lw          $t5, 0x5C($sp)
    ctx->pc = 0x1be454u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1be458: 0x240f07ff  addiu       $t7, $zero, 0x7FF
    ctx->pc = 0x1be458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1be45c: 0x8fac0060  lw          $t4, 0x60($sp)
    ctx->pc = 0x1be45cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1be460: 0x240e03ff  addiu       $t6, $zero, 0x3FF
    ctx->pc = 0x1be460u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1be464: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x1be464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1be468: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be46c: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1be46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1be470: 0x24a5fd68  addiu       $a1, $a1, -0x298
    ctx->pc = 0x1be470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966632));
    // 0x1be474: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1be474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1be478: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1be478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be47c: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x1be47cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1be480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be484: 0x8fa90048  lw          $t1, 0x48($sp)
    ctx->pc = 0x1be484u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1be488: 0x8faa004c  lw          $t2, 0x4C($sp)
    ctx->pc = 0x1be488u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1be48c: 0x8fab0054  lw          $t3, 0x54($sp)
    ctx->pc = 0x1be48cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1be490: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x1be490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x1be494: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1be494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x1be498: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x1be498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x1be49c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x1be49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x1be4a0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1be4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1be4a4: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x1be4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x1be4a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE4A8u;
    SET_GPR_U32(ctx, 31, 0x1BE4B0u);
    ctx->pc = 0x1BE4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE4A8u;
    // 0x1be4ac: 0xafae0038  sw          $t6, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE4A8u, 0x1BE4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE4B0u;
label_1be4b0:
    // 0x1be4b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be4b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1be4b4:
    // 0x1be4b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1be4b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1be4b8:
    // 0x1be4b8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1be4b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1be4bc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1be4bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1be4c0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1be4c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1be4c4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1be4c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1be4c8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1be4c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1be4cc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1be4ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1be4d0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1be4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1be4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE4D4u;
        // 0x1be4d8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE4DCu;
    // 0x1be4dc: 0x0  nop
    ctx->pc = 0x1be4dcu;
    // NOP
}
