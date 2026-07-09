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

// Function: sub_006ABE00
// Address: 0x6abe00 - 0x6abea8
void sub_006ABE00_0x6abe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ABE00_0x6abe00");
#endif

    switch (ctx->pc) {
        case 0x6abe24u: goto label_6abe24;
        case 0x6abe48u: goto label_6abe48;
        case 0x6abe58u: goto label_6abe58;
        case 0x6abe70u: goto label_6abe70;
        case 0x6abe80u: goto label_6abe80;
        case 0x6abe8cu: goto label_6abe8c;
        case 0x6abe94u: goto label_6abe94;
        default: break;
    }

    ctx->pc = 0x6abe00u;

    // 0x6abe00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6abe00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6abe04: 0x9383b6f0  lbu         $v1, -0x4910($gp)
    ctx->pc = 0x6abe04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948592)));
    // 0x6abe08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6abe08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6abe0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6abe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6abe10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6abe10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6abe14: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6ABE14u;
    {
        const bool branch_taken_0x6abe14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6ABE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABE14u;
        // 0x6abe18: 0xaf80b6fc  sw          $zero, -0x4904($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294948604), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abe14) {
            ctx->pc = 0x6ABE2Cu;
            goto label_6abe2c;
        }
    }
    ctx->pc = 0x6ABE1Cu;
    // 0x6abe1c: 0xc190cb2  jal         func_6432C8
    ctx->pc = 0x6ABE1Cu;
    SET_GPR_U32(ctx, 31, 0x6ABE24u);
    ctx->pc = 0x6432C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6432C8u, 0x6ABE1Cu, 0x6ABE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABE24u;
label_6abe24:
    // 0x6abe24: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6ABE24u;
    {
        const bool branch_taken_0x6abe24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6abe24) {
            ctx->pc = 0x6ABE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ABE24u;
            // 0x6abe28: 0xa380b6f0  sb          $zero, -0x4910($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294948592), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ABE2Cu;
            goto label_6abe2c;
        }
    }
    ctx->pc = 0x6ABE2Cu;
label_6abe2c:
    // 0x6abe2c: 0x9382b6f1  lbu         $v0, -0x490F($gp)
    ctx->pc = 0x6abe2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948593)));
    // 0x6abe30: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6abe30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6abe34: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6ABE34u;
    {
        const bool branch_taken_0x6abe34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6ABE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABE34u;
        // 0x6abe38: 0x9382b6f2  lbu         $v0, -0x490E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948594)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abe34) {
            ctx->pc = 0x6ABE60u;
            goto label_6abe60;
        }
    }
    ctx->pc = 0x6ABE3Cu;
    // 0x6abe3c: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x6abe3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x6abe40: 0xc1bcf1a  jal         func_6F3C68
    ctx->pc = 0x6ABE40u;
    SET_GPR_U32(ctx, 31, 0x6ABE48u);
    ctx->pc = 0x6ABE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABE40u;
    // 0x6abe44: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3C68u, 0x6ABE40u, 0x6ABE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABE48u;
label_6abe48:
    // 0x6abe48: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x6abe48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x6abe4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6abe4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abe50: 0xc1bca80  jal         func_6F2A00
    ctx->pc = 0x6ABE50u;
    SET_GPR_U32(ctx, 31, 0x6ABE58u);
    ctx->pc = 0x6ABE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABE50u;
    // 0x6abe54: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2A00u, 0x6ABE50u, 0x6ABE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABE58u;
label_6abe58:
    // 0x6abe58: 0xa380b6f1  sb          $zero, -0x490F($gp)
    ctx->pc = 0x6abe58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294948593), (uint8_t)GPR_U32(ctx, 0));
    // 0x6abe5c: 0x9382b6f2  lbu         $v0, -0x490E($gp)
    ctx->pc = 0x6abe5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948594)));
label_6abe60:
    // 0x6abe60: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6ABE60u;
    {
        const bool branch_taken_0x6abe60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6ABE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABE60u;
        // 0x6abe64: 0x3c043144  lui         $a0, 0x3144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abe60) {
            ctx->pc = 0x6ABE84u;
            goto label_6abe84;
        }
    }
    ctx->pc = 0x6ABE68u;
    // 0x6abe68: 0xc1bcf1a  jal         func_6F3C68
    ctx->pc = 0x6ABE68u;
    SET_GPR_U32(ctx, 31, 0x6ABE70u);
    ctx->pc = 0x6ABE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABE68u;
    // 0x6abe6c: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3C68u, 0x6ABE68u, 0x6ABE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABE70u;
label_6abe70:
    // 0x6abe70: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x6abe70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x6abe74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6abe74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abe78: 0xc1bca80  jal         func_6F2A00
    ctx->pc = 0x6ABE78u;
    SET_GPR_U32(ctx, 31, 0x6ABE80u);
    ctx->pc = 0x6ABE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABE78u;
    // 0x6abe7c: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2A00u, 0x6ABE78u, 0x6ABE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABE80u;
label_6abe80:
    // 0x6abe80: 0xa380b6f2  sb          $zero, -0x490E($gp)
    ctx->pc = 0x6abe80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294948594), (uint8_t)GPR_U32(ctx, 0));
label_6abe84:
    // 0x6abe84: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6ABE84u;
    SET_GPR_U32(ctx, 31, 0x6ABE8Cu);
    ctx->pc = 0x6ABE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABE84u;
    // 0x6abe88: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6ABE84u, 0x6ABE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABE8Cu;
label_6abe8c:
    // 0x6abe8c: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6ABE8Cu;
    SET_GPR_U32(ctx, 31, 0x6ABE94u);
    ctx->pc = 0x6ABE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABE8Cu;
    // 0x6abe90: 0x8f84b6f4  lw          $a0, -0x490C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6ABE8Cu, 0x6ABE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABE94u;
label_6abe94:
    // 0x6abe94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6abe94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6abe98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6abe98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6abe9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6ABE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ABEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABE9Cu;
        // 0x6abea0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ABE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ABEA4u;
    // 0x6abea4: 0x0  nop
    ctx->pc = 0x6abea4u;
    // NOP
}
