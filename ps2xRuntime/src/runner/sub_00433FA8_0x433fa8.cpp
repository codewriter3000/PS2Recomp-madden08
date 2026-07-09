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

// Function: sub_00433FA8
// Address: 0x433fa8 - 0x433fe0
void sub_00433FA8_0x433fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00433FA8_0x433fa8");
#endif

    switch (ctx->pc) {
        case 0x433fc8u: goto label_433fc8;
        case 0x433fd0u: goto label_433fd0;
        default: break;
    }

    ctx->pc = 0x433fa8u;

    // 0x433fa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x433fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x433fac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x433facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x433fb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x433fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x433fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x433fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x433fb8: 0x24448020  addiu       $a0, $v0, -0x7FE0
    ctx->pc = 0x433fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934560));
    // 0x433fbc: 0xa0438020  sb          $v1, -0x7FE0($v0)
    ctx->pc = 0x433fbcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x888020u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x888020u, _value); } while (0);
    // 0x433fc0: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x433FC0u;
    SET_GPR_U32(ctx, 31, 0x433FC8u);
    ctx->pc = 0x433FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433FC0u;
    // 0x433fc4: 0xac800010  sw          $zero, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x433FC0u, 0x433FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433FC8u;
label_433fc8:
    // 0x433fc8: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x433FC8u;
    SET_GPR_U32(ctx, 31, 0x433FD0u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x433FC8u, 0x433FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433FD0u;
label_433fd0:
    // 0x433fd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x433fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x433fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x433FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x433FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433FD4u;
        // 0x433fd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x433FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x433FDCu;
    // 0x433fdc: 0x0  nop
    ctx->pc = 0x433fdcu;
    // NOP
}
