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

// Function: sub_006C5F50
// Address: 0x6c5f50 - 0x6c5f80
void sub_006C5F50_0x6c5f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C5F50_0x6c5f50");
#endif

    switch (ctx->pc) {
        case 0x6c5f68u: goto label_6c5f68;
        default: break;
    }

    ctx->pc = 0x6c5f50u;

    // 0x6c5f50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c5f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c5f54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c5f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c5f58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c5f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c5f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c5f60: 0xc1b1942  jal         func_6C6508
    ctx->pc = 0x6C5F60u;
    SET_GPR_U32(ctx, 31, 0x6C5F68u);
    ctx->pc = 0x6C5F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5F60u;
    // 0x6c5f64: 0xaf90bc44  sw          $s0, -0x43BC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949956), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6508u, 0x6C5F60u, 0x6C5F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5F68u;
label_6c5f68:
    // 0x6c5f68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6c5f68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c5f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c5f70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c5f70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c5f74: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5F74u;
        // 0x6c5f78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5F7Cu;
    // 0x6c5f7c: 0x0  nop
    ctx->pc = 0x6c5f7cu;
    // NOP
}
