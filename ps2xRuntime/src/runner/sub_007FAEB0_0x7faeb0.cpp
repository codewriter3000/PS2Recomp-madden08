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

// Function: sub_007FAEB0
// Address: 0x7faeb0 - 0x7faed0
void sub_007FAEB0_0x7faeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FAEB0_0x7faeb0");
#endif

    switch (ctx->pc) {
        case 0x7faec0u: goto label_7faec0;
        default: break;
    }

    ctx->pc = 0x7faeb0u;

    // 0x7faeb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7faeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7faeb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7faeb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7faeb8: 0xc2032a8  jal         func_80CAA0
    ctx->pc = 0x7FAEB8u;
    SET_GPR_U32(ctx, 31, 0x7FAEC0u);
    ctx->pc = 0x7FAEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAEB8u;
    // 0x7faebc: 0x3a9480a  movz        $t1, $sp, $t1 (Delay Slot)
    if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80CAA0u, 0x7FAEB8u, 0x7FAEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAEC0u;
label_7faec0:
    // 0x7faec0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7faec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7faec4: 0x3e00008  jr          $ra
    ctx->pc = 0x7FAEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FAEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAEC4u;
        // 0x7faec8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FAEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FAECCu;
    // 0x7faecc: 0x0  nop
    ctx->pc = 0x7faeccu;
    // NOP
}
