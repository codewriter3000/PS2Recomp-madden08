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

// Function: FUN_007867d8
// Address: 0x7867d8 - 0x786804
void FUN_007867d8_0x7867d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007867d8_0x7867d8");
#endif

    switch (ctx->pc) {
        case 0x7867ecu: goto label_7867ec;
        default: break;
    }

    ctx->pc = 0x7867d8u;

    // 0x7867d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7867d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7867dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x7867dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x7867e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7867e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7867e4: 0xc1e19cc  jal         func_786730
    ctx->pc = 0x7867E4u;
    SET_GPR_U32(ctx, 31, 0x7867ECu);
    ctx->pc = 0x7867E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7867E4u;
    // 0x7867e8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786730u, 0x7867E4u, 0x7867ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7867ECu;
label_7867ec:
    // 0x7867ec: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x7867ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x7867f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7867f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7867f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7867f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7867f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x7867f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7867fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7867FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7867FCu;
        // 0x786800: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7867FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786804u;
}
