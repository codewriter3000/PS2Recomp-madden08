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

// Function: sub_003CDAF0
// Address: 0x3cdaf0 - 0x3cdb10
void sub_003CDAF0_0x3cdaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CDAF0_0x3cdaf0");
#endif

    switch (ctx->pc) {
        case 0x3cdb00u: goto label_3cdb00;
        default: break;
    }

    ctx->pc = 0x3cdaf0u;

    // 0x3cdaf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3cdaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3cdaf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cdaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cdaf8: 0xc0f99e6  jal         func_3E6798
    ctx->pc = 0x3CDAF8u;
    SET_GPR_U32(ctx, 31, 0x3CDB00u);
    ctx->pc = 0x3CDAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDAF8u;
    // 0x3cdafc: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6798u, 0x3CDAF8u, 0x3CDB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDB00u;
label_3cdb00:
    // 0x3cdb00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cdb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cdb04: 0x3e00008  jr          $ra
    ctx->pc = 0x3CDB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDB04u;
        // 0x3cdb08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CDB0Cu;
    // 0x3cdb0c: 0x0  nop
    ctx->pc = 0x3cdb0cu;
    // NOP
}
