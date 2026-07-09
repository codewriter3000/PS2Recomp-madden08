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

// Function: FUN_0028c4a0
// Address: 0x28c4a0 - 0x28c4c8
void FUN_0028c4a0_0x28c4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028c4a0_0x28c4a0");
#endif

    switch (ctx->pc) {
        case 0x28c4b8u: goto label_28c4b8;
        default: break;
    }

    ctx->pc = 0x28c4a0u;

    // 0x28c4a0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28c4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28c4a4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28c4a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28c4a8: 0x8c445b10  lw          $a0, 0x5B10($v0)
    ctx->pc = 0x28c4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x885B10u));
    // 0x28c4ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28c4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28c4b0: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x28C4B0u;
    SET_GPR_U32(ctx, 31, 0x28C4B8u);
    ctx->pc = 0x28C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C4B0u;
    // 0x28c4b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x28C4B0u, 0x28C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C4B8u;
label_28c4b8:
    // 0x28c4b8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x28c4b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c4bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28c4bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28c4c0: 0x3e00008  jr          $ra
    ctx->pc = 0x28C4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C4C0u;
        // 0x28c4c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C4C8u;
}
