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

// Function: FUN_0078ddc8
// Address: 0x78ddc8 - 0x78ddf0
void FUN_0078ddc8_0x78ddc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078ddc8_0x78ddc8");
#endif

    ctx->pc = 0x78ddc8u;

    // 0x78ddc8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78ddc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78ddcc: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x78ddccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x78ddd0: 0x8043016b  lb          $v1, 0x16B($v0)
    ctx->pc = 0x78ddd0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x950363u));
    // 0x78ddd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x78ddd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x78ddd8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x78ddd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x78dddc: 0xac64018c  sw          $a0, 0x18C($v1)
    ctx->pc = 0x78dddcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 396), GPR_U32(ctx, 4));
    // 0x78dde0: 0x9044016b  lbu         $a0, 0x16B($v0)
    ctx->pc = 0x78dde0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 363)));
    // 0x78dde4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x78dde4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x78dde8: 0x3e00008  jr          $ra
    ctx->pc = 0x78DDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78DDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DDE8u;
        // 0x78ddec: 0xa044016b  sb          $a0, 0x16B($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 363), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DDE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78DDF0u;
}
