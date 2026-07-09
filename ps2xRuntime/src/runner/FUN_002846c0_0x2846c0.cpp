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

// Function: FUN_002846c0
// Address: 0x2846c0 - 0x2848d0
void FUN_002846c0_0x2846c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002846c0_0x2846c0");
#endif

    switch (ctx->pc) {
        case 0x284744u: goto label_284744;
        case 0x284758u: goto label_284758;
        case 0x28476cu: goto label_28476c;
        case 0x284784u: goto label_284784;
        case 0x284794u: goto label_284794;
        case 0x2847a4u: goto label_2847a4;
        case 0x2847b4u: goto label_2847b4;
        case 0x2847c4u: goto label_2847c4;
        case 0x2847e4u: goto label_2847e4;
        case 0x2847f4u: goto label_2847f4;
        case 0x28482cu: goto label_28482c;
        case 0x28483cu: goto label_28483c;
        case 0x28484cu: goto label_28484c;
        case 0x28485cu: goto label_28485c;
        case 0x284870u: goto label_284870;
        case 0x28488cu: goto label_28488c;
        case 0x28489cu: goto label_28489c;
        default: break;
    }

    ctx->pc = 0x2846c0u;

    // 0x2846c0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2846c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2846c4: 0x316bffff  andi        $t3, $t3, 0xFFFF
    ctx->pc = 0x2846c4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x2846c8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x2846c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x2846cc: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x2846ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x2846d0: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x2846d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2846d4: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x2846d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x2846d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2846d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2846dc: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x2846dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x2846e0: 0x30f4ffff  andi        $s4, $a3, 0xFFFF
    ctx->pc = 0x2846e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x2846e4: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x2846e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x2846e8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2846e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2846ec: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2846ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2846f0: 0x3136ffff  andi        $s6, $t1, 0xFFFF
    ctx->pc = 0x2846f0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x2846f4: 0xafab0078  sw          $t3, 0x78($sp)
    ctx->pc = 0x2846f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 11));
    // 0x2846f8: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x2846f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2846fc: 0x97a20148  lhu         $v0, 0x148($sp)
    ctx->pc = 0x2846fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x284700: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x284700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x284704: 0xafa80074  sw          $t0, 0x74($sp)
    ctx->pc = 0x284704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 8));
    // 0x284708: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x284708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x28470c: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x28470cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x284710: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x284710u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x284714: 0x8f8bf5ac  lw          $t3, -0xA54($gp)
    ctx->pc = 0x284714u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x284718: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x284718u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x28471c: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x28471cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x284720: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x284720u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x284724: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x284724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x284728: 0x27aa0070  addiu       $t2, $sp, 0x70
    ctx->pc = 0x284728u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x28472c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x28472cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x284730: 0x24a54348  addiu       $a1, $a1, 0x4348
    ctx->pc = 0x284730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17224));
    // 0x284734: 0x97b70128  lhu         $s7, 0x128($sp)
    ctx->pc = 0x284734u;
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x284738: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x284738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28473c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28473Cu;
    SET_GPR_U32(ctx, 31, 0x284744u);
    ctx->pc = 0x284740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28473Cu;
    // 0x284740: 0xafa2007c  sw          $v0, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28473Cu, 0x284744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284744u;
label_284744:
    // 0x284744: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x284744u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x284748: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x284748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x28474c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28474cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284750: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x284750u;
    SET_GPR_U32(ctx, 31, 0x284758u);
    ctx->pc = 0x284754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284750u;
    // 0x284754: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x284750u, 0x284758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284758u;
label_284758:
    // 0x284758: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x284758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x28475c: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x28475cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x284760: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x284760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284764: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x284764u;
    SET_GPR_U32(ctx, 31, 0x28476Cu);
    ctx->pc = 0x284768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284764u;
    // 0x284768: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x284764u, 0x28476Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28476Cu;
label_28476c:
    // 0x28476c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28476cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x284770: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x284770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284774: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x284774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284778: 0x24a5cdc8  addiu       $a1, $a1, -0x3238
    ctx->pc = 0x284778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954440));
    // 0x28477c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28477Cu;
    SET_GPR_U32(ctx, 31, 0x284784u);
    ctx->pc = 0x284780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28477Cu;
    // 0x284780: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28477Cu, 0x284784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284784u;
label_284784:
    // 0x284784: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x284784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284788: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x284788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28478c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x28478Cu;
    SET_GPR_U32(ctx, 31, 0x284794u);
    ctx->pc = 0x284790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28478Cu;
    // 0x284790: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x28478Cu, 0x284794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284794u;
label_284794:
    // 0x284794: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x284794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x284798: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x284798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28479c: 0xc1b8236  jal         func_6E08D8
    ctx->pc = 0x28479Cu;
    SET_GPR_U32(ctx, 31, 0x2847A4u);
    ctx->pc = 0x2847A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28479Cu;
    // 0x2847a0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E08D8u, 0x28479Cu, 0x2847A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2847A4u;
label_2847a4:
    // 0x2847a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2847a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2847a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2847a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2847ac: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2847ACu;
    SET_GPR_U32(ctx, 31, 0x2847B4u);
    ctx->pc = 0x2847B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2847ACu;
    // 0x2847b0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2847ACu, 0x2847B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2847B4u;
label_2847b4:
    // 0x2847b4: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x2847b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x2847b8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2847b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2847bc: 0xc1b8516  jal         func_6E1458
    ctx->pc = 0x2847BCu;
    SET_GPR_U32(ctx, 31, 0x2847C4u);
    ctx->pc = 0x2847C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2847BCu;
    // 0x2847c0: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1458u, 0x2847BCu, 0x2847C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2847C4u;
label_2847c4:
    // 0x2847c4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x2847c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2847c8: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x2847c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x2847cc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2847CCu;
    {
        const bool branch_taken_0x2847cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2847D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2847CCu;
        // 0x2847d0: 0x8fa60064  lw          $a2, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2847cc) {
            ctx->pc = 0x2847FCu;
            goto label_2847fc;
        }
    }
    ctx->pc = 0x2847D4u;
    // 0x2847d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2847d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2847d8: 0x24a5cdc0  addiu       $a1, $a1, -0x3240
    ctx->pc = 0x2847d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954432));
    // 0x2847dc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2847DCu;
    SET_GPR_U32(ctx, 31, 0x2847E4u);
    ctx->pc = 0x2847E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2847DCu;
    // 0x2847e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2847DCu, 0x2847E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2847E4u;
label_2847e4:
    // 0x2847e4: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x2847e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2847e8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2847e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2847ec: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2847ECu;
    SET_GPR_U32(ctx, 31, 0x2847F4u);
    ctx->pc = 0x2847F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2847ECu;
    // 0x2847f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2847ECu, 0x2847F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2847F4u;
label_2847f4:
    // 0x2847f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2847F4u;
    {
        const bool branch_taken_0x2847f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2847F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2847F4u;
        // 0x2847f8: 0x8fa40068  lw          $a0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2847f4) {
            ctx->pc = 0x284820u;
            goto label_284820;
        }
    }
    ctx->pc = 0x2847FCu;
label_2847fc:
    // 0x2847fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2847fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x284800: 0x2446cdd0  addiu       $a2, $v0, -0x3230
    ctx->pc = 0x284800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954448));
    // 0x284804: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x284804u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90CDD0u));
    // 0x284808: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x284808u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90CDD1u));
    // 0x28480c: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x28480cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90CDD2u));
    // 0x284810: 0xa3c30000  sb          $v1, 0x0($fp)
    ctx->pc = 0x284810u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x284814: 0xa3c40001  sb          $a0, 0x1($fp)
    ctx->pc = 0x284814u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x284818: 0xa3c50002  sb          $a1, 0x2($fp)
    ctx->pc = 0x284818u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x28481c: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x28481cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_284820:
    // 0x284820: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x284820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284824: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x284824u;
    SET_GPR_U32(ctx, 31, 0x28482Cu);
    ctx->pc = 0x284828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284824u;
    // 0x284828: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x284824u, 0x28482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28482Cu;
label_28482c:
    // 0x28482c: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x28482cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x284830: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x284830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284834: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x284834u;
    SET_GPR_U32(ctx, 31, 0x28483Cu);
    ctx->pc = 0x284838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284834u;
    // 0x284838: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x284834u, 0x28483Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28483Cu;
label_28483c:
    // 0x28483c: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x28483cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x284840: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x284840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284844: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x284844u;
    SET_GPR_U32(ctx, 31, 0x28484Cu);
    ctx->pc = 0x284848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284844u;
    // 0x284848: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x284844u, 0x28484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28484Cu;
label_28484c:
    // 0x28484c: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x28484cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x284850: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x284850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284854: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x284854u;
    SET_GPR_U32(ctx, 31, 0x28485Cu);
    ctx->pc = 0x284858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284854u;
    // 0x284858: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x284854u, 0x28485Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28485Cu;
label_28485c:
    // 0x28485c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28485cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x284860: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x284860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x284864: 0x24a5cdd8  addiu       $a1, $a1, -0x3228
    ctx->pc = 0x284864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954456));
    // 0x284868: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x284868u;
    SET_GPR_U32(ctx, 31, 0x284870u);
    ctx->pc = 0x28486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284868u;
    // 0x28486c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x284868u, 0x284870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284870u;
label_284870:
    // 0x284870: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x284870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x284874: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x284874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284878: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x284878u;
    {
        const bool branch_taken_0x284878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284878u;
        // 0x28487c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284878) {
            ctx->pc = 0x28488Cu;
            goto label_28488c;
        }
    }
    ctx->pc = 0x284880u;
    // 0x284880: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x284880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284884: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x284884u;
    SET_GPR_U32(ctx, 31, 0x28488Cu);
    ctx->pc = 0x284888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284884u;
    // 0x284888: 0x24a5cdb8  addiu       $a1, $a1, -0x3248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x284884u, 0x28488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28488Cu;
label_28488c:
    // 0x28488c: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x28488cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x284890: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x284890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284894: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x284894u;
    SET_GPR_U32(ctx, 31, 0x28489Cu);
    ctx->pc = 0x284898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284894u;
    // 0x284898: 0x8fa6007c  lw          $a2, 0x7C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x284894u, 0x28489Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28489Cu;
label_28489c:
    // 0x28489c: 0x8f82f5ac  lw          $v0, -0xA54($gp)
    ctx->pc = 0x28489cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x2848a0: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x2848a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2848a4: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x2848a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2848a8: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x2848a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2848ac: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x2848acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2848b0: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x2848b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2848b4: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x2848b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2848b8: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x2848b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2848bc: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x2848bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2848c0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x2848c0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2848c4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2848c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2848c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2848C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2848CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2848C8u;
        // 0x2848cc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2848C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2848D0u;
}
