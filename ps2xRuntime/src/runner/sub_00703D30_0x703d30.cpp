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

// Function: sub_00703D30
// Address: 0x703d30 - 0x703d60
void sub_00703D30_0x703d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00703D30_0x703d30");
#endif

    switch (ctx->pc) {
        case 0x703d48u: goto label_703d48;
        default: break;
    }

    ctx->pc = 0x703d30u;

    // 0x703d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x703d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x703d34: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x703d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x703d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x703d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x703d3c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x703d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x703d40: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x703D40u;
    SET_GPR_U32(ctx, 31, 0x703D48u);
    ctx->pc = 0x703D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703D40u;
    // 0x703d44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x703D40u, 0x703D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703D48u;
label_703d48:
    // 0x703d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x703d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x703d4c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x703d4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x703d50: 0xac222b14  sw          $v0, 0x2B14($at)
    ctx->pc = 0x703d50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B14u, _value); } while (0);
    // 0x703d54: 0x3e00008  jr          $ra
    ctx->pc = 0x703D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703D54u;
        // 0x703d58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703D5Cu;
    // 0x703d5c: 0x0  nop
    ctx->pc = 0x703d5cu;
    // NOP
}
