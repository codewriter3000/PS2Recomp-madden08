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

// Function: FUN_001fa3b8
// Address: 0x1fa3b8 - 0x1fa658
void FUN_001fa3b8_0x1fa3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fa3b8_0x1fa3b8");
#endif

    switch (ctx->pc) {
        case 0x1fa3f8u: goto label_1fa3f8;
        case 0x1fa438u: goto label_1fa438;
        case 0x1fa458u: goto label_1fa458;
        case 0x1fa480u: goto label_1fa480;
        case 0x1fa49cu: goto label_1fa49c;
        case 0x1fa4c8u: goto label_1fa4c8;
        case 0x1fa4f0u: goto label_1fa4f0;
        case 0x1fa504u: goto label_1fa504;
        case 0x1fa528u: goto label_1fa528;
        case 0x1fa540u: goto label_1fa540;
        case 0x1fa570u: goto label_1fa570;
        case 0x1fa594u: goto label_1fa594;
        case 0x1fa5b4u: goto label_1fa5b4;
        case 0x1fa60cu: goto label_1fa60c;
        case 0x1fa624u: goto label_1fa624;
        default: break;
    }

    ctx->pc = 0x1fa3b8u;

    // 0x1fa3b8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1fa3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1fa3bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fa3bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa3c0: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x1fa3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x1fa3c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fa3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa3c8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x1fa3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x1fa3cc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1fa3ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fa3d0: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x1fa3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x1fa3d4: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x1fa3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x1fa3d8: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x1fa3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x1fa3dc: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x1fa3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x1fa3e0: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x1fa3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x1fa3e4: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x1fa3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x1fa3e8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1fa3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1fa3ec: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1fa3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1fa3f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FA3F0u;
    SET_GPR_U32(ctx, 31, 0x1FA3F8u);
    ctx->pc = 0x1FA3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA3F0u;
    // 0x1fa3f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FA3F0u, 0x1FA3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA3F8u;
label_1fa3f8:
    // 0x1fa3f8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1fa3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1fa3fc: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1fa3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fa400: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1fa400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1fa404: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fa404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fa408: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1fa408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1fa40c: 0x24a524f0  addiu       $a1, $a1, 0x24F0
    ctx->pc = 0x1fa40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9456));
    // 0x1fa410: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x1fa410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x1fa414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa418: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x1fa418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x1fa41c: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x1fa41cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fa420: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x1fa420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x1fa424: 0x2407007f  addiu       $a3, $zero, 0x7F
    ctx->pc = 0x1fa424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fa428: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x1fa428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x1fa42c: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x1fa42cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fa430: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA430u;
    SET_GPR_U32(ctx, 31, 0x1FA438u);
    ctx->pc = 0x1FA434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA430u;
    // 0x1fa434: 0xa3a00060  sb          $zero, 0x60($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA430u, 0x1FA438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA438u;
label_1fa438:
    // 0x1fa438: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa43c: 0x16000062  bnez        $s0, . + 4 + (0x62 << 2)
    ctx->pc = 0x1FA43Cu;
    {
        const bool branch_taken_0x1fa43c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA43Cu;
        // 0x1fa440: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa43c) {
            ctx->pc = 0x1FA5C8u;
            goto label_1fa5c8;
        }
    }
    ctx->pc = 0x1FA444u;
    // 0x1fa444: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fa444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fa448: 0x24a52530  addiu       $a1, $a1, 0x2530
    ctx->pc = 0x1fa448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9520));
    // 0x1fa44c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fa44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA450u;
    SET_GPR_U32(ctx, 31, 0x1FA458u);
    ctx->pc = 0x1FA454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA450u;
    // 0x1fa454: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA450u, 0x1FA458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA458u;
label_1fa458:
    // 0x1fa458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa45c: 0x1600005a  bnez        $s0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1FA45Cu;
    {
        const bool branch_taken_0x1fa45c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa45c) {
            ctx->pc = 0x1FA5C8u;
            goto label_1fa5c8;
        }
    }
    ctx->pc = 0x1FA464u;
    // 0x1fa464: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1fa464u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1fa468: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1fa468u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1fa46c: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1fa46cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1fa470: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1fa470u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1fa474: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1fa474u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1fa478: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1fa478u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1fa47c: 0x0  nop
    ctx->pc = 0x1fa47cu;
    // NOP
label_1fa480:
    // 0x1fa480: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fa480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fa484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa488: 0x24452570  addiu       $a1, $v0, 0x2570
    ctx->pc = 0x1fa488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 9584));
    // 0x1fa48c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fa48cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa490: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x1fa490u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1fa494: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA494u;
    SET_GPR_U32(ctx, 31, 0x1FA49Cu);
    ctx->pc = 0x1FA498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA494u;
    // 0x1fa498: 0x27a80068  addiu       $t0, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA494u, 0x1FA49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA49Cu;
label_1fa49c:
    // 0x1fa49c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa4a0: 0x16000049  bnez        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1FA4A0u;
    {
        const bool branch_taken_0x1fa4a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA4A0u;
        // 0x1fa4a4: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa4a0) {
            ctx->pc = 0x1FA5C8u;
            goto label_1fa5c8;
        }
    }
    ctx->pc = 0x1FA4A8u;
    // 0x1fa4a8: 0x3c030013  lui         $v1, 0x13
    ctx->pc = 0x1fa4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19 << 16));
    // 0x1fa4ac: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x1fa4acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1fa4b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa4b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1fa4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1fa4b8: 0x246525a0  addiu       $a1, $v1, 0x25A0
    ctx->pc = 0x1fa4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 9632));
    // 0x1fa4bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1fa4bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa4c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA4C0u;
    SET_GPR_U32(ctx, 31, 0x1FA4C8u);
    ctx->pc = 0x1FA4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA4C0u;
    // 0x1fa4c4: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA4C0u, 0x1FA4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA4C8u;
label_1fa4c8:
    // 0x1fa4c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa4cc: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1FA4CCu;
    {
        const bool branch_taken_0x1fa4cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA4CCu;
        // 0x1fa4d0: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa4cc) {
            ctx->pc = 0x1FA5C0u;
            goto label_1fa5c0;
        }
    }
    ctx->pc = 0x1FA4D4u;
    // 0x1fa4d4: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1FA4D4u;
    {
        const bool branch_taken_0x1fa4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA4D4u;
        // 0x1fa4d8: 0x8fa80068  lw          $t0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa4d4) {
            ctx->pc = 0x1FA5C0u;
            goto label_1fa5c0;
        }
    }
    ctx->pc = 0x1FA4DCu;
    // 0x1fa4dc: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1fa4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1fa4e0: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x1fa4e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1fa4e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa4e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA4E8u;
    SET_GPR_U32(ctx, 31, 0x1FA4F0u);
    ctx->pc = 0x1FA4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA4E8u;
    // 0x1fa4ec: 0x27c525d0  addiu       $a1, $fp, 0x25D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 9680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA4E8u, 0x1FA4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA4F0u;
label_1fa4f0:
    // 0x1fa4f0: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x1fa4f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1fa4f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa4f8: 0x26e52618  addiu       $a1, $s7, 0x2618
    ctx->pc = 0x1fa4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 9752));
    // 0x1fa4fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA4FCu;
    SET_GPR_U32(ctx, 31, 0x1FA504u);
    ctx->pc = 0x1FA500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA4FCu;
    // 0x1fa500: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA4FCu, 0x1FA504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA504u;
label_1fa504:
    // 0x1fa504: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa508: 0x5600002c  bnel        $s0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x1FA508u;
    {
        const bool branch_taken_0x1fa508 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa508) {
            ctx->pc = 0x1FA50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA508u;
            // 0x1fa50c: 0xa7b20004  sh          $s2, 0x4($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA5BCu;
            goto label_1fa5bc;
        }
    }
    ctx->pc = 0x1FA510u;
    // 0x1fa510: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x1fa510u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fa514: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x1fa514u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1fa518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa51c: 0x26c52648  addiu       $a1, $s6, 0x2648
    ctx->pc = 0x1fa51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 9800));
    // 0x1fa520: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA520u;
    SET_GPR_U32(ctx, 31, 0x1FA528u);
    ctx->pc = 0x1FA524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA520u;
    // 0x1fa524: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA520u, 0x1FA528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA528u;
label_1fa528:
    // 0x1fa528: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa52c: 0x56000023  bnel        $s0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x1FA52Cu;
    {
        const bool branch_taken_0x1fa52c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa52c) {
            ctx->pc = 0x1FA530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA52Cu;
            // 0x1fa530: 0xa7b20004  sh          $s2, 0x4($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA5BCu;
            goto label_1fa5bc;
        }
    }
    ctx->pc = 0x1FA534u;
    // 0x1fa534: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x1fa534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1fa538: 0xc07f03c  jal         func_1FC0F0
    ctx->pc = 0x1FA538u;
    SET_GPR_U32(ctx, 31, 0x1FA540u);
    ctx->pc = 0x1FA53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA538u;
    // 0x1fa53c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0F0u, 0x1FA538u, 0x1FA540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA540u;
label_1fa540:
    // 0x1fa540: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa544: 0x5600001d  bnel        $s0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FA544u;
    {
        const bool branch_taken_0x1fa544 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa544) {
            ctx->pc = 0x1FA548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA544u;
            // 0x1fa548: 0xa7b20004  sh          $s2, 0x4($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA5BCu;
            goto label_1fa5bc;
        }
    }
    ctx->pc = 0x1FA54Cu;
    // 0x1fa54c: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x1fa54cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1fa550: 0x10e00019  beqz        $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x1FA550u;
    {
        const bool branch_taken_0x1fa550 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA550u;
        // 0x1fa554: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa550) {
            ctx->pc = 0x1FA5B8u;
            goto label_1fa5b8;
        }
    }
    ctx->pc = 0x1FA558u;
    // 0x1fa558: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1FA558u;
    {
        const bool branch_taken_0x1fa558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA558u;
        // 0x1fa55c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa558) {
            ctx->pc = 0x1FA5B8u;
            goto label_1fa5b8;
        }
    }
    ctx->pc = 0x1FA560u;
    // 0x1fa560: 0x26a52680  addiu       $a1, $s5, 0x2680
    ctx->pc = 0x1fa560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 9856));
    // 0x1fa564: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1fa564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1fa568: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA568u;
    SET_GPR_U32(ctx, 31, 0x1FA570u);
    ctx->pc = 0x1FA56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA568u;
    // 0x1fa56c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA568u, 0x1FA570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA570u;
label_1fa570:
    // 0x1fa570: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa574: 0x56000011  bnel        $s0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FA574u;
    {
        const bool branch_taken_0x1fa574 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa574) {
            ctx->pc = 0x1FA578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA574u;
            // 0x1fa578: 0xa7b20004  sh          $s2, 0x4($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA5BCu;
            goto label_1fa5bc;
        }
    }
    ctx->pc = 0x1FA57Cu;
    // 0x1fa57c: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x1fa57cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1fa580: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x1fa580u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1fa584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa588: 0x268526c8  addiu       $a1, $s4, 0x26C8
    ctx->pc = 0x1fa588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 9928));
    // 0x1fa58c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA58Cu;
    SET_GPR_U32(ctx, 31, 0x1FA594u);
    ctx->pc = 0x1FA590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA58Cu;
    // 0x1fa590: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA58Cu, 0x1FA594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA594u;
label_1fa594:
    // 0x1fa594: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa598: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FA598u;
    {
        const bool branch_taken_0x1fa598 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa598) {
            ctx->pc = 0x1FA59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA598u;
            // 0x1fa59c: 0xa7b20004  sh          $s2, 0x4($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA5BCu;
            goto label_1fa5bc;
        }
    }
    ctx->pc = 0x1FA5A0u;
    // 0x1fa5a0: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x1fa5a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fa5a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1fa5a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa5a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa5ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA5ACu;
    SET_GPR_U32(ctx, 31, 0x1FA5B4u);
    ctx->pc = 0x1FA5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA5ACu;
    // 0x1fa5b0: 0x26652700  addiu       $a1, $s3, 0x2700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 9984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA5ACu, 0x1FA5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA5B4u;
label_1fa5b4:
    // 0x1fa5b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa5b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fa5b8:
    // 0x1fa5b8: 0xa7b20004  sh          $s2, 0x4($sp)
    ctx->pc = 0x1fa5b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 18));
label_1fa5bc:
    // 0x1fa5bc: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1fa5bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_1fa5c0:
    // 0x1fa5c0: 0x1200ffaf  beqz        $s0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x1FA5C0u;
    {
        const bool branch_taken_0x1fa5c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA5C0u;
        // 0x1fa5c4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa5c0) {
            ctx->pc = 0x1FA480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fa480;
        }
    }
    ctx->pc = 0x1FA5C8u;
label_1fa5c8:
    // 0x1fa5c8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FA5C8u;
    {
        const bool branch_taken_0x1fa5c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA5C8u;
        // 0x1fa5cc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa5c8) {
            ctx->pc = 0x1FA5ECu;
            goto label_1fa5ec;
        }
    }
    ctx->pc = 0x1FA5D0u;
    // 0x1fa5d0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fa5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fa5d4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA5D4u;
    {
        const bool branch_taken_0x1fa5d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FA5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA5D4u;
        // 0x1fa5d8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa5d4) {
            ctx->pc = 0x1FA5ECu;
            goto label_1fa5ec;
        }
    }
    ctx->pc = 0x1FA5DCu;
    // 0x1fa5dc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA5DCu;
    {
        const bool branch_taken_0x1fa5dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FA5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA5DCu;
        // 0x1fa5e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa5dc) {
            ctx->pc = 0x1FA5ECu;
            goto label_1fa5ec;
        }
    }
    ctx->pc = 0x1FA5E4u;
    // 0x1fa5e4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA5E4u;
    {
        const bool branch_taken_0x1fa5e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FA5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA5E4u;
        // 0x1fa5e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa5e4) {
            ctx->pc = 0x1FA5F4u;
            goto label_1fa5f4;
        }
    }
    ctx->pc = 0x1FA5ECu;
label_1fa5ec:
    // 0x1fa5ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fa5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fa5f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fa5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fa5f4:
    // 0x1fa5f4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FA5F4u;
    {
        const bool branch_taken_0x1fa5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FA5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA5F4u;
        // 0x1fa5f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa5f4) {
            ctx->pc = 0x1FA614u;
            goto label_1fa614;
        }
    }
    ctx->pc = 0x1FA5FCu;
    // 0x1fa5fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FA5FCu;
    {
        const bool branch_taken_0x1fa5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA5FCu;
        // 0x1fa600: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa5fc) {
            ctx->pc = 0x1FA624u;
            goto label_1fa624;
        }
    }
    ctx->pc = 0x1FA604u;
    // 0x1fa604: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FA604u;
    SET_GPR_U32(ctx, 31, 0x1FA60Cu);
    ctx->pc = 0x1FA608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA604u;
    // 0x1fa608: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FA604u, 0x1FA60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA60Cu;
label_1fa60c:
    // 0x1fa60c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA60Cu;
    {
        const bool branch_taken_0x1fa60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA60Cu;
        // 0x1fa610: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa60c) {
            ctx->pc = 0x1FA624u;
            goto label_1fa624;
        }
    }
    ctx->pc = 0x1FA614u;
label_1fa614:
    // 0x1fa614: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FA614u;
    {
        const bool branch_taken_0x1fa614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA614u;
        // 0x1fa618: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa614) {
            ctx->pc = 0x1FA628u;
            goto label_1fa628;
        }
    }
    ctx->pc = 0x1FA61Cu;
    // 0x1fa61c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FA61Cu;
    SET_GPR_U32(ctx, 31, 0x1FA624u);
    ctx->pc = 0x1FA620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA61Cu;
    // 0x1fa620: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FA61Cu, 0x1FA624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA624u;
label_1fa624:
    // 0x1fa624: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fa624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fa628:
    // 0x1fa628: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x1fa628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1fa62c: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x1fa62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1fa630: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x1fa630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1fa634: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x1fa634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1fa638: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x1fa638u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1fa63c: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x1fa63cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1fa640: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x1fa640u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1fa644: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x1fa644u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fa648: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1fa648u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fa64c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1fa64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fa650: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA650u;
        // 0x1fa654: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA658u;
}
