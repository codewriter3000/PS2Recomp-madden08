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

// Function: FUN_001f3f38
// Address: 0x1f3f38 - 0x1f4270
void FUN_001f3f38_0x1f3f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f3f38_0x1f3f38");
#endif

    switch (ctx->pc) {
        case 0x1f3f8cu: goto label_1f3f8c;
        case 0x1f3fc8u: goto label_1f3fc8;
        case 0x1f3ffcu: goto label_1f3ffc;
        case 0x1f4018u: goto label_1f4018;
        case 0x1f4034u: goto label_1f4034;
        case 0x1f4050u: goto label_1f4050;
        case 0x1f406cu: goto label_1f406c;
        case 0x1f4088u: goto label_1f4088;
        case 0x1f40a4u: goto label_1f40a4;
        case 0x1f40c0u: goto label_1f40c0;
        case 0x1f40dcu: goto label_1f40dc;
        case 0x1f40f8u: goto label_1f40f8;
        case 0x1f4114u: goto label_1f4114;
        case 0x1f4134u: goto label_1f4134;
        case 0x1f4150u: goto label_1f4150;
        case 0x1f4170u: goto label_1f4170;
        case 0x1f41e0u: goto label_1f41e0;
        case 0x1f423cu: goto label_1f423c;
        default: break;
    }

    ctx->pc = 0x1f3f38u;

    // 0x1f3f38: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1f3f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1f3f3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f3f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3f40: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1f3f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1f3f44: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1f3f44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f3f48: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1f3f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1f3f4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f3f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3f50: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f3f50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3f54: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1f3f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1f3f58: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1f3f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1f3f5c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1f3f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1f3f60: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f3f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f3f64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f3f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3f68: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1f3f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1f3f6c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1f3f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1f3f70: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1f3f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1f3f74: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1f3f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1f3f78: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1f3f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1f3f7c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1f3f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1f3f80: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1f3f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1f3f84: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1F3F84u;
    SET_GPR_U32(ctx, 31, 0x1F3F8Cu);
    ctx->pc = 0x1F3F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3F84u;
    // 0x1f3f88: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1F3F84u, 0x1F3F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3F8Cu;
label_1f3f8c:
    // 0x1f3f8c: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x1f3f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x1f3f90: 0x2603001c  addiu       $v1, $s0, 0x1C
    ctx->pc = 0x1f3f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x1f3f94: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f3f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f3f98: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f3f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f3f9c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f3f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f3fa0: 0x24a50520  addiu       $a1, $a1, 0x520
    ctx->pc = 0x1f3fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1312));
    // 0x1f3fa4: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x1f3fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x1f3fa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3fac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f3facu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3fb0: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x1f3fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1f3fb4: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x1f3fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1f3fb8: 0x2609000c  addiu       $t1, $s0, 0xC
    ctx->pc = 0x1f3fb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1f3fbc: 0x260a0010  addiu       $t2, $s0, 0x10
    ctx->pc = 0x1f3fbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1f3fc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3FC0u;
    SET_GPR_U32(ctx, 31, 0x1F3FC8u);
    ctx->pc = 0x1F3FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3FC0u;
    // 0x1f3fc4: 0x260b0014  addiu       $t3, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3FC0u, 0x1F3FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3FC8u;
label_1f3fc8:
    // 0x1f3fc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f3fc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3fcc: 0x162000a1  bnez        $s1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1F3FCCu;
    {
        const bool branch_taken_0x1f3fcc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3FCCu;
        // 0x1f3fd0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3fcc) {
            ctx->pc = 0x1F4254u;
            goto label_1f4254;
        }
    }
    ctx->pc = 0x1F3FD4u;
    // 0x1f3fd4: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1f3fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1f3fd8: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x1f3fd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f3fdc: 0x245305d8  addiu       $s3, $v0, 0x5D8
    ctx->pc = 0x1f3fdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1496));
    // 0x1f3fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3fe4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f3fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3fe8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f3fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3fec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f3fecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3ff0: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1f3ff0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f3ff4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3FF4u;
    SET_GPR_U32(ctx, 31, 0x1F3FFCu);
    ctx->pc = 0x1F3FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3FF4u;
    // 0x1f3ff8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3FF4u, 0x1F3FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3FFCu;
label_1f3ffc:
    // 0x1f3ffc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3FFCu;
    {
        const bool branch_taken_0x1f3ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3FFCu;
        // 0x1f4000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ffc) {
            ctx->pc = 0x1F401Cu;
            goto label_1f401c;
        }
    }
    ctx->pc = 0x1F4004u;
    // 0x1f4004: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4008: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1f4008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f400c: 0x24a50630  addiu       $a1, $a1, 0x630
    ctx->pc = 0x1f400cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1584));
    // 0x1f4010: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4010u;
    SET_GPR_U32(ctx, 31, 0x1F4018u);
    ctx->pc = 0x1F4014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4010u;
    // 0x1f4014: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4010u, 0x1F4018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4018u;
label_1f4018:
    // 0x1f4018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f401c:
    // 0x1f401c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f401cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4020: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f4020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4024: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f4024u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4028: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1f4028u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f402c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F402Cu;
    SET_GPR_U32(ctx, 31, 0x1F4034u);
    ctx->pc = 0x1F4030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F402Cu;
    // 0x1f4030: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F402Cu, 0x1F4034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4034u;
label_1f4034:
    // 0x1f4034: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4034u;
    {
        const bool branch_taken_0x1f4034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4034u;
        // 0x1f4038: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4034) {
            ctx->pc = 0x1F4054u;
            goto label_1f4054;
        }
    }
    ctx->pc = 0x1F403Cu;
    // 0x1f403c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f403cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4040: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1f4040u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4044: 0x24a50630  addiu       $a1, $a1, 0x630
    ctx->pc = 0x1f4044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1584));
    // 0x1f4048: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4048u;
    SET_GPR_U32(ctx, 31, 0x1F4050u);
    ctx->pc = 0x1F404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4048u;
    // 0x1f404c: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4048u, 0x1F4050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4050u;
label_1f4050:
    // 0x1f4050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f4054:
    // 0x1f4054: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f4054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4058: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f4058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f405c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f405cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4060: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1f4060u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f4064: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4064u;
    SET_GPR_U32(ctx, 31, 0x1F406Cu);
    ctx->pc = 0x1F4068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4064u;
    // 0x1f4068: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4064u, 0x1F406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F406Cu;
label_1f406c:
    // 0x1f406c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F406Cu;
    {
        const bool branch_taken_0x1f406c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F406Cu;
        // 0x1f4070: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f406c) {
            ctx->pc = 0x1F408Cu;
            goto label_1f408c;
        }
    }
    ctx->pc = 0x1F4074u;
    // 0x1f4074: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4078: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1f4078u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f407c: 0x24a50630  addiu       $a1, $a1, 0x630
    ctx->pc = 0x1f407cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1584));
    // 0x1f4080: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4080u;
    SET_GPR_U32(ctx, 31, 0x1F4088u);
    ctx->pc = 0x1F4084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4080u;
    // 0x1f4084: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4080u, 0x1F4088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4088u;
label_1f4088:
    // 0x1f4088: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f408c:
    // 0x1f408c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f408cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4090: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f4090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4094: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f4094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4098: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x1f4098u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f409c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F409Cu;
    SET_GPR_U32(ctx, 31, 0x1F40A4u);
    ctx->pc = 0x1F40A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F409Cu;
    // 0x1f40a0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F409Cu, 0x1F40A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F40A4u;
label_1f40a4:
    // 0x1f40a4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F40A4u;
    {
        const bool branch_taken_0x1f40a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F40A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F40A4u;
        // 0x1f40a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f40a4) {
            ctx->pc = 0x1F40C4u;
            goto label_1f40c4;
        }
    }
    ctx->pc = 0x1F40ACu;
    // 0x1f40ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f40acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f40b0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1f40b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f40b4: 0x24a50630  addiu       $a1, $a1, 0x630
    ctx->pc = 0x1f40b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1584));
    // 0x1f40b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F40B8u;
    SET_GPR_U32(ctx, 31, 0x1F40C0u);
    ctx->pc = 0x1F40BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F40B8u;
    // 0x1f40bc: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F40B8u, 0x1F40C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F40C0u;
label_1f40c0:
    // 0x1f40c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f40c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f40c4:
    // 0x1f40c4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f40c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f40c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f40c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f40cc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f40ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f40d0: 0x24080011  addiu       $t0, $zero, 0x11
    ctx->pc = 0x1f40d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1f40d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F40D4u;
    SET_GPR_U32(ctx, 31, 0x1F40DCu);
    ctx->pc = 0x1F40D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F40D4u;
    // 0x1f40d8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F40D4u, 0x1F40DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F40DCu;
label_1f40dc:
    // 0x1f40dc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F40DCu;
    {
        const bool branch_taken_0x1f40dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F40E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F40DCu;
        // 0x1f40e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f40dc) {
            ctx->pc = 0x1F40FCu;
            goto label_1f40fc;
        }
    }
    ctx->pc = 0x1F40E4u;
    // 0x1f40e4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f40e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f40e8: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1f40e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f40ec: 0x24a50630  addiu       $a1, $a1, 0x630
    ctx->pc = 0x1f40ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1584));
    // 0x1f40f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F40F0u;
    SET_GPR_U32(ctx, 31, 0x1F40F8u);
    ctx->pc = 0x1F40F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F40F0u;
    // 0x1f40f4: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F40F0u, 0x1F40F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F40F8u;
label_1f40f8:
    // 0x1f40f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f40f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f40fc:
    // 0x1f40fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f40fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4100: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f4100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4104: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f4104u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4108: 0x24080013  addiu       $t0, $zero, 0x13
    ctx->pc = 0x1f4108u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1f410c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F410Cu;
    SET_GPR_U32(ctx, 31, 0x1F4114u);
    ctx->pc = 0x1F4110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F410Cu;
    // 0x1f4110: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F410Cu, 0x1F4114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4114u;
label_1f4114:
    // 0x1f4114: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F4114u;
    {
        const bool branch_taken_0x1f4114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4114u;
        // 0x1f4118: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4114) {
            ctx->pc = 0x1F4138u;
            goto label_1f4138;
        }
    }
    ctx->pc = 0x1F411Cu;
    // 0x1f411c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f411cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4120: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1f4120u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4124: 0x24a50630  addiu       $a1, $a1, 0x630
    ctx->pc = 0x1f4124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1584));
    // 0x1f4128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f412c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F412Cu;
    SET_GPR_U32(ctx, 31, 0x1F4134u);
    ctx->pc = 0x1F4130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F412Cu;
    // 0x1f4130: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F412Cu, 0x1F4134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4134u;
label_1f4134:
    // 0x1f4134: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f4134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f4138:
    // 0x1f4138: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f4138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f413c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f413cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4144: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x1f4144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1f4148: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4148u;
    SET_GPR_U32(ctx, 31, 0x1F4150u);
    ctx->pc = 0x1F414Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4148u;
    // 0x1f414c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4148u, 0x1F4150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4150u;
label_1f4150:
    // 0x1f4150: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F4150u;
    {
        const bool branch_taken_0x1f4150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4150u;
        // 0x1f4154: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4150) {
            ctx->pc = 0x1F4174u;
            goto label_1f4174;
        }
    }
    ctx->pc = 0x1F4158u;
    // 0x1f4158: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f415c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1f415cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4160: 0x24a50630  addiu       $a1, $a1, 0x630
    ctx->pc = 0x1f4160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1584));
    // 0x1f4164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4168: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4168u;
    SET_GPR_U32(ctx, 31, 0x1F4170u);
    ctx->pc = 0x1F416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4168u;
    // 0x1f416c: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4168u, 0x1F4170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4170u;
label_1f4170:
    // 0x1f4170: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f4170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f4174:
    // 0x1f4174: 0x16200037  bnez        $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1F4174u;
    {
        const bool branch_taken_0x1f4174 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4174u;
        // 0x1f4178: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4174) {
            ctx->pc = 0x1F4254u;
            goto label_1f4254;
        }
    }
    ctx->pc = 0x1F417Cu;
    // 0x1f417c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1f417cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f4180: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1f4180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f4184: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1f4184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1f4188: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f4188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f418c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1f418cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f4190: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F4190u;
    {
        const bool branch_taken_0x1f4190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4190) {
            ctx->pc = 0x1F4194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4190u;
            // 0x1f4194: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F41E4u;
            goto label_1f41e4;
        }
    }
    ctx->pc = 0x1F4198u;
    // 0x1f4198: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F4198u;
    {
        const bool branch_taken_0x1f4198 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F419Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4198u;
        // 0x1f419c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4198) {
            ctx->pc = 0x1F41B4u;
            goto label_1f41b4;
        }
    }
    ctx->pc = 0x1F41A0u;
    // 0x1f41a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f41a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f41a4: 0x0  nop
    ctx->pc = 0x1f41a4u;
    // NOP
    // 0x1f41a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f41a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f41ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F41ACu;
    {
        const bool branch_taken_0x1f41ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f41ac) {
            ctx->pc = 0x1F41CCu;
            goto label_1f41cc;
        }
    }
    ctx->pc = 0x1F41B4u;
label_1f41b4:
    // 0x1f41b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f41b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f41b8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f41b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f41bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f41bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f41c0: 0x0  nop
    ctx->pc = 0x1f41c0u;
    // NOP
    // 0x1f41c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f41c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f41c8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1f41c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1f41cc:
    // 0x1f41cc: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x1f41ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x1f41d0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x1f41d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x1f41d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1f41d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f41d8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F41D8u;
    SET_GPR_U32(ctx, 31, 0x1F41E0u);
    ctx->pc = 0x1F41DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F41D8u;
    // 0x1f41dc: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F41D8u, 0x1F41E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F41E0u;
label_1f41e0:
    // 0x1f41e0: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1f41e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_1f41e4:
    // 0x1f41e4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1f41e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f41e8: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1f41e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1f41ec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f41ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f41f0: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F41F0u;
    {
        const bool branch_taken_0x1f41f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f41f0) {
            ctx->pc = 0x1F41F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F41F0u;
            // 0x1f41f4: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4240u;
            goto label_1f4240;
        }
    }
    ctx->pc = 0x1F41F8u;
    // 0x1f41f8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F41F8u;
    {
        const bool branch_taken_0x1f41f8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F41FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F41F8u;
        // 0x1f41fc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f41f8) {
            ctx->pc = 0x1F4214u;
            goto label_1f4214;
        }
    }
    ctx->pc = 0x1F4200u;
    // 0x1f4200: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4200u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4204: 0x0  nop
    ctx->pc = 0x1f4204u;
    // NOP
    // 0x1f4208: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f4208u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f420c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F420Cu;
    {
        const bool branch_taken_0x1f420c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f420c) {
            ctx->pc = 0x1F422Cu;
            goto label_1f422c;
        }
    }
    ctx->pc = 0x1F4214u;
label_1f4214:
    // 0x1f4214: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f4214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f4218: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f4218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f421c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f421cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4220: 0x0  nop
    ctx->pc = 0x1f4220u;
    // NOP
    // 0x1f4224: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f4224u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f4228: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1f4228u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1f422c:
    // 0x1f422c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f422cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f4230: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1f4230u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f4234: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F4234u;
    SET_GPR_U32(ctx, 31, 0x1F423Cu);
    ctx->pc = 0x1F4238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4234u;
    // 0x1f4238: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F4234u, 0x1F423Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F423Cu;
label_1f423c:
    // 0x1f423c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x1f423cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_1f4240:
    // 0x1f4240: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1f4240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f4244: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1f4244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1f4248: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x1f4248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x1f424c: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x1f424cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
    // 0x1f4250: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1f4250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f4254:
    // 0x1f4254: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1f4254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f4258: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1f4258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f425c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1f425cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f4260: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1f4260u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f4264: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f4264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f4268: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4268u;
        // 0x1f426c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4270u;
}
