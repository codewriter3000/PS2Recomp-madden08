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

// Function: FUN_0018d1c8
// Address: 0x18d1c8 - 0x18d1f8
void FUN_0018d1c8_0x18d1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018d1c8_0x18d1c8");
#endif

    switch (ctx->pc) {
        case 0x18d1e8u: goto label_18d1e8;
        default: break;
    }

    ctx->pc = 0x18d1c8u;

    // 0x18d1c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18d1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18d1cc: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x18d1ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18d1d0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18d1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18d1d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18d1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18d1d8: 0x24a53740  addiu       $a1, $a1, 0x3740
    ctx->pc = 0x18d1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14144));
    // 0x18d1dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18d1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d1e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18D1E0u;
    SET_GPR_U32(ctx, 31, 0x18D1E8u);
    ctx->pc = 0x18D1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D1E0u;
    // 0x18d1e4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18D1E0u, 0x18D1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D1E8u;
label_18d1e8:
    // 0x18d1e8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x18d1e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d1ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18d1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x18D1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D1F0u;
        // 0x18d1f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D1F8u;
}
