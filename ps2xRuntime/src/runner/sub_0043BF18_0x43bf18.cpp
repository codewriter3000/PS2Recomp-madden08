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

// Function: sub_0043BF18
// Address: 0x43bf18 - 0x43c048
void sub_0043BF18_0x43bf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043BF18_0x43bf18");
#endif

    switch (ctx->pc) {
        case 0x43bf94u: goto label_43bf94;
        case 0x43bfa8u: goto label_43bfa8;
        case 0x43bfc0u: goto label_43bfc0;
        case 0x43bfd0u: goto label_43bfd0;
        case 0x43bfd8u: goto label_43bfd8;
        case 0x43bfe0u: goto label_43bfe0;
        case 0x43bfe8u: goto label_43bfe8;
        case 0x43c000u: goto label_43c000;
        case 0x43c01cu: goto label_43c01c;
        default: break;
    }

    ctx->pc = 0x43bf18u;

    // 0x43bf18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x43bf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43bf1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bf20: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x43bf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x43bf24: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43bf24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43bf28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x43bf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43bf2c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x43bf2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bf30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43bf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x43bf34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x43bf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x43bf38: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x43BF38u;
    {
        const bool branch_taken_0x43bf38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BF38u;
        // 0x43bf3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bf38) {
            ctx->pc = 0x43BF8Cu;
            goto label_43bf8c;
        }
    }
    ctx->pc = 0x43BF40u;
    // 0x43bf40: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43bf40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43bf44: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43BF44u;
    {
        const bool branch_taken_0x43bf44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43bf44) {
            ctx->pc = 0x43BF64u;
            goto label_43bf64;
        }
    }
    ctx->pc = 0x43BF4Cu;
    // 0x43bf4c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bf50: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43bf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43bf54: 0x10820033  beq         $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x43BF54u;
    {
        const bool branch_taken_0x43bf54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BF54u;
        // 0x43bf58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bf54) {
            ctx->pc = 0x43C024u;
            goto label_43c024;
        }
    }
    ctx->pc = 0x43BF5Cu;
    // 0x43bf5c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x43BF5Cu;
    {
        const bool branch_taken_0x43bf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BF5Cu;
        // 0x43bf60: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bf5c) {
            ctx->pc = 0x43C02Cu;
            goto label_43c02c;
        }
    }
    ctx->pc = 0x43BF64u;
label_43bf64:
    // 0x43bf64: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bf64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bf68: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43bf68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43bf6c: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x43BF6Cu;
    {
        const bool branch_taken_0x43bf6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BF6Cu;
        // 0x43bf70: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bf6c) {
            ctx->pc = 0x43BF9Cu;
            goto label_43bf9c;
        }
    }
    ctx->pc = 0x43BF74u;
    // 0x43bf74: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bf74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bf78: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x43bf78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x43bf7c: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x43BF7Cu;
    {
        const bool branch_taken_0x43bf7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BF7Cu;
        // 0x43bf80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bf7c) {
            ctx->pc = 0x43BFC8u;
            goto label_43bfc8;
        }
    }
    ctx->pc = 0x43BF84u;
    // 0x43bf84: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x43BF84u;
    {
        const bool branch_taken_0x43bf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BF84u;
        // 0x43bf88: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bf84) {
            ctx->pc = 0x43C02Cu;
            goto label_43c02c;
        }
    }
    ctx->pc = 0x43BF8Cu;
label_43bf8c:
    // 0x43bf8c: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43BF8Cu;
    SET_GPR_U32(ctx, 31, 0x43BF94u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43BF8Cu, 0x43BF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BF94u;
label_43bf94:
    // 0x43bf94: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x43BF94u;
    {
        const bool branch_taken_0x43bf94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BF94u;
        // 0x43bf98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bf94) {
            ctx->pc = 0x43C028u;
            goto label_43c028;
        }
    }
    ctx->pc = 0x43BF9Cu;
label_43bf9c:
    // 0x43bf9c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x43bf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x43bfa0: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43BFA0u;
    SET_GPR_U32(ctx, 31, 0x43BFA8u);
    ctx->pc = 0x43BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BFA0u;
    // 0x43bfa4: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43BFA0u, 0x43BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BFA8u;
label_43bfa8:
    // 0x43bfa8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x43bfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43bfac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43bfacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43bfb0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x43bfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x43bfb4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43bfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43bfb8: 0xc10ed8e  jal         func_43B638
    ctx->pc = 0x43BFB8u;
    SET_GPR_U32(ctx, 31, 0x43BFC0u);
    ctx->pc = 0x43BFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BFB8u;
    // 0x43bfbc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B638u, 0x43BFB8u, 0x43BFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BFC0u;
label_43bfc0:
    // 0x43bfc0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43BFC0u;
    {
        const bool branch_taken_0x43bfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BFC0u;
        // 0x43bfc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bfc0) {
            ctx->pc = 0x43C028u;
            goto label_43c028;
        }
    }
    ctx->pc = 0x43BFC8u;
label_43bfc8:
    // 0x43bfc8: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43BFC8u;
    SET_GPR_U32(ctx, 31, 0x43BFD0u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43BFC8u, 0x43BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BFD0u;
label_43bfd0:
    // 0x43bfd0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43BFD0u;
    SET_GPR_U32(ctx, 31, 0x43BFD8u);
    ctx->pc = 0x43BFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BFD0u;
    // 0x43bfd4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43BFD0u, 0x43BFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BFD8u;
label_43bfd8:
    // 0x43bfd8: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43BFD8u;
    SET_GPR_U32(ctx, 31, 0x43BFE0u);
    ctx->pc = 0x43BFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BFD8u;
    // 0x43bfdc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43BFD8u, 0x43BFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BFE0u;
label_43bfe0:
    // 0x43bfe0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43BFE0u;
    SET_GPR_U32(ctx, 31, 0x43BFE8u);
    ctx->pc = 0x43BFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BFE0u;
    // 0x43bfe4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43BFE0u, 0x43BFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BFE8u;
label_43bfe8:
    // 0x43bfe8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x43bfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x43bfec: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x43bfecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43bff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43bff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bff4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x43bff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bff8: 0xc10577c  jal         func_415DF0
    ctx->pc = 0x43BFF8u;
    SET_GPR_U32(ctx, 31, 0x43C000u);
    ctx->pc = 0x43BFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BFF8u;
    // 0x43bffc: 0xc33023  subu        $a2, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DF0u, 0x43BFF8u, 0x43C000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C000u;
label_43c000:
    // 0x43c000: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x43c000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x43c004: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x43c004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c008: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x43c008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c00c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x43c00cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c010: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x43c010u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43c014: 0xc1057b4  jal         func_415ED0
    ctx->pc = 0x43C014u;
    SET_GPR_U32(ctx, 31, 0x43C01Cu);
    ctx->pc = 0x43C018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C014u;
    // 0x43c018: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415ED0u, 0x43C014u, 0x43C01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C01Cu;
label_43c01c:
    // 0x43c01c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43C01Cu;
    {
        const bool branch_taken_0x43c01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C01Cu;
        // 0x43c020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c01c) {
            ctx->pc = 0x43C028u;
            goto label_43c028;
        }
    }
    ctx->pc = 0x43C024u;
label_43c024:
    // 0x43c024: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43c024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43c028:
    // 0x43c028: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x43c028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_43c02c:
    // 0x43c02c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x43c02cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43c030: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x43c030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43c034: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x43c034u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43c038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43c038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43c03c: 0x3e00008  jr          $ra
    ctx->pc = 0x43C03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C03Cu;
        // 0x43c040: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43C03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43C044u;
    // 0x43c044: 0x0  nop
    ctx->pc = 0x43c044u;
    // NOP
}
