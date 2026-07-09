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

// Function: sub_0057C1D8
// Address: 0x57c1d8 - 0x57c210
void sub_0057C1D8_0x57c1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057C1D8_0x57c1d8");
#endif

    switch (ctx->pc) {
        case 0x57c1f4u: goto label_57c1f4;
        case 0x57c1fcu: goto label_57c1fc;
        default: break;
    }

    ctx->pc = 0x57c1d8u;

    // 0x57c1d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57c1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57c1dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57c1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57c1e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x57c1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c1e4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57C1E4u;
    {
        const bool branch_taken_0x57c1e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C1E4u;
        // 0x57c1e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c1e4) {
            ctx->pc = 0x57C1FCu;
            goto label_57c1fc;
        }
    }
    ctx->pc = 0x57C1ECu;
    // 0x57c1ec: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x57C1ECu;
    SET_GPR_U32(ctx, 31, 0x57C1F4u);
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x57C1ECu, 0x57C1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C1F4u;
label_57c1f4:
    // 0x57c1f4: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x57C1F4u;
    SET_GPR_U32(ctx, 31, 0x57C1FCu);
    ctx->pc = 0x57C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C1F4u;
    // 0x57c1f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x57C1F4u, 0x57C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C1FCu;
label_57c1fc:
    // 0x57c1fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57c1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57c200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57c200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57c204: 0x3e00008  jr          $ra
    ctx->pc = 0x57C204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C204u;
        // 0x57c208: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C20Cu;
    // 0x57c20c: 0x0  nop
    ctx->pc = 0x57c20cu;
    // NOP
}
