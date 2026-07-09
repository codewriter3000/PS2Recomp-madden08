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

// Function: sub_00534B10
// Address: 0x534b10 - 0x534b50
void sub_00534B10_0x534b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00534B10_0x534b10");
#endif

    switch (ctx->pc) {
        case 0x534b28u: goto label_534b28;
        default: break;
    }

    ctx->pc = 0x534b10u;

    // 0x534b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x534b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x534b14: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x534b14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x534b18: 0x8c842744  lw          $a0, 0x2744($a0)
    ctx->pc = 0x534b18u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912744u));
    // 0x534b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x534b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x534b20: 0xc14c4fe  jal         func_5313F8
    ctx->pc = 0x534B20u;
    SET_GPR_U32(ctx, 31, 0x534B28u);
    ctx->pc = 0x5313F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5313F8u, 0x534B20u, 0x534B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534B28u;
label_534b28:
    // 0x534b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x534b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x534b2c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x534b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x534b30: 0xac202744  sw          $zero, 0x2744($at)
    ctx->pc = 0x534b30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912744u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912744u, _value); } while (0);
    // 0x534b34: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x534b34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x534b38: 0xa0202748  sb          $zero, 0x2748($at)
    ctx->pc = 0x534b38u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912748u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912748u, _value); } while (0);
    // 0x534b3c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x534b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x534b40: 0xac20274c  sw          $zero, 0x274C($at)
    ctx->pc = 0x534b40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91274Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91274Cu, _value); } while (0);
    // 0x534b44: 0x3e00008  jr          $ra
    ctx->pc = 0x534B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534B44u;
        // 0x534b48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534B4Cu;
    // 0x534b4c: 0x0  nop
    ctx->pc = 0x534b4cu;
    // NOP
}
