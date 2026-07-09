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

// Function: FUN_0019c118
// Address: 0x19c118 - 0x19c140
void FUN_0019c118_0x19c118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019c118_0x19c118");
#endif

    switch (ctx->pc) {
        case 0x19c134u: goto label_19c134;
        default: break;
    }

    ctx->pc = 0x19c118u;

    // 0x19c118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c11c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19c11cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19c120: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19c120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19c124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c128: 0x24a57db0  addiu       $a1, $a1, 0x7DB0
    ctx->pc = 0x19c128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32176));
    // 0x19c12c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C12Cu;
    SET_GPR_U32(ctx, 31, 0x19C134u);
    ctx->pc = 0x19C130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C12Cu;
    // 0x19c130: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C12Cu, 0x19C134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C134u;
label_19c134:
    // 0x19c134: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19c134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c138: 0x3e00008  jr          $ra
    ctx->pc = 0x19C138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C138u;
        // 0x19c13c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C140u;
}
