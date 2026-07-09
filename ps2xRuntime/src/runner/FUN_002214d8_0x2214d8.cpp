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

// Function: FUN_002214d8
// Address: 0x2214d8 - 0x221508
void FUN_002214d8_0x2214d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002214d8_0x2214d8");
#endif

    switch (ctx->pc) {
        case 0x2214ecu: goto label_2214ec;
        case 0x2214f4u: goto label_2214f4;
        default: break;
    }

    ctx->pc = 0x2214d8u;

    // 0x2214d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2214d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2214dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2214dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2214e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2214e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2214e4: 0xc089558  jal         func_225560
    ctx->pc = 0x2214E4u;
    SET_GPR_U32(ctx, 31, 0x2214ECu);
    ctx->pc = 0x225560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225560u, 0x2214E4u, 0x2214ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2214ECu;
label_2214ec:
    // 0x2214ec: 0xc194b60  jal         func_652D80
    ctx->pc = 0x2214ECu;
    SET_GPR_U32(ctx, 31, 0x2214F4u);
    ctx->pc = 0x2214F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2214ECu;
    // 0x2214f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652D80u, 0x2214ECu, 0x2214F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2214F4u;
label_2214f4:
    // 0x2214f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2214f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2214f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2214f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2214fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2214fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221500: 0x3e00008  jr          $ra
    ctx->pc = 0x221500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221500u;
        // 0x221504: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221508u;
}
