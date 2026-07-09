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

// Function: sub_005B6D10
// Address: 0x5b6d10 - 0x5b6dc8
void sub_005B6D10_0x5b6d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B6D10_0x5b6d10");
#endif

    switch (ctx->pc) {
        case 0x5b6d2cu: goto label_5b6d2c;
        case 0x5b6d34u: goto label_5b6d34;
        case 0x5b6d44u: goto label_5b6d44;
        case 0x5b6d58u: goto label_5b6d58;
        case 0x5b6d74u: goto label_5b6d74;
        default: break;
    }

    ctx->pc = 0x5b6d10u;

    // 0x5b6d10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5b6d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5b6d14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5b6d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5b6d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6d1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5b6d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6d20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5b6d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5b6d24: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B6D24u;
    SET_GPR_U32(ctx, 31, 0x5B6D2Cu);
    ctx->pc = 0x5B6D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6D24u;
    // 0x5b6d28: 0x8c901554  lw          $s0, 0x1554($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B6D24u, 0x5B6D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6D2Cu;
label_5b6d2c:
    // 0x5b6d2c: 0xc16b364  jal         func_5ACD90
    ctx->pc = 0x5B6D2Cu;
    SET_GPR_U32(ctx, 31, 0x5B6D34u);
    ctx->pc = 0x5B6D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6D2Cu;
    // 0x5b6d30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD90u, 0x5B6D2Cu, 0x5B6D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6D34u;
label_5b6d34:
    // 0x5b6d34: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5B6D34u;
    {
        const bool branch_taken_0x5b6d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6D34u;
        // 0x5b6d38: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6d34) {
            ctx->pc = 0x5B6DB0u;
            goto label_5b6db0;
        }
    }
    ctx->pc = 0x5B6D3Cu;
    // 0x5b6d3c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5B6D3Cu;
    SET_GPR_U32(ctx, 31, 0x5B6D44u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5B6D3Cu, 0x5B6D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6D44u;
label_5b6d44:
    // 0x5b6d44: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x5b6d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5b6d48: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x5B6D48u;
    {
        const bool branch_taken_0x5b6d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B6D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6D48u;
        // 0x5b6d4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6d48) {
            ctx->pc = 0x5B6DB0u;
            goto label_5b6db0;
        }
    }
    ctx->pc = 0x5B6D50u;
    // 0x5b6d50: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5B6D50u;
    SET_GPR_U32(ctx, 31, 0x5B6D58u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5B6D50u, 0x5B6D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6D58u;
label_5b6d58:
    // 0x5b6d58: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x5b6d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5b6d5c: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x5B6D5Cu;
    {
        const bool branch_taken_0x5b6d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6D5Cu;
        // 0x5b6d60: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6d5c) {
            ctx->pc = 0x5B6DACu;
            goto label_5b6dac;
        }
    }
    ctx->pc = 0x5B6D64u;
    // 0x5b6d64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B6D64u;
    {
        const bool branch_taken_0x5b6d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6D64u;
        // 0x5b6d68: 0x2603fffe  addiu       $v1, $s0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6d64) {
            ctx->pc = 0x5B6D84u;
            goto label_5b6d84;
        }
    }
    ctx->pc = 0x5B6D6Cu;
    // 0x5b6d6c: 0xc105100  jal         func_414400
    ctx->pc = 0x5B6D6Cu;
    SET_GPR_U32(ctx, 31, 0x5B6D74u);
    ctx->pc = 0x414400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414400u, 0x5B6D6Cu, 0x5B6D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6D74u;
label_5b6d74:
    // 0x5b6d74: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5b6d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b6d78: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5B6D78u;
    {
        const bool branch_taken_0x5b6d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6D78u;
        // 0x5b6d7c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6d78) {
            ctx->pc = 0x5B6DB0u;
            goto label_5b6db0;
        }
    }
    ctx->pc = 0x5B6D80u;
    // 0x5b6d80: 0x2603fffe  addiu       $v1, $s0, -0x2
    ctx->pc = 0x5b6d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
label_5b6d84:
    // 0x5b6d84: 0x2c62010a  sltiu       $v0, $v1, 0x10A
    ctx->pc = 0x5b6d84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)266) ? 1 : 0);
    // 0x5b6d88: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B6D88u;
    {
        const bool branch_taken_0x5b6d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6D88u;
        // 0x5b6d8c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6d88) {
            ctx->pc = 0x5B6DACu;
            goto label_5b6dac;
        }
    }
    ctx->pc = 0x5B6D90u;
    // 0x5b6d90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5b6d90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5b6d94: 0x2442b1a0  addiu       $v0, $v0, -0x4E60
    ctx->pc = 0x5b6d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947232));
    // 0x5b6d98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b6d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b6d9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5b6d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b6da0: 0x800008  jr          $a0
    ctx->pc = 0x5B6DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5B6DA8u: goto label_5b6da8;
            case 0x5B6DACu: goto label_5b6dac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6DA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5B6DA8u;
label_5b6da8:
    // 0x5b6da8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5b6da8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b6dac:
    // 0x5b6dac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5b6dacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5b6db0:
    // 0x5b6db0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5b6db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b6db4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5b6db4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b6db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6DBCu;
        // 0x5b6dc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6DC4u;
    // 0x5b6dc4: 0x0  nop
    ctx->pc = 0x5b6dc4u;
    // NOP
}
