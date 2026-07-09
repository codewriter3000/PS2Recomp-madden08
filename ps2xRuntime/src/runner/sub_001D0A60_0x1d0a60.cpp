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

// Function: sub_001D0A60
// Address: 0x1d0a60 - 0x1d0b40
void sub_001D0A60_0x1d0a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0A60_0x1d0a60");
#endif

    switch (ctx->pc) {
        case 0x1d0a60u: goto label_1d0a60;
        case 0x1d0a64u: goto label_1d0a64;
        case 0x1d0a68u: goto label_1d0a68;
        case 0x1d0a6cu: goto label_1d0a6c;
        case 0x1d0a70u: goto label_1d0a70;
        case 0x1d0a74u: goto label_1d0a74;
        case 0x1d0a78u: goto label_1d0a78;
        case 0x1d0a7cu: goto label_1d0a7c;
        case 0x1d0a80u: goto label_1d0a80;
        case 0x1d0a84u: goto label_1d0a84;
        case 0x1d0a88u: goto label_1d0a88;
        case 0x1d0a8cu: goto label_1d0a8c;
        case 0x1d0a90u: goto label_1d0a90;
        case 0x1d0a94u: goto label_1d0a94;
        case 0x1d0a98u: goto label_1d0a98;
        case 0x1d0a9cu: goto label_1d0a9c;
        case 0x1d0aa0u: goto label_1d0aa0;
        case 0x1d0aa4u: goto label_1d0aa4;
        case 0x1d0aa8u: goto label_1d0aa8;
        case 0x1d0aacu: goto label_1d0aac;
        case 0x1d0ab0u: goto label_1d0ab0;
        case 0x1d0ab4u: goto label_1d0ab4;
        case 0x1d0ab8u: goto label_1d0ab8;
        case 0x1d0abcu: goto label_1d0abc;
        case 0x1d0ac0u: goto label_1d0ac0;
        case 0x1d0ac4u: goto label_1d0ac4;
        case 0x1d0ac8u: goto label_1d0ac8;
        case 0x1d0accu: goto label_1d0acc;
        case 0x1d0ad0u: goto label_1d0ad0;
        case 0x1d0ad4u: goto label_1d0ad4;
        case 0x1d0ad8u: goto label_1d0ad8;
        case 0x1d0adcu: goto label_1d0adc;
        case 0x1d0ae0u: goto label_1d0ae0;
        case 0x1d0ae4u: goto label_1d0ae4;
        case 0x1d0ae8u: goto label_1d0ae8;
        case 0x1d0aecu: goto label_1d0aec;
        case 0x1d0af0u: goto label_1d0af0;
        case 0x1d0af4u: goto label_1d0af4;
        case 0x1d0af8u: goto label_1d0af8;
        case 0x1d0afcu: goto label_1d0afc;
        case 0x1d0b00u: goto label_1d0b00;
        case 0x1d0b04u: goto label_1d0b04;
        case 0x1d0b08u: goto label_1d0b08;
        case 0x1d0b0cu: goto label_1d0b0c;
        case 0x1d0b10u: goto label_1d0b10;
        case 0x1d0b14u: goto label_1d0b14;
        case 0x1d0b18u: goto label_1d0b18;
        case 0x1d0b1cu: goto label_1d0b1c;
        case 0x1d0b20u: goto label_1d0b20;
        case 0x1d0b24u: goto label_1d0b24;
        case 0x1d0b28u: goto label_1d0b28;
        case 0x1d0b2cu: goto label_1d0b2c;
        case 0x1d0b30u: goto label_1d0b30;
        case 0x1d0b34u: goto label_1d0b34;
        case 0x1d0b38u: goto label_1d0b38;
        case 0x1d0b3cu: goto label_1d0b3c;
        default: break;
    }

    ctx->pc = 0x1d0a60u;

label_1d0a60:
    // 0x1d0a60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d0a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1d0a64:
    // 0x1d0a64: 0x9382d7dd  lbu         $v0, -0x2823($gp)
    ctx->pc = 0x1d0a64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957021)));
label_1d0a68:
    // 0x1d0a68: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1d0a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1d0a6c:
    // 0x1d0a6c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1d0a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1d0a70:
    // 0x1d0a70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d0a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0a74:
    // 0x1d0a74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d0a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1d0a78:
    // 0x1d0a78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d0a78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d0a7c:
    // 0x1d0a7c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1d0a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1d0a80:
    // 0x1d0a80: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d0a80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d0a84:
    // 0x1d0a84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d0a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1d0a88:
    // 0x1d0a88: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1d0a8c:
    if (ctx->pc == 0x1D0A8Cu) {
        ctx->pc = 0x1D0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A88u;
        // 0x1d0a8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0A90u;
        goto label_1d0a90;
    }
    ctx->pc = 0x1D0A88u;
    {
        const bool branch_taken_0x1d0a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A88u;
        // 0x1d0a8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0a88) {
            ctx->pc = 0x1D0A9Cu;
            goto label_1d0a9c;
        }
    }
    ctx->pc = 0x1D0A90u;
label_1d0a90:
    // 0x1d0a90: 0xc073f80  jal         func_1CFE00
label_1d0a94:
    if (ctx->pc == 0x1D0A94u) {
        ctx->pc = 0x1D0A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A90u;
        // 0x1d0a94: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0A98u;
        goto label_1d0a98;
    }
    ctx->pc = 0x1D0A90u;
    SET_GPR_U32(ctx, 31, 0x1D0A98u);
    ctx->pc = 0x1D0A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0A90u;
    // 0x1d0a94: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFE00u, 0x1D0A90u, 0x1D0A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A98u;
label_1d0a98:
    // 0x1d0a98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0a9c:
    // 0x1d0a9c: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
label_1d0aa0:
    if (ctx->pc == 0x1D0AA0u) {
        ctx->pc = 0x1D0AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A9Cu;
        // 0x1d0aa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0AA4u;
        goto label_1d0aa4;
    }
    ctx->pc = 0x1D0A9Cu;
    {
        const bool branch_taken_0x1d0a9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A9Cu;
        // 0x1d0aa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0a9c) {
            ctx->pc = 0x1D0AE8u;
            goto label_1d0ae8;
        }
    }
    ctx->pc = 0x1D0AA4u;
label_1d0aa4:
    // 0x1d0aa4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d0aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d0aa8:
    // 0x1d0aa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d0aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0aac:
    // 0x1d0aac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1d0aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0ab0:
    // 0x1d0ab0: 0xc0743dc  jal         func_1D0F70
label_1d0ab4:
    if (ctx->pc == 0x1D0AB4u) {
        ctx->pc = 0x1D0AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AB0u;
        // 0x1d0ab4: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0AB8u;
        goto label_1d0ab8;
    }
    ctx->pc = 0x1D0AB0u;
    SET_GPR_U32(ctx, 31, 0x1D0AB8u);
    ctx->pc = 0x1D0AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0AB0u;
    // 0x1d0ab4: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x1D0AB0u, 0x1D0AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0AB8u;
label_1d0ab8:
    // 0x1d0ab8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0abc:
    // 0x1d0abc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_1d0ac0:
    if (ctx->pc == 0x1D0AC0u) {
        ctx->pc = 0x1D0AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0ABCu;
        // 0x1d0ac0: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0AC4u;
        goto label_1d0ac4;
    }
    ctx->pc = 0x1D0ABCu;
    {
        const bool branch_taken_0x1d0abc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0ABCu;
        // 0x1d0ac0: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0abc) {
            ctx->pc = 0x1D0AE8u;
            goto label_1d0ae8;
        }
    }
    ctx->pc = 0x1D0AC4u;
label_1d0ac4:
    // 0x1d0ac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0ac8:
    // 0x1d0ac8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1d0acc:
    if (ctx->pc == 0x1D0ACCu) {
        ctx->pc = 0x1D0ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AC8u;
        // 0x1d0acc: 0x8f82d7d4  lw          $v0, -0x282C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957012)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0AD0u;
        goto label_1d0ad0;
    }
    ctx->pc = 0x1D0AC8u;
    {
        const bool branch_taken_0x1d0ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AC8u;
        // 0x1d0acc: 0x8f82d7d4  lw          $v0, -0x282C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957012)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0ac8) {
            ctx->pc = 0x1D0AE8u;
            goto label_1d0ae8;
        }
    }
    ctx->pc = 0x1D0AD0u;
label_1d0ad0:
    // 0x1d0ad0: 0x40f809  jalr        $v0
label_1d0ad4:
    if (ctx->pc == 0x1D0AD4u) {
        ctx->pc = 0x1D0AD8u;
        goto label_1d0ad8;
    }
    ctx->pc = 0x1D0AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D0AD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0AD0u, 0x1D0AD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D0AD8u;
label_1d0ad8:
    // 0x1d0ad8: 0xc074472  jal         func_1D11C8
label_1d0adc:
    if (ctx->pc == 0x1D0ADCu) {
        ctx->pc = 0x1D0AE0u;
        goto label_1d0ae0;
    }
    ctx->pc = 0x1D0AD8u;
    SET_GPR_U32(ctx, 31, 0x1D0AE0u);
    ctx->pc = 0x1D11C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D11C8u, 0x1D0AD8u, 0x1D0AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0AE0u;
label_1d0ae0:
    // 0x1d0ae0: 0x10000003  b           . + 4 + (0x3 << 2)
label_1d0ae4:
    if (ctx->pc == 0x1D0AE4u) {
        ctx->pc = 0x1D0AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AE0u;
        // 0x1d0ae4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0AE8u;
        goto label_1d0ae8;
    }
    ctx->pc = 0x1D0AE0u;
    {
        const bool branch_taken_0x1d0ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AE0u;
        // 0x1d0ae4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0ae0) {
            ctx->pc = 0x1D0AF0u;
            goto label_1d0af0;
        }
    }
    ctx->pc = 0x1D0AE8u;
label_1d0ae8:
    // 0x1d0ae8: 0xc0743bc  jal         func_1D0EF0
label_1d0aec:
    if (ctx->pc == 0x1D0AECu) {
        ctx->pc = 0x1D0AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AE8u;
        // 0x1d0aec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0AF0u;
        goto label_1d0af0;
    }
    ctx->pc = 0x1D0AE8u;
    SET_GPR_U32(ctx, 31, 0x1D0AF0u);
    ctx->pc = 0x1D0AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0AE8u;
    // 0x1d0aec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF0u, 0x1D0AE8u, 0x1D0AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0AF0u;
label_1d0af0:
    // 0x1d0af0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0af4:
    // 0x1d0af4: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
label_1d0af8:
    if (ctx->pc == 0x1D0AF8u) {
        ctx->pc = 0x1D0AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AF4u;
        // 0x1d0af8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0AFCu;
        goto label_1d0afc;
    }
    ctx->pc = 0x1D0AF4u;
    {
        const bool branch_taken_0x1d0af4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AF4u;
        // 0x1d0af8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0af4) {
            ctx->pc = 0x1D0B20u;
            goto label_1d0b20;
        }
    }
    ctx->pc = 0x1D0AFCu;
label_1d0afc:
    // 0x1d0afc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_1d0b00:
    if (ctx->pc == 0x1D0B00u) {
        ctx->pc = 0x1D0B04u;
        goto label_1d0b04;
    }
    ctx->pc = 0x1D0AFCu;
    {
        const bool branch_taken_0x1d0afc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0afc) {
            ctx->pc = 0x1D0B14u;
            goto label_1d0b14;
        }
    }
    ctx->pc = 0x1D0B04u;
label_1d0b04:
    // 0x1d0b04: 0xc073fb4  jal         func_1CFED0
label_1d0b08:
    if (ctx->pc == 0x1D0B08u) {
        ctx->pc = 0x1D0B0Cu;
        goto label_1d0b0c;
    }
    ctx->pc = 0x1D0B04u;
    SET_GPR_U32(ctx, 31, 0x1D0B0Cu);
    ctx->pc = 0x1CFED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFED0u, 0x1D0B04u, 0x1D0B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B0Cu;
label_1d0b0c:
    // 0x1d0b0c: 0x10000003  b           . + 4 + (0x3 << 2)
label_1d0b10:
    if (ctx->pc == 0x1D0B10u) {
        ctx->pc = 0x1D0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B0Cu;
        // 0x1d0b10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0B14u;
        goto label_1d0b14;
    }
    ctx->pc = 0x1D0B0Cu;
    {
        const bool branch_taken_0x1d0b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B0Cu;
        // 0x1d0b10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0b0c) {
            ctx->pc = 0x1D0B1Cu;
            goto label_1d0b1c;
        }
    }
    ctx->pc = 0x1D0B14u;
label_1d0b14:
    // 0x1d0b14: 0xc073fb4  jal         func_1CFED0
label_1d0b18:
    if (ctx->pc == 0x1D0B18u) {
        ctx->pc = 0x1D0B1Cu;
        goto label_1d0b1c;
    }
    ctx->pc = 0x1D0B14u;
    SET_GPR_U32(ctx, 31, 0x1D0B1Cu);
    ctx->pc = 0x1CFED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFED0u, 0x1D0B14u, 0x1D0B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B1Cu;
label_1d0b1c:
    // 0x1d0b1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d0b1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d0b20:
    // 0x1d0b20: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1d0b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1d0b24:
    // 0x1d0b24: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1d0b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1d0b28:
    // 0x1d0b28: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d0b28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1d0b2c:
    // 0x1d0b2c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1d0b2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d0b30:
    // 0x1d0b30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d0b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d0b34:
    // 0x1d0b34: 0x3e00008  jr          $ra
label_1d0b38:
    if (ctx->pc == 0x1D0B38u) {
        ctx->pc = 0x1D0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B34u;
        // 0x1d0b38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0B3Cu;
        goto label_1d0b3c;
    }
    ctx->pc = 0x1D0B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B34u;
        // 0x1d0b38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0B3Cu;
label_1d0b3c:
    // 0x1d0b3c: 0x0  nop
    ctx->pc = 0x1d0b3cu;
    // NOP
}
