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

// Function: sub_0043BDE8
// Address: 0x43bde8 - 0x43bf18
void sub_0043BDE8_0x43bde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043BDE8_0x43bde8");
#endif

    switch (ctx->pc) {
        case 0x43be64u: goto label_43be64;
        case 0x43be78u: goto label_43be78;
        case 0x43be90u: goto label_43be90;
        case 0x43bea0u: goto label_43bea0;
        case 0x43bea8u: goto label_43bea8;
        case 0x43beb0u: goto label_43beb0;
        case 0x43beb8u: goto label_43beb8;
        case 0x43bed0u: goto label_43bed0;
        case 0x43beecu: goto label_43beec;
        default: break;
    }

    ctx->pc = 0x43bde8u;

    // 0x43bde8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x43bde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43bdec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bdecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bdf0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x43bdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x43bdf4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43bdf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43bdf8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x43bdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43bdfc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x43bdfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43be00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43be00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x43be04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x43be04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x43be08: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x43BE08u;
    {
        const bool branch_taken_0x43be08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BE08u;
        // 0x43be0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43be08) {
            ctx->pc = 0x43BE5Cu;
            goto label_43be5c;
        }
    }
    ctx->pc = 0x43BE10u;
    // 0x43be10: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43be10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43be14: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43BE14u;
    {
        const bool branch_taken_0x43be14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43be14) {
            ctx->pc = 0x43BE34u;
            goto label_43be34;
        }
    }
    ctx->pc = 0x43BE1Cu;
    // 0x43be1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43be1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43be20: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43be20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43be24: 0x10820033  beq         $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x43BE24u;
    {
        const bool branch_taken_0x43be24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BE24u;
        // 0x43be28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43be24) {
            ctx->pc = 0x43BEF4u;
            goto label_43bef4;
        }
    }
    ctx->pc = 0x43BE2Cu;
    // 0x43be2c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x43BE2Cu;
    {
        const bool branch_taken_0x43be2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BE2Cu;
        // 0x43be30: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43be2c) {
            ctx->pc = 0x43BEFCu;
            goto label_43befc;
        }
    }
    ctx->pc = 0x43BE34u;
label_43be34:
    // 0x43be34: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43be34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43be38: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43be38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43be3c: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x43BE3Cu;
    {
        const bool branch_taken_0x43be3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BE3Cu;
        // 0x43be40: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43be3c) {
            ctx->pc = 0x43BE6Cu;
            goto label_43be6c;
        }
    }
    ctx->pc = 0x43BE44u;
    // 0x43be44: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43be44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43be48: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x43be48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x43be4c: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x43BE4Cu;
    {
        const bool branch_taken_0x43be4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BE4Cu;
        // 0x43be50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43be4c) {
            ctx->pc = 0x43BE98u;
            goto label_43be98;
        }
    }
    ctx->pc = 0x43BE54u;
    // 0x43be54: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x43BE54u;
    {
        const bool branch_taken_0x43be54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BE54u;
        // 0x43be58: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43be54) {
            ctx->pc = 0x43BEFCu;
            goto label_43befc;
        }
    }
    ctx->pc = 0x43BE5Cu;
label_43be5c:
    // 0x43be5c: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43BE5Cu;
    SET_GPR_U32(ctx, 31, 0x43BE64u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43BE5Cu, 0x43BE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BE64u;
label_43be64:
    // 0x43be64: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x43BE64u;
    {
        const bool branch_taken_0x43be64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BE64u;
        // 0x43be68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43be64) {
            ctx->pc = 0x43BEF8u;
            goto label_43bef8;
        }
    }
    ctx->pc = 0x43BE6Cu;
label_43be6c:
    // 0x43be6c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x43be6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x43be70: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43BE70u;
    SET_GPR_U32(ctx, 31, 0x43BE78u);
    ctx->pc = 0x43BE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BE70u;
    // 0x43be74: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43BE70u, 0x43BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BE78u;
label_43be78:
    // 0x43be78: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x43be78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43be7c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43be7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43be80: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x43be80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x43be84: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43be84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43be88: 0xc10ed8e  jal         func_43B638
    ctx->pc = 0x43BE88u;
    SET_GPR_U32(ctx, 31, 0x43BE90u);
    ctx->pc = 0x43BE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BE88u;
    // 0x43be8c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B638u, 0x43BE88u, 0x43BE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BE90u;
label_43be90:
    // 0x43be90: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43BE90u;
    {
        const bool branch_taken_0x43be90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BE90u;
        // 0x43be94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43be90) {
            ctx->pc = 0x43BEF8u;
            goto label_43bef8;
        }
    }
    ctx->pc = 0x43BE98u;
label_43be98:
    // 0x43be98: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43BE98u;
    SET_GPR_U32(ctx, 31, 0x43BEA0u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43BE98u, 0x43BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BEA0u;
label_43bea0:
    // 0x43bea0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43BEA0u;
    SET_GPR_U32(ctx, 31, 0x43BEA8u);
    ctx->pc = 0x43BEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BEA0u;
    // 0x43bea4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43BEA0u, 0x43BEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BEA8u;
label_43bea8:
    // 0x43bea8: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43BEA8u;
    SET_GPR_U32(ctx, 31, 0x43BEB0u);
    ctx->pc = 0x43BEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BEA8u;
    // 0x43beac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43BEA8u, 0x43BEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BEB0u;
label_43beb0:
    // 0x43beb0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43BEB0u;
    SET_GPR_U32(ctx, 31, 0x43BEB8u);
    ctx->pc = 0x43BEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BEB0u;
    // 0x43beb4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43BEB0u, 0x43BEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BEB8u;
label_43beb8:
    // 0x43beb8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x43beb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43bebc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x43bebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43bec0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43bec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bec4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x43bec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bec8: 0xc10577c  jal         func_415DF0
    ctx->pc = 0x43BEC8u;
    SET_GPR_U32(ctx, 31, 0x43BED0u);
    ctx->pc = 0x43BECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BEC8u;
    // 0x43becc: 0xc33023  subu        $a2, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DF0u, 0x43BEC8u, 0x43BED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BED0u;
label_43bed0:
    // 0x43bed0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x43bed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43bed4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x43bed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bed8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x43bed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bedc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x43bedcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bee0: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x43bee0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43bee4: 0xc1057b4  jal         func_415ED0
    ctx->pc = 0x43BEE4u;
    SET_GPR_U32(ctx, 31, 0x43BEECu);
    ctx->pc = 0x43BEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BEE4u;
    // 0x43bee8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415ED0u, 0x43BEE4u, 0x43BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BEECu;
label_43beec:
    // 0x43beec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43BEECu;
    {
        const bool branch_taken_0x43beec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BEECu;
        // 0x43bef0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43beec) {
            ctx->pc = 0x43BEF8u;
            goto label_43bef8;
        }
    }
    ctx->pc = 0x43BEF4u;
label_43bef4:
    // 0x43bef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43bef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43bef8:
    // 0x43bef8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x43bef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_43befc:
    // 0x43befc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x43befcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43bf00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x43bf00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43bf04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x43bf04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43bf08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43bf08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43bf0c: 0x3e00008  jr          $ra
    ctx->pc = 0x43BF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BF0Cu;
        // 0x43bf10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43BF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43BF14u;
    // 0x43bf14: 0x0  nop
    ctx->pc = 0x43bf14u;
    // NOP
}
