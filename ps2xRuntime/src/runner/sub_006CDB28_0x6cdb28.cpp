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

// Function: sub_006CDB28
// Address: 0x6cdb28 - 0x6cdb88
void sub_006CDB28_0x6cdb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CDB28_0x6cdb28");
#endif

    switch (ctx->pc) {
        case 0x6cdb38u: goto label_6cdb38;
        case 0x6cdb40u: goto label_6cdb40;
        case 0x6cdb64u: goto label_6cdb64;
        case 0x6cdb6cu: goto label_6cdb6c;
        case 0x6cdb74u: goto label_6cdb74;
        default: break;
    }

    ctx->pc = 0x6cdb28u;

    // 0x6cdb28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cdb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cdb2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6cdb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6cdb30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cdb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cdb34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6cdb34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6cdb38:
    // 0x6cdb38: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x6CDB38u;
    SET_GPR_U32(ctx, 31, 0x6CDB40u);
    ctx->pc = 0x6CDB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDB38u;
    // 0x6cdb3c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6CDB38u, 0x6CDB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDB40u;
label_6cdb40:
    // 0x6cdb40: 0x8f83be80  lw          $v1, -0x4180($gp)
    ctx->pc = 0x6cdb40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cdb44: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x6cdb44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6cdb48: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6cdb48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6cdb4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6cdb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6cdb50: 0x2e05001e  sltiu       $a1, $s0, 0x1E
    ctx->pc = 0x6cdb50u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x6cdb54: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6CDB54u;
    {
        const bool branch_taken_0x6cdb54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CDB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDB54u;
        // 0x6cdb58: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdb54) {
            ctx->pc = 0x6CDB38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cdb38;
        }
    }
    ctx->pc = 0x6CDB5Cu;
    // 0x6cdb5c: 0xc1b35d0  jal         func_6CD740
    ctx->pc = 0x6CDB5Cu;
    SET_GPR_U32(ctx, 31, 0x6CDB64u);
    ctx->pc = 0x6CDB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDB5Cu;
    // 0x6cdb60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD740u, 0x6CDB5Cu, 0x6CDB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDB64u;
label_6cdb64:
    // 0x6cdb64: 0xc1b35d0  jal         func_6CD740
    ctx->pc = 0x6CDB64u;
    SET_GPR_U32(ctx, 31, 0x6CDB6Cu);
    ctx->pc = 0x6CDB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDB64u;
    // 0x6cdb68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD740u, 0x6CDB64u, 0x6CDB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDB6Cu;
label_6cdb6c:
    // 0x6cdb6c: 0xc1b35d0  jal         func_6CD740
    ctx->pc = 0x6CDB6Cu;
    SET_GPR_U32(ctx, 31, 0x6CDB74u);
    ctx->pc = 0x6CDB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDB6Cu;
    // 0x6cdb70: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD740u, 0x6CDB6Cu, 0x6CDB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDB74u;
label_6cdb74:
    // 0x6cdb74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6cdb74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cdb78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cdb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cdb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDB7Cu;
        // 0x6cdb80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDB84u;
    // 0x6cdb84: 0x0  nop
    ctx->pc = 0x6cdb84u;
    // NOP
}
