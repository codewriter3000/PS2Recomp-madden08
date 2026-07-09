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

// Function: FUN_0040b9d8
// Address: 0x40b9d8 - 0x40bb14
void FUN_0040b9d8_0x40b9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040b9d8_0x40b9d8");
#endif

    switch (ctx->pc) {
        case 0x40ba04u: goto label_40ba04;
        case 0x40ba18u: goto label_40ba18;
        case 0x40ba24u: goto label_40ba24;
        case 0x40ba74u: goto label_40ba74;
        case 0x40ba8cu: goto label_40ba8c;
        case 0x40bab0u: goto label_40bab0;
        case 0x40bac0u: goto label_40bac0;
        case 0x40bac8u: goto label_40bac8;
        case 0x40bad8u: goto label_40bad8;
        case 0x40bae0u: goto label_40bae0;
        case 0x40baf4u: goto label_40baf4;
        default: break;
    }

    ctx->pc = 0x40b9d8u;

    // 0x40b9d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x40b9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x40b9dc: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x40b9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x40b9e0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x40b9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x40b9e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40b9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b9e8: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x40b9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x40b9ec: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x40b9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x40b9f0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x40B9F0u;
    {
        const bool branch_taken_0x40b9f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B9F0u;
        // 0x40b9f4: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b9f0) {
            ctx->pc = 0x40BA0Cu;
            goto label_40ba0c;
        }
    }
    ctx->pc = 0x40B9F8u;
    // 0x40b9f8: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x40b9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x40b9fc: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x40B9FCu;
    SET_GPR_U32(ctx, 31, 0x40BA04u);
    ctx->pc = 0x40BA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B9FCu;
    // 0x40ba00: 0x248437e0  addiu       $a0, $a0, 0x37E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x40B9FCu, 0x40BA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BA04u;
label_40ba04:
    // 0x40ba04: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x40BA04u;
    {
        const bool branch_taken_0x40ba04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA04u;
        // 0x40ba08: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ba04) {
            ctx->pc = 0x40BAF8u;
            goto label_40baf8;
        }
    }
    ctx->pc = 0x40BA0Cu;
label_40ba0c:
    // 0x40ba0c: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x40ba0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x40ba10: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x40BA10u;
    SET_GPR_U32(ctx, 31, 0x40BA18u);
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x40BA10u, 0x40BA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BA18u;
label_40ba18:
    // 0x40ba18: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x40ba18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x40ba1c: 0xc102d86  jal         func_40B618
    ctx->pc = 0x40BA1Cu;
    SET_GPR_U32(ctx, 31, 0x40BA24u);
    ctx->pc = 0x40BA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BA1Cu;
    // 0x40ba20: 0x2484fc40  addiu       $a0, $a0, -0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B618u, 0x40BA1Cu, 0x40BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BA24u;
label_40ba24:
    // 0x40ba24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40ba24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ba28: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x40BA28u;
    {
        const bool branch_taken_0x40ba28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA28u;
        // 0x40ba2c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ba28) {
            ctx->pc = 0x40BAF8u;
            goto label_40baf8;
        }
    }
    ctx->pc = 0x40BA30u;
    // 0x40ba30: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x40ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x40ba34: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40ba34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40ba38: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x40ba38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x40ba3c: 0x24a53828  addiu       $a1, $a1, 0x3828
    ctx->pc = 0x40ba3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14376));
    // 0x40ba40: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x40ba40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x40ba44: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x40ba44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ba48: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x40ba48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x40ba4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40ba4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ba50: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x40ba50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x40ba54: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x40ba54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
    // 0x40ba58: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x40ba58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x40ba5c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x40ba5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x40ba60: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x40ba60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x40ba64: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x40ba64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x40ba68: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x40ba68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x40ba6c: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x40BA6Cu;
    SET_GPR_U32(ctx, 31, 0x40BA74u);
    ctx->pc = 0x40BA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BA6Cu;
    // 0x40ba70: 0xafb30004  sw          $s3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x40BA6Cu, 0x40BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BA74u;
label_40ba74:
    // 0x40ba74: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x40ba74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x40ba78: 0x8e320008  lw          $s2, 0x8($s1)
    ctx->pc = 0x40ba78u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x40ba7c: 0x6410005  bgez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x40BA7Cu;
    {
        const bool branch_taken_0x40ba7c = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x40BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA7Cu;
        // 0x40ba80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ba7c) {
            ctx->pc = 0x40BA94u;
            goto label_40ba94;
        }
    }
    ctx->pc = 0x40BA84u;
    // 0x40ba84: 0xc102db0  jal         func_40B6C0
    ctx->pc = 0x40BA84u;
    SET_GPR_U32(ctx, 31, 0x40BA8Cu);
    ctx->pc = 0x40BA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BA84u;
    // 0x40ba88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B6C0u, 0x40BA84u, 0x40BA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BA8Cu;
label_40ba8c:
    // 0x40ba8c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x40BA8Cu;
    {
        const bool branch_taken_0x40ba8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BA8Cu;
        // 0x40ba90: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ba8c) {
            ctx->pc = 0x40BAF8u;
            goto label_40baf8;
        }
    }
    ctx->pc = 0x40BA94u;
label_40ba94:
    // 0x40ba94: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x40ba94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x40ba98: 0x3484001d  ori         $a0, $a0, 0x1D
    ctx->pc = 0x40ba98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29);
    // 0x40ba9c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x40ba9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x40baa0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x40baa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40baa4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x40baa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40baa8: 0xc2084ec  jal         func_8213B0
    ctx->pc = 0x40BAA8u;
    SET_GPR_U32(ctx, 31, 0x40BAB0u);
    ctx->pc = 0x40BAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BAA8u;
    // 0x40baac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x40BAA8u, 0x40BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BAB0u;
label_40bab0:
    // 0x40bab0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40BAB0u;
    {
        const bool branch_taken_0x40bab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40bab0) {
            ctx->pc = 0x40BAD0u;
            goto label_40bad0;
        }
    }
    ctx->pc = 0x40BAB8u;
    // 0x40bab8: 0xc102db0  jal         func_40B6C0
    ctx->pc = 0x40BAB8u;
    SET_GPR_U32(ctx, 31, 0x40BAC0u);
    ctx->pc = 0x40BABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BAB8u;
    // 0x40babc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B6C0u, 0x40BAB8u, 0x40BAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BAC0u;
label_40bac0:
    // 0x40bac0: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x40BAC0u;
    SET_GPR_U32(ctx, 31, 0x40BAC8u);
    ctx->pc = 0x40BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BAC0u;
    // 0x40bac4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40BAC0u, 0x40BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BAC8u;
label_40bac8:
    // 0x40bac8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x40BAC8u;
    {
        const bool branch_taken_0x40bac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BAC8u;
        // 0x40bacc: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bac8) {
            ctx->pc = 0x40BAF8u;
            goto label_40baf8;
        }
    }
    ctx->pc = 0x40BAD0u;
label_40bad0:
    // 0x40bad0: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x40BAD0u;
    SET_GPR_U32(ctx, 31, 0x40BAD8u);
    ctx->pc = 0x40BAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BAD0u;
    // 0x40bad4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x40BAD0u, 0x40BAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BAD8u;
label_40bad8:
    // 0x40bad8: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x40BAD8u;
    SET_GPR_U32(ctx, 31, 0x40BAE0u);
    ctx->pc = 0x40BADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BAD8u;
    // 0x40badc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40BAD8u, 0x40BAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BAE0u;
label_40bae0:
    // 0x40bae0: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x40bae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x40bae4: 0x14730003  bne         $v1, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x40BAE4u;
    {
        const bool branch_taken_0x40bae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x40bae4) {
            ctx->pc = 0x40BAF4u;
            goto label_40baf4;
        }
    }
    ctx->pc = 0x40BAECu;
    // 0x40baec: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x40BAECu;
    SET_GPR_U32(ctx, 31, 0x40BAF4u);
    ctx->pc = 0x40BAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BAECu;
    // 0x40baf0: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x40BAECu, 0x40BAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BAF4u;
label_40baf4:
    // 0x40baf4: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x40baf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_40baf8:
    // 0x40baf8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x40baf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x40bafc: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x40bafcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40bb00: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x40bb00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40bb04: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x40bb04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40bb08: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x40bb08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40bb0c: 0x3e00008  jr          $ra
    ctx->pc = 0x40BB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BB0Cu;
        // 0x40bb10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40BB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40BB14u;
}
