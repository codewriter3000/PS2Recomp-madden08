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

// Function: sub_00618180
// Address: 0x618180 - 0x6181b8
void sub_00618180_0x618180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00618180_0x618180");
#endif

    switch (ctx->pc) {
        case 0x6181a8u: goto label_6181a8;
        default: break;
    }

    ctx->pc = 0x618180u;

    // 0x618180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x618180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x618184: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x618184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x618188: 0xac202878  sw          $zero, 0x2878($at)
    ctx->pc = 0x618188u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912878u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912878u, _value); } while (0);
    // 0x61818c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61818cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x618190: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x618190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x618194: 0xa020287c  sb          $zero, 0x287C($at)
    ctx->pc = 0x618194u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91287Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91287Cu, _value); } while (0);
    // 0x618198: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x618198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x61819c: 0xa020287d  sb          $zero, 0x287D($at)
    ctx->pc = 0x61819cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91287Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91287Du, _value); } while (0);
    // 0x6181a0: 0xc164c94  jal         func_593250
    ctx->pc = 0x6181A0u;
    SET_GPR_U32(ctx, 31, 0x6181A8u);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x6181A0u, 0x6181A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6181A8u;
label_6181a8:
    // 0x6181a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6181a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6181ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6181ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6181B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6181ACu;
        // 0x6181b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6181ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6181B4u;
    // 0x6181b4: 0x0  nop
    ctx->pc = 0x6181b4u;
    // NOP
}
