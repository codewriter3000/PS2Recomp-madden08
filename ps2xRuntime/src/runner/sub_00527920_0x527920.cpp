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

// Function: sub_00527920
// Address: 0x527920 - 0x527958
void sub_00527920_0x527920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00527920_0x527920");
#endif

    switch (ctx->pc) {
        case 0x527930u: goto label_527930;
        default: break;
    }

    ctx->pc = 0x527920u;

    // 0x527920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x527920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x527924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x527924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x527928: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x527928u;
    SET_GPR_U32(ctx, 31, 0x527930u);
    ctx->pc = 0x52792Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527928u;
    // 0x52792c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x527928u, 0x527930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527930u;
label_527930:
    // 0x527930: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x527930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x527934: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x527934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x527938: 0x2442b378  addiu       $v0, $v0, -0x4C88
    ctx->pc = 0x527938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x52793c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52793cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x527940: 0xa043008e  sb          $v1, 0x8E($v0)
    ctx->pc = 0x527940u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x91B406u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91B406u, _value); } while (0);
    // 0x527944: 0xac400084  sw          $zero, 0x84($v0)
    ctx->pc = 0x527944u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91B3FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3FCu, _value); } while (0);
    // 0x527948: 0xa0400091  sb          $zero, 0x91($v0)
    ctx->pc = 0x527948u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91B409u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91B409u, _value); } while (0);
    // 0x52794c: 0x3e00008  jr          $ra
    ctx->pc = 0x52794Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x527950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52794Cu;
        // 0x527950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52794Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x527954u;
    // 0x527954: 0x0  nop
    ctx->pc = 0x527954u;
    // NOP
}
