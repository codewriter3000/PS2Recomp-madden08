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

// Function: sub_001AA3A8
// Address: 0x1aa3a8 - 0x1aa510
void sub_001AA3A8_0x1aa3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AA3A8_0x1aa3a8");
#endif

    switch (ctx->pc) {
        case 0x1aa3fcu: goto label_1aa3fc;
        case 0x1aa41cu: goto label_1aa41c;
        case 0x1aa440u: goto label_1aa440;
        case 0x1aa470u: goto label_1aa470;
        case 0x1aa4a0u: goto label_1aa4a0;
        default: break;
    }

    ctx->pc = 0x1aa3a8u;

    // 0x1aa3a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1aa3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1aa3ac: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1aa3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1aa3b0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1aa3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1aa3b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1aa3b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3b8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1aa3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x1aa3bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1aa3bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3c0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1aa3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1aa3c4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1aa3c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3c8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1aa3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1aa3cc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1aa3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1aa3d0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1aa3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1aa3d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1aa3d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3d8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1aa3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1aa3dc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1aa3dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1aa3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1aa3e4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1aa3e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3e8: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x1aa3e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3ec: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x1aa3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
    // 0x1aa3f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aa3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AA3F4u;
    SET_GPR_U32(ctx, 31, 0x1AA3FCu);
    ctx->pc = 0x1AA3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA3F4u;
    // 0x1aa3f8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AA3F4u, 0x1AA3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA3FCu;
label_1aa3fc:
    // 0x1aa3fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1aa3fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa400: 0x54c00037  bnel        $a2, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x1AA400u;
    {
        const bool branch_taken_0x1aa400 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa400) {
            ctx->pc = 0x1AA404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA400u;
            // 0x1aa404: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA4E0u;
            goto label_1aa4e0;
        }
    }
    ctx->pc = 0x1AA408u;
    // 0x1aa408: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1aa408u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aa40c: 0x1451002f  bne         $v0, $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1AA40Cu;
    {
        const bool branch_taken_0x1aa40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1aa40c) {
            ctx->pc = 0x1AA4CCu;
            goto label_1aa4cc;
        }
    }
    ctx->pc = 0x1AA414u;
    // 0x1aa414: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1AA414u;
    SET_GPR_U32(ctx, 31, 0x1AA41Cu);
    ctx->pc = 0x1AA418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA414u;
    // 0x1aa418: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1AA414u, 0x1AA41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA41Cu;
label_1aa41c:
    // 0x1aa41c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1aa41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa420: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AA420u;
    {
        const bool branch_taken_0x1aa420 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA420u;
        // 0x1aa424: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa420) {
            ctx->pc = 0x1AA444u;
            goto label_1aa444;
        }
    }
    ctx->pc = 0x1AA428u;
    // 0x1aa428: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1aa428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1aa42c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1aa42cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1aa430: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aa430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa434: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1aa434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x1aa438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AA438u;
    SET_GPR_U32(ctx, 31, 0x1AA440u);
    ctx->pc = 0x1AA43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA438u;
    // 0x1aa43c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AA438u, 0x1AA440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA440u;
label_1aa440:
    // 0x1aa440: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1aa440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1aa444:
    // 0x1aa444: 0x14c0000b  bnez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x1AA444u;
    {
        const bool branch_taken_0x1aa444 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA444u;
        // 0x1aa448: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa444) {
            ctx->pc = 0x1AA474u;
            goto label_1aa474;
        }
    }
    ctx->pc = 0x1AA44Cu;
    // 0x1aa44c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aa44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aa450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa454: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1aa454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa458: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1aa458u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa45c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1aa45cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa460: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x1aa460u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1aa464: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1aa464u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa468: 0xc06a850  jal         func_1AA140
    ctx->pc = 0x1AA468u;
    SET_GPR_U32(ctx, 31, 0x1AA470u);
    ctx->pc = 0x1AA46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA468u;
    // 0x1aa46c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA140u, 0x1AA468u, 0x1AA470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA470u;
label_1aa470:
    // 0x1aa470: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1aa470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1aa474:
    // 0x1aa474: 0x14c00019  bnez        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x1AA474u;
    {
        const bool branch_taken_0x1aa474 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA474u;
        // 0x1aa478: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa474) {
            ctx->pc = 0x1AA4DCu;
            goto label_1aa4dc;
        }
    }
    ctx->pc = 0x1AA47Cu;
    // 0x1aa47c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1aa47cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa480: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aa480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa484: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1aa484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa488: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1aa488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa48c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1aa48cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa490: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x1aa490u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1aa494: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1aa494u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa498: 0xc06a850  jal         func_1AA140
    ctx->pc = 0x1AA498u;
    SET_GPR_U32(ctx, 31, 0x1AA4A0u);
    ctx->pc = 0x1AA49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA498u;
    // 0x1aa49c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA140u, 0x1AA498u, 0x1AA4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA4A0u;
label_1aa4a0:
    // 0x1aa4a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1aa4a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa4a4: 0x54c0000e  bnel        $a2, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1AA4A4u;
    {
        const bool branch_taken_0x1aa4a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa4a4) {
            ctx->pc = 0x1AA4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA4A4u;
            // 0x1aa4a8: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA4E0u;
            goto label_1aa4e0;
        }
    }
    ctx->pc = 0x1AA4ACu;
    // 0x1aa4ac: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1aa4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1aa4b0: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x1aa4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1aa4b4: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1aa4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aa4b8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1aa4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1aa4bc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1aa4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1aa4c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1aa4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1aa4c4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1aa4c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1aa4c8: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x1aa4c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1aa4cc:
    // 0x1aa4cc: 0x54c00004  bnel        $a2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA4CCu;
    {
        const bool branch_taken_0x1aa4cc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa4cc) {
            ctx->pc = 0x1AA4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA4CCu;
            // 0x1aa4d0: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA4E0u;
            goto label_1aa4e0;
        }
    }
    ctx->pc = 0x1AA4D4u;
    // 0x1aa4d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA4D4u;
    {
        const bool branch_taken_0x1aa4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA4D4u;
        // 0x1aa4d8: 0xa2710000  sb          $s1, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa4d4) {
            ctx->pc = 0x1AA4E0u;
            goto label_1aa4e0;
        }
    }
    ctx->pc = 0x1AA4DCu;
label_1aa4dc:
    // 0x1aa4dc: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x1aa4dcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_1aa4e0:
    // 0x1aa4e0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1aa4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aa4e4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1aa4e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa4e8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1aa4e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aa4ec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1aa4ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aa4f0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1aa4f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1aa4f4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1aa4f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1aa4f8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1aa4f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aa4fc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x1aa4fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aa500: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1aa500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aa504: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA504u;
        // 0x1aa508: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA50Cu;
    // 0x1aa50c: 0x0  nop
    ctx->pc = 0x1aa50cu;
    // NOP
}
