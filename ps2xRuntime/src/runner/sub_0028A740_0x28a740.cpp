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

// Function: sub_0028A740
// Address: 0x28a740 - 0x28a8d8
void sub_0028A740_0x28a740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A740_0x28a740");
#endif

    switch (ctx->pc) {
        case 0x28a764u: goto label_28a764;
        case 0x28a770u: goto label_28a770;
        case 0x28a780u: goto label_28a780;
        case 0x28a798u: goto label_28a798;
        case 0x28a7c4u: goto label_28a7c4;
        case 0x28a86cu: goto label_28a86c;
        case 0x28a888u: goto label_28a888;
        case 0x28a8a4u: goto label_28a8a4;
        case 0x28a8b8u: goto label_28a8b8;
        default: break;
    }

    ctx->pc = 0x28a740u;

    // 0x28a740: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x28a740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x28a744: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28a744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28a748: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x28a748u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a74c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x28a74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x28a750: 0x9784f7f2  lhu         $a0, -0x80E($gp)
    ctx->pc = 0x28a750u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965234)));
    // 0x28a754: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x28a754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x28a758: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x28a758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28a75c: 0xc0a2b20  jal         func_28AC80
    ctx->pc = 0x28A75Cu;
    SET_GPR_U32(ctx, 31, 0x28A764u);
    ctx->pc = 0x28A760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A75Cu;
    // 0x28a760: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AC80u, 0x28A75Cu, 0x28A764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A764u;
label_28a764:
    // 0x28a764: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x28a764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a768: 0xc0a2bfa  jal         func_28AFE8
    ctx->pc = 0x28A768u;
    SET_GPR_U32(ctx, 31, 0x28A770u);
    ctx->pc = 0x28A76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A768u;
    // 0x28a76c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AFE8u, 0x28A768u, 0x28A770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A770u;
label_28a770:
    // 0x28a770: 0x5440004f  bnel        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x28A770u;
    {
        const bool branch_taken_0x28a770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28a770) {
            ctx->pc = 0x28A774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A770u;
            // 0x28a774: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A8B0u;
            goto label_28a8b0;
        }
    }
    ctx->pc = 0x28A778u;
    // 0x28a778: 0xc199292  jal         func_664A48
    ctx->pc = 0x28A778u;
    SET_GPR_U32(ctx, 31, 0x28A780u);
    ctx->pc = 0x28A77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A778u;
    // 0x28a77c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x28A778u, 0x28A780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A780u;
label_28a780:
    // 0x28a780: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28a780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28a784: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x28A784u;
    {
        const bool branch_taken_0x28a784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x28A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A784u;
        // 0x28a788: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a784) {
            ctx->pc = 0x28A7B4u;
            goto label_28a7b4;
        }
    }
    ctx->pc = 0x28A78Cu;
    // 0x28a78c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28a78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a790: 0xc1993d8  jal         func_664F60
    ctx->pc = 0x28A790u;
    SET_GPR_U32(ctx, 31, 0x28A798u);
    ctx->pc = 0x28A794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A790u;
    // 0x28a794: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664F60u, 0x28A790u, 0x28A798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A798u;
label_28a798:
    // 0x28a798: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28A798u;
    {
        const bool branch_taken_0x28a798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A798u;
        // 0x28a79c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a798) {
            ctx->pc = 0x28A7B4u;
            goto label_28a7b4;
        }
    }
    ctx->pc = 0x28A7A0u;
    // 0x28a7a0: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x28a7a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a7a4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x28a7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28a7a8: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x28a7a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x28a7ac: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x28a7acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x28a7b0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x28a7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_28a7b4:
    // 0x28a7b4: 0x1602003e  bne         $s0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x28A7B4u;
    {
        const bool branch_taken_0x28a7b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x28a7b4) {
            ctx->pc = 0x28A8B0u;
            goto label_28a8b0;
        }
    }
    ctx->pc = 0x28A7BCu;
    // 0x28a7bc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x28A7BCu;
    SET_GPR_U32(ctx, 31, 0x28A7C4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x28A7BCu, 0x28A7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A7C4u;
label_28a7c4:
    // 0x28a7c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28a7c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a7c8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x28a7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x28a7cc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x28a7ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x28a7d0: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x28A7D0u;
    {
        const bool branch_taken_0x28a7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A7D0u;
        // 0x28a7d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a7d0) {
            ctx->pc = 0x28A894u;
            goto label_28a894;
        }
    }
    ctx->pc = 0x28A7D8u;
    // 0x28a7d8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x28a7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28a7dc: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x28A7DCu;
    {
        const bool branch_taken_0x28a7dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A7DCu;
        // 0x28a7e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a7dc) {
            ctx->pc = 0x28A894u;
            goto label_28a894;
        }
    }
    ctx->pc = 0x28A7E4u;
    // 0x28a7e4: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x28A7E4u;
    {
        const bool branch_taken_0x28a7e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A7E4u;
        // 0x28a7e8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a7e4) {
            ctx->pc = 0x28A894u;
            goto label_28a894;
        }
    }
    ctx->pc = 0x28A7ECu;
    // 0x28a7ec: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x28A7ECu;
    {
        const bool branch_taken_0x28a7ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A7ECu;
        // 0x28a7f0: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a7ec) {
            ctx->pc = 0x28A894u;
            goto label_28a894;
        }
    }
    ctx->pc = 0x28A7F4u;
    // 0x28a7f4: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x28A7F4u;
    {
        const bool branch_taken_0x28a7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A7F4u;
        // 0x28a7f8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a7f4) {
            ctx->pc = 0x28A894u;
            goto label_28a894;
        }
    }
    ctx->pc = 0x28A7FCu;
    // 0x28a7fc: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x28A7FCu;
    {
        const bool branch_taken_0x28a7fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A7FCu;
        // 0x28a800: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a7fc) {
            ctx->pc = 0x28A894u;
            goto label_28a894;
        }
    }
    ctx->pc = 0x28A804u;
    // 0x28a804: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28a804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28a808: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x28a808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x28a80c: 0x24425968  addiu       $v0, $v0, 0x5968
    ctx->pc = 0x28a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22888));
    // 0x28a810: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28a810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28a814: 0xdc460010  ld          $a2, 0x10($v0)
    ctx->pc = 0x28a814u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x28a818: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x28a818u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x28a81c: 0xdc4a0020  ld          $t2, 0x20($v0)
    ctx->pc = 0x28a81cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x28a820: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x28a820u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x28a824: 0xdc480018  ld          $t0, 0x18($v0)
    ctx->pc = 0x28a824u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x28a828: 0x24a55a08  addiu       $a1, $a1, 0x5A08
    ctx->pc = 0x28a828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23048));
    // 0x28a82c: 0x6103f  dsra32      $v0, $a2, 0
    ctx->pc = 0x28a82cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x28a830: 0x1435024  and         $t2, $t2, $v1
    ctx->pc = 0x28a830u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x28a834: 0x1034024  and         $t0, $t0, $v1
    ctx->pc = 0x28a834u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x28a838: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x28a838u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x28a83c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x28a83cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x28a840: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x28a840u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x28a844: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x28a844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x28a848: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x28a848u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x28a84c: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x28a84cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x28a850: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x28a850u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x28a854: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x28a854u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x28a858: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x28a858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x28a85c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28a85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a860: 0x27ab001c  addiu       $t3, $sp, 0x1C
    ctx->pc = 0x28a860u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x28a864: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28A864u;
    SET_GPR_U32(ctx, 31, 0x28A86Cu);
    ctx->pc = 0x28A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A864u;
    // 0x28a868: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28A864u, 0x28A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A86Cu;
label_28a86c:
    // 0x28a86c: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x28a86cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x28a870: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28a870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a874: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x28a874u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x28a878: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28a878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a87c: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x28a87cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x28a880: 0xc0720d8  jal         func_1C8360
    ctx->pc = 0x28A880u;
    SET_GPR_U32(ctx, 31, 0x28A888u);
    ctx->pc = 0x28A884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A880u;
    // 0x28a884: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8360u, 0x28A880u, 0x28A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A888u;
label_28a888:
    // 0x28a888: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28a888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28a88c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x28A88Cu;
    {
        const bool branch_taken_0x28a88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A88Cu;
        // 0x28a890: 0xa383f80c  sb          $v1, -0x7F4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294965260), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a88c) {
            ctx->pc = 0x28A8B0u;
            goto label_28a8b0;
        }
    }
    ctx->pc = 0x28A894u;
label_28a894:
    // 0x28a894: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28a894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a898: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x28a898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x28a89c: 0xc0a13c6  jal         func_284F18
    ctx->pc = 0x28A89Cu;
    SET_GPR_U32(ctx, 31, 0x28A8A4u);
    ctx->pc = 0x28A8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A89Cu;
    // 0x28a8a0: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284F18u, 0x28A89Cu, 0x28A8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A8A4u;
label_28a8a4:
    // 0x28a8a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x28a8a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a8a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28a8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28a8ac: 0xa382f80c  sb          $v0, -0x7F4($gp)
    ctx->pc = 0x28a8acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965260), (uint8_t)GPR_U32(ctx, 2));
label_28a8b0:
    // 0x28a8b0: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28A8B0u;
    SET_GPR_U32(ctx, 31, 0x28A8B8u);
    ctx->pc = 0x28A8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A8B0u;
    // 0x28a8b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28A8B0u, 0x28A8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A8B8u;
label_28a8b8:
    // 0x28a8b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28a8b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a8bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x28a8bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28a8c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x28a8c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28a8c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28a8c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28a8c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x28a8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28a8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x28A8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A8CCu;
        // 0x28a8d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A8D4u;
    // 0x28a8d4: 0x0  nop
    ctx->pc = 0x28a8d4u;
    // NOP
}
