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

// Function: sub_005409F0
// Address: 0x5409f0 - 0x540aa0
void sub_005409F0_0x5409f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005409F0_0x5409f0");
#endif

    ctx->pc = 0x5409f0u;

    // 0x5409f0: 0x84820006  lh          $v0, 0x6($a0)
    ctx->pc = 0x5409f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x5409f4: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x5409f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x5409f8: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x5409f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x5409fc: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x5409fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x540a00: 0x84820008  lh          $v0, 0x8($a0)
    ctx->pc = 0x540a00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x540a04: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x540a04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x540a08: 0x84830016  lh          $v1, 0x16($a0)
    ctx->pc = 0x540a08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x540a0c: 0xaca3002c  sw          $v1, 0x2C($a1)
    ctx->pc = 0x540a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 3));
    // 0x540a10: 0x8482000c  lh          $v0, 0xC($a0)
    ctx->pc = 0x540a10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x540a14: 0xaca20018  sw          $v0, 0x18($a1)
    ctx->pc = 0x540a14u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
    // 0x540a18: 0x8483000a  lh          $v1, 0xA($a0)
    ctx->pc = 0x540a18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x540a1c: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x540a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
    // 0x540a20: 0x8482001e  lh          $v0, 0x1E($a0)
    ctx->pc = 0x540a20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x540a24: 0xaca2003c  sw          $v0, 0x3C($a1)
    ctx->pc = 0x540a24u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 2));
    // 0x540a28: 0x84830022  lh          $v1, 0x22($a0)
    ctx->pc = 0x540a28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x540a2c: 0xaca30050  sw          $v1, 0x50($a1)
    ctx->pc = 0x540a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 80), GPR_U32(ctx, 3));
    // 0x540a30: 0x84820024  lh          $v0, 0x24($a0)
    ctx->pc = 0x540a30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x540a34: 0xaca20044  sw          $v0, 0x44($a1)
    ctx->pc = 0x540a34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 68), GPR_U32(ctx, 2));
    // 0x540a38: 0x84830014  lh          $v1, 0x14($a0)
    ctx->pc = 0x540a38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x540a3c: 0xaca30028  sw          $v1, 0x28($a1)
    ctx->pc = 0x540a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 3));
    // 0x540a40: 0x84820012  lh          $v0, 0x12($a0)
    ctx->pc = 0x540a40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x540a44: 0xaca20024  sw          $v0, 0x24($a1)
    ctx->pc = 0x540a44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
    // 0x540a48: 0x8483001a  lh          $v1, 0x1A($a0)
    ctx->pc = 0x540a48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x540a4c: 0xaca30034  sw          $v1, 0x34($a1)
    ctx->pc = 0x540a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 3));
    // 0x540a50: 0x8482001c  lh          $v0, 0x1C($a0)
    ctx->pc = 0x540a50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x540a54: 0xaca20030  sw          $v0, 0x30($a1)
    ctx->pc = 0x540a54u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 2));
    // 0x540a58: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x540a58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x540a5c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x540a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x540a60: 0x84820026  lh          $v0, 0x26($a0)
    ctx->pc = 0x540a60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 38)));
    // 0x540a64: 0xaca20048  sw          $v0, 0x48($a1)
    ctx->pc = 0x540a64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 72), GPR_U32(ctx, 2));
    // 0x540a68: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x540a68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x540a6c: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x540a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x540a70: 0x84820018  lh          $v0, 0x18($a0)
    ctx->pc = 0x540a70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x540a74: 0xaca20038  sw          $v0, 0x38($a1)
    ctx->pc = 0x540a74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 2));
    // 0x540a78: 0x84830010  lh          $v1, 0x10($a0)
    ctx->pc = 0x540a78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x540a7c: 0xaca30020  sw          $v1, 0x20($a1)
    ctx->pc = 0x540a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
    // 0x540a80: 0x8482000e  lh          $v0, 0xE($a0)
    ctx->pc = 0x540a80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x540a84: 0xaca2001c  sw          $v0, 0x1C($a1)
    ctx->pc = 0x540a84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
    // 0x540a88: 0x84830028  lh          $v1, 0x28($a0)
    ctx->pc = 0x540a88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x540a8c: 0xaca3004c  sw          $v1, 0x4C($a1)
    ctx->pc = 0x540a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 76), GPR_U32(ctx, 3));
    // 0x540a90: 0x84820020  lh          $v0, 0x20($a0)
    ctx->pc = 0x540a90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x540a94: 0x3e00008  jr          $ra
    ctx->pc = 0x540A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540A94u;
        // 0x540a98: 0xaca20040  sw          $v0, 0x40($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540A9Cu;
    // 0x540a9c: 0x0  nop
    ctx->pc = 0x540a9cu;
    // NOP
}
