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

// Function: FUN_00709a30
// Address: 0x709a30 - 0x709a60
void FUN_00709a30_0x709a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00709a30_0x709a30");
#endif

    switch (ctx->pc) {
        case 0x709a48u: goto label_709a48;
        default: break;
    }

    ctx->pc = 0x709a30u;

    // 0x709a30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709a34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x709a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709a3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x709a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709a40: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x709A40u;
    SET_GPR_U32(ctx, 31, 0x709A48u);
    ctx->pc = 0x709A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709A40u;
    // 0x709a44: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x709A40u, 0x709A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709A48u;
label_709a48:
    // 0x709a48: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x709a48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x709a4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709a50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x709a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709a58: 0x3e00008  jr          $ra
    ctx->pc = 0x709A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709A58u;
        // 0x709a5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709A60u;
}
