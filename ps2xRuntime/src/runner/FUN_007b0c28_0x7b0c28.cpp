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

// Function: FUN_007b0c28
// Address: 0x7b0c28 - 0x7b0c70
void FUN_007b0c28_0x7b0c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b0c28_0x7b0c28");
#endif

    switch (ctx->pc) {
        case 0x7b0c5cu: goto label_7b0c5c;
        default: break;
    }

    ctx->pc = 0x7b0c28u;

    // 0x7b0c28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b0c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b0c2c: 0x93821a80  lbu         $v0, 0x1A80($gp)
    ctx->pc = 0x7b0c2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6784)));
    // 0x7b0c30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b0c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b0c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b0c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b0c38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B0C38u;
    {
        const bool branch_taken_0x7b0c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0C38u;
        // 0x7b0c3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0c38) {
            ctx->pc = 0x7B0C4Cu;
            goto label_7b0c4c;
        }
    }
    ctx->pc = 0x7B0C40u;
    // 0x7b0c40: 0x3c10001e  lui         $s0, 0x1E
    ctx->pc = 0x7b0c40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)30 << 16));
    // 0x7b0c44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B0C44u;
    {
        const bool branch_taken_0x7b0c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0C44u;
        // 0x7b0c48: 0x36100001  ori         $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0c44) {
            ctx->pc = 0x7B0C54u;
            goto label_7b0c54;
        }
    }
    ctx->pc = 0x7B0C4Cu;
label_7b0c4c:
    // 0x7b0c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b0c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b0c50: 0xa3821a80  sb          $v0, 0x1A80($gp)
    ctx->pc = 0x7b0c50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6784), (uint8_t)GPR_U32(ctx, 2));
label_7b0c54:
    // 0x7b0c54: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B0C54u;
    SET_GPR_U32(ctx, 31, 0x7B0C5Cu);
    ctx->pc = 0x7B0C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0C54u;
    // 0x7b0c58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B0C54u, 0x7B0C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0C5Cu;
label_7b0c5c:
    // 0x7b0c5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b0c5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b0c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b0c64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b0c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b0c68: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0C68u;
        // 0x7b0c6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0C70u;
}
