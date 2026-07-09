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

// Function: sub_00287188
// Address: 0x287188 - 0x2871c0
void sub_00287188_0x287188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287188_0x287188");
#endif

    switch (ctx->pc) {
        case 0x2871a4u: goto label_2871a4;
        case 0x2871acu: goto label_2871ac;
        default: break;
    }

    ctx->pc = 0x287188u;

    // 0x287188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x287188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28718c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28718cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x287190: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x287190u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x287194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x287194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x287198: 0x26105798  addiu       $s0, $s0, 0x5798
    ctx->pc = 0x287198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22424));
    // 0x28719c: 0xc07919c  jal         func_1E4670
    ctx->pc = 0x28719Cu;
    SET_GPR_U32(ctx, 31, 0x2871A4u);
    ctx->pc = 0x2871A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28719Cu;
    // 0x2871a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4670u, 0x28719Cu, 0x2871A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2871A4u;
label_2871a4:
    // 0x2871a4: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x2871A4u;
    SET_GPR_U32(ctx, 31, 0x2871ACu);
    ctx->pc = 0x2871A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2871A4u;
    // 0x2871a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x2871A4u, 0x2871ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2871ACu;
label_2871ac:
    // 0x2871ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2871acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2871b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2871b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2871b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2871B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2871B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2871B4u;
        // 0x2871b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2871B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2871BCu;
    // 0x2871bc: 0x0  nop
    ctx->pc = 0x2871bcu;
    // NOP
}
