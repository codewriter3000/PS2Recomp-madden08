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

// Function: FUN_0083b1c8
// Address: 0x83b1c8 - 0x83b200
void FUN_0083b1c8_0x83b1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083b1c8_0x83b1c8");
#endif

    ctx->pc = 0x83b1c8u;

    // 0x83b1c8: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x83b1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x83b1cc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x83b1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x83b1d0: 0x8ca3b834  lw          $v1, -0x47CC($a1)
    ctx->pc = 0x83b1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88B834u));
    // 0x83b1d4: 0x2444b188  addiu       $a0, $v0, -0x4E78
    ctx->pc = 0x83b1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947208));
    // 0x83b1d8: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x83B1D8u;
    {
        const bool branch_taken_0x83b1d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x83B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B1D8u;
        // 0x83b1dc: 0x3c020084  lui         $v0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b1d8) {
            ctx->pc = 0x83B1F8u;
            goto label_83b1f8;
        }
    }
    ctx->pc = 0x83B1E0u;
    // 0x83b1e0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x83b1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x83b1e4: 0x2442b1a8  addiu       $v0, $v0, -0x4E58
    ctx->pc = 0x83b1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947240));
    // 0x83b1e8: 0xaca4b834  sw          $a0, -0x47CC($a1)
    ctx->pc = 0x83b1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294948916), GPR_U32(ctx, 4));
    // 0x83b1ec: 0xac62b838  sw          $v0, -0x47C8($v1)
    ctx->pc = 0x83b1ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88B838u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88B838u, _value); } while (0);
    // 0x83b1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x83B1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B1F0u;
        // 0x83b1f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B1F8u;
label_83b1f8:
    // 0x83b1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x83B1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B1F8u;
        // 0x83b1fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B200u;
}
