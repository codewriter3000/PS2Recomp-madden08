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

// Function: sub_00781C20
// Address: 0x781c20 - 0x781c48
void sub_00781C20_0x781c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781C20_0x781c20");
#endif

    ctx->pc = 0x781c20u;

    // 0x781c20: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x781c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x781c24: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x781c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x781c28: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x781c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
    // 0x781c2c: 0xfc8200a8  sd          $v0, 0xA8($a0)
    ctx->pc = 0x781c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 168), GPR_U64(ctx, 2));
    // 0x781c30: 0x3e00008  jr          $ra
    ctx->pc = 0x781C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781C30u;
        // 0x781c34: 0xfc8300a0  sd          $v1, 0xA0($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 160), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781C38u;
    // 0x781c38: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x781c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x781c3c: 0x0  nop
    ctx->pc = 0x781c3cu;
    // NOP
    // 0x781c40: 0xfc4700b0  sd          $a3, 0xB0($v0)
    ctx->pc = 0x781c40u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 176), GPR_U64(ctx, 7));
    // 0x781c44: 0x0  nop
    ctx->pc = 0x781c44u;
    // NOP
}
