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

// Function: sub_006E29D8
// Address: 0x6e29d8 - 0x6e2a08
void sub_006E29D8_0x6e29d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E29D8_0x6e29d8");
#endif

    switch (ctx->pc) {
        case 0x6e29ecu: goto label_6e29ec;
        default: break;
    }

    ctx->pc = 0x6e29d8u;

    // 0x6e29d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e29d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e29dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e29dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e29e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e29e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e29e4: 0xc126888  jal         func_49A220
    ctx->pc = 0x6E29E4u;
    SET_GPR_U32(ctx, 31, 0x6E29ECu);
    ctx->pc = 0x6E29E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E29E4u;
    // 0x6e29e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6E29E4u, 0x6E29ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E29ECu;
label_6e29ec:
    // 0x6e29ec: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x6e29ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x6e29f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e29f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e29f4: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x6e29f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6e29f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e29f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e29fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6E29FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E2A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E29FCu;
        // 0x6e2a00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E29FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2A04u;
    // 0x6e2a04: 0x0  nop
    ctx->pc = 0x6e2a04u;
    // NOP
}
