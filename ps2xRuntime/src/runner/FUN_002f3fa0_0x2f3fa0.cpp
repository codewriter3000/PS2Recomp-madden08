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

// Function: FUN_002f3fa0
// Address: 0x2f3fa0 - 0x2f40d8
void FUN_002f3fa0_0x2f3fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f3fa0_0x2f3fa0");
#endif

    switch (ctx->pc) {
        case 0x2f3fecu: goto label_2f3fec;
        case 0x2f4000u: goto label_2f4000;
        case 0x2f406cu: goto label_2f406c;
        case 0x2f407cu: goto label_2f407c;
        case 0x2f4090u: goto label_2f4090;
        default: break;
    }

    ctx->pc = 0x2f3fa0u;

    // 0x2f3fa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f3fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2f3fa4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f3fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2f3fa8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2f3fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2f3fac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f3facu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3fb0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f3fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2f3fb4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2f3fb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3fb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f3fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f3fbc: 0x18a0003d  blez        $a1, . + 4 + (0x3D << 2)
    ctx->pc = 0x2F3FBCu;
    {
        const bool branch_taken_0x2f3fbc = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x2F3FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3FBCu;
        // 0x2f3fc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3fbc) {
            ctx->pc = 0x2F40B4u;
            goto label_2f40b4;
        }
    }
    ctx->pc = 0x2F3FC4u;
    // 0x2f3fc4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f3fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2f3fc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f3fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3fcc: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f3fccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x973148u));
    // 0x2f3fd0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2f3fd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3fd4: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f3fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
    // 0x2f3fd8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2f3fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x973150u));
    // 0x2f3fdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f3fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f3fe0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f3fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3fe4: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2F3FE4u;
    SET_GPR_U32(ctx, 31, 0x2F3FECu);
    ctx->pc = 0x2F3FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3FE4u;
    // 0x2f3fe8: 0x8c70fffc  lw          $s0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F3FE4u, 0x2F3FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3FECu;
label_2f3fec:
    // 0x2f3fec: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2f3fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2f3ff0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3FF0u;
    {
        const bool branch_taken_0x2f3ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f3ff0) {
            ctx->pc = 0x2F4004u;
            goto label_2f4004;
        }
    }
    ctx->pc = 0x2F3FF8u;
    // 0x2f3ff8: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2F3FF8u;
    SET_GPR_U32(ctx, 31, 0x2F4000u);
    ctx->pc = 0x2F3FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3FF8u;
    // 0x2f3ffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F3FF8u, 0x2F4000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4000u;
label_2f4000:
    // 0x2f4000: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2f4000u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f4004:
    // 0x2f4004: 0x1640002c  bnez        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x2F4004u;
    {
        const bool branch_taken_0x2f4004 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4004u;
        // 0x2f4008: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4004) {
            ctx->pc = 0x2F40B8u;
            goto label_2f40b8;
        }
    }
    ctx->pc = 0x2F400Cu;
    // 0x2f400c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f400cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f4010: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f4010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4014: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f4014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f4018: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x2f4018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x2f401c: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F401Cu;
    {
        const bool branch_taken_0x2f401c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2F4020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F401Cu;
        // 0x2f4020: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f401c) {
            ctx->pc = 0x2F4030u;
            goto label_2f4030;
        }
    }
    ctx->pc = 0x2F4024u;
    // 0x2f4024: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2f4024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x2f4028: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4028u;
    {
        const bool branch_taken_0x2f4028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f4028) {
            ctx->pc = 0x2F403Cu;
            goto label_2f403c;
        }
    }
    ctx->pc = 0x2F4030u;
label_2f4030:
    // 0x2f4030: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2f4030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
    // 0x2f4034: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f4034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4038: 0x82300b  movn        $a2, $a0, $v0
    ctx->pc = 0x2f4038u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_2f403c:
    // 0x2f403c: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x2F403Cu;
    {
        const bool branch_taken_0x2f403c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F403Cu;
        // 0x2f4040: 0x30a5003f  andi        $a1, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f403c) {
            ctx->pc = 0x2F4074u;
            goto label_2f4074;
        }
    }
    ctx->pc = 0x2F4044u;
    // 0x2f4044: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x2f4044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2f4048: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f4048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f404c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2f404cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4050: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2f4050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2f4054: 0x10a40002  beq         $a1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F4054u;
    {
        const bool branch_taken_0x2f4054 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x2F4058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4054u;
        // 0x2f4058: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4054) {
            ctx->pc = 0x2F4060u;
            goto label_2f4060;
        }
    }
    ctx->pc = 0x2F405Cu;
    // 0x2f405c: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x2f405cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f4060:
    // 0x2f4060: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2f4060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4064: 0xc0c446c  jal         func_3111B0
    ctx->pc = 0x2F4064u;
    SET_GPR_U32(ctx, 31, 0x2F406Cu);
    ctx->pc = 0x2F4068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4064u;
    // 0x2f4068: 0x24c50008  addiu       $a1, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111B0u, 0x2F4064u, 0x2F406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F406Cu;
label_2f406c:
    // 0x2f406c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F406Cu;
    {
        const bool branch_taken_0x2f406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F406Cu;
        // 0x2f4070: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f406c) {
            ctx->pc = 0x2F407Cu;
            goto label_2f407c;
        }
    }
    ctx->pc = 0x2F4074u;
label_2f4074:
    // 0x2f4074: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x2F4074u;
    SET_GPR_U32(ctx, 31, 0x2F407Cu);
    ctx->pc = 0x2F4078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4074u;
    // 0x2f4078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F4074u, 0x2F407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F407Cu;
label_2f407c:
    // 0x2f407c: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x2f407cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2f4080: 0x4a0000d  bltz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x2F4080u;
    {
        const bool branch_taken_0x2f4080 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x2F4084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4080u;
        // 0x2f4084: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4080) {
            ctx->pc = 0x2F40B8u;
            goto label_2f40b8;
        }
    }
    ctx->pc = 0x2F4088u;
    // 0x2f4088: 0xc0bf4b4  jal         func_2FD2D0
    ctx->pc = 0x2F4088u;
    SET_GPR_U32(ctx, 31, 0x2F4090u);
    ctx->pc = 0x2F408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4088u;
    // 0x2f408c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2F4088u, 0x2F4090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4090u;
label_2f4090:
    // 0x2f4090: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x2f4090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2f4094: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x2f4094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
    // 0x2f4098: 0x13202b  sltu        $a0, $zero, $s3
    ctx->pc = 0x2f4098u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2f409c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2f409cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2f40a0: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x2f40a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x2f40a4: 0x42640  sll         $a0, $a0, 25
    ctx->pc = 0x2f40a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 25));
    // 0x2f40a8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2f40a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2f40ac: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2f40acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x2f40b0: 0xaca2001c  sw          $v0, 0x1C($a1)
    ctx->pc = 0x2f40b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
label_2f40b4:
    // 0x2f40b4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f40b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f40b8:
    // 0x2f40b8: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f40b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
    // 0x2f40bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f40bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f40c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f40c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f40c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f40c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f40c8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2f40c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f40cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f40ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f40d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F40D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F40D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F40D0u;
        // 0x2f40d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F40D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F40D8u;
}
