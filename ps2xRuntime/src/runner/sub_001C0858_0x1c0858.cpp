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

// Function: sub_001C0858
// Address: 0x1c0858 - 0x1c0938
void sub_001C0858_0x1c0858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0858_0x1c0858");
#endif

    switch (ctx->pc) {
        case 0x1c0858u: goto label_1c0858;
        case 0x1c085cu: goto label_1c085c;
        case 0x1c0860u: goto label_1c0860;
        case 0x1c0864u: goto label_1c0864;
        case 0x1c0868u: goto label_1c0868;
        case 0x1c086cu: goto label_1c086c;
        case 0x1c0870u: goto label_1c0870;
        case 0x1c0874u: goto label_1c0874;
        case 0x1c0878u: goto label_1c0878;
        case 0x1c087cu: goto label_1c087c;
        case 0x1c0880u: goto label_1c0880;
        case 0x1c0884u: goto label_1c0884;
        case 0x1c0888u: goto label_1c0888;
        case 0x1c088cu: goto label_1c088c;
        case 0x1c0890u: goto label_1c0890;
        case 0x1c0894u: goto label_1c0894;
        case 0x1c0898u: goto label_1c0898;
        case 0x1c089cu: goto label_1c089c;
        case 0x1c08a0u: goto label_1c08a0;
        case 0x1c08a4u: goto label_1c08a4;
        case 0x1c08a8u: goto label_1c08a8;
        case 0x1c08acu: goto label_1c08ac;
        case 0x1c08b0u: goto label_1c08b0;
        case 0x1c08b4u: goto label_1c08b4;
        case 0x1c08b8u: goto label_1c08b8;
        case 0x1c08bcu: goto label_1c08bc;
        case 0x1c08c0u: goto label_1c08c0;
        case 0x1c08c4u: goto label_1c08c4;
        case 0x1c08c8u: goto label_1c08c8;
        case 0x1c08ccu: goto label_1c08cc;
        case 0x1c08d0u: goto label_1c08d0;
        case 0x1c08d4u: goto label_1c08d4;
        case 0x1c08d8u: goto label_1c08d8;
        case 0x1c08dcu: goto label_1c08dc;
        case 0x1c08e0u: goto label_1c08e0;
        case 0x1c08e4u: goto label_1c08e4;
        case 0x1c08e8u: goto label_1c08e8;
        case 0x1c08ecu: goto label_1c08ec;
        case 0x1c08f0u: goto label_1c08f0;
        case 0x1c08f4u: goto label_1c08f4;
        case 0x1c08f8u: goto label_1c08f8;
        case 0x1c08fcu: goto label_1c08fc;
        case 0x1c0900u: goto label_1c0900;
        case 0x1c0904u: goto label_1c0904;
        case 0x1c0908u: goto label_1c0908;
        case 0x1c090cu: goto label_1c090c;
        case 0x1c0910u: goto label_1c0910;
        case 0x1c0914u: goto label_1c0914;
        case 0x1c0918u: goto label_1c0918;
        case 0x1c091cu: goto label_1c091c;
        case 0x1c0920u: goto label_1c0920;
        case 0x1c0924u: goto label_1c0924;
        case 0x1c0928u: goto label_1c0928;
        case 0x1c092cu: goto label_1c092c;
        case 0x1c0930u: goto label_1c0930;
        case 0x1c0934u: goto label_1c0934;
        default: break;
    }

    ctx->pc = 0x1c0858u;

label_1c0858:
    // 0x1c0858: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c0858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1c085c:
    // 0x1c085c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1c085cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1c0860:
    // 0x1c0860: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1c0860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1c0864:
    // 0x1c0864: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c0868:
    // 0x1c0868: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c0868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1c086c:
    // 0x1c086c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c086cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c0870:
    // 0x1c0870: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1c0870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1c0874:
    // 0x1c0874: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c0874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1c0878:
    // 0x1c0878: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1c0878u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1c087c:
    // 0x1c087c: 0xc06fd5a  jal         func_1BF568
label_1c0880:
    if (ctx->pc == 0x1C0880u) {
        ctx->pc = 0x1C0880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C087Cu;
        // 0x1c0880: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0884u;
        goto label_1c0884;
    }
    ctx->pc = 0x1C087Cu;
    SET_GPR_U32(ctx, 31, 0x1C0884u);
    ctx->pc = 0x1C0880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C087Cu;
    // 0x1c0880: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF568u, 0x1C087Cu, 0x1C0884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0884u;
label_1c0884:
    // 0x1c0884: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1c0884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1c0888:
    // 0x1c0888: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c0888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c088c:
    // 0x1c088c: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
label_1c0890:
    if (ctx->pc == 0x1C0890u) {
        ctx->pc = 0x1C0890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C088Cu;
        // 0x1c0890: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0894u;
        goto label_1c0894;
    }
    ctx->pc = 0x1C088Cu;
    {
        const bool branch_taken_0x1c088c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C088Cu;
        // 0x1c0890: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c088c) {
            ctx->pc = 0x1C08FCu;
            goto label_1c08fc;
        }
    }
    ctx->pc = 0x1C0894u;
label_1c0894:
    // 0x1c0894: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c0894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c0898:
    // 0x1c0898: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1c0898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c089c:
    // 0x1c089c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c089cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c08a0:
    // 0x1c08a0: 0xc07017a  jal         func_1C05E8
label_1c08a4:
    if (ctx->pc == 0x1C08A4u) {
        ctx->pc = 0x1C08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08A0u;
        // 0x1c08a4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C08A8u;
        goto label_1c08a8;
    }
    ctx->pc = 0x1C08A0u;
    SET_GPR_U32(ctx, 31, 0x1C08A8u);
    ctx->pc = 0x1C08A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C08A0u;
    // 0x1c08a4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C05E8u, 0x1C08A0u, 0x1C08A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C08A8u;
label_1c08a8:
    // 0x1c08a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c08a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c08ac:
    // 0x1c08ac: 0x14800013  bnez        $a0, . + 4 + (0x13 << 2)
label_1c08b0:
    if (ctx->pc == 0x1C08B0u) {
        ctx->pc = 0x1C08B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08ACu;
        // 0x1c08b0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C08B4u;
        goto label_1c08b4;
    }
    ctx->pc = 0x1C08ACu;
    {
        const bool branch_taken_0x1c08ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C08B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08ACu;
        // 0x1c08b0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c08ac) {
            ctx->pc = 0x1C08FCu;
            goto label_1c08fc;
        }
    }
    ctx->pc = 0x1C08B4u;
label_1c08b4:
    // 0x1c08b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c08b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c08b8:
    // 0x1c08b8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_1c08bc:
    if (ctx->pc == 0x1C08BCu) {
        ctx->pc = 0x1C08BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08B8u;
        // 0x1c08bc: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C08C0u;
        goto label_1c08c0;
    }
    ctx->pc = 0x1C08B8u;
    {
        const bool branch_taken_0x1c08b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C08BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08B8u;
        // 0x1c08bc: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c08b8) {
            ctx->pc = 0x1C08DCu;
            goto label_1c08dc;
        }
    }
    ctx->pc = 0x1C08C0u;
label_1c08c0:
    // 0x1c08c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c08c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c08c4:
    // 0x1c08c4: 0x24a50ae0  addiu       $a1, $a1, 0xAE0
    ctx->pc = 0x1c08c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2784));
label_1c08c8:
    // 0x1c08c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1c08c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c08cc:
    // 0x1c08cc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1c08ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c08d0:
    // 0x1c08d0: 0xc1ff91c  jal         func_7FE470
label_1c08d4:
    if (ctx->pc == 0x1C08D4u) {
        ctx->pc = 0x1C08D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08D0u;
        // 0x1c08d4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C08D8u;
        goto label_1c08d8;
    }
    ctx->pc = 0x1C08D0u;
    SET_GPR_U32(ctx, 31, 0x1C08D8u);
    ctx->pc = 0x1C08D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C08D0u;
    // 0x1c08d4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C08D0u, 0x1C08D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C08D8u;
label_1c08d8:
    // 0x1c08d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c08d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c08dc:
    // 0x1c08dc: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_1c08e0:
    if (ctx->pc == 0x1C08E0u) {
        ctx->pc = 0x1C08E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08DCu;
        // 0x1c08e0: 0x8f82d778  lw          $v0, -0x2888($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956920)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C08E4u;
        goto label_1c08e4;
    }
    ctx->pc = 0x1C08DCu;
    {
        const bool branch_taken_0x1c08dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C08E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08DCu;
        // 0x1c08e0: 0x8f82d778  lw          $v0, -0x2888($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c08dc) {
            ctx->pc = 0x1C08FCu;
            goto label_1c08fc;
        }
    }
    ctx->pc = 0x1C08E4u;
label_1c08e4:
    // 0x1c08e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c08e8:
    if (ctx->pc == 0x1C08E8u) {
        ctx->pc = 0x1C08E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08E4u;
        // 0x1c08e8: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C08ECu;
        goto label_1c08ec;
    }
    ctx->pc = 0x1C08E4u;
    {
        const bool branch_taken_0x1c08e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C08E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08E4u;
        // 0x1c08e8: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c08e4) {
            ctx->pc = 0x1C08FCu;
            goto label_1c08fc;
        }
    }
    ctx->pc = 0x1C08ECu;
label_1c08ec:
    // 0x1c08ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c08ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c08f0:
    // 0x1c08f0: 0x40f809  jalr        $v0
label_1c08f4:
    if (ctx->pc == 0x1C08F4u) {
        ctx->pc = 0x1C08F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08F0u;
        // 0x1c08f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C08F8u;
        goto label_1c08f8;
    }
    ctx->pc = 0x1C08F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C08F8u);
        ctx->pc = 0x1C08F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08F0u;
        // 0x1c08f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C08F0u, 0x1C08F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C08F8u;
label_1c08f8:
    // 0x1c08f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c08f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c08fc:
    // 0x1c08fc: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_1c0900:
    if (ctx->pc == 0x1C0900u) {
        ctx->pc = 0x1C0900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08FCu;
        // 0x1c0900: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0904u;
        goto label_1c0904;
    }
    ctx->pc = 0x1C08FCu;
    {
        const bool branch_taken_0x1c08fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08FCu;
        // 0x1c0900: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c08fc) {
            ctx->pc = 0x1C0918u;
            goto label_1c0918;
        }
    }
    ctx->pc = 0x1C0904u;
label_1c0904:
    // 0x1c0904: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_1c0908:
    if (ctx->pc == 0x1C0908u) {
        ctx->pc = 0x1C0908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0904u;
        // 0x1c0908: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C090Cu;
        goto label_1c090c;
    }
    ctx->pc = 0x1C0904u;
    {
        const bool branch_taken_0x1c0904 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0904u;
        // 0x1c0908: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0904) {
            ctx->pc = 0x1C0910u;
            goto label_1c0910;
        }
    }
    ctx->pc = 0x1C090Cu;
label_1c090c:
    // 0x1c090c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c090cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c0910:
    // 0x1c0910: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c0910u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_1c0914:
    // 0x1c0914: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1c0914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1c0918:
    // 0x1c0918: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c0918u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c091c:
    // 0x1c091c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1c091cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1c0920:
    // 0x1c0920: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c0920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c0924:
    // 0x1c0924: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1c0924u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c0928:
    // 0x1c0928: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c0928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c092c:
    // 0x1c092c: 0x3e00008  jr          $ra
label_1c0930:
    if (ctx->pc == 0x1C0930u) {
        ctx->pc = 0x1C0930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C092Cu;
        // 0x1c0930: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0934u;
        goto label_1c0934;
    }
    ctx->pc = 0x1C092Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C092Cu;
        // 0x1c0930: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C092Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0934u;
label_1c0934:
    // 0x1c0934: 0x0  nop
    ctx->pc = 0x1c0934u;
    // NOP
}
