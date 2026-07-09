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

// Function: sub_00438D48
// Address: 0x438d48 - 0x4391c0
void sub_00438D48_0x438d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00438D48_0x438d48");
#endif

    switch (ctx->pc) {
        case 0x438dacu: goto label_438dac;
        case 0x438dc8u: goto label_438dc8;
        case 0x438dd8u: goto label_438dd8;
        case 0x438e08u: goto label_438e08;
        case 0x438e2cu: goto label_438e2c;
        case 0x438e3cu: goto label_438e3c;
        case 0x438e44u: goto label_438e44;
        case 0x438e54u: goto label_438e54;
        case 0x438e84u: goto label_438e84;
        case 0x438ea8u: goto label_438ea8;
        case 0x438eb8u: goto label_438eb8;
        case 0x438ec0u: goto label_438ec0;
        case 0x438f0cu: goto label_438f0c;
        case 0x438f28u: goto label_438f28;
        case 0x438f38u: goto label_438f38;
        case 0x438f54u: goto label_438f54;
        case 0x438f7cu: goto label_438f7c;
        case 0x438f9cu: goto label_438f9c;
        case 0x438fbcu: goto label_438fbc;
        case 0x438fd8u: goto label_438fd8;
        case 0x439028u: goto label_439028;
        case 0x439040u: goto label_439040;
        case 0x439064u: goto label_439064;
        case 0x43908cu: goto label_43908c;
        case 0x4390b8u: goto label_4390b8;
        case 0x4390d8u: goto label_4390d8;
        case 0x439104u: goto label_439104;
        case 0x439120u: goto label_439120;
        case 0x439128u: goto label_439128;
        case 0x43914cu: goto label_43914c;
        case 0x439164u: goto label_439164;
        case 0x439188u: goto label_439188;
        default: break;
    }

    ctx->pc = 0x438d48u;

    // 0x438d48: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x438d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x438d4c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x438d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x438d50: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x438d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x438d54: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x438d54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438d58: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x438d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x438d5c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x438d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x438d60: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438d60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438d64: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x438d64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x438d68: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x438d68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438d6c: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x438d6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438d70: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x438d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x438d74: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x438d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x438d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438d7c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x438d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x438d80: 0x24a5b878  addiu       $a1, $a1, -0x4788
    ctx->pc = 0x438d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948984));
    // 0x438d84: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x438d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x438d88: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x438d88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x438d8c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x438d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x438d90: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x438d90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438d94: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x438d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x438d98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x438d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x438d9c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x438d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x438da0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x438da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x438da4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438DA4u;
    SET_GPR_U32(ctx, 31, 0x438DACu);
    ctx->pc = 0x438DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438DA4u;
    // 0x438da8: 0xa3a00014  sb          $zero, 0x14($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 20), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438DA4u, 0x438DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438DACu;
label_438dac:
    // 0x438dac: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x438DACu;
    {
        const bool branch_taken_0x438dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x438DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438DACu;
        // 0x438db0: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438dac) {
            ctx->pc = 0x438E3Cu;
            goto label_438e3c;
        }
    }
    ctx->pc = 0x438DB4u;
    // 0x438db4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438db4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438db8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438dbc: 0x24a5b8b0  addiu       $a1, $a1, -0x4750
    ctx->pc = 0x438dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949040));
    // 0x438dc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438DC0u;
    SET_GPR_U32(ctx, 31, 0x438DC8u);
    ctx->pc = 0x438DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438DC0u;
    // 0x438dc4: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438DC0u, 0x438DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438DC8u;
label_438dc8:
    // 0x438dc8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x438DC8u;
    {
        const bool branch_taken_0x438dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x438DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438DC8u;
        // 0x438dcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438dc8) {
            ctx->pc = 0x438E3Cu;
            goto label_438e3c;
        }
    }
    ctx->pc = 0x438DD0u;
    // 0x438dd0: 0xc18d9f4  jal         func_6367D0
    ctx->pc = 0x438DD0u;
    SET_GPR_U32(ctx, 31, 0x438DD8u);
    ctx->pc = 0x438DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438DD0u;
    // 0x438dd4: 0x27a50012  addiu       $a1, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6367D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6367D0u, 0x438DD0u, 0x438DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438DD8u;
label_438dd8:
    // 0x438dd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438ddc: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x438DDCu;
    {
        const bool branch_taken_0x438ddc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438DDCu;
        // 0x438de0: 0x97a30012  lhu         $v1, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438ddc) {
            ctx->pc = 0x438E10u;
            goto label_438e10;
        }
    }
    ctx->pc = 0x438DE4u;
    // 0x438de4: 0x97a40012  lhu         $a0, 0x12($sp)
    ctx->pc = 0x438de4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x438de8: 0x3c090778  lui         $t1, 0x778
    ctx->pc = 0x438de8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1912 << 16));
    // 0x438dec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x438decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438df0: 0x240603fa  addiu       $a2, $zero, 0x3FA
    ctx->pc = 0x438df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x438df4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x438df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438df8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x438df8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x438dfc: 0x35290030  ori         $t1, $t1, 0x30
    ctx->pc = 0x438dfcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)48);
    // 0x438e00: 0xc18da08  jal         func_636820
    ctx->pc = 0x438E00u;
    SET_GPR_U32(ctx, 31, 0x438E08u);
    ctx->pc = 0x438E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438E00u;
    // 0x438e04: 0x240a001f  addiu       $t2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636820u, 0x438E00u, 0x438E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438E08u;
label_438e08:
    // 0x438e08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438e08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438e0c: 0x97a30012  lhu         $v1, 0x12($sp)
    ctx->pc = 0x438e0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
label_438e10:
    // 0x438e10: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x438e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x438e14: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x438E14u;
    {
        const bool branch_taken_0x438e14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x438e14) {
            ctx->pc = 0x438E3Cu;
            goto label_438e3c;
        }
    }
    ctx->pc = 0x438E1Cu;
    // 0x438e1c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x438E1Cu;
    {
        const bool branch_taken_0x438e1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x438e1c) {
            ctx->pc = 0x438E34u;
            goto label_438e34;
        }
    }
    ctx->pc = 0x438E24u;
    // 0x438e24: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x438E24u;
    SET_GPR_U32(ctx, 31, 0x438E2Cu);
    ctx->pc = 0x438E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438E24u;
    // 0x438e28: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x438E24u, 0x438E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438E2Cu;
label_438e2c:
    // 0x438e2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x438E2Cu;
    {
        const bool branch_taken_0x438e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x438e2c) {
            ctx->pc = 0x438E3Cu;
            goto label_438e3c;
        }
    }
    ctx->pc = 0x438E34u;
label_438e34:
    // 0x438e34: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x438E34u;
    SET_GPR_U32(ctx, 31, 0x438E3Cu);
    ctx->pc = 0x438E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438E34u;
    // 0x438e38: 0x97a40012  lhu         $a0, 0x12($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x438E34u, 0x438E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438E3Cu;
label_438e3c:
    // 0x438e3c: 0xc10e2e0  jal         func_438B80
    ctx->pc = 0x438E3Cu;
    SET_GPR_U32(ctx, 31, 0x438E44u);
    ctx->pc = 0x438E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438E3Cu;
    // 0x438e40: 0x240403fa  addiu       $a0, $zero, 0x3FA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    ctx->in_delay_slot = false;
    ctx->pc = 0x438B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x438B80u, 0x438E3Cu, 0x438E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438E44u;
label_438e44:
    // 0x438e44: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x438E44u;
    {
        const bool branch_taken_0x438e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x438E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438E44u;
        // 0x438e48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438e44) {
            ctx->pc = 0x438EB8u;
            goto label_438eb8;
        }
    }
    ctx->pc = 0x438E4Cu;
    // 0x438e4c: 0xc18d9f4  jal         func_6367D0
    ctx->pc = 0x438E4Cu;
    SET_GPR_U32(ctx, 31, 0x438E54u);
    ctx->pc = 0x438E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438E4Cu;
    // 0x438e50: 0x27a50012  addiu       $a1, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6367D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6367D0u, 0x438E4Cu, 0x438E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438E54u;
label_438e54:
    // 0x438e54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438e58: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x438E58u;
    {
        const bool branch_taken_0x438e58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438E58u;
        // 0x438e5c: 0x97a30012  lhu         $v1, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438e58) {
            ctx->pc = 0x438E8Cu;
            goto label_438e8c;
        }
    }
    ctx->pc = 0x438E60u;
    // 0x438e60: 0x97a40012  lhu         $a0, 0x12($sp)
    ctx->pc = 0x438e60u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x438e64: 0x3c090738  lui         $t1, 0x738
    ctx->pc = 0x438e64u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1848 << 16));
    // 0x438e68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x438e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438e6c: 0x240603fb  addiu       $a2, $zero, 0x3FB
    ctx->pc = 0x438e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x438e70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x438e70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438e74: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x438e74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x438e78: 0x35290030  ori         $t1, $t1, 0x30
    ctx->pc = 0x438e78u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)48);
    // 0x438e7c: 0xc18da08  jal         func_636820
    ctx->pc = 0x438E7Cu;
    SET_GPR_U32(ctx, 31, 0x438E84u);
    ctx->pc = 0x438E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438E7Cu;
    // 0x438e80: 0x240a001f  addiu       $t2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636820u, 0x438E7Cu, 0x438E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438E84u;
label_438e84:
    // 0x438e84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438e88: 0x97a30012  lhu         $v1, 0x12($sp)
    ctx->pc = 0x438e88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
label_438e8c:
    // 0x438e8c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x438e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x438e90: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x438E90u;
    {
        const bool branch_taken_0x438e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x438e90) {
            ctx->pc = 0x438EB8u;
            goto label_438eb8;
        }
    }
    ctx->pc = 0x438E98u;
    // 0x438e98: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x438E98u;
    {
        const bool branch_taken_0x438e98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x438e98) {
            ctx->pc = 0x438EB0u;
            goto label_438eb0;
        }
    }
    ctx->pc = 0x438EA0u;
    // 0x438ea0: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x438EA0u;
    SET_GPR_U32(ctx, 31, 0x438EA8u);
    ctx->pc = 0x438EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438EA0u;
    // 0x438ea4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x438EA0u, 0x438EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438EA8u;
label_438ea8:
    // 0x438ea8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x438EA8u;
    {
        const bool branch_taken_0x438ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x438ea8) {
            ctx->pc = 0x438EB8u;
            goto label_438eb8;
        }
    }
    ctx->pc = 0x438EB0u;
label_438eb0:
    // 0x438eb0: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x438EB0u;
    SET_GPR_U32(ctx, 31, 0x438EB8u);
    ctx->pc = 0x438EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438EB0u;
    // 0x438eb4: 0x97a40012  lhu         $a0, 0x12($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x438EB0u, 0x438EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438EB8u;
label_438eb8:
    // 0x438eb8: 0xc10e2e0  jal         func_438B80
    ctx->pc = 0x438EB8u;
    SET_GPR_U32(ctx, 31, 0x438EC0u);
    ctx->pc = 0x438EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438EB8u;
    // 0x438ebc: 0x240403fb  addiu       $a0, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x438B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x438B80u, 0x438EB8u, 0x438EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438EC0u;
label_438ec0:
    // 0x438ec0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438ec4: 0x16000073  bnez        $s0, . + 4 + (0x73 << 2)
    ctx->pc = 0x438EC4u;
    {
        const bool branch_taken_0x438ec4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438EC4u;
        // 0x438ec8: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438ec4) {
            ctx->pc = 0x439094u;
            goto label_439094;
        }
    }
    ctx->pc = 0x438ECCu;
    // 0x438ecc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x438eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x438ed0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x438ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x438ed4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x438ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x438ed8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438edc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x438edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x438ee0: 0x24a5b8d8  addiu       $a1, $a1, -0x4728
    ctx->pc = 0x438ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949080));
    // 0x438ee4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x438ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x438ee8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x438ee8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438eec: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x438eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x438ef0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438ef4: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x438ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x438ef8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x438ef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438efc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x438efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x438f00: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x438f00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x438f04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438F04u;
    SET_GPR_U32(ctx, 31, 0x438F0Cu);
    ctx->pc = 0x438F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438F04u;
    // 0x438f08: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438F04u, 0x438F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438F0Cu;
label_438f0c:
    // 0x438f0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438f10: 0x16000034  bnez        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x438F10u;
    {
        const bool branch_taken_0x438f10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438F10u;
        // 0x438f14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438f10) {
            ctx->pc = 0x438FE4u;
            goto label_438fe4;
        }
    }
    ctx->pc = 0x438F18u;
    // 0x438f18: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x438f18u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
    // 0x438f1c: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x438f1cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x438f20: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x438f20u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x438f24: 0x0  nop
    ctx->pc = 0x438f24u;
    // NOP
label_438f28:
    // 0x438f28: 0x26e5b820  addiu       $a1, $s7, -0x47E0
    ctx->pc = 0x438f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294948896));
    // 0x438f2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x438f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438f30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438F30u;
    SET_GPR_U32(ctx, 31, 0x438F38u);
    ctx->pc = 0x438F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438F30u;
    // 0x438f34: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438F30u, 0x438F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438F38u;
label_438f38:
    // 0x438f38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438f3c: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x438F3Cu;
    {
        const bool branch_taken_0x438f3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438F3Cu;
        // 0x438f40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438f3c) {
            ctx->pc = 0x438FE4u;
            goto label_438fe4;
        }
    }
    ctx->pc = 0x438F44u;
    // 0x438f44: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x438f44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x438f48: 0x27c5b878  addiu       $a1, $fp, -0x4788
    ctx->pc = 0x438f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294948984));
    // 0x438f4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438F4Cu;
    SET_GPR_U32(ctx, 31, 0x438F54u);
    ctx->pc = 0x438F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438F4Cu;
    // 0x438f50: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438F4Cu, 0x438F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438F54u;
label_438f54:
    // 0x438f54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438f58: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x438F58u;
    {
        const bool branch_taken_0x438f58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438F58u;
        // 0x438f5c: 0x27b10024  addiu       $s1, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438f58) {
            ctx->pc = 0x438FE4u;
            goto label_438fe4;
        }
    }
    ctx->pc = 0x438F60u;
    // 0x438f60: 0x26d3b930  addiu       $s3, $s6, -0x46D0
    ctx->pc = 0x438f60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949168));
    // 0x438f64: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x438f64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x438f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438f6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x438f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438f70: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x438f70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438f74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438F74u;
    SET_GPR_U32(ctx, 31, 0x438F7Cu);
    ctx->pc = 0x438F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438F74u;
    // 0x438f78: 0x240703fa  addiu       $a3, $zero, 0x3FA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438F74u, 0x438F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438F7Cu;
label_438f7c:
    // 0x438f7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438f80: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x438F80u;
    {
        const bool branch_taken_0x438f80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438F80u;
        // 0x438f84: 0x26b2b978  addiu       $s2, $s5, -0x4688 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4294949240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438f80) {
            ctx->pc = 0x438FE4u;
            goto label_438fe4;
        }
    }
    ctx->pc = 0x438F88u;
    // 0x438f88: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x438f88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x438f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438f90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x438f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438f94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438F94u;
    SET_GPR_U32(ctx, 31, 0x438F9Cu);
    ctx->pc = 0x438F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438F94u;
    // 0x438f98: 0x240703fa  addiu       $a3, $zero, 0x3FA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438F94u, 0x438F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438F9Cu;
label_438f9c:
    // 0x438f9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438fa0: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x438FA0u;
    {
        const bool branch_taken_0x438fa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438FA0u;
        // 0x438fa4: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438fa0) {
            ctx->pc = 0x438FE4u;
            goto label_438fe4;
        }
    }
    ctx->pc = 0x438FA8u;
    // 0x438fa8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x438fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438fac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x438facu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438fb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438fb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438FB4u;
    SET_GPR_U32(ctx, 31, 0x438FBCu);
    ctx->pc = 0x438FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438FB4u;
    // 0x438fb8: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438FB4u, 0x438FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438FBCu;
label_438fbc:
    // 0x438fbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438fc0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x438FC0u;
    {
        const bool branch_taken_0x438fc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438FC0u;
        // 0x438fc4: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438fc0) {
            ctx->pc = 0x438FE4u;
            goto label_438fe4;
        }
    }
    ctx->pc = 0x438FC8u;
    // 0x438fc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x438fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438fcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438fd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438FD0u;
    SET_GPR_U32(ctx, 31, 0x438FD8u);
    ctx->pc = 0x438FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438FD0u;
    // 0x438fd4: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438FD0u, 0x438FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438FD8u;
label_438fd8:
    // 0x438fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438fdc: 0x1200ffd2  beqz        $s0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x438FDCu;
    {
        const bool branch_taken_0x438fdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x438FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438FDCu;
        // 0x438fe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438fdc) {
            ctx->pc = 0x438F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_438f28;
        }
    }
    ctx->pc = 0x438FE4u;
label_438fe4:
    // 0x438fe4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x438FE4u;
    {
        const bool branch_taken_0x438fe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x438FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438FE4u;
        // 0x438fe8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438fe4) {
            ctx->pc = 0x439008u;
            goto label_439008;
        }
    }
    ctx->pc = 0x438FECu;
    // 0x438fec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x438fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x438ff0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x438FF0u;
    {
        const bool branch_taken_0x438ff0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x438FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438FF0u;
        // 0x438ff4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438ff0) {
            ctx->pc = 0x439008u;
            goto label_439008;
        }
    }
    ctx->pc = 0x438FF8u;
    // 0x438ff8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x438FF8u;
    {
        const bool branch_taken_0x438ff8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x438FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438FF8u;
        // 0x438ffc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438ff8) {
            ctx->pc = 0x439008u;
            goto label_439008;
        }
    }
    ctx->pc = 0x439000u;
    // 0x439000: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x439000u;
    {
        const bool branch_taken_0x439000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x439004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439000u;
        // 0x439004: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439000) {
            ctx->pc = 0x439010u;
            goto label_439010;
        }
    }
    ctx->pc = 0x439008u;
label_439008:
    // 0x439008: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x439008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43900c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43900cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_439010:
    // 0x439010: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x439010u;
    {
        const bool branch_taken_0x439010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x439014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439010u;
        // 0x439014: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439010) {
            ctx->pc = 0x439030u;
            goto label_439030;
        }
    }
    ctx->pc = 0x439018u;
    // 0x439018: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x439018u;
    {
        const bool branch_taken_0x439018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439018u;
        // 0x43901c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439018) {
            ctx->pc = 0x439040u;
            goto label_439040;
        }
    }
    ctx->pc = 0x439020u;
    // 0x439020: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x439020u;
    SET_GPR_U32(ctx, 31, 0x439028u);
    ctx->pc = 0x439024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439020u;
    // 0x439024: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x439020u, 0x439028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439028u;
label_439028:
    // 0x439028: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x439028u;
    {
        const bool branch_taken_0x439028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439028u;
        // 0x43902c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439028) {
            ctx->pc = 0x439040u;
            goto label_439040;
        }
    }
    ctx->pc = 0x439030u;
label_439030:
    // 0x439030: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x439030u;
    {
        const bool branch_taken_0x439030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x439030) {
            ctx->pc = 0x439040u;
            goto label_439040;
        }
    }
    ctx->pc = 0x439038u;
    // 0x439038: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x439038u;
    SET_GPR_U32(ctx, 31, 0x439040u);
    ctx->pc = 0x43903Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439038u;
    // 0x43903c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x439038u, 0x439040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439040u;
label_439040:
    // 0x439040: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x439040u;
    {
        const bool branch_taken_0x439040 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x439044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439040u;
        // 0x439044: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439040) {
            ctx->pc = 0x439094u;
            goto label_439094;
        }
    }
    ctx->pc = 0x439048u;
    // 0x439048: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x439048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x43904c: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x43904cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x439050: 0x240403fa  addiu       $a0, $zero, 0x3FA
    ctx->pc = 0x439050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x439054: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x439054u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x439058: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x439058u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x43905c: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x43905Cu;
    SET_GPR_U32(ctx, 31, 0x439064u);
    ctx->pc = 0x439060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43905Cu;
    // 0x439060: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x43905Cu, 0x439064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439064u;
label_439064:
    // 0x439064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x439064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439068: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x439068u;
    {
        const bool branch_taken_0x439068 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x43906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439068u;
        // 0x43906c: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439068) {
            ctx->pc = 0x439094u;
            goto label_439094;
        }
    }
    ctx->pc = 0x439070u;
    // 0x439070: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x439070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x439074: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x439074u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x439078: 0x240403fb  addiu       $a0, $zero, 0x3FB
    ctx->pc = 0x439078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x43907c: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x43907cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x439080: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x439080u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x439084: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x439084u;
    SET_GPR_U32(ctx, 31, 0x43908Cu);
    ctx->pc = 0x439088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439084u;
    // 0x439088: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x439084u, 0x43908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43908Cu;
label_43908c:
    // 0x43908c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43908cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439090: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x439090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_439094:
    // 0x439094: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x439094u;
    {
        const bool branch_taken_0x439094 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x439098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439094u;
        // 0x439098: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439094) {
            ctx->pc = 0x439188u;
            goto label_439188;
        }
    }
    ctx->pc = 0x43909Cu;
    // 0x43909c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43909cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4390a0: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x4390a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4390a4: 0x24a5b930  addiu       $a1, $a1, -0x46D0
    ctx->pc = 0x4390a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949168));
    // 0x4390a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4390a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4390ac: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x4390acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x4390b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4390B0u;
    SET_GPR_U32(ctx, 31, 0x4390B8u);
    ctx->pc = 0x4390B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4390B0u;
    // 0x4390b4: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4390B0u, 0x4390B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4390B8u;
label_4390b8:
    // 0x4390b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4390b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4390bc: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4390BCu;
    {
        const bool branch_taken_0x4390bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4390C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4390BCu;
        // 0x4390c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4390bc) {
            ctx->pc = 0x43918Cu;
            goto label_43918c;
        }
    }
    ctx->pc = 0x4390C4u;
    // 0x4390c4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4390c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4390c8: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x4390c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x4390cc: 0x24a5b9b0  addiu       $a1, $a1, -0x4650
    ctx->pc = 0x4390ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949296));
    // 0x4390d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4390D0u;
    SET_GPR_U32(ctx, 31, 0x4390D8u);
    ctx->pc = 0x4390D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4390D0u;
    // 0x4390d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4390D0u, 0x4390D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4390D8u;
label_4390d8:
    // 0x4390d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4390d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4390dc: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4390DCu;
    {
        const bool branch_taken_0x4390dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4390E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4390DCu;
        // 0x4390e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4390dc) {
            ctx->pc = 0x43918Cu;
            goto label_43918c;
        }
    }
    ctx->pc = 0x4390E4u;
    // 0x4390e4: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x4390e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x4390e8: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x4390e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x4390ec: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x4390ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x4390f0: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x4390f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x4390f4: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x4390f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x4390f8: 0x240603fb  addiu       $a2, $zero, 0x3FB
    ctx->pc = 0x4390f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x4390fc: 0xc192442  jal         func_649108
    ctx->pc = 0x4390FCu;
    SET_GPR_U32(ctx, 31, 0x439104u);
    ctx->pc = 0x439100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4390FCu;
    // 0x439100: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649108u, 0x4390FCu, 0x439104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439104u;
label_439104:
    // 0x439104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x439104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439108: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x439108u;
    {
        const bool branch_taken_0x439108 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x43910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439108u;
        // 0x43910c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439108) {
            ctx->pc = 0x43918Cu;
            goto label_43918c;
        }
    }
    ctx->pc = 0x439110u;
    // 0x439110: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x439110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x439114: 0xa3a00015  sb          $zero, 0x15($sp)
    ctx->pc = 0x439114u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x439118: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x439118u;
    SET_GPR_U32(ctx, 31, 0x439120u);
    ctx->pc = 0x43911Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439118u;
    // 0x43911c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x439118u, 0x439120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439120u;
label_439120:
    // 0x439120: 0xc18d35c  jal         func_634D70
    ctx->pc = 0x439120u;
    SET_GPR_U32(ctx, 31, 0x439128u);
    ctx->pc = 0x439124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439120u;
    // 0x439124: 0x27a40015  addiu       $a0, $sp, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634D70u, 0x439120u, 0x439128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439128u;
label_439128:
    // 0x439128: 0x93a30014  lbu         $v1, 0x14($sp)
    ctx->pc = 0x439128u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x43912c: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x43912Cu;
    {
        const bool branch_taken_0x43912c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x43912c) {
            ctx->pc = 0x439130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43912Cu;
            // 0x439130: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x439144u;
            goto label_439144;
        }
    }
    ctx->pc = 0x439134u;
    // 0x439134: 0x93a20015  lbu         $v0, 0x15($sp)
    ctx->pc = 0x439134u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 21)));
    // 0x439138: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x439138u;
    {
        const bool branch_taken_0x439138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x439138) {
            ctx->pc = 0x43913Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439138u;
            // 0x43913c: 0x3c045448  lui         $a0, 0x5448 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21576 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x439150u;
            goto label_439150;
        }
    }
    ctx->pc = 0x439140u;
    // 0x439140: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x439140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_439144:
    // 0x439144: 0xc10e750  jal         func_439D40
    ctx->pc = 0x439144u;
    SET_GPR_U32(ctx, 31, 0x43914Cu);
    ctx->pc = 0x439148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439144u;
    // 0x439148: 0x27a5002c  addiu       $a1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439D40u, 0x439144u, 0x43914Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43914Cu;
label_43914c:
    // 0x43914c: 0x3c045448  lui         $a0, 0x5448
    ctx->pc = 0x43914cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21576 << 16));
label_439150:
    // 0x439150: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x439150u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x439154: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x439154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x439158: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x439158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43915c: 0xc10e49a  jal         func_439268
    ctx->pc = 0x43915Cu;
    SET_GPR_U32(ctx, 31, 0x439164u);
    ctx->pc = 0x439160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43915Cu;
    // 0x439160: 0x34844344  ori         $a0, $a0, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x439268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439268u, 0x43915Cu, 0x439164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439164u;
label_439164:
    // 0x439164: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x439164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439168: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x439168u;
    {
        const bool branch_taken_0x439168 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x43916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439168u;
        // 0x43916c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439168) {
            ctx->pc = 0x43918Cu;
            goto label_43918c;
        }
    }
    ctx->pc = 0x439170u;
    // 0x439170: 0x93a30014  lbu         $v1, 0x14($sp)
    ctx->pc = 0x439170u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x439174: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x439174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x439178: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x439178u;
    {
        const bool branch_taken_0x439178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x43917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439178u;
        // 0x43917c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439178) {
            ctx->pc = 0x43918Cu;
            goto label_43918c;
        }
    }
    ctx->pc = 0x439180u;
    // 0x439180: 0xc10e77c  jal         func_439DF0
    ctx->pc = 0x439180u;
    SET_GPR_U32(ctx, 31, 0x439188u);
    ctx->pc = 0x439184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439180u;
    // 0x439184: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439DF0u, 0x439180u, 0x439188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439188u;
label_439188:
    // 0x439188: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x439188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_43918c:
    // 0x43918c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x43918cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x439190: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x439190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x439194: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x439194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x439198: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x439198u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x43919c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x43919cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4391a0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4391a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4391a4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4391a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4391a8: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4391a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4391ac: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x4391acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4391b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4391b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4391b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4391B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4391B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4391B4u;
        // 0x4391b8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4391B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4391BCu;
    // 0x4391bc: 0x0  nop
    ctx->pc = 0x4391bcu;
    // NOP
}
