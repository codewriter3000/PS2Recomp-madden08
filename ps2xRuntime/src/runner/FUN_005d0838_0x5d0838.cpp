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

// Function: FUN_005d0838
// Address: 0x5d0838 - 0x5d0b40
void FUN_005d0838_0x5d0838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d0838_0x5d0838");
#endif

    switch (ctx->pc) {
        case 0x5d0874u: goto label_5d0874;
        case 0x5d0880u: goto label_5d0880;
        case 0x5d0894u: goto label_5d0894;
        case 0x5d08f4u: goto label_5d08f4;
        case 0x5d0900u: goto label_5d0900;
        case 0x5d0938u: goto label_5d0938;
        case 0x5d0948u: goto label_5d0948;
        case 0x5d0984u: goto label_5d0984;
        case 0x5d099cu: goto label_5d099c;
        case 0x5d09bcu: goto label_5d09bc;
        case 0x5d09e8u: goto label_5d09e8;
        case 0x5d0a04u: goto label_5d0a04;
        case 0x5d0a28u: goto label_5d0a28;
        case 0x5d0a44u: goto label_5d0a44;
        case 0x5d0a6cu: goto label_5d0a6c;
        case 0x5d0a80u: goto label_5d0a80;
        case 0x5d0ab0u: goto label_5d0ab0;
        case 0x5d0ac4u: goto label_5d0ac4;
        case 0x5d0ae0u: goto label_5d0ae0;
        case 0x5d0af0u: goto label_5d0af0;
        default: break;
    }

    ctx->pc = 0x5d0838u;

    // 0x5d0838: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5d0838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5d083c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5d083cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5d0840: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5d0840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5d0844: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5d0844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0848: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5d0848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5d084c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5d084cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0850: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5d0850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5d0854: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x5d0854u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0858: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5d0858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5d085c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x5d085cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0860: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5d0860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5d0864: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5d0864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5d0868: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d0868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d086c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D086Cu;
    SET_GPR_U32(ctx, 31, 0x5D0874u);
    ctx->pc = 0x5D0870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D086Cu;
    // 0x5d0870: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D086Cu, 0x5D0874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0874u;
label_5d0874:
    // 0x5d0874: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d0874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0878: 0xc147552  jal         func_51D548
    ctx->pc = 0x5D0878u;
    SET_GPR_U32(ctx, 31, 0x5D0880u);
    ctx->pc = 0x5D087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0878u;
    // 0x5d087c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x5D0878u, 0x5D0880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0880u;
label_5d0880:
    // 0x5d0880: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x5d0880u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x5d0884: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5d0884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x5d0888: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x5d0888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x5d088c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5D088Cu;
    SET_GPR_U32(ctx, 31, 0x5D0894u);
    ctx->pc = 0x5D0890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D088Cu;
    // 0x5d0890: 0x86560ba2  lh          $s6, 0xBA2($s2) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2978)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5D088Cu, 0x5D0894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0894u;
label_5d0894:
    // 0x5d0894: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x5d0894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5d0898: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x5d0898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x5d089c: 0x10620071  beq         $v1, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x5D089Cu;
    {
        const bool branch_taken_0x5d089c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D08A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D089Cu;
        // 0x5d08a0: 0x28620045  slti        $v0, $v1, 0x45 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)69) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d089c) {
            ctx->pc = 0x5D0A64u;
            goto label_5d0a64;
        }
    }
    ctx->pc = 0x5D08A4u;
    // 0x5d08a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D08A4u;
    {
        const bool branch_taken_0x5d08a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D08A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D08A4u;
        // 0x5d08a8: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d08a4) {
            ctx->pc = 0x5D08BCu;
            goto label_5d08bc;
        }
    }
    ctx->pc = 0x5D08ACu;
    // 0x5d08ac: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5D08ACu;
    {
        const bool branch_taken_0x5d08ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D08B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D08ACu;
        // 0x5d08b0: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d08ac) {
            ctx->pc = 0x5D08D8u;
            goto label_5d08d8;
        }
    }
    ctx->pc = 0x5D08B4u;
    // 0x5d08b4: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x5D08B4u;
    {
        const bool branch_taken_0x5d08b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D08B4u;
        // 0x5d08b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d08b4) {
            ctx->pc = 0x5D0AD4u;
            goto label_5d0ad4;
        }
    }
    ctx->pc = 0x5D08BCu;
label_5d08bc:
    // 0x5d08bc: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x5d08bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x5d08c0: 0x10620082  beq         $v1, $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x5D08C0u;
    {
        const bool branch_taken_0x5d08c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D08C0u;
        // 0x5d08c4: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d08c0) {
            ctx->pc = 0x5D0ACCu;
            goto label_5d0acc;
        }
    }
    ctx->pc = 0x5D08C8u;
    // 0x5d08c8: 0x10620064  beq         $v1, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x5D08C8u;
    {
        const bool branch_taken_0x5d08c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D08C8u;
        // 0x5d08cc: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d08c8) {
            ctx->pc = 0x5D0A5Cu;
            goto label_5d0a5c;
        }
    }
    ctx->pc = 0x5D08D0u;
    // 0x5d08d0: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x5D08D0u;
    {
        const bool branch_taken_0x5d08d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D08D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D08D0u;
        // 0x5d08d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d08d0) {
            ctx->pc = 0x5D0AD4u;
            goto label_5d0ad4;
        }
    }
    ctx->pc = 0x5D08D8u;
label_5d08d8:
    // 0x5d08d8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x5d08d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5d08dc: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x5d08dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5d08e0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5d08e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d08e4: 0x1464007a  bne         $v1, $a0, . + 4 + (0x7A << 2)
    ctx->pc = 0x5D08E4u;
    {
        const bool branch_taken_0x5d08e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5D08E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D08E4u;
        // 0x5d08e8: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d08e4) {
            ctx->pc = 0x5D0AD0u;
            goto label_5d0ad0;
        }
    }
    ctx->pc = 0x5D08ECu;
    // 0x5d08ec: 0xc182720  jal         func_609C80
    ctx->pc = 0x5D08ECu;
    SET_GPR_U32(ctx, 31, 0x5D08F4u);
    ctx->pc = 0x5D08F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D08ECu;
    // 0x5d08f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x5D08ECu, 0x5D08F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D08F4u;
label_5d08f4:
    // 0x5d08f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d08f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d08f8: 0xc182744  jal         func_609D10
    ctx->pc = 0x5D08F8u;
    SET_GPR_U32(ctx, 31, 0x5D0900u);
    ctx->pc = 0x5D08FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D08F8u;
    // 0x5d08fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D10u, 0x5D08F8u, 0x5D0900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0900u;
label_5d0900:
    // 0x5d0900: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5D0900u;
    {
        const bool branch_taken_0x5d0900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0900u;
        // 0x5d0904: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0900) {
            ctx->pc = 0x5D0940u;
            goto label_5d0940;
        }
    }
    ctx->pc = 0x5D0908u;
    // 0x5d0908: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5d0908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5d090c: 0x12230004  beq         $s1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D090Cu;
    {
        const bool branch_taken_0x5d090c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D0910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D090Cu;
        // 0x5d0910: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d090c) {
            ctx->pc = 0x5D0920u;
            goto label_5d0920;
        }
    }
    ctx->pc = 0x5D0914u;
    // 0x5d0914: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5d0914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5d0918: 0x16220038  bne         $s1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5D0918u;
    {
        const bool branch_taken_0x5d0918 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d0918) {
            ctx->pc = 0x5D09FCu;
            goto label_5d09fc;
        }
    }
    ctx->pc = 0x5D0920u;
label_5d0920:
    // 0x5d0920: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d0920u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d0924: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d0924u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d0928: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x5d0928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x5d092c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5d092cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0930: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D0930u;
    SET_GPR_U32(ctx, 31, 0x5D0938u);
    ctx->pc = 0x5D0934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0930u;
    // 0x5d0934: 0x264701b0  addiu       $a3, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D0930u, 0x5D0938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0938u;
label_5d0938:
    // 0x5d0938: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x5D0938u;
    {
        const bool branch_taken_0x5d0938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d0938) {
            ctx->pc = 0x5D09FCu;
            goto label_5d09fc;
        }
    }
    ctx->pc = 0x5D0940u;
label_5d0940:
    // 0x5d0940: 0xc182758  jal         func_609D60
    ctx->pc = 0x5D0940u;
    SET_GPR_U32(ctx, 31, 0x5D0948u);
    ctx->pc = 0x5D0944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0940u;
    // 0x5d0944: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D60u, 0x5D0940u, 0x5D0948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0948u;
label_5d0948:
    // 0x5d0948: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D0948u;
    {
        const bool branch_taken_0x5d0948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0948u;
        // 0x5d094c: 0x26c3ffff  addiu       $v1, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0948) {
            ctx->pc = 0x5D0978u;
            goto label_5d0978;
        }
    }
    ctx->pc = 0x5D0950u;
    // 0x5d0950: 0x2404ff4c  addiu       $a0, $zero, -0xB4
    ctx->pc = 0x5d0950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967116));
    // 0x5d0954: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x5d0954u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d0958: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x5d0958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x5d095c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5D095Cu;
    {
        const bool branch_taken_0x5d095c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d095c) {
            ctx->pc = 0x5D0960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D095Cu;
            // 0x5d0960: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0964u;
            goto label_5d0964;
        }
    }
    ctx->pc = 0x5D0964u;
label_5d0964:
    // 0x5d0964: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x5d0964u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5d0968: 0x1812  mflo        $v1
    ctx->pc = 0x5d0968u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x5d096c: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x5d096cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x5d0970: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5D0970u;
    {
        const bool branch_taken_0x5d0970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0970u;
        // 0x5d0974: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0970) {
            ctx->pc = 0x5D09FCu;
            goto label_5d09fc;
        }
    }
    ctx->pc = 0x5D0978u;
label_5d0978:
    // 0x5d0978: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d0978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d097c: 0xc182670  jal         func_6099C0
    ctx->pc = 0x5D097Cu;
    SET_GPR_U32(ctx, 31, 0x5D0984u);
    ctx->pc = 0x5D0980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D097Cu;
    // 0x5d0980: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6099C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6099C0u, 0x5D097Cu, 0x5D0984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0984u;
label_5d0984:
    // 0x5d0984: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D0984u;
    {
        const bool branch_taken_0x5d0984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5d0984) {
            ctx->pc = 0x5D0994u;
            goto label_5d0994;
        }
    }
    ctx->pc = 0x5D098Cu;
    // 0x5d098c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5D098Cu;
    {
        const bool branch_taken_0x5d098c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D098Cu;
        // 0x5d0990: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d098c) {
            ctx->pc = 0x5D09FCu;
            goto label_5d09fc;
        }
    }
    ctx->pc = 0x5D0994u;
label_5d0994:
    // 0x5d0994: 0xc182670  jal         func_6099C0
    ctx->pc = 0x5D0994u;
    SET_GPR_U32(ctx, 31, 0x5D099Cu);
    ctx->pc = 0x5D0998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0994u;
    // 0x5d0998: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6099C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6099C0u, 0x5D0994u, 0x5D099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D099Cu;
label_5d099c:
    // 0x5d099c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D099Cu;
    {
        const bool branch_taken_0x5d099c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D09A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D099Cu;
        // 0x5d09a0: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d099c) {
            ctx->pc = 0x5D09B4u;
            goto label_5d09b4;
        }
    }
    ctx->pc = 0x5D09A4u;
    // 0x5d09a4: 0x1282000c  beq         $s4, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D09A4u;
    {
        const bool branch_taken_0x5d09a4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D09A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D09A4u;
        // 0x5d09a8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d09a4) {
            ctx->pc = 0x5D09D8u;
            goto label_5d09d8;
        }
    }
    ctx->pc = 0x5D09ACu;
    // 0x5d09ac: 0x12820012  beq         $s4, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5D09ACu;
    {
        const bool branch_taken_0x5d09ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D09ACu;
        // 0x5d09b0: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d09ac) {
            ctx->pc = 0x5D09F8u;
            goto label_5d09f8;
        }
    }
    ctx->pc = 0x5D09B4u;
label_5d09b4:
    // 0x5d09b4: 0xc182670  jal         func_6099C0
    ctx->pc = 0x5D09B4u;
    SET_GPR_U32(ctx, 31, 0x5D09BCu);
    ctx->pc = 0x5D09B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D09B4u;
    // 0x5d09b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6099C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6099C0u, 0x5D09B4u, 0x5D09BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D09BCu;
label_5d09bc:
    // 0x5d09bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d09bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d09c0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D09C0u;
    {
        const bool branch_taken_0x5d09c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D09C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D09C0u;
        // 0x5d09c4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d09c0) {
            ctx->pc = 0x5D09E0u;
            goto label_5d09e0;
        }
    }
    ctx->pc = 0x5D09C8u;
    // 0x5d09c8: 0x1282000b  beq         $s4, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D09C8u;
    {
        const bool branch_taken_0x5d09c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D09CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D09C8u;
        // 0x5d09cc: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d09c8) {
            ctx->pc = 0x5D09F8u;
            goto label_5d09f8;
        }
    }
    ctx->pc = 0x5D09D0u;
    // 0x5d09d0: 0x16910003  bne         $s4, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D09D0u;
    {
        const bool branch_taken_0x5d09d0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 17));
        if (branch_taken_0x5d09d0) {
            ctx->pc = 0x5D09E0u;
            goto label_5d09e0;
        }
    }
    ctx->pc = 0x5D09D8u;
label_5d09d8:
    // 0x5d09d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5D09D8u;
    {
        const bool branch_taken_0x5d09d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D09DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D09D8u;
        // 0x5d09dc: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d09d8) {
            ctx->pc = 0x5D09F8u;
            goto label_5d09f8;
        }
    }
    ctx->pc = 0x5D09E0u;
label_5d09e0:
    // 0x5d09e0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D09E0u;
    SET_GPR_U32(ctx, 31, 0x5D09E8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D09E0u, 0x5D09E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D09E8u;
label_5d09e8:
    // 0x5d09e8: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x5d09e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5d09ec: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D09ECu;
    {
        const bool branch_taken_0x5d09ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D09ECu;
        // 0x5d09f0: 0x240200b3  addiu       $v0, $zero, 0xB3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d09ec) {
            ctx->pc = 0x5D09F8u;
            goto label_5d09f8;
        }
    }
    ctx->pc = 0x5D09F4u;
    // 0x5d09f4: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x5d09f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
label_5d09f8:
    // 0x5d09f8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5d09f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_5d09fc:
    // 0x5d09fc: 0xc182728  jal         func_609CA0
    ctx->pc = 0x5D09FCu;
    SET_GPR_U32(ctx, 31, 0x5D0A04u);
    ctx->pc = 0x5D0A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D09FCu;
    // 0x5d0a00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CA0u, 0x5D09FCu, 0x5D0A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0A04u;
label_5d0a04:
    // 0x5d0a04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d0a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d0a08: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D0A08u;
    {
        const bool branch_taken_0x5d0a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D0A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0A08u;
        // 0x5d0a0c: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0a08) {
            ctx->pc = 0x5D0A20u;
            goto label_5d0a20;
        }
    }
    ctx->pc = 0x5D0A10u;
    // 0x5d0a10: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5d0a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5d0a14: 0x24420033  addiu       $v0, $v0, 0x33
    ctx->pc = 0x5d0a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 51));
    // 0x5d0a18: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5d0a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5d0a1c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5d0a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_5d0a20:
    // 0x5d0a20: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5D0A20u;
    SET_GPR_U32(ctx, 31, 0x5D0A28u);
    ctx->pc = 0x5D0A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0A20u;
    // 0x5d0a24: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5D0A20u, 0x5D0A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0A28u;
label_5d0a28:
    // 0x5d0a28: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x5d0a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x5d0a2c: 0x3c05ff80  lui         $a1, 0xFF80
    ctx->pc = 0x5d0a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65408 << 16));
    // 0x5d0a30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d0a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0a34: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5d0a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5d0a38: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x5d0a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d0a3c: 0xc182678  jal         func_6099E0
    ctx->pc = 0x5D0A3Cu;
    SET_GPR_U32(ctx, 31, 0x5D0A44u);
    ctx->pc = 0x5D0A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0A3Cu;
    // 0x5d0a40: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6099E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6099E0u, 0x5D0A3Cu, 0x5D0A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0A44u;
label_5d0a44:
    // 0x5d0a44: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x5d0a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x5d0a48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d0a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0a4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d0a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d0a50: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x5d0a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0a54: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5D0A54u;
    {
        const bool branch_taken_0x5d0a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0A54u;
        // 0x5d0a58: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0a54) {
            ctx->pc = 0x5D0ABCu;
            goto label_5d0abc;
        }
    }
    ctx->pc = 0x5D0A5Cu;
label_5d0a5c:
    // 0x5d0a5c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5D0A5Cu;
    {
        const bool branch_taken_0x5d0a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0A5Cu;
        // 0x5d0a60: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0a5c) {
            ctx->pc = 0x5D0AD0u;
            goto label_5d0ad0;
        }
    }
    ctx->pc = 0x5D0A64u;
label_5d0a64:
    // 0x5d0a64: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5D0A64u;
    SET_GPR_U32(ctx, 31, 0x5D0A6Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5D0A64u, 0x5D0A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0A6Cu;
label_5d0a6c:
    // 0x5d0a6c: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x5d0a6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5d0a70: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D0A70u;
    {
        const bool branch_taken_0x5d0a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d0a70) {
            ctx->pc = 0x5D0A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0A70u;
            // 0x5d0a74: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0A8Cu;
            goto label_5d0a8c;
        }
    }
    ctx->pc = 0x5D0A78u;
    // 0x5d0a78: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D0A78u;
    SET_GPR_U32(ctx, 31, 0x5D0A80u);
    ctx->pc = 0x5D0A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0A78u;
    // 0x5d0a7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D0A78u, 0x5D0A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0A80u;
label_5d0a80:
    // 0x5d0a80: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5D0A80u;
    {
        const bool branch_taken_0x5d0a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0A80u;
        // 0x5d0a84: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0a80) {
            ctx->pc = 0x5D0AD0u;
            goto label_5d0ad0;
        }
    }
    ctx->pc = 0x5D0A88u;
    // 0x5d0a88: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x5d0a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_5d0a8c:
    // 0x5d0a8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d0a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d0a90: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x5d0a90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5d0a94: 0x1464000e  bne         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x5D0A94u;
    {
        const bool branch_taken_0x5d0a94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5D0A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0A94u;
        // 0x5d0a98: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0a94) {
            ctx->pc = 0x5D0AD0u;
            goto label_5d0ad0;
        }
    }
    ctx->pc = 0x5D0A9Cu;
    // 0x5d0a9c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5d0a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5d0aa0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x5d0aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5d0aa4: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x5d0aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5d0aa8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5D0AA8u;
    SET_GPR_U32(ctx, 31, 0x5D0AB0u);
    ctx->pc = 0x5D0AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0AA8u;
    // 0x5d0aac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5D0AA8u, 0x5D0AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0AB0u;
label_5d0ab0:
    // 0x5d0ab0: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x5d0ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x5d0ab4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x5d0ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x5d0ab8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x5d0ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_5d0abc:
    // 0x5d0abc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5D0ABCu;
    SET_GPR_U32(ctx, 31, 0x5D0AC4u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5D0ABCu, 0x5D0AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0AC4u;
label_5d0ac4:
    // 0x5d0ac4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5D0AC4u;
    {
        const bool branch_taken_0x5d0ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0AC4u;
        // 0x5d0ac8: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0ac4) {
            ctx->pc = 0x5D0AD4u;
            goto label_5d0ad4;
        }
    }
    ctx->pc = 0x5D0ACCu;
label_5d0acc:
    // 0x5d0acc: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x5d0accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_5d0ad0:
    // 0x5d0ad0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5d0ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_5d0ad4:
    // 0x5d0ad4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5d0ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5d0ad8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D0AD8u;
    SET_GPR_U32(ctx, 31, 0x5D0AE0u);
    ctx->pc = 0x5D0ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0AD8u;
    // 0x5d0adc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D0AD8u, 0x5D0AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0AE0u;
label_5d0ae0:
    // 0x5d0ae0: 0x50510006  beql        $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D0AE0u;
    {
        const bool branch_taken_0x5d0ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x5d0ae0) {
            ctx->pc = 0x5D0AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0AE0u;
            // 0x5d0ae4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0AFCu;
            goto label_5d0afc;
        }
    }
    ctx->pc = 0x5D0AE8u;
    // 0x5d0ae8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D0AE8u;
    SET_GPR_U32(ctx, 31, 0x5D0AF0u);
    ctx->pc = 0x5D0AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0AE8u;
    // 0x5d0aec: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D0AE8u, 0x5D0AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0AF0u;
label_5d0af0:
    // 0x5d0af0: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D0AF0u;
    {
        const bool branch_taken_0x5d0af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5D0AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0AF0u;
        // 0x5d0af4: 0x938299b3  lbu         $v0, -0x664D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941107)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0af0) {
            ctx->pc = 0x5D0B08u;
            goto label_5d0b08;
        }
    }
    ctx->pc = 0x5D0AF8u;
    // 0x5d0af8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5d0af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5d0afc:
    // 0x5d0afc: 0x244200c0  addiu       $v0, $v0, 0xC0
    ctx->pc = 0x5d0afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x5d0b00: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5d0b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5d0b04: 0x938299b3  lbu         $v0, -0x664D($gp)
    ctx->pc = 0x5d0b04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941107)));
label_5d0b08:
    // 0x5d0b08: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D0B08u;
    {
        const bool branch_taken_0x5d0b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d0b08) {
            ctx->pc = 0x5D0B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0B08u;
            // 0x5d0b0c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0B1Cu;
            goto label_5d0b1c;
        }
    }
    ctx->pc = 0x5D0B10u;
    // 0x5d0b10: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x5d0b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x5d0b14: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5d0b14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5d0b18: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5d0b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5d0b1c:
    // 0x5d0b1c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5d0b1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d0b20: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5d0b20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d0b24: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5d0b24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d0b28: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5d0b28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d0b2c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5d0b2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d0b30: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5d0b30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d0b34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d0b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d0b38: 0x3e00008  jr          $ra
    ctx->pc = 0x5D0B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D0B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0B38u;
        // 0x5d0b3c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D0B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D0B40u;
}
