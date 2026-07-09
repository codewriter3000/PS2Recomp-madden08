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

// Function: sub_006D6240
// Address: 0x6d6240 - 0x6d6268
void sub_006D6240_0x6d6240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D6240_0x6d6240");
#endif

    switch (ctx->pc) {
        case 0x6d6258u: goto label_6d6258;
        default: break;
    }

    ctx->pc = 0x6d6240u;

    // 0x6d6240: 0x9385c17e  lbu         $a1, -0x3E82($gp)
    ctx->pc = 0x6d6240u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d6244: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d6244u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d6248: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6248u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d624c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d624cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d6250: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6D6250u;
    SET_GPR_U32(ctx, 31, 0x6D6258u);
    ctx->pc = 0x6D6254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6250u;
    // 0x6d6254: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6D6250u, 0x6D6258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6258u;
label_6d6258:
    // 0x6d6258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d6258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d625c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D625Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D6260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D625Cu;
        // 0x6d6260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D625Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D6264u;
    // 0x6d6264: 0x0  nop
    ctx->pc = 0x6d6264u;
    // NOP
}
