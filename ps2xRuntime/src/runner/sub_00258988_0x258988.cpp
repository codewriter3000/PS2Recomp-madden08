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

// Function: sub_00258988
// Address: 0x258988 - 0x2589c0
void sub_00258988_0x258988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258988_0x258988");
#endif

    switch (ctx->pc) {
        case 0x258998u: goto label_258998;
        case 0x2589a4u: goto label_2589a4;
        case 0x2589acu: goto label_2589ac;
        default: break;
    }

    ctx->pc = 0x258988u;

    // 0x258988: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x258988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25898c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25898cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258990: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x258990u;
    SET_GPR_U32(ctx, 31, 0x258998u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x258990u, 0x258998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258998u;
label_258998:
    // 0x258998: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x258998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25899c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x25899Cu;
    SET_GPR_U32(ctx, 31, 0x2589A4u);
    ctx->pc = 0x2589A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25899Cu;
    // 0x2589a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x25899Cu, 0x2589A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2589A4u;
label_2589a4:
    // 0x2589a4: 0xc194700  jal         func_651C00
    ctx->pc = 0x2589A4u;
    SET_GPR_U32(ctx, 31, 0x2589ACu);
    ctx->pc = 0x2589A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2589A4u;
    // 0x2589a8: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2589A4u, 0x2589ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2589ACu;
label_2589ac:
    // 0x2589ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2589acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2589b0: 0xaf82e76c  sw          $v0, -0x1894($gp)
    ctx->pc = 0x2589b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961004), GPR_U32(ctx, 2));
    // 0x2589b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2589B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2589B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2589B4u;
        // 0x2589b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2589B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2589BCu;
    // 0x2589bc: 0x0  nop
    ctx->pc = 0x2589bcu;
    // NOP
}
