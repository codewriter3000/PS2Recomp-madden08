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

// Function: sub_0083BB28
// Address: 0x83bb28 - 0x83bb78
void sub_0083BB28_0x83bb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083BB28_0x83bb28");
#endif

    switch (ctx->pc) {
        case 0x83bb60u: goto label_83bb60;
        default: break;
    }

    ctx->pc = 0x83bb28u;

    // 0x83bb28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83bb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83bb2c: 0x93824dc3  lbu         $v0, 0x4DC3($gp)
    ctx->pc = 0x83bb2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 19907)));
    // 0x83bb30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83bb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83bb34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83bb38: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x83BB38u;
    {
        const bool branch_taken_0x83bb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83BB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BB38u;
        // 0x83bb3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bb38) {
            ctx->pc = 0x83BB4Cu;
            goto label_83bb4c;
        }
    }
    ctx->pc = 0x83BB40u;
    // 0x83bb40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83bb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83bb44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x83BB44u;
    {
        const bool branch_taken_0x83bb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83BB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BB44u;
        // 0x83bb48: 0xa3824dc3  sb          $v0, 0x4DC3($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 19907), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bb44) {
            ctx->pc = 0x83BB60u;
            goto label_83bb60;
        }
    }
    ctx->pc = 0x83BB4Cu;
label_83bb4c:
    // 0x83bb4c: 0x3c10001f  lui         $s0, 0x1F
    ctx->pc = 0x83bb4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)31 << 16));
    // 0x83bb50: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x83bb50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x83bb54: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x83bb54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x83bb58: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x83BB58u;
    SET_GPR_U32(ctx, 31, 0x83BB60u);
    ctx->pc = 0x83BB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BB58u;
    // 0x83bb5c: 0x34840001  ori         $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x83BB58u, 0x83BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BB60u;
label_83bb60:
    // 0x83bb60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83bb60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bb64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bb64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83bb68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83bb68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83bb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x83BB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BB6Cu;
        // 0x83bb70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BB74u;
    // 0x83bb74: 0x0  nop
    ctx->pc = 0x83bb74u;
    // NOP
}
