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

// Function: sub_007FA788
// Address: 0x7fa788 - 0x7fa8b8
void sub_007FA788_0x7fa788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FA788_0x7fa788");
#endif

    switch (ctx->pc) {
        case 0x7fa7b4u: goto label_7fa7b4;
        case 0x7fa7dcu: goto label_7fa7dc;
        case 0x7fa7ecu: goto label_7fa7ec;
        case 0x7fa800u: goto label_7fa800;
        case 0x7fa824u: goto label_7fa824;
        case 0x7fa830u: goto label_7fa830;
        case 0x7fa840u: goto label_7fa840;
        case 0x7fa858u: goto label_7fa858;
        case 0x7fa874u: goto label_7fa874;
        case 0x7fa888u: goto label_7fa888;
        case 0x7fa890u: goto label_7fa890;
        default: break;
    }

    ctx->pc = 0x7fa788u;

    // 0x7fa788: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x7fa788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x7fa78c: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x7fa78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x7fa790: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7fa790u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa794: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x7fa794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x7fa798: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x7fa798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7fa79c: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x7fa79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x7fa7a0: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x7fa7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x7fa7a4: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x7fa7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x7fa7a8: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x7fa7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x7fa7ac: 0xc202414  jal         func_809050
    ctx->pc = 0x7FA7ACu;
    SET_GPR_U32(ctx, 31, 0x7FA7B4u);
    ctx->pc = 0x7FA7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA7ACu;
    // 0x7fa7b0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809050u, 0x7FA7ACu, 0x7FA7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA7B4u;
label_7fa7b4:
    // 0x7fa7b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fa7b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa7b8: 0x16400036  bnez        $s2, . + 4 + (0x36 << 2)
    ctx->pc = 0x7FA7B8u;
    {
        const bool branch_taken_0x7fa7b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA7B8u;
        // 0x7fa7bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa7b8) {
            ctx->pc = 0x7FA894u;
            goto label_7fa894;
        }
    }
    ctx->pc = 0x7FA7C0u;
    // 0x7fa7c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fa7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fa7c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7fa7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fa7c8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FA7C8u;
    {
        const bool branch_taken_0x7fa7c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FA7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA7C8u;
        // 0x7fa7cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa7c8) {
            ctx->pc = 0x7FA7E4u;
            goto label_7fa7e4;
        }
    }
    ctx->pc = 0x7FA7D0u;
    // 0x7fa7d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7fa7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa7d4: 0xc2024f2  jal         func_8093C8
    ctx->pc = 0x7FA7D4u;
    SET_GPR_U32(ctx, 31, 0x7FA7DCu);
    ctx->pc = 0x7FA7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA7D4u;
    // 0x7fa7d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8093C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8093C8u, 0x7FA7D4u, 0x7FA7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA7DCu;
label_7fa7dc:
    // 0x7fa7dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7FA7DCu;
    {
        const bool branch_taken_0x7fa7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA7DCu;
        // 0x7fa7e0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa7dc) {
            ctx->pc = 0x7FA7F0u;
            goto label_7fa7f0;
        }
    }
    ctx->pc = 0x7FA7E4u;
label_7fa7e4:
    // 0x7fa7e4: 0xc2025a2  jal         func_809688
    ctx->pc = 0x7FA7E4u;
    SET_GPR_U32(ctx, 31, 0x7FA7ECu);
    ctx->pc = 0x7FA7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA7E4u;
    // 0x7fa7e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809688u, 0x7FA7E4u, 0x7FA7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA7ECu;
label_7fa7ec:
    // 0x7fa7ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fa7ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fa7f0:
    // 0x7fa7f0: 0x16400025  bnez        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x7FA7F0u;
    {
        const bool branch_taken_0x7fa7f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA7F0u;
        // 0x7fa7f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa7f0) {
            ctx->pc = 0x7FA888u;
            goto label_7fa888;
        }
    }
    ctx->pc = 0x7FA7F8u;
    // 0x7fa7f8: 0xc20227c  jal         func_8089F0
    ctx->pc = 0x7FA7F8u;
    SET_GPR_U32(ctx, 31, 0x7FA800u);
    ctx->pc = 0x7FA7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA7F8u;
    // 0x7fa7fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8089F0u, 0x7FA7F8u, 0x7FA800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA800u;
label_7fa800:
    // 0x7fa800: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fa800u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa804: 0x16400020  bnez        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x7FA804u;
    {
        const bool branch_taken_0x7fa804 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA804u;
        // 0x7fa808: 0x27b00018  addiu       $s0, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa804) {
            ctx->pc = 0x7FA888u;
            goto label_7fa888;
        }
    }
    ctx->pc = 0x7FA80Cu;
    // 0x7fa80c: 0x27b10108  addiu       $s1, $sp, 0x108
    ctx->pc = 0x7fa80cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x7fa810: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x7fa810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7fa814: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7fa814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa818: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7fa818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa81c: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x7FA81Cu;
    SET_GPR_U32(ctx, 31, 0x7FA824u);
    ctx->pc = 0x7FA820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA81Cu;
    // 0x7fa820: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x7FA81Cu, 0x7FA824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA824u;
label_7fa824:
    // 0x7fa824: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7FA824u;
    {
        const bool branch_taken_0x7fa824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA824u;
        // 0x7fa828: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa824) {
            ctx->pc = 0x7FA844u;
            goto label_7fa844;
        }
    }
    ctx->pc = 0x7FA82Cu;
    // 0x7fa82c: 0x0  nop
    ctx->pc = 0x7fa82cu;
    // NOP
label_7fa830:
    // 0x7fa830: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7fa830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa834: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7fa834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa838: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x7FA838u;
    SET_GPR_U32(ctx, 31, 0x7FA840u);
    ctx->pc = 0x7FA83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA838u;
    // 0x7fa83c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x7FA838u, 0x7FA840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA840u;
label_7fa840:
    // 0x7fa840: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7fa840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_7fa844:
    // 0x7fa844: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FA844u;
    {
        const bool branch_taken_0x7fa844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA844u;
        // 0x7fa848: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa844) {
            ctx->pc = 0x7FA864u;
            goto label_7fa864;
        }
    }
    ctx->pc = 0x7FA84Cu;
    // 0x7fa84c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fa84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa850: 0xc20237e  jal         func_808DF8
    ctx->pc = 0x7FA850u;
    SET_GPR_U32(ctx, 31, 0x7FA858u);
    ctx->pc = 0x7FA854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA850u;
    // 0x7fa854: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808DF8u, 0x7FA850u, 0x7FA858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA858u;
label_7fa858:
    // 0x7fa858: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fa858u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa85c: 0x1240fff4  beqz        $s2, . + 4 + (-0xC << 2)
    ctx->pc = 0x7FA85Cu;
    {
        const bool branch_taken_0x7fa85c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA85Cu;
        // 0x7fa860: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa85c) {
            ctx->pc = 0x7FA830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fa830;
        }
    }
    ctx->pc = 0x7FA864u;
label_7fa864:
    // 0x7fa864: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FA864u;
    {
        const bool branch_taken_0x7fa864 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA864u;
        // 0x7fa868: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa864) {
            ctx->pc = 0x7FA888u;
            goto label_7fa888;
        }
    }
    ctx->pc = 0x7FA86Cu;
    // 0x7fa86c: 0xc202d7a  jal         func_80B5E8
    ctx->pc = 0x7FA86Cu;
    SET_GPR_U32(ctx, 31, 0x7FA874u);
    ctx->pc = 0x7FA870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA86Cu;
    // 0x7fa870: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80B5E8u, 0x7FA86Cu, 0x7FA874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA874u;
label_7fa874:
    // 0x7fa874: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fa874u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa878: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FA878u;
    {
        const bool branch_taken_0x7fa878 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA878u;
        // 0x7fa87c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa878) {
            ctx->pc = 0x7FA888u;
            goto label_7fa888;
        }
    }
    ctx->pc = 0x7FA880u;
    // 0x7fa880: 0xc202f0e  jal         func_80BC38
    ctx->pc = 0x7FA880u;
    SET_GPR_U32(ctx, 31, 0x7FA888u);
    ctx->pc = 0x7FA884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA880u;
    // 0x7fa884: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80BC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BC38u, 0x7FA880u, 0x7FA888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA888u;
label_7fa888:
    // 0x7fa888: 0xc2024d2  jal         func_809348
    ctx->pc = 0x7FA888u;
    SET_GPR_U32(ctx, 31, 0x7FA890u);
    ctx->pc = 0x7FA88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA888u;
    // 0x7fa88c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809348u, 0x7FA888u, 0x7FA890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA890u;
label_7fa890:
    // 0x7fa890: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7fa890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fa894:
    // 0x7fa894: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x7fa894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x7fa898: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x7fa898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x7fa89c: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x7fa89cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x7fa8a0: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x7fa8a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7fa8a4: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x7fa8a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7fa8a8: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x7fa8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x7fa8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA8ACu;
        // 0x7fa8b0: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA8B4u;
    // 0x7fa8b4: 0x0  nop
    ctx->pc = 0x7fa8b4u;
    // NOP
}
