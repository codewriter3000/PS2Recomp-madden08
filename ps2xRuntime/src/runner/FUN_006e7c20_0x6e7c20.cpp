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

// Function: FUN_006e7c20
// Address: 0x6e7c20 - 0x6e7c5c
void FUN_006e7c20_0x6e7c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e7c20_0x6e7c20");
#endif

    switch (ctx->pc) {
        case 0x6e7c40u: goto label_6e7c40;
        case 0x6e7c4cu: goto label_6e7c4c;
        default: break;
    }

    ctx->pc = 0x6e7c20u;

    // 0x6e7c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e7c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e7c24: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x6e7c24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6e7c28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e7c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e7c2c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6e7c2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6e7c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e7c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e7c34: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e7c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e7c38: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x6E7C38u;
    SET_GPR_U32(ctx, 31, 0x6E7C40u);
    ctx->pc = 0x6E7C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7C38u;
    // 0x6e7c3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x6E7C38u, 0x6E7C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7C40u;
label_6e7c40:
    // 0x6e7c40: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e7c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e7c44: 0xc1b6dfe  jal         func_6DB7F8
    ctx->pc = 0x6E7C44u;
    SET_GPR_U32(ctx, 31, 0x6E7C4Cu);
    ctx->pc = 0x6E7C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7C44u;
    // 0x6e7c48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB7F8u, 0x6E7C44u, 0x6E7C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7C4Cu;
label_6e7c4c:
    // 0x6e7c4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e7c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e7c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e7c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e7c54: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7C54u;
        // 0x6e7c58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7C5Cu;
}
