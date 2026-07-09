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

// Function: sub_0042E230
// Address: 0x42e230 - 0x42e258
void sub_0042E230_0x42e230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042E230_0x42e230");
#endif

    switch (ctx->pc) {
        case 0x42e248u: goto label_42e248;
        default: break;
    }

    ctx->pc = 0x42e230u;

    // 0x42e230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42e230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42e234: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x42e234u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42e238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42e23c: 0xa04000da  sb          $zero, 0xDA($v0)
    ctx->pc = 0x42e23cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 218), (uint8_t)GPR_U32(ctx, 0));
    // 0x42e240: 0xc10b7d6  jal         func_42DF58
    ctx->pc = 0x42E240u;
    SET_GPR_U32(ctx, 31, 0x42E248u);
    ctx->pc = 0x42E244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E240u;
    // 0x42e244: 0xac4000dc  sw          $zero, 0xDC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42DF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42DF58u, 0x42E240u, 0x42E248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E248u;
label_42e248:
    // 0x42e248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42e248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42e24c: 0x3e00008  jr          $ra
    ctx->pc = 0x42E24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E24Cu;
        // 0x42e250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E254u;
    // 0x42e254: 0x0  nop
    ctx->pc = 0x42e254u;
    // NOP
}
