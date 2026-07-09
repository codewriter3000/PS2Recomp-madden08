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

// Function: FUN_001e88b0
// Address: 0x1e88b0 - 0x1e8d70
void FUN_001e88b0_0x1e88b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e88b0_0x1e88b0");
#endif

    switch (ctx->pc) {
        case 0x1e8934u: goto label_1e8934;
        case 0x1e8950u: goto label_1e8950;
        case 0x1e8958u: goto label_1e8958;
        case 0x1e8978u: goto label_1e8978;
        case 0x1e89c0u: goto label_1e89c0;
        case 0x1e89c8u: goto label_1e89c8;
        case 0x1e89e4u: goto label_1e89e4;
        case 0x1e8a04u: goto label_1e8a04;
        case 0x1e8a30u: goto label_1e8a30;
        case 0x1e8a70u: goto label_1e8a70;
        case 0x1e8a98u: goto label_1e8a98;
        case 0x1e8ab0u: goto label_1e8ab0;
        case 0x1e8accu: goto label_1e8acc;
        case 0x1e8af0u: goto label_1e8af0;
        case 0x1e8b18u: goto label_1e8b18;
        case 0x1e8b44u: goto label_1e8b44;
        case 0x1e8b78u: goto label_1e8b78;
        case 0x1e8b9cu: goto label_1e8b9c;
        case 0x1e8bf0u: goto label_1e8bf0;
        case 0x1e8c20u: goto label_1e8c20;
        case 0x1e8c68u: goto label_1e8c68;
        case 0x1e8c90u: goto label_1e8c90;
        case 0x1e8cd8u: goto label_1e8cd8;
        case 0x1e8d0cu: goto label_1e8d0c;
        case 0x1e8d28u: goto label_1e8d28;
        case 0x1e8d3cu: goto label_1e8d3c;
        default: break;
    }

    ctx->pc = 0x1e88b0u;

    // 0x1e88b0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1e88b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1e88b4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1e88b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e88b8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e88b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e88bc: 0x3c055346  lui         $a1, 0x5346
    ctx->pc = 0x1e88bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21318 << 16));
    // 0x1e88c0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1e88c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1e88c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e88c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e88c8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1e88c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1e88cc: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1e88ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1e88d0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1e88d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1e88d4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1e88d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1e88d8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1e88d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1e88dc: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1e88dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1e88e0: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1e88e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1e88e4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1e88e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1e88e8: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1e88e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1e88ec: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e88ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e88f0: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1e88f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1e88f4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1e88f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1e88f8: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x1e88f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x1e88fc: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1e88fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1e8900: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1e8900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1e8904: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1e8904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1e8908: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e8908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e890c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1e890cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1e8910: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1e8910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1e8914: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1e8914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1e8918: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1e8918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1e891c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1e891cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1e8920: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1e8920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1e8924: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1e8924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1e8928: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1e8928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1e892c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E892Cu;
    SET_GPR_U32(ctx, 31, 0x1E8934u);
    ctx->pc = 0x1E8930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E892Cu;
    // 0x1e8930: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E892Cu, 0x1E8934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8934u;
label_1e8934:
    // 0x1e8934: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8934u;
    {
        const bool branch_taken_0x1e8934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8934u;
        // 0x1e8938: 0x3c055346  lui         $a1, 0x5346 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21318 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8934) {
            ctx->pc = 0x1E8950u;
            goto label_1e8950;
        }
    }
    ctx->pc = 0x1E893Cu;
    // 0x1e893c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e893cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8940: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8944: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1e8944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1e8948: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1E8948u;
    SET_GPR_U32(ctx, 31, 0x1E8950u);
    ctx->pc = 0x1E894Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8948u;
    // 0x1e894c: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1E8948u, 0x1E8950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8950u;
label_1e8950:
    // 0x1e8950: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E8950u;
    SET_GPR_U32(ctx, 31, 0x1E8958u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E8950u, 0x1E8958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8958u;
label_1e8958:
    // 0x1e8958: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e8958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e895c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1e895cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8960: 0x24a5c1f8  addiu       $a1, $a1, -0x3E08
    ctx->pc = 0x1e8960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951416));
    // 0x1e8964: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8968: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1e8968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e896c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1e896cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1e8970: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8970u;
    SET_GPR_U32(ctx, 31, 0x1E8978u);
    ctx->pc = 0x1E8974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8970u;
    // 0x1e8974: 0x27a80018  addiu       $t0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8970u, 0x1E8978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8978u;
label_1e8978:
    // 0x1e8978: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8978u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e897c: 0x160000de  bnez        $s0, . + 4 + (0xDE << 2)
    ctx->pc = 0x1E897Cu;
    {
        const bool branch_taken_0x1e897c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E897Cu;
        // 0x1e8980: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e897c) {
            ctx->pc = 0x1E8CF8u;
            goto label_1e8cf8;
        }
    }
    ctx->pc = 0x1E8984u;
    // 0x1e8984: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1e8984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e8988: 0x2c6200d3  sltiu       $v0, $v1, 0xD3
    ctx->pc = 0x1e8988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)211) ? 1 : 0);
    // 0x1e898c: 0x104000d9  beqz        $v0, . + 4 + (0xD9 << 2)
    ctx->pc = 0x1E898Cu;
    {
        const bool branch_taken_0x1e898c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E898Cu;
        // 0x1e8990: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e898c) {
            ctx->pc = 0x1E8CF4u;
            goto label_1e8cf4;
        }
    }
    ctx->pc = 0x1E8994u;
    // 0x1e8994: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8994u;
    {
        const bool branch_taken_0x1e8994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E8998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8994u;
        // 0x1e8998: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8994) {
            ctx->pc = 0x1E89A8u;
            goto label_1e89a8;
        }
    }
    ctx->pc = 0x1E899Cu;
    // 0x1e899c: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1e899cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1e89a0: 0x104000d5  beqz        $v0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x1E89A0u;
    {
        const bool branch_taken_0x1e89a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E89A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E89A0u;
        // 0x1e89a4: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e89a0) {
            ctx->pc = 0x1E8CF8u;
            goto label_1e8cf8;
        }
    }
    ctx->pc = 0x1E89A8u;
label_1e89a8:
    // 0x1e89a8: 0x216102b  sltu        $v0, $s0, $s6
    ctx->pc = 0x1e89a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1e89ac: 0x104000d1  beqz        $v0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x1E89ACu;
    {
        const bool branch_taken_0x1e89ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E89B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E89ACu;
        // 0x1e89b0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e89ac) {
            ctx->pc = 0x1E8CF4u;
            goto label_1e8cf4;
        }
    }
    ctx->pc = 0x1E89B4u;
    // 0x1e89b4: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1e89b4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1e89b8: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1e89b8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1e89bc: 0x3284ffff  andi        $a0, $s4, 0xFFFF
    ctx->pc = 0x1e89bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
label_1e89c0:
    // 0x1e89c0: 0xc194700  jal         func_651C00
    ctx->pc = 0x1E89C0u;
    SET_GPR_U32(ctx, 31, 0x1E89C8u);
    ctx->pc = 0x1E89C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E89C0u;
    // 0x1e89c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1E89C0u, 0x1E89C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E89C8u;
label_1e89c8:
    // 0x1e89c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e89c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e89cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e89ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e89d0: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1e89d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1e89d4: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x1e89d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1e89d8: 0x2445c240  addiu       $a1, $v0, -0x3DC0
    ctx->pc = 0x1e89d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951488));
    // 0x1e89dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E89DCu;
    SET_GPR_U32(ctx, 31, 0x1E89E4u);
    ctx->pc = 0x1E89E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E89DCu;
    // 0x1e89e0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E89DCu, 0x1E89E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E89E4u;
label_1e89e4:
    // 0x1e89e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e89e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e89e8: 0x560000bd  bnel        $s0, $zero, . + 4 + (0xBD << 2)
    ctx->pc = 0x1E89E8u;
    {
        const bool branch_taken_0x1e89e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e89e8) {
            ctx->pc = 0x1E89ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E89E8u;
            // 0x1e89ec: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E89F0u;
    // 0x1e89f0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1e89f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e89f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e89f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e89f8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1e89f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e89fc: 0xc07a768  jal         func_1E9DA0
    ctx->pc = 0x1E89FCu;
    SET_GPR_U32(ctx, 31, 0x1E8A04u);
    ctx->pc = 0x1E8A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E89FCu;
    // 0x1e8a00: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9DA0u, 0x1E89FCu, 0x1E8A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8A04u;
label_1e8a04:
    // 0x1e8a04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8a08: 0x160000b4  bnez        $s0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1E8A08u;
    {
        const bool branch_taken_0x1e8a08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8A08u;
        // 0x1e8a0c: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8a08) {
            ctx->pc = 0x1E8CDCu;
            goto label_1e8cdc;
        }
    }
    ctx->pc = 0x1E8A10u;
    // 0x1e8a10: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1e8a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1e8a14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8a18: 0x2445c278  addiu       $a1, $v0, -0x3D88
    ctx->pc = 0x1e8a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951544));
    // 0x1e8a1c: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1e8a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1e8a20: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1e8a20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1e8a24: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1e8a24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1e8a28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8A28u;
    SET_GPR_U32(ctx, 31, 0x1E8A30u);
    ctx->pc = 0x1E8A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8A28u;
    // 0x1e8a2c: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8A28u, 0x1E8A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8A30u;
label_1e8a30:
    // 0x1e8a30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8a34: 0x560000aa  bnel        $s0, $zero, . + 4 + (0xAA << 2)
    ctx->pc = 0x1E8A34u;
    {
        const bool branch_taken_0x1e8a34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8a34) {
            ctx->pc = 0x1E8A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8A34u;
            // 0x1e8a38: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8A3Cu;
    // 0x1e8a3c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e8a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e8a40: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1e8a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e8a44: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1E8A44u;
    {
        const bool branch_taken_0x1e8a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E8A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8A44u;
        // 0x1e8a48: 0x8fa90024  lw          $t1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8a44) {
            ctx->pc = 0x1E8AF4u;
            goto label_1e8af4;
        }
    }
    ctx->pc = 0x1E8A4Cu;
    // 0x1e8a4c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1e8a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e8a50: 0x15220028  bne         $t1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1E8A50u;
    {
        const bool branch_taken_0x1e8a50 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E8A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8A50u;
        // 0x1e8a54: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8a50) {
            ctx->pc = 0x1E8AF4u;
            goto label_1e8af4;
        }
    }
    ctx->pc = 0x1E8A58u;
    // 0x1e8a58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8a5c: 0x2445c2d0  addiu       $a1, $v0, -0x3D30
    ctx->pc = 0x1e8a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x1e8a60: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1e8a60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e8a64: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1e8a64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1e8a68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8A68u;
    SET_GPR_U32(ctx, 31, 0x1E8A70u);
    ctx->pc = 0x1E8A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8A68u;
    // 0x1e8a6c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8A68u, 0x1E8A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8A70u;
label_1e8a70:
    // 0x1e8a70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8a74: 0x5600009a  bnel        $s0, $zero, . + 4 + (0x9A << 2)
    ctx->pc = 0x1E8A74u;
    {
        const bool branch_taken_0x1e8a74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8a74) {
            ctx->pc = 0x1E8A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8A74u;
            // 0x1e8a78: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8A7Cu;
    // 0x1e8a7c: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1e8a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1e8a80: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1e8a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1e8a84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8a88: 0x2445c328  addiu       $a1, $v0, -0x3CD8
    ctx->pc = 0x1e8a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951720));
    // 0x1e8a8c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e8a8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8a90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8A90u;
    SET_GPR_U32(ctx, 31, 0x1E8A98u);
    ctx->pc = 0x1E8A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8A90u;
    // 0x1e8a94: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8A90u, 0x1E8A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8A98u;
label_1e8a98:
    // 0x1e8a98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8a9c: 0x56000090  bnel        $s0, $zero, . + 4 + (0x90 << 2)
    ctx->pc = 0x1E8A9Cu;
    {
        const bool branch_taken_0x1e8a9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8a9c) {
            ctx->pc = 0x1E8AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8A9Cu;
            // 0x1e8aa0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8AA4u;
    // 0x1e8aa4: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x1e8aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e8aa8: 0xc07ba9c  jal         func_1EEA70
    ctx->pc = 0x1E8AA8u;
    SET_GPR_U32(ctx, 31, 0x1E8AB0u);
    ctx->pc = 0x1E8AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8AA8u;
    // 0x1e8aac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEA70u, 0x1E8AA8u, 0x1E8AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8AB0u;
label_1e8ab0:
    // 0x1e8ab0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8ab4: 0x5600008a  bnel        $s0, $zero, . + 4 + (0x8A << 2)
    ctx->pc = 0x1E8AB4u;
    {
        const bool branch_taken_0x1e8ab4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8ab4) {
            ctx->pc = 0x1E8AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8AB4u;
            // 0x1e8ab8: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8ABCu;
    // 0x1e8abc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e8abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8ac0: 0x240501ff  addiu       $a1, $zero, 0x1FF
    ctx->pc = 0x1e8ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e8ac4: 0xc07a67e  jal         func_1E99F8
    ctx->pc = 0x1E8AC4u;
    SET_GPR_U32(ctx, 31, 0x1E8ACCu);
    ctx->pc = 0x1E8AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8AC4u;
    // 0x1e8ac8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E99F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E99F8u, 0x1E8AC4u, 0x1E8ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8ACCu;
label_1e8acc:
    // 0x1e8acc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8ad0: 0x56000083  bnel        $s0, $zero, . + 4 + (0x83 << 2)
    ctx->pc = 0x1E8AD0u;
    {
        const bool branch_taken_0x1e8ad0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8ad0) {
            ctx->pc = 0x1E8AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8AD0u;
            // 0x1e8ad4: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8AD8u;
    // 0x1e8ad8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1e8ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e8adc: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x1e8adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1e8ae0: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1e8ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x1e8ae4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1e8ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8ae8: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1E8AE8u;
    SET_GPR_U32(ctx, 31, 0x1E8AF0u);
    ctx->pc = 0x1E8AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8AE8u;
    // 0x1e8aec: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1E8AE8u, 0x1E8AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8AF0u;
label_1e8af0:
    // 0x1e8af0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8af0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e8af4:
    // 0x1e8af4: 0x5600007a  bnel        $s0, $zero, . + 4 + (0x7A << 2)
    ctx->pc = 0x1E8AF4u;
    {
        const bool branch_taken_0x1e8af4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8af4) {
            ctx->pc = 0x1E8AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8AF4u;
            // 0x1e8af8: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8AFCu;
    // 0x1e8afc: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1e8afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1e8b00: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x1e8b00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8b04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b08: 0x2445c358  addiu       $a1, $v0, -0x3CA8
    ctx->pc = 0x1e8b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951768));
    // 0x1e8b0c: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1e8b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1e8b10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8B10u;
    SET_GPR_U32(ctx, 31, 0x1E8B18u);
    ctx->pc = 0x1E8B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B10u;
    // 0x1e8b14: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8B10u, 0x1E8B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B18u;
label_1e8b18:
    // 0x1e8b18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b1c: 0x56000070  bnel        $s0, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x1E8B1Cu;
    {
        const bool branch_taken_0x1e8b1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8b1c) {
            ctx->pc = 0x1E8B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8B1Cu;
            // 0x1e8b20: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8B24u;
    // 0x1e8b24: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1e8b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1e8b28: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1e8b28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e8b2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b30: 0x2445c3a0  addiu       $a1, $v0, -0x3C60
    ctx->pc = 0x1e8b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951840));
    // 0x1e8b34: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1e8b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1e8b38: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1e8b38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8B3Cu;
    SET_GPR_U32(ctx, 31, 0x1E8B44u);
    ctx->pc = 0x1E8B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B3Cu;
    // 0x1e8b40: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8B3Cu, 0x1E8B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B44u;
label_1e8b44:
    // 0x1e8b44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b48: 0x56000065  bnel        $s0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x1E8B48u;
    {
        const bool branch_taken_0x1e8b48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8b48) {
            ctx->pc = 0x1E8B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8B48u;
            // 0x1e8b4c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8B50u;
    // 0x1e8b50: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1e8b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1e8b54: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x1e8b54u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e8b58: 0x12600020  beqz        $s3, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E8B58u;
    {
        const bool branch_taken_0x1e8b58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B58u;
        // 0x1e8b5c: 0x8fa80014  lw          $t0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8b58) {
            ctx->pc = 0x1E8BDCu;
            goto label_1e8bdc;
        }
    }
    ctx->pc = 0x1E8B60u;
    // 0x1e8b60: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x1e8b60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e8b64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b68: 0x26e5c3f8  addiu       $a1, $s7, -0x3C08
    ctx->pc = 0x1e8b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951928));
    // 0x1e8b6c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1e8b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8B70u;
    SET_GPR_U32(ctx, 31, 0x1E8B78u);
    ctx->pc = 0x1E8B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B70u;
    // 0x1e8b74: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8B70u, 0x1E8B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B78u;
label_1e8b78:
    // 0x1e8b78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b7c: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E8B7Cu;
    {
        const bool branch_taken_0x1e8b7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8B7Cu;
        // 0x1e8b80: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8b7c) {
            ctx->pc = 0x1E8BD0u;
            goto label_1e8bd0;
        }
    }
    ctx->pc = 0x1E8B84u;
    // 0x1e8b84: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x1e8b84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e8b88: 0x24a5c440  addiu       $a1, $a1, -0x3BC0
    ctx->pc = 0x1e8b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952000));
    // 0x1e8b8c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1e8b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8b94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8B94u;
    SET_GPR_U32(ctx, 31, 0x1E8B9Cu);
    ctx->pc = 0x1E8B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8B94u;
    // 0x1e8b98: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8B94u, 0x1E8B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B9Cu;
label_1e8b9c:
    // 0x1e8b9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8ba0: 0x5600004f  bnel        $s0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x1E8BA0u;
    {
        const bool branch_taken_0x1e8ba0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8ba0) {
            ctx->pc = 0x1E8BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8BA0u;
            // 0x1e8ba4: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8BA8u;
    // 0x1e8ba8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1e8ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e8bac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e8bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e8bb0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8BB0u;
    {
        const bool branch_taken_0x1e8bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E8BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BB0u;
        // 0x1e8bb4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8bb0) {
            ctx->pc = 0x1E8BC4u;
            goto label_1e8bc4;
        }
    }
    ctx->pc = 0x1E8BB8u;
    // 0x1e8bb8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e8bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e8bbc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E8BBCu;
    {
        const bool branch_taken_0x1e8bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E8BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BBCu;
        // 0x1e8bc0: 0x120902d  daddu       $s2, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8bbc) {
            ctx->pc = 0x1E8BDCu;
            goto label_1e8bdc;
        }
    }
    ctx->pc = 0x1E8BC4u;
label_1e8bc4:
    // 0x1e8bc4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1e8bc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8bc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8BC8u;
    {
        const bool branch_taken_0x1e8bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BC8u;
        // 0x1e8bcc: 0x120902d  daddu       $s2, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8bc8) {
            ctx->pc = 0x1E8BDCu;
            goto label_1e8bdc;
        }
    }
    ctx->pc = 0x1E8BD0u;
label_1e8bd0:
    // 0x1e8bd0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1e8bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e8bd4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x1e8bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x1e8bd8: 0x2c520002  sltiu       $s2, $v0, 0x2
    ctx->pc = 0x1e8bd8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1e8bdc:
    // 0x1e8bdc: 0x56000040  bnel        $s0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x1E8BDCu;
    {
        const bool branch_taken_0x1e8bdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8bdc) {
            ctx->pc = 0x1E8BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8BDCu;
            // 0x1e8be0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8BE4u;
    // 0x1e8be4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e8be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8be8: 0xc07a0c0  jal         func_1E8300
    ctx->pc = 0x1E8BE8u;
    SET_GPR_U32(ctx, 31, 0x1E8BF0u);
    ctx->pc = 0x1E8BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8BE8u;
    // 0x1e8bec: 0x27a50044  addiu       $a1, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8300u, 0x1E8BE8u, 0x1E8BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8BF0u;
label_1e8bf0:
    // 0x1e8bf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8bf4: 0x5600003a  bnel        $s0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x1E8BF4u;
    {
        const bool branch_taken_0x1e8bf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8bf4) {
            ctx->pc = 0x1E8BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8BF4u;
            // 0x1e8bf8: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8BFCu;
    // 0x1e8bfc: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E8BFCu;
    {
        const bool branch_taken_0x1e8bfc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8BFCu;
        // 0x1e8c00: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8bfc) {
            ctx->pc = 0x1E8C4Cu;
            goto label_1e8c4c;
        }
    }
    ctx->pc = 0x1E8C04u;
    // 0x1e8c04: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1e8c04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8c08: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x1e8c08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1e8c0c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e8c0cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8c10: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1e8c10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e8c14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e8c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8c18: 0xc07a154  jal         func_1E8550
    ctx->pc = 0x1E8C18u;
    SET_GPR_U32(ctx, 31, 0x1E8C20u);
    ctx->pc = 0x1E8C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8C18u;
    // 0x1e8c1c: 0x8fa80044  lw          $t0, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x1E8C18u, 0x1E8C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C20u;
label_1e8c20:
    // 0x1e8c20: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1e8c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8c24: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8C24u;
    {
        const bool branch_taken_0x1e8c24 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x1E8C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C24u;
        // 0x1e8c28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8c24) {
            ctx->pc = 0x1E8C40u;
            goto label_1e8c40;
        }
    }
    ctx->pc = 0x1E8C2Cu;
    // 0x1e8c2c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1e8c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8c30: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1e8c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1e8c34: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x1e8c34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1e8c38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E8C38u;
    {
        const bool branch_taken_0x1e8c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C38u;
        // 0x1e8c3c: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8c38) {
            ctx->pc = 0x1E8C44u;
            goto label_1e8c44;
        }
    }
    ctx->pc = 0x1E8C40u;
label_1e8c40:
    // 0x1e8c40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e8c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e8c44:
    // 0x1e8c44: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E8C44u;
    {
        const bool branch_taken_0x1e8c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8C44u;
        // 0x1e8c48: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8c44) {
            ctx->pc = 0x1E8C6Cu;
            goto label_1e8c6c;
        }
    }
    ctx->pc = 0x1E8C4Cu;
label_1e8c4c:
    // 0x1e8c4c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x1e8c4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e8c50: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1e8c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8c54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8c58: 0x27c5c488  addiu       $a1, $fp, -0x3B78
    ctx->pc = 0x1e8c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294952072));
    // 0x1e8c5c: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x1e8c5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1e8c60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8C60u;
    SET_GPR_U32(ctx, 31, 0x1E8C68u);
    ctx->pc = 0x1E8C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8C60u;
    // 0x1e8c64: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8C60u, 0x1E8C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C68u;
label_1e8c68:
    // 0x1e8c68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8c68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e8c6c:
    // 0x1e8c6c: 0x5600001c  bnel        $s0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x1E8C6Cu;
    {
        const bool branch_taken_0x1e8c6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8c6c) {
            ctx->pc = 0x1E8C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8C6Cu;
            // 0x1e8c70: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8C74u;
    // 0x1e8c74: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e8c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e8c78: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x1e8c78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e8c7c: 0x24a5c4d0  addiu       $a1, $a1, -0x3B30
    ctx->pc = 0x1e8c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952144));
    // 0x1e8c80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8c84: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x1e8c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1e8c88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8C88u;
    SET_GPR_U32(ctx, 31, 0x1E8C90u);
    ctx->pc = 0x1E8C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8C88u;
    // 0x1e8c8c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8C88u, 0x1E8C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8C90u;
label_1e8c90:
    // 0x1e8c90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8c94: 0x56000012  bnel        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E8C94u;
    {
        const bool branch_taken_0x1e8c94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8c94) {
            ctx->pc = 0x1E8C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8C94u;
            // 0x1e8c98: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8CE0u;
            goto label_1e8ce0;
        }
    }
    ctx->pc = 0x1E8C9Cu;
    // 0x1e8c9c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1e8c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e8ca0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8CA0u;
    {
        const bool branch_taken_0x1e8ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8CA0u;
        // 0x1e8ca4: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8ca0) {
            ctx->pc = 0x1E8CBCu;
            goto label_1e8cbc;
        }
    }
    ctx->pc = 0x1E8CA8u;
    // 0x1e8ca8: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1e8ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8cac: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x1e8cacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e8cb0: 0x24a5c518  addiu       $a1, $a1, -0x3AE8
    ctx->pc = 0x1e8cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952216));
    // 0x1e8cb4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8CB4u;
    {
        const bool branch_taken_0x1e8cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8CB4u;
        // 0x1e8cb8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8cb4) {
            ctx->pc = 0x1E8CD0u;
            goto label_1e8cd0;
        }
    }
    ctx->pc = 0x1E8CBCu;
label_1e8cbc:
    // 0x1e8cbc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e8cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e8cc0: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1e8cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e8cc4: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1e8cc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8cc8: 0x24a5c558  addiu       $a1, $a1, -0x3AA8
    ctx->pc = 0x1e8cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952280));
    // 0x1e8ccc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1e8cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e8cd0:
    // 0x1e8cd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8CD0u;
    SET_GPR_U32(ctx, 31, 0x1E8CD8u);
    ctx->pc = 0x1E8CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8CD0u;
    // 0x1e8cd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8CD0u, 0x1E8CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8CD8u;
label_1e8cd8:
    // 0x1e8cd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e8cdc:
    // 0x1e8cdc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e8cdcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1e8ce0:
    // 0x1e8ce0: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x1e8ce0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1e8ce4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8CE4u;
    {
        const bool branch_taken_0x1e8ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8CE4u;
        // 0x1e8ce8: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8ce4) {
            ctx->pc = 0x1E8CF8u;
            goto label_1e8cf8;
        }
    }
    ctx->pc = 0x1E8CECu;
    // 0x1e8cec: 0x5200ff34  beql        $s0, $zero, . + 4 + (-0xCC << 2)
    ctx->pc = 0x1E8CECu;
    {
        const bool branch_taken_0x1e8cec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8cec) {
            ctx->pc = 0x1E8CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8CECu;
            // 0x1e8cf0: 0x3284ffff  andi        $a0, $s4, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E89C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e89c0;
        }
    }
    ctx->pc = 0x1E8CF4u;
label_1e8cf4:
    // 0x1e8cf4: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1e8cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1e8cf8:
    // 0x1e8cf8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E8CF8u;
    {
        const bool branch_taken_0x1e8cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8CF8u;
        // 0x1e8cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8cf8) {
            ctx->pc = 0x1E8D3Cu;
            goto label_1e8d3c;
        }
    }
    ctx->pc = 0x1E8D00u;
    // 0x1e8d00: 0x3c055346  lui         $a1, 0x5346
    ctx->pc = 0x1e8d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21318 << 16));
    // 0x1e8d04: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E8D04u;
    SET_GPR_U32(ctx, 31, 0x1E8D0Cu);
    ctx->pc = 0x1E8D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8D04u;
    // 0x1e8d08: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E8D04u, 0x1E8D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8D0Cu;
label_1e8d0c:
    // 0x1e8d0c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E8D0Cu;
    {
        const bool branch_taken_0x1e8d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8D0Cu;
        // 0x1e8d10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8d0c) {
            ctx->pc = 0x1E8D40u;
            goto label_1e8d40;
        }
    }
    ctx->pc = 0x1E8D14u;
    // 0x1e8d14: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8D14u;
    {
        const bool branch_taken_0x1e8d14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8D14u;
        // 0x1e8d18: 0x3c055346  lui         $a1, 0x5346 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21318 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8d14) {
            ctx->pc = 0x1E8D30u;
            goto label_1e8d30;
        }
    }
    ctx->pc = 0x1E8D1Cu;
    // 0x1e8d1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8d20: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E8D20u;
    SET_GPR_U32(ctx, 31, 0x1E8D28u);
    ctx->pc = 0x1E8D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8D20u;
    // 0x1e8d24: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E8D20u, 0x1E8D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8D28u;
label_1e8d28:
    // 0x1e8d28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8D28u;
    {
        const bool branch_taken_0x1e8d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8D28u;
        // 0x1e8d2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8d28) {
            ctx->pc = 0x1E8D3Cu;
            goto label_1e8d3c;
        }
    }
    ctx->pc = 0x1E8D30u;
label_1e8d30:
    // 0x1e8d30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8d34: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E8D34u;
    SET_GPR_U32(ctx, 31, 0x1E8D3Cu);
    ctx->pc = 0x1E8D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8D34u;
    // 0x1e8d38: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E8D34u, 0x1E8D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8D3Cu;
label_1e8d3c:
    // 0x1e8d3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e8d3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e8d40:
    // 0x1e8d40: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1e8d40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1e8d44: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1e8d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1e8d48: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1e8d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e8d4c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1e8d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e8d50: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1e8d50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e8d54: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1e8d54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e8d58: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1e8d58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e8d5c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1e8d5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e8d60: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1e8d60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e8d64: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e8d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e8d68: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8D68u;
        // 0x1e8d6c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8D70u;
}
