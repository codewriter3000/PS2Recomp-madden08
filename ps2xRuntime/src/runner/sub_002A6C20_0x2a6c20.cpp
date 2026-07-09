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

// Function: sub_002A6C20
// Address: 0x2a6c20 - 0x2a6c78
void sub_002A6C20_0x2a6c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6C20_0x2a6c20");
#endif

    switch (ctx->pc) {
        case 0x2a6c4cu: goto label_2a6c4c;
        case 0x2a6c64u: goto label_2a6c64;
        default: break;
    }

    ctx->pc = 0x2a6c20u;

    // 0x2a6c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a6c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a6c24: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x2a6c24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x2a6c28: 0x8ce72f20  lw          $a3, 0x2F20($a3)
    ctx->pc = 0x2a6c28u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912F20u));
    // 0x2a6c2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a6c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a6c30: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a6c30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a6c34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a6c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6c38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a6c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a6c3c: 0x24a5dde0  addiu       $a1, $a1, -0x2220
    ctx->pc = 0x2a6c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958560));
    // 0x2a6c40: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a6c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6c44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A6C44u;
    SET_GPR_U32(ctx, 31, 0x2A6C4Cu);
    ctx->pc = 0x2A6C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6C44u;
    // 0x2a6c48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A6C44u, 0x2A6C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6C4Cu;
label_2a6c4c:
    // 0x2a6c4c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a6c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a6c50: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2a6c50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a6c54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a6c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6c58: 0x24a5de18  addiu       $a1, $a1, -0x21E8
    ctx->pc = 0x2a6c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958616));
    // 0x2a6c5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A6C5Cu;
    SET_GPR_U32(ctx, 31, 0x2A6C64u);
    ctx->pc = 0x2A6C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6C5Cu;
    // 0x2a6c60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A6C5Cu, 0x2A6C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6C64u;
label_2a6c64:
    // 0x2a6c64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a6c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a6c68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a6c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a6c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6C6Cu;
        // 0x2a6c70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6C74u;
    // 0x2a6c74: 0x0  nop
    ctx->pc = 0x2a6c74u;
    // NOP
}
