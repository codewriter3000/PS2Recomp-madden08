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

// Function: FUN_0028c878
// Address: 0x28c878 - 0x28c8b0
void FUN_0028c878_0x28c878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028c878_0x28c878");
#endif

    switch (ctx->pc) {
        case 0x28c8a0u: goto label_28c8a0;
        default: break;
    }

    ctx->pc = 0x28c878u;

    // 0x28c878: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28c878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28c87c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x28c87cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x28c880: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28c880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28c884: 0x24c65ad0  addiu       $a2, $a2, 0x5AD0
    ctx->pc = 0x28c884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23248));
    // 0x28c888: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x28c888u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885AD4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885AD4u, _value); } while (0);
    // 0x28c88c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28c88cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28c890: 0x24a560c8  addiu       $a1, $a1, 0x60C8
    ctx->pc = 0x28c890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24776));
    // 0x28c894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28c894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c898: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28C898u;
    SET_GPR_U32(ctx, 31, 0x28C8A0u);
    ctx->pc = 0x28C89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C898u;
    // 0x28c89c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28C898u, 0x28C8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C8A0u;
label_28c8a0:
    // 0x28c8a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x28c8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c8a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28c8a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28c8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x28C8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C8A8u;
        // 0x28c8ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C8B0u;
}
