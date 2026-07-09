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

// Function: FUN_006f0790
// Address: 0x6f0790 - 0x6f0a30
void FUN_006f0790_0x6f0790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f0790_0x6f0790");
#endif

    switch (ctx->pc) {
        case 0x6f07f0u: goto label_6f07f0;
        case 0x6f0810u: goto label_6f0810;
        case 0x6f0824u: goto label_6f0824;
        case 0x6f082cu: goto label_6f082c;
        case 0x6f0850u: goto label_6f0850;
        case 0x6f0864u: goto label_6f0864;
        case 0x6f089cu: goto label_6f089c;
        case 0x6f08d0u: goto label_6f08d0;
        case 0x6f0904u: goto label_6f0904;
        case 0x6f091cu: goto label_6f091c;
        case 0x6f0970u: goto label_6f0970;
        case 0x6f09a4u: goto label_6f09a4;
        case 0x6f09bcu: goto label_6f09bc;
        case 0x6f09d0u: goto label_6f09d0;
        case 0x6f09f4u: goto label_6f09f4;
        case 0x6f0a04u: goto label_6f0a04;
        default: break;
    }

    ctx->pc = 0x6f0790u;

    // 0x6f0790: 0x27bdfd30  addiu       $sp, $sp, -0x2D0
    ctx->pc = 0x6f0790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966576));
    // 0x6f0794: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6f0794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6f0798: 0x7fb202a0  sq          $s2, 0x2A0($sp)
    ctx->pc = 0x6f0798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 18));
    // 0x6f079c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6f079cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6f07a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6f07a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f07a4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f07a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f07a8: 0x7fb30290  sq          $s3, 0x290($sp)
    ctx->pc = 0x6f07a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 19));
    // 0x6f07ac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6f07acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f07b0: 0x7fb60260  sq          $s6, 0x260($sp)
    ctx->pc = 0x6f07b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 22));
    // 0x6f07b4: 0x24a50550  addiu       $a1, $a1, 0x550
    ctx->pc = 0x6f07b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1360));
    // 0x6f07b8: 0x7fb002c0  sq          $s0, 0x2C0($sp)
    ctx->pc = 0x6f07b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 16));
    // 0x6f07bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f07bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f07c0: 0x7fb102b0  sq          $s1, 0x2B0($sp)
    ctx->pc = 0x6f07c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 17));
    // 0x6f07c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f07c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f07c8: 0x7fb40280  sq          $s4, 0x280($sp)
    ctx->pc = 0x6f07c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 20));
    // 0x6f07cc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6f07ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f07d0: 0x7fb50270  sq          $s5, 0x270($sp)
    ctx->pc = 0x6f07d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 21));
    // 0x6f07d4: 0x7fb70250  sq          $s7, 0x250($sp)
    ctx->pc = 0x6f07d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 23));
    // 0x6f07d8: 0xffbf0240  sd          $ra, 0x240($sp)
    ctx->pc = 0x6f07d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 31));
    // 0x6f07dc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6f07dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6f07e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6f07e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6f07e4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6f07e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6f07e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F07E8u;
    SET_GPR_U32(ctx, 31, 0x6F07F0u);
    ctx->pc = 0x6F07ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F07E8u;
    // 0x6f07ec: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F07E8u, 0x6F07F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F07F0u;
label_6f07f0:
    // 0x6f07f0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f07f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f07f4: 0x3c08008f  lui         $t0, 0x8F
    ctx->pc = 0x6f07f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)143 << 16));
    // 0x6f07f8: 0x24a5fd50  addiu       $a1, $a1, -0x2B0
    ctx->pc = 0x6f07f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966608));
    // 0x6f07fc: 0x2508f810  addiu       $t0, $t0, -0x7F0
    ctx->pc = 0x6f07fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965264));
    // 0x6f0800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0804: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f0804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0808: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F0808u;
    SET_GPR_U32(ctx, 31, 0x6F0810u);
    ctx->pc = 0x6F080Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0808u;
    // 0x6f080c: 0x27a70230  addiu       $a3, $sp, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F0808u, 0x6F0810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0810u;
label_6f0810:
    // 0x6f0810: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6f0810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6f0814: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f0814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0818: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f0818u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f081c: 0xc1bcb54  jal         func_6F2D50
    ctx->pc = 0x6F081Cu;
    SET_GPR_U32(ctx, 31, 0x6F0824u);
    ctx->pc = 0x6F0820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F081Cu;
    // 0x6f0820: 0x27a60234  addiu       $a2, $sp, 0x234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 564));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D50u, 0x6F081Cu, 0x6F0824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0824u;
label_6f0824:
    // 0x6f0824: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6F0824u;
    SET_GPR_U32(ctx, 31, 0x6F082Cu);
    ctx->pc = 0x6F0828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0824u;
    // 0x6f0828: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6F0824u, 0x6F082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F082Cu;
label_6f082c:
    // 0x6f082c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F082Cu;
    {
        const bool branch_taken_0x6f082c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F082Cu;
        // 0x6f0830: 0x8fa20234  lw          $v0, 0x234($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f082c) {
            ctx->pc = 0x6F083Cu;
            goto label_6f083c;
        }
    }
    ctx->pc = 0x6F0834u;
    // 0x6f0834: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6F0834u;
    {
        const bool branch_taken_0x6f0834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0834u;
        // 0x6f0838: 0x2442ffe3  addiu       $v0, $v0, -0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967267));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0834) {
            ctx->pc = 0x6F0840u;
            goto label_6f0840;
        }
    }
    ctx->pc = 0x6F083Cu;
label_6f083c:
    // 0x6f083c: 0x2442ffed  addiu       $v0, $v0, -0x13
    ctx->pc = 0x6f083cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967277));
label_6f0840:
    // 0x6f0840: 0x16600067  bnez        $s3, . + 4 + (0x67 << 2)
    ctx->pc = 0x6F0840u;
    {
        const bool branch_taken_0x6f0840 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0840u;
        // 0x6f0844: 0xafa20234  sw          $v0, 0x234($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0840) {
            ctx->pc = 0x6F09E0u;
            goto label_6f09e0;
        }
    }
    ctx->pc = 0x6F0848u;
    // 0x6f0848: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x6f0848u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f084c: 0x3c17008f  lui         $s7, 0x8F
    ctx->pc = 0x6f084cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)143 << 16));
label_6f0850:
    // 0x6f0850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0854: 0x26e505a8  addiu       $a1, $s7, 0x5A8
    ctx->pc = 0x6f0854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 1448));
    // 0x6f0858: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f0858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f085c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F085Cu;
    SET_GPR_U32(ctx, 31, 0x6F0864u);
    ctx->pc = 0x6F0860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F085Cu;
    // 0x6f0860: 0x27a70238  addiu       $a3, $sp, 0x238 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F085Cu, 0x6F0864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0864u;
label_6f0864:
    // 0x6f0864: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6f0864u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0868: 0x1660005d  bnez        $s3, . + 4 + (0x5D << 2)
    ctx->pc = 0x6F0868u;
    {
        const bool branch_taken_0x6f0868 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0868u;
        // 0x6f086c: 0x8fa80238  lw          $t0, 0x238($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0868) {
            ctx->pc = 0x6F09E0u;
            goto label_6f09e0;
        }
    }
    ctx->pc = 0x6F0870u;
    // 0x6f0870: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6f0870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6f0874: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6f0874u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6f0878: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6f0878u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6f087c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6f087cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6f0880: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f0880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0884: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f0884u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f0888: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6f0888u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6f088c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6f088cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6f0890: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6f0890u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6f0894: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6F0894u;
    SET_GPR_U32(ctx, 31, 0x6F089Cu);
    ctx->pc = 0x6F0898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0894u;
    // 0x6f0898: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6F0894u, 0x6F089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F089Cu;
label_6f089c:
    // 0x6f089c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6f089cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f08a0: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6f08a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6f08a4: 0x3c064d46  lui         $a2, 0x4D46
    ctx->pc = 0x6f08a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19782 << 16));
    // 0x6f08a8: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x6f08a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x6f08ac: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6f08acu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6f08b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f08b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f08b4: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f08b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f08b8: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6f08b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6f08bc: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6f08bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6f08c0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6f08c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f08c4: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6f08c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6f08c8: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6F08C8u;
    SET_GPR_U32(ctx, 31, 0x6F08D0u);
    ctx->pc = 0x6F08CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F08C8u;
    // 0x6f08cc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6F08C8u, 0x6F08D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F08D0u;
label_6f08d0:
    // 0x6f08d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f08d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f08d4: 0x3c054d46  lui         $a1, 0x4D46
    ctx->pc = 0x6f08d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19782 << 16));
    // 0x6f08d8: 0x3c065059  lui         $a2, 0x5059
    ctx->pc = 0x6f08d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20569 << 16));
    // 0x6f08dc: 0x3c074d46  lui         $a3, 0x4D46
    ctx->pc = 0x6f08dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19782 << 16));
    // 0x6f08e0: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6f08e0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6f08e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f08e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f08e8: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f08e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f08ec: 0x34c65446  ori         $a2, $a2, 0x5446
    ctx->pc = 0x6f08ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21574);
    // 0x6f08f0: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6f08f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6f08f4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6f08f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f08f8: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6f08f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6f08fc: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6F08FCu;
    SET_GPR_U32(ctx, 31, 0x6F0904u);
    ctx->pc = 0x6F0900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F08FCu;
    // 0x6f0900: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6F08FCu, 0x6F0904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0904u;
label_6f0904:
    // 0x6f0904: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f0904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0908: 0x8fa20230  lw          $v0, 0x230($sp)
    ctx->pc = 0x6f0908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x6f090c: 0x12020031  beq         $s0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6F090Cu;
    {
        const bool branch_taken_0x6f090c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F0910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F090Cu;
        // 0x6f0910: 0x8fa20234  lw          $v0, 0x234($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f090c) {
            ctx->pc = 0x6F09D4u;
            goto label_6f09d4;
        }
    }
    ctx->pc = 0x6F0914u;
    // 0x6f0914: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6F0914u;
    SET_GPR_U32(ctx, 31, 0x6F091Cu);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6F0914u, 0x6F091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F091Cu;
label_6f091c:
    // 0x6f091c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F091Cu;
    {
        const bool branch_taken_0x6f091c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F091Cu;
        // 0x6f0920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f091c) {
            ctx->pc = 0x6F0934u;
            goto label_6f0934;
        }
    }
    ctx->pc = 0x6F0924u;
    // 0x6f0924: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F0924u;
    {
        const bool branch_taken_0x6f0924 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F0928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0924u;
        // 0x6f0928: 0x8fa20234  lw          $v0, 0x234($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0924) {
            ctx->pc = 0x6F0940u;
            goto label_6f0940;
        }
    }
    ctx->pc = 0x6F092Cu;
    // 0x6f092c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6F092Cu;
    {
        const bool branch_taken_0x6f092c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F092Cu;
        // 0x6f0930: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f092c) {
            ctx->pc = 0x6F09D8u;
            goto label_6f09d8;
        }
    }
    ctx->pc = 0x6F0934u;
label_6f0934:
    // 0x6f0934: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6f0934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6f0938: 0x16220026  bne         $s1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x6F0938u;
    {
        const bool branch_taken_0x6f0938 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0938u;
        // 0x6f093c: 0x8fa20234  lw          $v0, 0x234($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0938) {
            ctx->pc = 0x6F09D4u;
            goto label_6f09d4;
        }
    }
    ctx->pc = 0x6F0940u;
label_6f0940:
    // 0x6f0940: 0x8fa80238  lw          $t0, 0x238($sp)
    ctx->pc = 0x6f0940u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x6f0944: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6f0944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6f0948: 0x3c064c50  lui         $a2, 0x4C50
    ctx->pc = 0x6f0948u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19536 << 16));
    // 0x6f094c: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6f094cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6f0950: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6f0950u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6f0954: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f0954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0958: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f0958u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f095c: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6f095cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6f0960: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6f0960u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6f0964: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6f0964u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6f0968: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6F0968u;
    SET_GPR_U32(ctx, 31, 0x6F0970u);
    ctx->pc = 0x6F096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0968u;
    // 0x6f096c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6F0968u, 0x6F0970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0970u;
label_6f0970:
    // 0x6f0970: 0x8fa80238  lw          $t0, 0x238($sp)
    ctx->pc = 0x6f0970u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x6f0974: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6f0974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6f0978: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6f0978u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6f097c: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6f097cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6f0980: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6f0980u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6f0984: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f0984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0988: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6f0988u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6f098c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6f098cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0990: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f0990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0994: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f0994u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f0998: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6f0998u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6f099c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6F099Cu;
    SET_GPR_U32(ctx, 31, 0x6F09A4u);
    ctx->pc = 0x6F09A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F099Cu;
    // 0x6f09a0: 0x34e74c50  ori         $a3, $a3, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6F099Cu, 0x6F09A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F09A4u;
label_6f09a4:
    // 0x6f09a4: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x6f09a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f09a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6f09a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f09ac: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x6f09acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6f09b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f09b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f09b4: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x6F09B4u;
    SET_GPR_U32(ctx, 31, 0x6F09BCu);
    ctx->pc = 0x6F09B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F09B4u;
    // 0x6f09b8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x6F09B4u, 0x6F09BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F09BCu;
label_6f09bc:
    // 0x6f09bc: 0x8fa501f0  lw          $a1, 0x1F0($sp)
    ctx->pc = 0x6f09bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x6f09c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f09c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f09c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f09c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f09c8: 0xc1bc15c  jal         func_6F0570
    ctx->pc = 0x6F09C8u;
    SET_GPR_U32(ctx, 31, 0x6F09D0u);
    ctx->pc = 0x6F09CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F09C8u;
    // 0x6f09cc: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0570u, 0x6F09C8u, 0x6F09D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F09D0u;
label_6f09d0:
    // 0x6f09d0: 0x8fa20234  lw          $v0, 0x234($sp)
    ctx->pc = 0x6f09d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
label_6f09d4:
    // 0x6f09d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6f09d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_6f09d8:
    // 0x6f09d8: 0x1260ff9d  beqz        $s3, . + 4 + (-0x63 << 2)
    ctx->pc = 0x6F09D8u;
    {
        const bool branch_taken_0x6f09d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F09DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F09D8u;
        // 0x6f09dc: 0xafa20234  sw          $v0, 0x234($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f09d8) {
            ctx->pc = 0x6F0850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f0850;
        }
    }
    ctx->pc = 0x6F09E0u;
label_6f09e0:
    // 0x6f09e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6f09e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f09e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F09E4u;
    {
        const bool branch_taken_0x6f09e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f09e4) {
            ctx->pc = 0x6F09F4u;
            goto label_6f09f4;
        }
    }
    ctx->pc = 0x6F09ECu;
    // 0x6f09ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F09ECu;
    SET_GPR_U32(ctx, 31, 0x6F09F4u);
    ctx->pc = 0x6F09F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F09ECu;
    // 0x6f09f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F09ECu, 0x6F09F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F09F4u;
label_6f09f4:
    // 0x6f09f4: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F09F4u;
    {
        const bool branch_taken_0x6f09f4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F09F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F09F4u;
        // 0x6f09f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f09f4) {
            ctx->pc = 0x6F0A04u;
            goto label_6f0a04;
        }
    }
    ctx->pc = 0x6F09FCu;
    // 0x6f09fc: 0xc1bc174  jal         func_6F05D0
    ctx->pc = 0x6F09FCu;
    SET_GPR_U32(ctx, 31, 0x6F0A04u);
    ctx->pc = 0x6F0A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F09FCu;
    // 0x6f0a00: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F05D0u, 0x6F09FCu, 0x6F0A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0A04u;
label_6f0a04:
    // 0x6f0a04: 0x7bb002c0  lq          $s0, 0x2C0($sp)
    ctx->pc = 0x6f0a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x6f0a08: 0x7bb102b0  lq          $s1, 0x2B0($sp)
    ctx->pc = 0x6f0a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x6f0a0c: 0x7bb202a0  lq          $s2, 0x2A0($sp)
    ctx->pc = 0x6f0a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x6f0a10: 0x7bb30290  lq          $s3, 0x290($sp)
    ctx->pc = 0x6f0a10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x6f0a14: 0x7bb40280  lq          $s4, 0x280($sp)
    ctx->pc = 0x6f0a14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x6f0a18: 0x7bb50270  lq          $s5, 0x270($sp)
    ctx->pc = 0x6f0a18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x6f0a1c: 0x7bb60260  lq          $s6, 0x260($sp)
    ctx->pc = 0x6f0a1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x6f0a20: 0x7bb70250  lq          $s7, 0x250($sp)
    ctx->pc = 0x6f0a20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x6f0a24: 0xdfbf0240  ld          $ra, 0x240($sp)
    ctx->pc = 0x6f0a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x6f0a28: 0x3e00008  jr          $ra
    ctx->pc = 0x6F0A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F0A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0A28u;
        // 0x6f0a2c: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F0A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F0A30u;
}
