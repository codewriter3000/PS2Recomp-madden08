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

// Function: FUN_003bfde8
// Address: 0x3bfde8 - 0x3bfeb8
void FUN_003bfde8_0x3bfde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bfde8_0x3bfde8");
#endif

    switch (ctx->pc) {
        case 0x3bfde8u: goto label_3bfde8;
        case 0x3bfdecu: goto label_3bfdec;
        case 0x3bfdf0u: goto label_3bfdf0;
        case 0x3bfdf4u: goto label_3bfdf4;
        case 0x3bfdf8u: goto label_3bfdf8;
        case 0x3bfdfcu: goto label_3bfdfc;
        case 0x3bfe00u: goto label_3bfe00;
        case 0x3bfe04u: goto label_3bfe04;
        case 0x3bfe08u: goto label_3bfe08;
        case 0x3bfe0cu: goto label_3bfe0c;
        case 0x3bfe10u: goto label_3bfe10;
        case 0x3bfe14u: goto label_3bfe14;
        case 0x3bfe18u: goto label_3bfe18;
        case 0x3bfe1cu: goto label_3bfe1c;
        case 0x3bfe20u: goto label_3bfe20;
        case 0x3bfe24u: goto label_3bfe24;
        case 0x3bfe28u: goto label_3bfe28;
        case 0x3bfe2cu: goto label_3bfe2c;
        case 0x3bfe30u: goto label_3bfe30;
        case 0x3bfe34u: goto label_3bfe34;
        case 0x3bfe38u: goto label_3bfe38;
        case 0x3bfe3cu: goto label_3bfe3c;
        case 0x3bfe40u: goto label_3bfe40;
        case 0x3bfe44u: goto label_3bfe44;
        case 0x3bfe48u: goto label_3bfe48;
        case 0x3bfe4cu: goto label_3bfe4c;
        case 0x3bfe50u: goto label_3bfe50;
        case 0x3bfe54u: goto label_3bfe54;
        case 0x3bfe58u: goto label_3bfe58;
        case 0x3bfe5cu: goto label_3bfe5c;
        case 0x3bfe60u: goto label_3bfe60;
        case 0x3bfe64u: goto label_3bfe64;
        case 0x3bfe68u: goto label_3bfe68;
        case 0x3bfe6cu: goto label_3bfe6c;
        case 0x3bfe70u: goto label_3bfe70;
        case 0x3bfe74u: goto label_3bfe74;
        case 0x3bfe78u: goto label_3bfe78;
        case 0x3bfe7cu: goto label_3bfe7c;
        case 0x3bfe80u: goto label_3bfe80;
        case 0x3bfe84u: goto label_3bfe84;
        case 0x3bfe88u: goto label_3bfe88;
        case 0x3bfe8cu: goto label_3bfe8c;
        case 0x3bfe90u: goto label_3bfe90;
        case 0x3bfe94u: goto label_3bfe94;
        case 0x3bfe98u: goto label_3bfe98;
        case 0x3bfe9cu: goto label_3bfe9c;
        case 0x3bfea0u: goto label_3bfea0;
        case 0x3bfea4u: goto label_3bfea4;
        case 0x3bfea8u: goto label_3bfea8;
        case 0x3bfeacu: goto label_3bfeac;
        case 0x3bfeb0u: goto label_3bfeb0;
        case 0x3bfeb4u: goto label_3bfeb4;
        default: break;
    }

    ctx->pc = 0x3bfde8u;

label_3bfde8:
    // 0x3bfde8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bfde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bfdec:
    // 0x3bfdec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfdf0:
    // 0x3bfdf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bfdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bfdf4:
    // 0x3bfdf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bfdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bfdf8:
    // 0x3bfdf8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3bfdfc:
    if (ctx->pc == 0x3BFDFCu) {
        ctx->pc = 0x3BFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDF8u;
        // 0x3bfdfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE00u;
        goto label_3bfe00;
    }
    ctx->pc = 0x3BFDF8u;
    {
        const bool branch_taken_0x3bfdf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDF8u;
        // 0x3bfdfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfdf8) {
            ctx->pc = 0x3BFE10u;
            goto label_3bfe10;
        }
    }
    ctx->pc = 0x3BFE00u;
label_3bfe00:
    // 0x3bfe00: 0xc0e94f0  jal         func_3A53C0
label_3bfe04:
    if (ctx->pc == 0x3BFE04u) {
        ctx->pc = 0x3BFE08u;
        goto label_3bfe08;
    }
    ctx->pc = 0x3BFE00u;
    SET_GPR_U32(ctx, 31, 0x3BFE08u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFE00u, 0x3BFE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFE08u;
label_3bfe08:
    // 0x3bfe08: 0x10000027  b           . + 4 + (0x27 << 2)
label_3bfe0c:
    if (ctx->pc == 0x3BFE0Cu) {
        ctx->pc = 0x3BFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE08u;
        // 0x3bfe0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE10u;
        goto label_3bfe10;
    }
    ctx->pc = 0x3BFE08u;
    {
        const bool branch_taken_0x3bfe08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE08u;
        // 0x3bfe0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfe08) {
            ctx->pc = 0x3BFEA8u;
            goto label_3bfea8;
        }
    }
    ctx->pc = 0x3BFE10u;
label_3bfe10:
    // 0x3bfe10: 0xc0e94b8  jal         func_3A52E0
label_3bfe14:
    if (ctx->pc == 0x3BFE14u) {
        ctx->pc = 0x3BFE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE10u;
        // 0x3bfe14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE18u;
        goto label_3bfe18;
    }
    ctx->pc = 0x3BFE10u;
    SET_GPR_U32(ctx, 31, 0x3BFE18u);
    ctx->pc = 0x3BFE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFE10u;
    // 0x3bfe14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFE10u, 0x3BFE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFE18u;
label_3bfe18:
    // 0x3bfe18: 0x8f9149d4  lw          $s1, 0x49D4($gp)
    ctx->pc = 0x3bfe18u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfe1c:
    // 0x3bfe1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bfe1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfe20:
    // 0x3bfe20: 0xc0f0a1c  jal         func_3C2870
label_3bfe24:
    if (ctx->pc == 0x3BFE24u) {
        ctx->pc = 0x3BFE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE20u;
        // 0x3bfe24: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE28u;
        goto label_3bfe28;
    }
    ctx->pc = 0x3BFE20u;
    SET_GPR_U32(ctx, 31, 0x3BFE28u);
    ctx->pc = 0x3BFE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFE20u;
    // 0x3bfe24: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFE20u, 0x3BFE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFE28u;
label_3bfe28:
    // 0x3bfe28: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfe28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfe2c:
    // 0x3bfe2c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x3bfe2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_3bfe30:
    // 0x3bfe30: 0x8c650074  lw          $a1, 0x74($v1)
    ctx->pc = 0x3bfe30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_3bfe34:
    // 0x3bfe34: 0xa0f809  jalr        $a1
label_3bfe38:
    if (ctx->pc == 0x3BFE38u) {
        ctx->pc = 0x3BFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE34u;
        // 0x3bfe38: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE3Cu;
        goto label_3bfe3c;
    }
    ctx->pc = 0x3BFE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFE3Cu);
        ctx->pc = 0x3BFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE34u;
        // 0x3bfe38: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFE34u, 0x3BFE3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFE3Cu;
label_3bfe3c:
    // 0x3bfe3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bfe3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfe40:
    // 0x3bfe40: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x3bfe40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_3bfe44:
    // 0x3bfe44: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3bfe48:
    if (ctx->pc == 0x3BFE48u) {
        ctx->pc = 0x3BFE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE44u;
        // 0x3bfe48: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE4Cu;
        goto label_3bfe4c;
    }
    ctx->pc = 0x3BFE44u;
    {
        const bool branch_taken_0x3bfe44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE44u;
        // 0x3bfe48: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfe44) {
            ctx->pc = 0x3BFE8Cu;
            goto label_3bfe8c;
        }
    }
    ctx->pc = 0x3BFE4Cu;
label_3bfe4c:
    // 0x3bfe4c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x3bfe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3bfe50:
    // 0x3bfe50: 0x244297c0  addiu       $v0, $v0, -0x6840
    ctx->pc = 0x3bfe50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940608));
label_3bfe54:
    // 0x3bfe54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3bfe54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3bfe58:
    // 0x3bfe58: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3bfe58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3bfe5c:
    // 0x3bfe5c: 0x800008  jr          $a0
label_3bfe60:
    if (ctx->pc == 0x3BFE60u) {
        ctx->pc = 0x3BFE64u;
        goto label_3bfe64;
    }
    ctx->pc = 0x3BFE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3BFE64u: goto label_3bfe64;
            case 0x3BFE6Cu: goto label_3bfe6c;
            case 0x3BFE74u: goto label_3bfe74;
            case 0x3BFE84u: goto label_3bfe84;
            case 0x3BFE8Cu: goto label_3bfe8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFE5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3BFE64u;
label_3bfe64:
    // 0x3bfe64: 0x1000000a  b           . + 4 + (0xA << 2)
label_3bfe68:
    if (ctx->pc == 0x3BFE68u) {
        ctx->pc = 0x3BFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE64u;
        // 0x3bfe68: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE6Cu;
        goto label_3bfe6c;
    }
    ctx->pc = 0x3BFE64u;
    {
        const bool branch_taken_0x3bfe64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE64u;
        // 0x3bfe68: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfe64) {
            ctx->pc = 0x3BFE90u;
            goto label_3bfe90;
        }
    }
    ctx->pc = 0x3BFE6Cu;
label_3bfe6c:
    // 0x3bfe6c: 0x10000008  b           . + 4 + (0x8 << 2)
label_3bfe70:
    if (ctx->pc == 0x3BFE70u) {
        ctx->pc = 0x3BFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE6Cu;
        // 0x3bfe70: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE74u;
        goto label_3bfe74;
    }
    ctx->pc = 0x3BFE6Cu;
    {
        const bool branch_taken_0x3bfe6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE6Cu;
        // 0x3bfe70: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfe6c) {
            ctx->pc = 0x3BFE90u;
            goto label_3bfe90;
        }
    }
    ctx->pc = 0x3BFE74u;
label_3bfe74:
    // 0x3bfe74: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3bfe74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3bfe78:
    // 0x3bfe78: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3bfe78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3bfe7c:
    // 0x3bfe7c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bfe80:
    if (ctx->pc == 0x3BFE80u) {
        ctx->pc = 0x3BFE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE7Cu;
        // 0x3bfe80: 0x46280b  movn        $a1, $v0, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE84u;
        goto label_3bfe84;
    }
    ctx->pc = 0x3BFE7Cu;
    {
        const bool branch_taken_0x3bfe7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE7Cu;
        // 0x3bfe80: 0x46280b  movn        $a1, $v0, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfe7c) {
            ctx->pc = 0x3BFE90u;
            goto label_3bfe90;
        }
    }
    ctx->pc = 0x3BFE84u;
label_3bfe84:
    // 0x3bfe84: 0x10000002  b           . + 4 + (0x2 << 2)
label_3bfe88:
    if (ctx->pc == 0x3BFE88u) {
        ctx->pc = 0x3BFE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE84u;
        // 0x3bfe88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE8Cu;
        goto label_3bfe8c;
    }
    ctx->pc = 0x3BFE84u;
    {
        const bool branch_taken_0x3bfe84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE84u;
        // 0x3bfe88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfe84) {
            ctx->pc = 0x3BFE90u;
            goto label_3bfe90;
        }
    }
    ctx->pc = 0x3BFE8Cu;
label_3bfe8c:
    // 0x3bfe8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bfe8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bfe90:
    // 0x3bfe90: 0xc0f0266  jal         func_3C0998
label_3bfe94:
    if (ctx->pc == 0x3BFE94u) {
        ctx->pc = 0x3BFE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE90u;
        // 0x3bfe94: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE98u;
        goto label_3bfe98;
    }
    ctx->pc = 0x3BFE90u;
    SET_GPR_U32(ctx, 31, 0x3BFE98u);
    ctx->pc = 0x3BFE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFE90u;
    // 0x3bfe94: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0998u, 0x3BFE90u, 0x3BFE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFE98u;
label_3bfe98:
    // 0x3bfe98: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x3bfe98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_3bfe9c:
    // 0x3bfe9c: 0xc0e9506  jal         func_3A5418
label_3bfea0:
    if (ctx->pc == 0x3BFEA0u) {
        ctx->pc = 0x3BFEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE9Cu;
        // 0x3bfea0: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFEA4u;
        goto label_3bfea4;
    }
    ctx->pc = 0x3BFE9Cu;
    SET_GPR_U32(ctx, 31, 0x3BFEA4u);
    ctx->pc = 0x3BFEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFE9Cu;
    // 0x3bfea0: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3BFE9Cu, 0x3BFEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFEA4u;
label_3bfea4:
    // 0x3bfea4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bfea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bfea8:
    // 0x3bfea8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bfea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bfeac:
    // 0x3bfeac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfeacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfeb0:
    // 0x3bfeb0: 0x3e00008  jr          $ra
label_3bfeb4:
    if (ctx->pc == 0x3BFEB4u) {
        ctx->pc = 0x3BFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEB0u;
        // 0x3bfeb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFEB8u;
        goto label_fallthrough_0x3bfeb0;
    }
    ctx->pc = 0x3BFEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEB0u;
        // 0x3bfeb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bfeb0:
    ctx->pc = 0x3BFEB8u;
}
