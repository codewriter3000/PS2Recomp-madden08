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

// Function: sub_007CCF10
// Address: 0x7ccf10 - 0x7cd010
void sub_007CCF10_0x7ccf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CCF10_0x7ccf10");
#endif

    switch (ctx->pc) {
        case 0x7ccf10u: goto label_7ccf10;
        case 0x7ccf14u: goto label_7ccf14;
        case 0x7ccf18u: goto label_7ccf18;
        case 0x7ccf1cu: goto label_7ccf1c;
        case 0x7ccf20u: goto label_7ccf20;
        case 0x7ccf24u: goto label_7ccf24;
        case 0x7ccf28u: goto label_7ccf28;
        case 0x7ccf2cu: goto label_7ccf2c;
        case 0x7ccf30u: goto label_7ccf30;
        case 0x7ccf34u: goto label_7ccf34;
        case 0x7ccf38u: goto label_7ccf38;
        case 0x7ccf3cu: goto label_7ccf3c;
        case 0x7ccf40u: goto label_7ccf40;
        case 0x7ccf44u: goto label_7ccf44;
        case 0x7ccf48u: goto label_7ccf48;
        case 0x7ccf4cu: goto label_7ccf4c;
        case 0x7ccf50u: goto label_7ccf50;
        case 0x7ccf54u: goto label_7ccf54;
        case 0x7ccf58u: goto label_7ccf58;
        case 0x7ccf5cu: goto label_7ccf5c;
        case 0x7ccf60u: goto label_7ccf60;
        case 0x7ccf64u: goto label_7ccf64;
        case 0x7ccf68u: goto label_7ccf68;
        case 0x7ccf6cu: goto label_7ccf6c;
        case 0x7ccf70u: goto label_7ccf70;
        case 0x7ccf74u: goto label_7ccf74;
        case 0x7ccf78u: goto label_7ccf78;
        case 0x7ccf7cu: goto label_7ccf7c;
        case 0x7ccf80u: goto label_7ccf80;
        case 0x7ccf84u: goto label_7ccf84;
        case 0x7ccf88u: goto label_7ccf88;
        case 0x7ccf8cu: goto label_7ccf8c;
        case 0x7ccf90u: goto label_7ccf90;
        case 0x7ccf94u: goto label_7ccf94;
        case 0x7ccf98u: goto label_7ccf98;
        case 0x7ccf9cu: goto label_7ccf9c;
        case 0x7ccfa0u: goto label_7ccfa0;
        case 0x7ccfa4u: goto label_7ccfa4;
        case 0x7ccfa8u: goto label_7ccfa8;
        case 0x7ccfacu: goto label_7ccfac;
        case 0x7ccfb0u: goto label_7ccfb0;
        case 0x7ccfb4u: goto label_7ccfb4;
        case 0x7ccfb8u: goto label_7ccfb8;
        case 0x7ccfbcu: goto label_7ccfbc;
        case 0x7ccfc0u: goto label_7ccfc0;
        case 0x7ccfc4u: goto label_7ccfc4;
        case 0x7ccfc8u: goto label_7ccfc8;
        case 0x7ccfccu: goto label_7ccfcc;
        case 0x7ccfd0u: goto label_7ccfd0;
        case 0x7ccfd4u: goto label_7ccfd4;
        case 0x7ccfd8u: goto label_7ccfd8;
        case 0x7ccfdcu: goto label_7ccfdc;
        case 0x7ccfe0u: goto label_7ccfe0;
        case 0x7ccfe4u: goto label_7ccfe4;
        case 0x7ccfe8u: goto label_7ccfe8;
        case 0x7ccfecu: goto label_7ccfec;
        case 0x7ccff0u: goto label_7ccff0;
        case 0x7ccff4u: goto label_7ccff4;
        case 0x7ccff8u: goto label_7ccff8;
        case 0x7ccffcu: goto label_7ccffc;
        case 0x7cd000u: goto label_7cd000;
        case 0x7cd004u: goto label_7cd004;
        case 0x7cd008u: goto label_7cd008;
        case 0x7cd00cu: goto label_7cd00c;
        default: break;
    }

    ctx->pc = 0x7ccf10u;

label_7ccf10:
    // 0x7ccf10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7ccf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7ccf14:
    // 0x7ccf14: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7ccf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7ccf18:
    // 0x7ccf18: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7ccf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7ccf1c:
    // 0x7ccf1c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7ccf1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7ccf20:
    // 0x7ccf20: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7ccf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7ccf24:
    // 0x7ccf24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ccf24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7ccf28:
    // 0x7ccf28: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7ccf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7ccf2c:
    // 0x7ccf2c: 0xb4102a  slt         $v0, $a1, $s4
    ctx->pc = 0x7ccf2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_7ccf30:
    // 0x7ccf30: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7ccf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7ccf34:
    // 0x7ccf34: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7ccf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7ccf38:
    // 0x7ccf38: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7ccf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7ccf3c:
    // 0x7ccf3c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_7ccf40:
    if (ctx->pc == 0x7CCF40u) {
        ctx->pc = 0x7CCF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCF3Cu;
        // 0x7ccf40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCF44u;
        goto label_7ccf44;
    }
    ctx->pc = 0x7CCF3Cu;
    {
        const bool branch_taken_0x7ccf3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CCF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCF3Cu;
        // 0x7ccf40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ccf3c) {
            ctx->pc = 0x7CCFE0u;
            goto label_7ccfe0;
        }
    }
    ctx->pc = 0x7CCF44u;
label_7ccf44:
    // 0x7ccf44: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7ccf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7ccf48:
    // 0x7ccf48: 0xb4b023  subu        $s6, $a1, $s4
    ctx->pc = 0x7ccf48u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
label_7ccf4c:
    // 0x7ccf4c: 0x18400020  blez        $v0, . + 4 + (0x20 << 2)
label_7ccf50:
    if (ctx->pc == 0x7CCF50u) {
        ctx->pc = 0x7CCF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCF4Cu;
        // 0x7ccf50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCF54u;
        goto label_7ccf54;
    }
    ctx->pc = 0x7CCF4Cu;
    {
        const bool branch_taken_0x7ccf4c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7CCF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCF4Cu;
        // 0x7ccf50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ccf4c) {
            ctx->pc = 0x7CCFD0u;
            goto label_7ccfd0;
        }
    }
    ctx->pc = 0x7CCF54u;
label_7ccf54:
    // 0x7ccf54: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7ccf54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7ccf58:
    // 0x7ccf58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ccf58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ccf5c:
    // 0x7ccf5c: 0xc1eceae  jal         func_7B3AB8
label_7ccf60:
    if (ctx->pc == 0x7CCF60u) {
        ctx->pc = 0x7CCF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCF5Cu;
        // 0x7ccf60: 0x26550001  addiu       $s5, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCF64u;
        goto label_7ccf64;
    }
    ctx->pc = 0x7CCF5Cu;
    SET_GPR_U32(ctx, 31, 0x7CCF64u);
    ctx->pc = 0x7CCF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CCF5Cu;
    // 0x7ccf60: 0x26550001  addiu       $s5, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7CCF5Cu, 0x7CCF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CCF64u;
label_7ccf64:
    // 0x7ccf64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ccf64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ccf68:
    // 0x7ccf68: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
label_7ccf6c:
    if (ctx->pc == 0x7CCF6Cu) {
        ctx->pc = 0x7CCF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCF68u;
        // 0x7ccf6c: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCF70u;
        goto label_7ccf70;
    }
    ctx->pc = 0x7CCF68u;
    {
        const bool branch_taken_0x7ccf68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ccf68) {
            ctx->pc = 0x7CCF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCF68u;
            // 0x7ccf6c: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCFC0u;
            goto label_7ccfc0;
        }
    }
    ctx->pc = 0x7CCF70u;
label_7ccf70:
    // 0x7ccf70: 0x26330024  addiu       $s3, $s1, 0x24
    ctx->pc = 0x7ccf70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_7ccf74:
    // 0x7ccf74: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7ccf74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7ccf78:
    // 0x7ccf78: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x7ccf78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7ccf7c:
    // 0x7ccf7c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7ccf7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7ccf80:
    // 0x7ccf80: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x7ccf80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_7ccf84:
    // 0x7ccf84: 0xb21021  addu        $v0, $a1, $s2
    ctx->pc = 0x7ccf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
label_7ccf88:
    // 0x7ccf88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7ccf88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7ccf8c:
    // 0x7ccf8c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x7ccf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_7ccf90:
    // 0x7ccf90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7ccf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7ccf94:
    // 0x7ccf94: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7ccf98:
    if (ctx->pc == 0x7CCF98u) {
        ctx->pc = 0x7CCF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCF94u;
        // 0x7ccf98: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCF9Cu;
        goto label_7ccf9c;
    }
    ctx->pc = 0x7CCF94u;
    {
        const bool branch_taken_0x7ccf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ccf94) {
            ctx->pc = 0x7CCF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCF94u;
            // 0x7ccf98: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCFA8u;
            goto label_7ccfa8;
        }
    }
    ctx->pc = 0x7CCF9Cu;
label_7ccf9c:
    // 0x7ccf9c: 0x40f809  jalr        $v0
label_7ccfa0:
    if (ctx->pc == 0x7CCFA0u) {
        ctx->pc = 0x7CCFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCF9Cu;
        // 0x7ccfa0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCFA4u;
        goto label_7ccfa4;
    }
    ctx->pc = 0x7CCF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7CCFA4u);
        ctx->pc = 0x7CCFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCF9Cu;
        // 0x7ccfa0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCF9Cu, 0x7CCFA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CCFA4u;
label_7ccfa4:
    // 0x7ccfa4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7ccfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7ccfa8:
    // 0x7ccfa8: 0xc1ecf2a  jal         func_7B3CA8
label_7ccfac:
    if (ctx->pc == 0x7CCFACu) {
        ctx->pc = 0x7CCFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCFA8u;
        // 0x7ccfac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCFB0u;
        goto label_7ccfb0;
    }
    ctx->pc = 0x7CCFA8u;
    SET_GPR_U32(ctx, 31, 0x7CCFB0u);
    ctx->pc = 0x7CCFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CCFA8u;
    // 0x7ccfac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7CCFA8u, 0x7CCFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CCFB0u;
label_7ccfb0:
    // 0x7ccfb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ccfb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ccfb4:
    // 0x7ccfb4: 0x5600fff0  bnel        $s0, $zero, . + 4 + (-0x10 << 2)
label_7ccfb8:
    if (ctx->pc == 0x7CCFB8u) {
        ctx->pc = 0x7CCFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCFB4u;
        // 0x7ccfb8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCFBCu;
        goto label_7ccfbc;
    }
    ctx->pc = 0x7CCFB4u;
    {
        const bool branch_taken_0x7ccfb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ccfb4) {
            ctx->pc = 0x7CCFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCFB4u;
            // 0x7ccfb8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ccf78;
        }
    }
    ctx->pc = 0x7CCFBCu;
label_7ccfbc:
    // 0x7ccfbc: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7ccfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7ccfc0:
    // 0x7ccfc0: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x7ccfc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7ccfc4:
    // 0x7ccfc4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7ccfc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7ccfc8:
    // 0x7ccfc8: 0x5440ffe3  bnel        $v0, $zero, . + 4 + (-0x1D << 2)
label_7ccfcc:
    if (ctx->pc == 0x7CCFCCu) {
        ctx->pc = 0x7CCFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCFC8u;
        // 0x7ccfcc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCFD0u;
        goto label_7ccfd0;
    }
    ctx->pc = 0x7CCFC8u;
    {
        const bool branch_taken_0x7ccfc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ccfc8) {
            ctx->pc = 0x7CCFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCFC8u;
            // 0x7ccfcc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCF58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ccf58;
        }
    }
    ctx->pc = 0x7CCFD0u;
label_7ccfd0:
    // 0x7ccfd0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7ccfd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7ccfd4:
    // 0x7ccfd4: 0xb4102a  slt         $v0, $a1, $s4
    ctx->pc = 0x7ccfd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_7ccfd8:
    // 0x7ccfd8: 0x5040ffdb  beql        $v0, $zero, . + 4 + (-0x25 << 2)
label_7ccfdc:
    if (ctx->pc == 0x7CCFDCu) {
        ctx->pc = 0x7CCFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCFD8u;
        // 0x7ccfdc: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCFE0u;
        goto label_7ccfe0;
    }
    ctx->pc = 0x7CCFD8u;
    {
        const bool branch_taken_0x7ccfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ccfd8) {
            ctx->pc = 0x7CCFDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCFD8u;
            // 0x7ccfdc: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCF48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ccf48;
        }
    }
    ctx->pc = 0x7CCFE0u;
label_7ccfe0:
    // 0x7ccfe0: 0xae250020  sw          $a1, 0x20($s1)
    ctx->pc = 0x7ccfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 5));
label_7ccfe4:
    // 0x7ccfe4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7ccfe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7ccfe8:
    // 0x7ccfe8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7ccfe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7ccfec:
    // 0x7ccfec: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7ccfecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7ccff0:
    // 0x7ccff0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7ccff0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ccff4:
    // 0x7ccff4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7ccff4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7ccff8:
    // 0x7ccff8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7ccff8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7ccffc:
    // 0x7ccffc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7ccffcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7cd000:
    // 0x7cd000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7cd004:
    // 0x7cd004: 0x3e00008  jr          $ra
label_7cd008:
    if (ctx->pc == 0x7CD008u) {
        ctx->pc = 0x7CD008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD004u;
        // 0x7cd008: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CD00Cu;
        goto label_7cd00c;
    }
    ctx->pc = 0x7CD004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD004u;
        // 0x7cd008: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD00Cu;
label_7cd00c:
    // 0x7cd00c: 0x0  nop
    ctx->pc = 0x7cd00cu;
    // NOP
}
