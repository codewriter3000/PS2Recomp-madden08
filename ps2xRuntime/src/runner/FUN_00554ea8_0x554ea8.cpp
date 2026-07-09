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

// Function: FUN_00554ea8
// Address: 0x554ea8 - 0x554ed8
void FUN_00554ea8_0x554ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00554ea8_0x554ea8");
#endif

    switch (ctx->pc) {
        case 0x554ec8u: goto label_554ec8;
        default: break;
    }

    ctx->pc = 0x554ea8u;

    // 0x554ea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x554ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x554eac: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x554eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x554eb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x554eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x554eb4: 0x24a55038  addiu       $a1, $a1, 0x5038
    ctx->pc = 0x554eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20536));
    // 0x554eb8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x554eb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x554ebc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x554ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554ec0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x554EC0u;
    SET_GPR_U32(ctx, 31, 0x554EC8u);
    ctx->pc = 0x554EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554EC0u;
    // 0x554ec4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x554EC0u, 0x554EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554EC8u;
label_554ec8:
    // 0x554ec8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x554ec8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x554ecc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x554eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x554ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x554ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554ED0u;
        // 0x554ed4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554ED8u;
}
