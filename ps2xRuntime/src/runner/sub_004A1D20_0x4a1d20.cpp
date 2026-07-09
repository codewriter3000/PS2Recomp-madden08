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

// Function: sub_004A1D20
// Address: 0x4a1d20 - 0x4a1d60
void sub_004A1D20_0x4a1d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A1D20_0x4a1d20");
#endif

    switch (ctx->pc) {
        case 0x4a1d44u: goto label_4a1d44;
        case 0x4a1d4cu: goto label_4a1d4c;
        default: break;
    }

    ctx->pc = 0x4a1d20u;

    // 0x4a1d20: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1D20u;
        // 0x4a1d24: 0x93828af9  lbu         $v0, -0x7507($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937337)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1D28u;
    // 0x4a1d28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a1d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a1d2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a1d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1d30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a1d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a1d34: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4a1d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a1d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a1d3c: 0xc1e9bb8  jal         func_7A6EE0
    ctx->pc = 0x4A1D3Cu;
    SET_GPR_U32(ctx, 31, 0x4A1D44u);
    ctx->pc = 0x4A1D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1D3Cu;
    // 0x4a1d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6EE0u, 0x4A1D3Cu, 0x4A1D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1D44u;
label_4a1d44:
    // 0x4a1d44: 0xc1e9840  jal         func_7A6100
    ctx->pc = 0x4A1D44u;
    SET_GPR_U32(ctx, 31, 0x4A1D4Cu);
    ctx->pc = 0x4A1D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1D44u;
    // 0x4a1d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6100u, 0x4A1D44u, 0x4A1D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1D4Cu;
label_4a1d4c:
    // 0x4a1d4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a1d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a1d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a1d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a1d54: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1D54u;
        // 0x4a1d58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1D5Cu;
    // 0x4a1d5c: 0x0  nop
    ctx->pc = 0x4a1d5cu;
    // NOP
}
