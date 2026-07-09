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

// Function: FUN_002294e8
// Address: 0x2294e8 - 0x229528
void FUN_002294e8_0x2294e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002294e8_0x2294e8");
#endif

    switch (ctx->pc) {
        case 0x229508u: goto label_229508;
        default: break;
    }

    ctx->pc = 0x2294e8u;

    // 0x2294e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2294e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2294ec: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2294ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2294f0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2294f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2294f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2294f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2294f8: 0x24a56038  addiu       $a1, $a1, 0x6038
    ctx->pc = 0x2294f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24632));
    // 0x2294fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2294fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229500: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x229500u;
    SET_GPR_U32(ctx, 31, 0x229508u);
    ctx->pc = 0x229504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229500u;
    // 0x229504: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x229500u, 0x229508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229508u;
label_229508:
    // 0x229508: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x229508u;
    {
        const bool branch_taken_0x229508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229508u;
        // 0x22950c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229508) {
            ctx->pc = 0x229518u;
            goto label_229518;
        }
    }
    ctx->pc = 0x229510u;
    // 0x229510: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x229510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229514: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x229514u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_229518:
    // 0x229518: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x229518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22951c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x22951cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229520: 0x3e00008  jr          $ra
    ctx->pc = 0x229520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229520u;
        // 0x229524: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229528u;
}
