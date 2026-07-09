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

// Function: FUN_0074ced8
// Address: 0x74ced8 - 0x74d040
void FUN_0074ced8_0x74ced8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074ced8_0x74ced8");
#endif

    switch (ctx->pc) {
        case 0x74cef8u: goto label_74cef8;
        case 0x74cf08u: goto label_74cf08;
        case 0x74cf10u: goto label_74cf10;
        case 0x74cf18u: goto label_74cf18;
        case 0x74cf20u: goto label_74cf20;
        case 0x74cf2cu: goto label_74cf2c;
        case 0x74cf34u: goto label_74cf34;
        case 0x74cf3cu: goto label_74cf3c;
        case 0x74cf4cu: goto label_74cf4c;
        case 0x74cf64u: goto label_74cf64;
        case 0x74cf9cu: goto label_74cf9c;
        case 0x74cfa4u: goto label_74cfa4;
        case 0x74cfacu: goto label_74cfac;
        case 0x74cfb8u: goto label_74cfb8;
        case 0x74cfc0u: goto label_74cfc0;
        case 0x74cfd8u: goto label_74cfd8;
        case 0x74cff4u: goto label_74cff4;
        case 0x74d00cu: goto label_74d00c;
        case 0x74d01cu: goto label_74d01c;
        case 0x74d024u: goto label_74d024;
        default: break;
    }

    ctx->pc = 0x74ced8u;

    // 0x74ced8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x74ced8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x74cedc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x74cedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x74cee0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x74cee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x74cee4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x74cee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x74cee8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x74cee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x74ceec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74ceecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74cef0: 0xc1efc60  jal         func_7BF180
    ctx->pc = 0x74CEF0u;
    SET_GPR_U32(ctx, 31, 0x74CEF8u);
    ctx->pc = 0x74CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CEF0u;
    // 0x74cef4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF180u, 0x74CEF0u, 0x74CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CEF8u;
label_74cef8:
    // 0x74cef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74cef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cefc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74cefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cf00: 0xc2076f6  jal         func_81DBD8
    ctx->pc = 0x74CF00u;
    SET_GPR_U32(ctx, 31, 0x74CF08u);
    ctx->pc = 0x74CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CF00u;
    // 0x74cf04: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DBD8u, 0x74CF00u, 0x74CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CF08u;
label_74cf08:
    // 0x74cf08: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x74CF08u;
    SET_GPR_U32(ctx, 31, 0x74CF10u);
    ctx->pc = 0x74CF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CF08u;
    // 0x74cf0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x74CF08u, 0x74CF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CF10u;
label_74cf10:
    // 0x74cf10: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x74CF10u;
    SET_GPR_U32(ctx, 31, 0x74CF18u);
    ctx->pc = 0x74CF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CF10u;
    // 0x74cf14: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x74CF10u, 0x74CF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CF18u;
label_74cf18:
    // 0x74cf18: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x74CF18u;
    SET_GPR_U32(ctx, 31, 0x74CF20u);
    ctx->pc = 0x74CF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CF18u;
    // 0x74cf1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x74CF18u, 0x74CF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CF20u;
label_74cf20:
    // 0x74cf20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74cf20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cf24: 0xc2076f6  jal         func_81DBD8
    ctx->pc = 0x74CF24u;
    SET_GPR_U32(ctx, 31, 0x74CF2Cu);
    ctx->pc = 0x74CF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CF24u;
    // 0x74cf28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DBD8u, 0x74CF24u, 0x74CF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CF2Cu;
label_74cf2c:
    // 0x74cf2c: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x74CF2Cu;
    SET_GPR_U32(ctx, 31, 0x74CF34u);
    ctx->pc = 0x74CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CF2Cu;
    // 0x74cf30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x74CF2Cu, 0x74CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CF34u;
label_74cf34:
    // 0x74cf34: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x74CF34u;
    SET_GPR_U32(ctx, 31, 0x74CF3Cu);
    ctx->pc = 0x74CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CF34u;
    // 0x74cf38: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x74CF34u, 0x74CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CF3Cu;
label_74cf3c:
    // 0x74cf3c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x74cf3cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x74cf40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74cf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cf44: 0xc1efe96  jal         func_7BFA58
    ctx->pc = 0x74CF44u;
    SET_GPR_U32(ctx, 31, 0x74CF4Cu);
    ctx->pc = 0x74CF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CF44u;
    // 0x74cf48: 0x26319f20  addiu       $s1, $s1, -0x60E0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA58u, 0x74CF44u, 0x74CF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CF4Cu;
label_74cf4c:
    // 0x74cf4c: 0x30500fff  andi        $s0, $v0, 0xFFF
    ctx->pc = 0x74cf4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x74cf50: 0x108178  dsll        $s0, $s0, 5
    ctx->pc = 0x74cf50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 5);
    // 0x74cf54: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x74cf54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x74cf58: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x74cf58u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x74cf5c: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74CF5Cu;
    SET_GPR_U32(ctx, 31, 0x74CF64u);
    ctx->pc = 0x74CF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CF5Cu;
    // 0x74cf60: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74CF5Cu, 0x74CF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CF64u;
label_74cf64:
    // 0x74cf64: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x74cf64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x74cf68: 0x2446003f  addiu       $a2, $v0, 0x3F
    ctx->pc = 0x74cf68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x74cf6c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x74cf6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x74cf70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x74cf70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cf74: 0x43300b  movn        $a2, $v0, $v1
    ctx->pc = 0x74cf74u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x74cf78: 0x2407003a  addiu       $a3, $zero, 0x3A
    ctx->pc = 0x74cf78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x74cf7c: 0x63280  sll         $a2, $a2, 10
    ctx->pc = 0x74cf7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x74cf80: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x74cf80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cf84: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x74cf84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cf88: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x74cf88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x74cf8c: 0x240b0008  addiu       $t3, $zero, 0x8
    ctx->pc = 0x74cf8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x74cf90: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x74cf90u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x74cf94: 0xc207836  jal         func_81E0D8
    ctx->pc = 0x74CF94u;
    SET_GPR_U32(ctx, 31, 0x74CF9Cu);
    ctx->pc = 0x74CF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CF94u;
    // 0x74cf98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81E0D8u, 0x74CF94u, 0x74CF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CF9Cu;
label_74cf9c:
    // 0x74cf9c: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x74CF9Cu;
    SET_GPR_U32(ctx, 31, 0x74CFA4u);
    ctx->pc = 0x74CFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CF9Cu;
    // 0x74cfa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x74CF9Cu, 0x74CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CFA4u;
label_74cfa4:
    // 0x74cfa4: 0xc11b4fc  jal         func_46D3F0
    ctx->pc = 0x74CFA4u;
    SET_GPR_U32(ctx, 31, 0x74CFACu);
    ctx->pc = 0x46D3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D3F0u, 0x74CFA4u, 0x74CFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CFACu;
label_74cfac:
    // 0x74cfac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x74cfacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cfb0: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x74CFB0u;
    {
        const bool branch_taken_0x74cfb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x74cfb0) {
            ctx->pc = 0x74CFECu;
            goto label_74cfec;
        }
    }
    ctx->pc = 0x74CFB8u;
label_74cfb8:
    // 0x74cfb8: 0xc11b502  jal         func_46D408
    ctx->pc = 0x74CFB8u;
    SET_GPR_U32(ctx, 31, 0x74CFC0u);
    ctx->pc = 0x74CFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CFB8u;
    // 0x74cfbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D408u, 0x74CFB8u, 0x74CFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CFC0u;
label_74cfc0:
    // 0x74cfc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74cfc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cfc4: 0x90820011  lbu         $v0, 0x11($a0)
    ctx->pc = 0x74cfc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x74cfc8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x74CFC8u;
    {
        const bool branch_taken_0x74cfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CFC8u;
        // 0x74cfcc: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74cfc8) {
            ctx->pc = 0x74CFDCu;
            goto label_74cfdc;
        }
    }
    ctx->pc = 0x74CFD0u;
    // 0x74cfd0: 0xc1d3396  jal         func_74CE58
    ctx->pc = 0x74CFD0u;
    SET_GPR_U32(ctx, 31, 0x74CFD8u);
    ctx->pc = 0x74CE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CE58u, 0x74CFD0u, 0x74CFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CFD8u;
label_74cfd8:
    // 0x74cfd8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x74cfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_74cfdc:
    // 0x74cfdc: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x74cfdcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x74cfe0: 0x250182b  sltu        $v1, $s2, $s0
    ctx->pc = 0x74cfe0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x74cfe4: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x74CFE4u;
    {
        const bool branch_taken_0x74cfe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x74cfe4) {
            ctx->pc = 0x74CFB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74cfb8;
        }
    }
    ctx->pc = 0x74CFECu;
label_74cfec:
    // 0x74cfec: 0xc1d3382  jal         func_74CE08
    ctx->pc = 0x74CFECu;
    SET_GPR_U32(ctx, 31, 0x74CFF4u);
    ctx->pc = 0x74CE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CE08u, 0x74CFECu, 0x74CFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CFF4u;
label_74cff4:
    // 0x74cff4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x74cff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x74cff8: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x74cff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x74cffc: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x74cffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x74d000: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x74d000u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x74d004: 0xc1efc60  jal         func_7BF180
    ctx->pc = 0x74D004u;
    SET_GPR_U32(ctx, 31, 0x74D00Cu);
    ctx->pc = 0x7BF180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF180u, 0x74D004u, 0x74D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D00Cu;
label_74d00c:
    // 0x74d00c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74D00Cu;
    {
        const bool branch_taken_0x74d00c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x74d00c) {
            ctx->pc = 0x74D01Cu;
            goto label_74d01c;
        }
    }
    ctx->pc = 0x74D014u;
    // 0x74d014: 0xc1efc74  jal         func_7BF1D0
    ctx->pc = 0x74D014u;
    SET_GPR_U32(ctx, 31, 0x74D01Cu);
    ctx->pc = 0x7BF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1D0u, 0x74D014u, 0x74D01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D01Cu;
label_74d01c:
    // 0x74d01c: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x74D01Cu;
    SET_GPR_U32(ctx, 31, 0x74D024u);
    ctx->pc = 0x74D020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D01Cu;
    // 0x74d020: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x74D01Cu, 0x74D024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D024u;
label_74d024:
    // 0x74d024: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x74d024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74d028: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x74d028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74d02c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x74d02cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74d030: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x74d030u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74d034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74d034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74d038: 0x3e00008  jr          $ra
    ctx->pc = 0x74D038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74D03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D038u;
        // 0x74d03c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74D038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74D040u;
}
