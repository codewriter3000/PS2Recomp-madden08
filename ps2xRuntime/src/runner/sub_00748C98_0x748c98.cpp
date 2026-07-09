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

// Function: sub_00748C98
// Address: 0x748c98 - 0x748e08
void sub_00748C98_0x748c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00748C98_0x748c98");
#endif

    switch (ctx->pc) {
        case 0x748cc0u: goto label_748cc0;
        case 0x748ce0u: goto label_748ce0;
        case 0x748d00u: goto label_748d00;
        case 0x748d24u: goto label_748d24;
        case 0x748d44u: goto label_748d44;
        case 0x748d8cu: goto label_748d8c;
        case 0x748d94u: goto label_748d94;
        case 0x748da0u: goto label_748da0;
        case 0x748dc0u: goto label_748dc0;
        case 0x748dc8u: goto label_748dc8;
        case 0x748df4u: goto label_748df4;
        default: break;
    }

    ctx->pc = 0x748c98u;

label_748c98:
    // 0x748c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x748c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x748c9c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x748c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x748ca0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x748ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x748ca4: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x748CA4u;
    {
        const bool branch_taken_0x748ca4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x748CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748CA4u;
        // 0x748ca8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748ca4) {
            ctx->pc = 0x748CE0u;
            goto label_748ce0;
        }
    }
    ctx->pc = 0x748CACu;
    // 0x748cac: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x748CACu;
    {
        const bool branch_taken_0x748cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x748CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748CACu;
        // 0x748cb0: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748cac) {
            ctx->pc = 0x748CD0u;
            goto label_748cd0;
        }
    }
    ctx->pc = 0x748CB4u;
    // 0x748cb4: 0x26109ed0  addiu       $s0, $s0, -0x6130
    ctx->pc = 0x748cb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942416));
    // 0x748cb8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x748CB8u;
    SET_GPR_U32(ctx, 31, 0x748CC0u);
    ctx->pc = 0x748CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748CB8u;
    // 0x748cbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x748CB8u, 0x748CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748CC0u;
label_748cc0:
    // 0x748cc0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x748cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x748cc4: 0x2463b238  addiu       $v1, $v1, -0x4DC8
    ctx->pc = 0x748cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947384));
    // 0x748cc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x748CC8u;
    {
        const bool branch_taken_0x748cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x748CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748CC8u;
        // 0x748ccc: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748cc8) {
            ctx->pc = 0x748CE0u;
            goto label_748ce0;
        }
    }
    ctx->pc = 0x748CD0u;
label_748cd0:
    // 0x748cd0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x748cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x748cd4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x748cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x748cd8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x748CD8u;
    SET_GPR_U32(ctx, 31, 0x748CE0u);
    ctx->pc = 0x748CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748CD8u;
    // 0x748cdc: 0x24849ed0  addiu       $a0, $a0, -0x6130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x748CD8u, 0x748CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748CE0u;
label_748ce0:
    // 0x748ce0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x748ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x748ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x748CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748CE8u;
        // 0x748cec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748CF0u;
    // 0x748cf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748cf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748cf8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x748CF8u;
    SET_GPR_U32(ctx, 31, 0x748D00u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x748CF8u, 0x748D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748D00u;
label_748d00:
    // 0x748d00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748d04: 0x3e00008  jr          $ra
    ctx->pc = 0x748D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748D04u;
        // 0x748d08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748D0Cu;
    // 0x748d0c: 0x0  nop
    ctx->pc = 0x748d0cu;
    // NOP
    // 0x748d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748d14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x748d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748d1c: 0xc1d2326  jal         func_748C98
    ctx->pc = 0x748D1Cu;
    SET_GPR_U32(ctx, 31, 0x748D24u);
    ctx->pc = 0x748D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748D1Cu;
    // 0x748d20: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748C98u;
    goto label_748c98;
    ctx->pc = 0x748D24u;
label_748d24:
    // 0x748d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748d28: 0x3e00008  jr          $ra
    ctx->pc = 0x748D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748D28u;
        // 0x748d2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748D30u;
    // 0x748d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748d34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x748d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748d3c: 0xc1d2326  jal         func_748C98
    ctx->pc = 0x748D3Cu;
    SET_GPR_U32(ctx, 31, 0x748D44u);
    ctx->pc = 0x748D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748D3Cu;
    // 0x748d40: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748C98u;
    goto label_748c98;
    ctx->pc = 0x748D44u;
label_748d44:
    // 0x748d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748d48: 0x3e00008  jr          $ra
    ctx->pc = 0x748D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748D48u;
        // 0x748d4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748D50u;
    // 0x748d50: 0x2782cdf0  addiu       $v0, $gp, -0x3210
    ctx->pc = 0x748d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294954480));
    // 0x748d54: 0x3e00008  jr          $ra
    ctx->pc = 0x748D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748D5Cu;
    // 0x748d5c: 0x0  nop
    ctx->pc = 0x748d5cu;
    // NOP
    // 0x748d60: 0x3e00008  jr          $ra
    ctx->pc = 0x748D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748D60u;
        // 0x748d64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748D68u;
    // 0x748d68: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x748d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x748d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x748D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748D6Cu;
        // 0x748d70: 0x2442a568  addiu       $v0, $v0, -0x5A98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748D74u;
    // 0x748d74: 0x0  nop
    ctx->pc = 0x748d74u;
    // NOP
    // 0x748d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748d7c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x748d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x748d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748d84: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x748D84u;
    SET_GPR_U32(ctx, 31, 0x748D8Cu);
    ctx->pc = 0x748D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748D84u;
    // 0x748d88: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x748D84u, 0x748D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748D8Cu;
label_748d8c:
    // 0x748d8c: 0xc1f03a8  jal         func_7C0EA0
    ctx->pc = 0x748D8Cu;
    SET_GPR_U32(ctx, 31, 0x748D94u);
    ctx->pc = 0x748D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748D8Cu;
    // 0x748d90: 0x2404730a  addiu       $a0, $zero, 0x730A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0EA0u, 0x748D8Cu, 0x748D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748D94u;
label_748d94:
    // 0x748d94: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x748d94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x748d98: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x748D98u;
    SET_GPR_U32(ctx, 31, 0x748DA0u);
    ctx->pc = 0x748D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748D98u;
    // 0x748d9c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x748D98u, 0x748DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748DA0u;
label_748da0:
    // 0x748da0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748da4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748da8: 0x3e00008  jr          $ra
    ctx->pc = 0x748DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748DA8u;
        // 0x748dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748DB0u;
    // 0x748db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748db8: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x748DB8u;
    SET_GPR_U32(ctx, 31, 0x748DC0u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x748DB8u, 0x748DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748DC0u;
label_748dc0:
    // 0x748dc0: 0xc1f03ce  jal         func_7C0F38
    ctx->pc = 0x748DC0u;
    SET_GPR_U32(ctx, 31, 0x748DC8u);
    ctx->pc = 0x7C0F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0F38u, 0x748DC0u, 0x748DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748DC8u;
label_748dc8:
    // 0x748dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748dcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x748DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748DD0u;
        // 0x748dd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748DD8u;
    // 0x748dd8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x748dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748ddc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748ddcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748de0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x748de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x748de4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748de8: 0x24a5b2a0  addiu       $a1, $a1, -0x4D60
    ctx->pc = 0x748de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947488));
    // 0x748dec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x748DECu;
    SET_GPR_U32(ctx, 31, 0x748DF4u);
    ctx->pc = 0x748DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748DECu;
    // 0x748df0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x748DECu, 0x748DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748DF4u;
label_748df4:
    // 0x748df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748df8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x748df8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x748DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748DFCu;
        // 0x748e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748E04u;
    // 0x748e04: 0x0  nop
    ctx->pc = 0x748e04u;
    // NOP
}
