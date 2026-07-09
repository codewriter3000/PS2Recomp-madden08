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

// Function: FUN_0029e670
// Address: 0x29e670 - 0x29e830
void FUN_0029e670_0x29e670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029e670_0x29e670");
#endif

    switch (ctx->pc) {
        case 0x29e6e4u: goto label_29e6e4;
        case 0x29e6fcu: goto label_29e6fc;
        case 0x29e70cu: goto label_29e70c;
        case 0x29e71cu: goto label_29e71c;
        case 0x29e73cu: goto label_29e73c;
        case 0x29e754u: goto label_29e754;
        case 0x29e770u: goto label_29e770;
        case 0x29e788u: goto label_29e788;
        case 0x29e7b0u: goto label_29e7b0;
        case 0x29e7c8u: goto label_29e7c8;
        case 0x29e7e8u: goto label_29e7e8;
        case 0x29e800u: goto label_29e800;
        default: break;
    }

    ctx->pc = 0x29e670u;

    // 0x29e670: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x29e670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x29e674: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x29e674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x29e678: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x29e678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x29e67c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x29e67cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e680: 0x8fb100c8  lw          $s1, 0xC8($sp)
    ctx->pc = 0x29e680u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x29e684: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x29e684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e688: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x29e688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x29e68c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29e68cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29e690: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x29e690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x29e694: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x29e694u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e698: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x29e698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x29e69c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29e69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6a0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x29e6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x29e6a4: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x29e6a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6a8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x29e6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x29e6ac: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x29e6acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6b0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x29e6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x29e6b4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x29e6b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6b8: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x29e6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
    // 0x29e6bc: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x29e6bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6c0: 0x8fb400c0  lw          $s4, 0xC0($sp)
    ctx->pc = 0x29e6c0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x29e6c4: 0x24a5d538  addiu       $a1, $a1, -0x2AC8
    ctx->pc = 0x29e6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956344));
    // 0x29e6c8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x29e6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x29e6cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29e6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29e6d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x29e6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x29e6d4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x29e6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x29e6d8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29e6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29e6dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E6DCu;
    SET_GPR_U32(ctx, 31, 0x29E6E4u);
    ctx->pc = 0x29E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E6DCu;
    // 0x29e6e0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E6DCu, 0x29E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E6E4u;
label_29e6e4:
    // 0x29e6e4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29e6e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29e6e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29e6e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6ec: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x29e6ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x29e6f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x29e6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e6f4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E6F4u;
    SET_GPR_U32(ctx, 31, 0x29E6FCu);
    ctx->pc = 0x29E6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E6F4u;
    // 0x29e6f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E6F4u, 0x29E6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E6FCu;
label_29e6fc:
    // 0x29e6fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29e6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e700: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29e700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e704: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E704u;
    SET_GPR_U32(ctx, 31, 0x29E70Cu);
    ctx->pc = 0x29E708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E704u;
    // 0x29e708: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E704u, 0x29E70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E70Cu;
label_29e70c:
    // 0x29e70c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e710: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29e710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e714: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E714u;
    SET_GPR_U32(ctx, 31, 0x29E71Cu);
    ctx->pc = 0x29E718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E714u;
    // 0x29e718: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E714u, 0x29E71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E71Cu;
label_29e71c:
    // 0x29e71c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e71cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e720: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29e720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e724: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x29e724u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e728: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x29e728u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e72c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x29e72cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e730: 0x24a5b960  addiu       $a1, $a1, -0x46A0
    ctx->pc = 0x29e730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949216));
    // 0x29e734: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E734u;
    SET_GPR_U32(ctx, 31, 0x29E73Cu);
    ctx->pc = 0x29E738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E734u;
    // 0x29e738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E734u, 0x29E73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E73Cu;
label_29e73c:
    // 0x29e73c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x29e73cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29e740: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29e740u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29e744: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e748: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29e748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e74c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E74Cu;
    SET_GPR_U32(ctx, 31, 0x29E754u);
    ctx->pc = 0x29E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E74Cu;
    // 0x29e750: 0x24c6d540  addiu       $a2, $a2, -0x2AC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E74Cu, 0x29E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E754u;
label_29e754:
    // 0x29e754: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e758: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x29e758u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x29e75c: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x29e75cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x29e760: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x29e760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e764: 0x24a5b9c0  addiu       $a1, $a1, -0x4640
    ctx->pc = 0x29e764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949312));
    // 0x29e768: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E768u;
    SET_GPR_U32(ctx, 31, 0x29E770u);
    ctx->pc = 0x29E76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E768u;
    // 0x29e76c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E768u, 0x29E770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E770u;
label_29e770:
    // 0x29e770: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x29e770u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x29e774: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29e774u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29e778: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e77c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29e77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e780: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E780u;
    SET_GPR_U32(ctx, 31, 0x29E788u);
    ctx->pc = 0x29E784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E780u;
    // 0x29e784: 0x24c6ba08  addiu       $a2, $a2, -0x45F8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E780u, 0x29E788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E788u;
label_29e788:
    // 0x29e788: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x29e788u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x29e78c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x29e78cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x29e790: 0x2610ba18  addiu       $s0, $s0, -0x45E8
    ctx->pc = 0x29e790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949400));
    // 0x29e794: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x29e794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e798: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x29e798u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e79c: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x29e79cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29e7a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29e7a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7a4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x29e7a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E7A8u;
    SET_GPR_U32(ctx, 31, 0x29E7B0u);
    ctx->pc = 0x29E7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E7A8u;
    // 0x29e7ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E7A8u, 0x29E7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E7B0u;
label_29e7b0:
    // 0x29e7b0: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x29e7b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x29e7b4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29e7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29e7b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7bc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29e7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7c0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E7C0u;
    SET_GPR_U32(ctx, 31, 0x29E7C8u);
    ctx->pc = 0x29E7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E7C0u;
    // 0x29e7c4: 0x24c6ba88  addiu       $a2, $a2, -0x4578 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E7C0u, 0x29E7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E7C8u;
label_29e7c8:
    // 0x29e7c8: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x29e7c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x29e7cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29e7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x29e7d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7d8: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x29e7d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e7dc: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x29e7dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29e7e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E7E0u;
    SET_GPR_U32(ctx, 31, 0x29E7E8u);
    ctx->pc = 0x29E7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E7E0u;
    // 0x29e7e4: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E7E0u, 0x29E7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E7E8u;
label_29e7e8:
    // 0x29e7e8: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x29e7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x29e7ec: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29e7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29e7f0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x29e7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29e7f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e7f8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E7F8u;
    SET_GPR_U32(ctx, 31, 0x29E800u);
    ctx->pc = 0x29E7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E7F8u;
    // 0x29e7fc: 0x24c6ba98  addiu       $a2, $a2, -0x4568 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E7F8u, 0x29E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E800u;
label_29e800:
    // 0x29e800: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x29e800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29e804: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x29e804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29e808: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x29e808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29e80c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x29e80cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29e810: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x29e810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29e814: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x29e814u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29e818: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x29e818u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29e81c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x29e81cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29e820: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x29e820u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29e824: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29e824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29e828: 0x3e00008  jr          $ra
    ctx->pc = 0x29E828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E828u;
        // 0x29e82c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E830u;
}
