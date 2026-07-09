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

// Function: FUN_007eee10
// Address: 0x7eee10 - 0x7eeea8
void FUN_007eee10_0x7eee10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007eee10_0x7eee10");
#endif

    switch (ctx->pc) {
        case 0x7eee10u: goto label_7eee10;
        case 0x7eee14u: goto label_7eee14;
        case 0x7eee18u: goto label_7eee18;
        case 0x7eee1cu: goto label_7eee1c;
        case 0x7eee20u: goto label_7eee20;
        case 0x7eee24u: goto label_7eee24;
        case 0x7eee28u: goto label_7eee28;
        case 0x7eee2cu: goto label_7eee2c;
        case 0x7eee30u: goto label_7eee30;
        case 0x7eee34u: goto label_7eee34;
        case 0x7eee38u: goto label_7eee38;
        case 0x7eee3cu: goto label_7eee3c;
        case 0x7eee40u: goto label_7eee40;
        case 0x7eee44u: goto label_7eee44;
        case 0x7eee48u: goto label_7eee48;
        case 0x7eee4cu: goto label_7eee4c;
        case 0x7eee50u: goto label_7eee50;
        case 0x7eee54u: goto label_7eee54;
        case 0x7eee58u: goto label_7eee58;
        case 0x7eee5cu: goto label_7eee5c;
        case 0x7eee60u: goto label_7eee60;
        case 0x7eee64u: goto label_7eee64;
        case 0x7eee68u: goto label_7eee68;
        case 0x7eee6cu: goto label_7eee6c;
        case 0x7eee70u: goto label_7eee70;
        case 0x7eee74u: goto label_7eee74;
        case 0x7eee78u: goto label_7eee78;
        case 0x7eee7cu: goto label_7eee7c;
        case 0x7eee80u: goto label_7eee80;
        case 0x7eee84u: goto label_7eee84;
        case 0x7eee88u: goto label_7eee88;
        case 0x7eee8cu: goto label_7eee8c;
        case 0x7eee90u: goto label_7eee90;
        case 0x7eee94u: goto label_7eee94;
        case 0x7eee98u: goto label_7eee98;
        case 0x7eee9cu: goto label_7eee9c;
        case 0x7eeea0u: goto label_7eeea0;
        case 0x7eeea4u: goto label_7eeea4;
        default: break;
    }

    ctx->pc = 0x7eee10u;

label_7eee10:
    // 0x7eee10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7eee10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7eee14:
    // 0x7eee14: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7eee14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_7eee18:
    // 0x7eee18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7eee18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7eee1c:
    // 0x7eee1c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7eee1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_7eee20:
    // 0x7eee20: 0x8f821fc0  lw          $v0, 0x1FC0($gp)
    ctx->pc = 0x7eee20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8128)));
label_7eee24:
    // 0x7eee24: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7eee24u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_7eee28:
    // 0x7eee28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eee28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7eee2c:
    // 0x7eee2c: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7eee2cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_7eee30:
    // 0x7eee30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7eee34:
    if (ctx->pc == 0x7EEE34u) {
        ctx->pc = 0x7EEE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE30u;
        // 0x7eee34: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEE38u;
        goto label_7eee38;
    }
    ctx->pc = 0x7EEE30u;
    {
        const bool branch_taken_0x7eee30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE30u;
        // 0x7eee34: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eee30) {
            ctx->pc = 0x7EEE44u;
            goto label_7eee44;
        }
    }
    ctx->pc = 0x7EEE38u;
label_7eee38:
    // 0x7eee38: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x7eee38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
label_7eee3c:
    // 0x7eee3c: 0x40f809  jalr        $v0
label_7eee40:
    if (ctx->pc == 0x7EEE40u) {
        ctx->pc = 0x7EEE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE3Cu;
        // 0x7eee40: 0x24e71758  addiu       $a3, $a3, 0x1758 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEE44u;
        goto label_7eee44;
    }
    ctx->pc = 0x7EEE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7EEE44u);
        ctx->pc = 0x7EEE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE3Cu;
        // 0x7eee40: 0x24e71758  addiu       $a3, $a3, 0x1758 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5976));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEE3Cu, 0x7EEE44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7EEE44u;
label_7eee44:
    // 0x7eee44: 0x93821fc8  lbu         $v0, 0x1FC8($gp)
    ctx->pc = 0x7eee44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8136)));
label_7eee48:
    // 0x7eee48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7eee4c:
    if (ctx->pc == 0x7EEE4Cu) {
        ctx->pc = 0x7EEE50u;
        goto label_7eee50;
    }
    ctx->pc = 0x7EEE48u;
    {
        const bool branch_taken_0x7eee48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eee48) {
            ctx->pc = 0x7EEE60u;
            goto label_7eee60;
        }
    }
    ctx->pc = 0x7EEE50u;
label_7eee50:
    // 0x7eee50: 0xc1f8774  jal         func_7E1DD0
label_7eee54:
    if (ctx->pc == 0x7EEE54u) {
        ctx->pc = 0x7EEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE50u;
        // 0x7eee54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEE58u;
        goto label_7eee58;
    }
    ctx->pc = 0x7EEE50u;
    SET_GPR_U32(ctx, 31, 0x7EEE58u);
    ctx->pc = 0x7EEE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEE50u;
    // 0x7eee54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1DD0u, 0x7EEE50u, 0x7EEE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEE58u;
label_7eee58:
    // 0x7eee58: 0x10000004  b           . + 4 + (0x4 << 2)
label_7eee5c:
    if (ctx->pc == 0x7EEE5Cu) {
        ctx->pc = 0x7EEE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE58u;
        // 0x7eee5c: 0x8f841fcc  lw          $a0, 0x1FCC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEE60u;
        goto label_7eee60;
    }
    ctx->pc = 0x7EEE58u;
    {
        const bool branch_taken_0x7eee58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE58u;
        // 0x7eee5c: 0x8f841fcc  lw          $a0, 0x1FCC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eee58) {
            ctx->pc = 0x7EEE6Cu;
            goto label_7eee6c;
        }
    }
    ctx->pc = 0x7EEE60u;
label_7eee60:
    // 0x7eee60: 0xc1f875e  jal         func_7E1D78
label_7eee64:
    if (ctx->pc == 0x7EEE64u) {
        ctx->pc = 0x7EEE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE60u;
        // 0x7eee64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEE68u;
        goto label_7eee68;
    }
    ctx->pc = 0x7EEE60u;
    SET_GPR_U32(ctx, 31, 0x7EEE68u);
    ctx->pc = 0x7EEE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEE60u;
    // 0x7eee64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x7EEE60u, 0x7EEE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEE68u;
label_7eee68:
    // 0x7eee68: 0x8f841fcc  lw          $a0, 0x1FCC($gp)
    ctx->pc = 0x7eee68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8140)));
label_7eee6c:
    // 0x7eee6c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_7eee70:
    if (ctx->pc == 0x7EEE70u) {
        ctx->pc = 0x7EEE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE6Cu;
        // 0x7eee70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEE74u;
        goto label_7eee74;
    }
    ctx->pc = 0x7EEE6Cu;
    {
        const bool branch_taken_0x7eee6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eee6c) {
            ctx->pc = 0x7EEE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EEE6Cu;
            // 0x7eee70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EEE84u;
            goto label_7eee84;
        }
    }
    ctx->pc = 0x7EEE74u;
label_7eee74:
    // 0x7eee74: 0xc1ed1be  jal         func_7B46F8
label_7eee78:
    if (ctx->pc == 0x7EEE78u) {
        ctx->pc = 0x7EEE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE74u;
        // 0x7eee78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEE7Cu;
        goto label_7eee7c;
    }
    ctx->pc = 0x7EEE74u;
    SET_GPR_U32(ctx, 31, 0x7EEE7Cu);
    ctx->pc = 0x7EEE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEE74u;
    // 0x7eee78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B46F8u, 0x7EEE74u, 0x7EEE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEE7Cu;
label_7eee7c:
    // 0x7eee7c: 0x10000007  b           . + 4 + (0x7 << 2)
label_7eee80:
    if (ctx->pc == 0x7EEE80u) {
        ctx->pc = 0x7EEE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE7Cu;
        // 0x7eee80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEE84u;
        goto label_7eee84;
    }
    ctx->pc = 0x7EEE7Cu;
    {
        const bool branch_taken_0x7eee7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE7Cu;
        // 0x7eee80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eee7c) {
            ctx->pc = 0x7EEE9Cu;
            goto label_7eee9c;
        }
    }
    ctx->pc = 0x7EEE84u;
label_7eee84:
    // 0x7eee84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7eee84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7eee88:
    // 0x7eee88: 0xc1eb53a  jal         func_7AD4E8
label_7eee8c:
    if (ctx->pc == 0x7EEE8Cu) {
        ctx->pc = 0x7EEE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE88u;
        // 0x7eee8c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEE90u;
        goto label_7eee90;
    }
    ctx->pc = 0x7EEE88u;
    SET_GPR_U32(ctx, 31, 0x7EEE90u);
    ctx->pc = 0x7EEE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEE88u;
    // 0x7eee8c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7EEE88u, 0x7EEE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEE90u;
label_7eee90:
    // 0x7eee90: 0xc1f1cd8  jal         func_7C7360
label_7eee94:
    if (ctx->pc == 0x7EEE94u) {
        ctx->pc = 0x7EEE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEE90u;
        // 0x7eee94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEE98u;
        goto label_7eee98;
    }
    ctx->pc = 0x7EEE90u;
    SET_GPR_U32(ctx, 31, 0x7EEE98u);
    ctx->pc = 0x7EEE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEE90u;
    // 0x7eee94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EEE90u, 0x7EEE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEE98u;
label_7eee98:
    // 0x7eee98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7eee98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7eee9c:
    // 0x7eee9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eee9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7eeea0:
    // 0x7eeea0: 0x3e00008  jr          $ra
label_7eeea4:
    if (ctx->pc == 0x7EEEA4u) {
        ctx->pc = 0x7EEEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEEA0u;
        // 0x7eeea4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEEA8u;
        goto label_fallthrough_0x7eeea0;
    }
    ctx->pc = 0x7EEEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EEEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEEA0u;
        // 0x7eeea4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7eeea0:
    ctx->pc = 0x7EEEA8u;
}
