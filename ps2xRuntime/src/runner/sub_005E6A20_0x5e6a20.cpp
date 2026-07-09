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

// Function: sub_005E6A20
// Address: 0x5e6a20 - 0x5e6a58
void sub_005E6A20_0x5e6a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6A20_0x5e6a20");
#endif

    switch (ctx->pc) {
        case 0x5e6a38u: goto label_5e6a38;
        case 0x5e6a44u: goto label_5e6a44;
        default: break;
    }

    ctx->pc = 0x5e6a20u;

    // 0x5e6a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e6a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e6a24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e6a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e6a28: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5e6a28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5e6a2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6a30: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5E6A30u;
    SET_GPR_U32(ctx, 31, 0x5E6A38u);
    ctx->pc = 0x5E6A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6A30u;
    // 0x5e6a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5E6A30u, 0x5E6A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6A38u;
label_5e6a38:
    // 0x5e6a38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e6a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6a3c: 0xc179a96  jal         func_5E6A58
    ctx->pc = 0x5E6A3Cu;
    SET_GPR_U32(ctx, 31, 0x5E6A44u);
    ctx->pc = 0x5E6A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6A3Cu;
    // 0x5e6a40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6A58u, 0x5E6A3Cu, 0x5E6A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6A44u;
label_5e6a44:
    // 0x5e6a44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e6a44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e6a48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6A4Cu;
        // 0x5e6a50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6A54u;
    // 0x5e6a54: 0x0  nop
    ctx->pc = 0x5e6a54u;
    // NOP
}
