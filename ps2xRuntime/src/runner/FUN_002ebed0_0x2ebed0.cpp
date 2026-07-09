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

// Function: FUN_002ebed0
// Address: 0x2ebed0 - 0x2ebf8c
void FUN_002ebed0_0x2ebed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ebed0_0x2ebed0");
#endif

    switch (ctx->pc) {
        case 0x2ebed0u: goto label_2ebed0;
        case 0x2ebed4u: goto label_2ebed4;
        case 0x2ebed8u: goto label_2ebed8;
        case 0x2ebedcu: goto label_2ebedc;
        case 0x2ebee0u: goto label_2ebee0;
        case 0x2ebee4u: goto label_2ebee4;
        case 0x2ebee8u: goto label_2ebee8;
        case 0x2ebeecu: goto label_2ebeec;
        case 0x2ebef0u: goto label_2ebef0;
        case 0x2ebef4u: goto label_2ebef4;
        case 0x2ebef8u: goto label_2ebef8;
        case 0x2ebefcu: goto label_2ebefc;
        case 0x2ebf00u: goto label_2ebf00;
        case 0x2ebf04u: goto label_2ebf04;
        case 0x2ebf08u: goto label_2ebf08;
        case 0x2ebf0cu: goto label_2ebf0c;
        case 0x2ebf10u: goto label_2ebf10;
        case 0x2ebf14u: goto label_2ebf14;
        case 0x2ebf18u: goto label_2ebf18;
        case 0x2ebf1cu: goto label_2ebf1c;
        case 0x2ebf20u: goto label_2ebf20;
        case 0x2ebf24u: goto label_2ebf24;
        case 0x2ebf28u: goto label_2ebf28;
        case 0x2ebf2cu: goto label_2ebf2c;
        case 0x2ebf30u: goto label_2ebf30;
        case 0x2ebf34u: goto label_2ebf34;
        case 0x2ebf38u: goto label_2ebf38;
        case 0x2ebf3cu: goto label_2ebf3c;
        case 0x2ebf40u: goto label_2ebf40;
        case 0x2ebf44u: goto label_2ebf44;
        case 0x2ebf48u: goto label_2ebf48;
        case 0x2ebf4cu: goto label_2ebf4c;
        case 0x2ebf50u: goto label_2ebf50;
        case 0x2ebf54u: goto label_2ebf54;
        case 0x2ebf58u: goto label_2ebf58;
        case 0x2ebf5cu: goto label_2ebf5c;
        case 0x2ebf60u: goto label_2ebf60;
        case 0x2ebf64u: goto label_2ebf64;
        case 0x2ebf68u: goto label_2ebf68;
        case 0x2ebf6cu: goto label_2ebf6c;
        case 0x2ebf70u: goto label_2ebf70;
        case 0x2ebf74u: goto label_2ebf74;
        case 0x2ebf78u: goto label_2ebf78;
        case 0x2ebf7cu: goto label_2ebf7c;
        case 0x2ebf80u: goto label_2ebf80;
        case 0x2ebf84u: goto label_2ebf84;
        case 0x2ebf88u: goto label_2ebf88;
        default: break;
    }

    ctx->pc = 0x2ebed0u;

label_2ebed0:
    // 0x2ebed0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ebed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ebed4:
    // 0x2ebed4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ebed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ebed8:
    // 0x2ebed8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ebed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ebedc:
    // 0x2ebedc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ebedcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ebee0:
    // 0x2ebee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ebee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ebee4:
    // 0x2ebee4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ebee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ebee8:
    // 0x2ebee8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ebee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ebeec:
    // 0x2ebeec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2ebeecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ebef0:
    // 0x2ebef0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ebef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ebef4:
    // 0x2ebef4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ebef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ebef8:
    // 0x2ebef8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ebefc:
    // 0x2ebefc: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x2ebefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_2ebf00:
    // 0x2ebf00: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2ebf00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebf04:
    // 0x2ebf04: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2ebf04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ebf08:
    // 0x2ebf08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ebf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ebf0c:
    // 0x2ebf0c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2ebf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ebf10:
    // 0x2ebf10: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ebf10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ebf14:
    // 0x2ebf14: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2ebf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2ebf18:
    // 0x2ebf18: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ebf18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ebf1c:
    // 0x2ebf1c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ebf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ebf20:
    // 0x2ebf20: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x2ebf20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_2ebf24:
    // 0x2ebf24: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ebf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ebf28:
    // 0x2ebf28: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ebf28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ebf2c:
    // 0x2ebf2c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ebf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ebf30:
    // 0x2ebf30: 0x60f809  jalr        $v1
label_2ebf34:
    if (ctx->pc == 0x2EBF34u) {
        ctx->pc = 0x2EBF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBF30u;
        // 0x2ebf34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBF38u;
        goto label_2ebf38;
    }
    ctx->pc = 0x2EBF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EBF38u);
        ctx->pc = 0x2EBF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBF30u;
        // 0x2ebf34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBF30u, 0x2EBF38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EBF38u;
label_2ebf38:
    // 0x2ebf38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ebf38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ebf3c:
    // 0x2ebf3c: 0xc0b9cc8  jal         func_2E7320
label_2ebf40:
    if (ctx->pc == 0x2EBF40u) {
        ctx->pc = 0x2EBF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBF3Cu;
        // 0x2ebf40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBF44u;
        goto label_2ebf44;
    }
    ctx->pc = 0x2EBF3Cu;
    SET_GPR_U32(ctx, 31, 0x2EBF44u);
    ctx->pc = 0x2EBF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBF3Cu;
    // 0x2ebf40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E7320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E7320u, 0x2EBF3Cu, 0x2EBF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBF44u;
label_2ebf44:
    // 0x2ebf44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ebf44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ebf48:
    // 0x2ebf48: 0xc0b8354  jal         func_2E0D50
label_2ebf4c:
    if (ctx->pc == 0x2EBF4Cu) {
        ctx->pc = 0x2EBF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBF48u;
        // 0x2ebf4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBF50u;
        goto label_2ebf50;
    }
    ctx->pc = 0x2EBF48u;
    SET_GPR_U32(ctx, 31, 0x2EBF50u);
    ctx->pc = 0x2EBF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBF48u;
    // 0x2ebf4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0D50u, 0x2EBF48u, 0x2EBF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBF50u;
label_2ebf50:
    // 0x2ebf50: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ebf50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ebf54:
    // 0x2ebf54: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2ebf54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ebf58:
    // 0x2ebf58: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2ebf58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ebf5c:
    // 0x2ebf5c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2ebf60:
    if (ctx->pc == 0x2EBF60u) {
        ctx->pc = 0x2EBF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBF5Cu;
        // 0x2ebf60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBF64u;
        goto label_2ebf64;
    }
    ctx->pc = 0x2EBF5Cu;
    {
        const bool branch_taken_0x2ebf5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBF5Cu;
        // 0x2ebf60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebf5c) {
            ctx->pc = 0x2EBF7Cu;
            goto label_2ebf7c;
        }
    }
    ctx->pc = 0x2EBF64u;
label_2ebf64:
    // 0x2ebf64: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ebf64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebf68:
    // 0x2ebf68: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2ebf6c:
    if (ctx->pc == 0x2EBF6Cu) {
        ctx->pc = 0x2EBF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBF68u;
        // 0x2ebf6c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBF70u;
        goto label_2ebf70;
    }
    ctx->pc = 0x2EBF68u;
    {
        const bool branch_taken_0x2ebf68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EBF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBF68u;
        // 0x2ebf6c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebf68) {
            ctx->pc = 0x2EBF80u;
            goto label_2ebf80;
        }
    }
    ctx->pc = 0x2EBF70u;
label_2ebf70:
    // 0x2ebf70: 0xc0c7b1e  jal         func_31EC78
label_2ebf74:
    if (ctx->pc == 0x2EBF74u) {
        ctx->pc = 0x2EBF78u;
        goto label_2ebf78;
    }
    ctx->pc = 0x2EBF70u;
    SET_GPR_U32(ctx, 31, 0x2EBF78u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2EBF70u, 0x2EBF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBF78u;
label_2ebf78:
    // 0x2ebf78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ebf78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ebf7c:
    // 0x2ebf7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ebf7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ebf80:
    // 0x2ebf80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ebf80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ebf84:
    // 0x2ebf84: 0x3e00008  jr          $ra
label_2ebf88:
    if (ctx->pc == 0x2EBF88u) {
        ctx->pc = 0x2EBF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBF84u;
        // 0x2ebf88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBF8Cu;
        goto label_fallthrough_0x2ebf84;
    }
    ctx->pc = 0x2EBF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EBF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBF84u;
        // 0x2ebf88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ebf84:
    ctx->pc = 0x2EBF8Cu;
}
