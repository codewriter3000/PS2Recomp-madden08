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

// Function: sub_00781090
// Address: 0x781090 - 0x7810b0
void sub_00781090_0x781090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781090_0x781090");
#endif

    ctx->pc = 0x781090u;

    // 0x781090: 0x3c020000  lui         $v0, 0x0
    ctx->pc = 0x781090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)0 << 16));
    // 0x781094: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x781094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
    // 0x781098: 0x24422750  addiu       $v0, $v0, 0x2750
    ctx->pc = 0x781098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10064));
    // 0x78109c: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x78109cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x7810a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7810a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7810a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7810A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7810A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7810A4u;
        // 0x7810a8: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7810A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7810ACu;
    // 0x7810ac: 0x0  nop
    ctx->pc = 0x7810acu;
    // NOP
}
