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

// Function: sub_004059F8
// Address: 0x4059f8 - 0x405a28
void sub_004059F8_0x4059f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004059F8_0x4059f8");
#endif

    switch (ctx->pc) {
        case 0x405a18u: goto label_405a18;
        default: break;
    }

    ctx->pc = 0x4059f8u;

    // 0x4059f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4059f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4059fc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4059fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x405a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x405a04: 0x3c090008  lui         $t1, 0x8
    ctx->pc = 0x405a04u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)8 << 16));
    // 0x405a08: 0x8c4300e4  lw          $v1, 0xE4($v0)
    ctx->pc = 0x405a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 228)));
    // 0x405a0c: 0x691825  or          $v1, $v1, $t1
    ctx->pc = 0x405a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 9));
    // 0x405a10: 0xc1015ee  jal         func_4057B8
    ctx->pc = 0x405A10u;
    SET_GPR_U32(ctx, 31, 0x405A18u);
    ctx->pc = 0x405A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405A10u;
    // 0x405a14: 0xac4300e4  sw          $v1, 0xE4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 228), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4057B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4057B8u, 0x405A10u, 0x405A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405A18u;
label_405a18:
    // 0x405a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x405a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x405a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x405A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x405A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405A1Cu;
        // 0x405a20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x405A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x405A24u;
    // 0x405a24: 0x0  nop
    ctx->pc = 0x405a24u;
    // NOP
}
