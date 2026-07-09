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

// Function: sub_005921E0
// Address: 0x5921e0 - 0x592218
void sub_005921E0_0x5921e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005921E0_0x5921e0");
#endif

    switch (ctx->pc) {
        case 0x5921fcu: goto label_5921fc;
        case 0x592204u: goto label_592204;
        default: break;
    }

    ctx->pc = 0x5921e0u;

    // 0x5921e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5921e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5921e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5921e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5921e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5921e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5921ec: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5921ECu;
    {
        const bool branch_taken_0x5921ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5921F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5921ECu;
        // 0x5921f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5921ec) {
            ctx->pc = 0x592204u;
            goto label_592204;
        }
    }
    ctx->pc = 0x5921F4u;
    // 0x5921f4: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x5921F4u;
    SET_GPR_U32(ctx, 31, 0x5921FCu);
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x5921F4u, 0x5921FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5921FCu;
label_5921fc:
    // 0x5921fc: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x5921FCu;
    SET_GPR_U32(ctx, 31, 0x592204u);
    ctx->pc = 0x592200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5921FCu;
    // 0x592200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x5921FCu, 0x592204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592204u;
label_592204:
    // 0x592204: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x592204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x592208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x592208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59220c: 0x3e00008  jr          $ra
    ctx->pc = 0x59220Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x592210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59220Cu;
        // 0x592210: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59220Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x592214u;
    // 0x592214: 0x0  nop
    ctx->pc = 0x592214u;
    // NOP
}
