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

// Function: sub_0061CAD8
// Address: 0x61cad8 - 0x61cae8
void sub_0061CAD8_0x61cad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061CAD8_0x61cad8");
#endif

    ctx->pc = 0x61cad8u;

    // 0x61cad8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x61cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x61cadc: 0x3e00008  jr          $ra
    ctx->pc = 0x61CADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CADCu;
        // 0x61cae0: 0x3442aaaa  ori         $v0, $v0, 0xAAAA (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61CADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61CAE4u;
    // 0x61cae4: 0x0  nop
    ctx->pc = 0x61cae4u;
    // NOP
}
