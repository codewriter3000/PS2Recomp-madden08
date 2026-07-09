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

// Function: sub_00558928
// Address: 0x558928 - 0x558968
void sub_00558928_0x558928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00558928_0x558928");
#endif

    switch (ctx->pc) {
        case 0x558938u: goto label_558938;
        case 0x558940u: goto label_558940;
        default: break;
    }

    ctx->pc = 0x558928u;

    // 0x558928: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x558928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55892c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55892cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x558930: 0xc1ba420  jal         func_6E9080
    ctx->pc = 0x558930u;
    SET_GPR_U32(ctx, 31, 0x558938u);
    ctx->pc = 0x6E9080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9080u, 0x558930u, 0x558938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558938u;
label_558938:
    // 0x558938: 0xc151478  jal         func_5451E0
    ctx->pc = 0x558938u;
    SET_GPR_U32(ctx, 31, 0x558940u);
    ctx->pc = 0x55893Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558938u;
    // 0x55893c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x558938u, 0x558940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558940u;
label_558940:
    // 0x558940: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x558940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x558944: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x558944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x558948: 0x2463c678  addiu       $v1, $v1, -0x3988
    ctx->pc = 0x558948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x55894c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55894cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x558950: 0x90640760  lbu         $a0, 0x760($v1)
    ctx->pc = 0x558950u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x91CDD8u));
    // 0x558954: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x558954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x558958: 0xa0640760  sb          $a0, 0x760($v1)
    ctx->pc = 0x558958u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x91CDD8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CDD8u, _value); } while (0);
    // 0x55895c: 0x3e00008  jr          $ra
    ctx->pc = 0x55895Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55895Cu;
        // 0x558960: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55895Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558964u;
    // 0x558964: 0x0  nop
    ctx->pc = 0x558964u;
    // NOP
}
