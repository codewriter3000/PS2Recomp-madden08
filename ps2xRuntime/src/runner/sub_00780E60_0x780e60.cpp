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

// Function: sub_00780E60
// Address: 0x780e60 - 0x780ed0
void sub_00780E60_0x780e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00780E60_0x780e60");
#endif

    ctx->pc = 0x780e60u;

    // 0x780e60: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x780e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x780e64: 0x3c051100  lui         $a1, 0x1100
    ctx->pc = 0x780e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4352 << 16));
    // 0x780e68: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x780e68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x780e6c: 0x3c076c01  lui         $a3, 0x6C01
    ctx->pc = 0x780e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27649 << 16));
    // 0x780e70: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x780e70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x780e74: 0x34630101  ori         $v1, $v1, 0x101
    ctx->pc = 0x780e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x780e78: 0x34e70098  ori         $a3, $a3, 0x98
    ctx->pc = 0x780e78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)152);
    // 0x780e7c: 0x8c850024  lw          $a1, 0x24($a0)
    ctx->pc = 0x780e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x780e80: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x780e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x780e84: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x780e84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x780e88: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x780e88u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x780e8c: 0x8c860024  lw          $a2, 0x24($a0)
    ctx->pc = 0x780e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x780e90: 0x24c20004  addiu       $v0, $a2, 0x4
    ctx->pc = 0x780e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x780e94: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x780e94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x780e98: 0xacc70004  sw          $a3, 0x4($a2)
    ctx->pc = 0x780e98u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 7));
    // 0x780e9c: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x780e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x780ea0: 0x8c860034  lw          $a2, 0x34($a0)
    ctx->pc = 0x780ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x780ea4: 0x24620014  addiu       $v0, $v1, 0x14
    ctx->pc = 0x780ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x780ea8: 0x24650004  addiu       $a1, $v1, 0x4
    ctx->pc = 0x780ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x780eac: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x780eacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x780eb0: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x780eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x780eb4: 0x8c82007c  lw          $v0, 0x7C($a0)
    ctx->pc = 0x780eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x780eb8: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x780eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x780ebc: 0x8c830058  lw          $v1, 0x58($a0)
    ctx->pc = 0x780ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x780ec0: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x780ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x780ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x780EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780EC4u;
        // 0x780ec8: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780ECCu;
    // 0x780ecc: 0x0  nop
    ctx->pc = 0x780eccu;
    // NOP
}
