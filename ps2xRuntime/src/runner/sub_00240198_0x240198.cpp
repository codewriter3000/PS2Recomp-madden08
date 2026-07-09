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

// Function: sub_00240198
// Address: 0x240198 - 0x2401c0
void sub_00240198_0x240198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240198_0x240198");
#endif

    switch (ctx->pc) {
        case 0x2401acu: goto label_2401ac;
        default: break;
    }

    ctx->pc = 0x240198u;

    // 0x240198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24019c: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x24019cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x2401a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2401a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2401a4: 0xc069b26  jal         func_1A6C98
    ctx->pc = 0x2401A4u;
    SET_GPR_U32(ctx, 31, 0x2401ACu);
    ctx->pc = 0x2401A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2401A4u;
    // 0x2401a8: 0x2484f8a8  addiu       $a0, $a0, -0x758 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6C98u, 0x2401A4u, 0x2401ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2401ACu;
label_2401ac:
    // 0x2401ac: 0x8f82df68  lw          $v0, -0x2098($gp)
    ctx->pc = 0x2401acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958952)));
    // 0x2401b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2401b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2401b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2401B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2401B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2401B4u;
        // 0x2401b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2401B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2401BCu;
    // 0x2401bc: 0x0  nop
    ctx->pc = 0x2401bcu;
    // NOP
}
