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

// Function: FUN_0070a9c0
// Address: 0x70a9c0 - 0x70aa40
void FUN_0070a9c0_0x70a9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070a9c0_0x70a9c0");
#endif

    switch (ctx->pc) {
        case 0x70a9d8u: goto label_70a9d8;
        case 0x70aa2cu: goto label_70aa2c;
        default: break;
    }

    ctx->pc = 0x70a9c0u;

    // 0x70a9c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70a9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70a9c4: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70a9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a9c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70a9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70a9cc: 0xac450010  sw          $a1, 0x10($v0)
    ctx->pc = 0x70a9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
    // 0x70a9d0: 0xc1c2a90  jal         func_70AA40
    ctx->pc = 0x70A9D0u;
    SET_GPR_U32(ctx, 31, 0x70A9D8u);
    ctx->pc = 0x70A9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A9D0u;
    // 0x70a9d4: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70AA40u, 0x70A9D0u, 0x70A9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A9D8u;
label_70a9d8:
    // 0x70a9d8: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70a9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a9dc: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x70a9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x70a9e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x70a9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x70a9e4: 0x2406015e  addiu       $a2, $zero, 0x15E
    ctx->pc = 0x70a9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
    // 0x70a9e8: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x70a9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x70a9ec: 0x24a5a250  addiu       $a1, $a1, -0x5DB0
    ctx->pc = 0x70a9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943312));
    // 0x70a9f0: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x70a9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x70a9f4: 0x8f84cadc  lw          $a0, -0x3524($gp)
    ctx->pc = 0x70a9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a9f8: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x70a9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x70a9fc: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x70a9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x70aa00: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x70aa00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x70aa04: 0xa080001c  sb          $zero, 0x1C($a0)
    ctx->pc = 0x70aa04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x70aa08: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70aa0c: 0xa0400050  sb          $zero, 0x50($v0)
    ctx->pc = 0x70aa0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x70aa10: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70aa10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70aa14: 0xa0600068  sb          $zero, 0x68($v1)
    ctx->pc = 0x70aa14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x70aa18: 0x8f84cadc  lw          $a0, -0x3524($gp)
    ctx->pc = 0x70aa18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70aa1c: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x70aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70aa20: 0x24840070  addiu       $a0, $a0, 0x70
    ctx->pc = 0x70aa20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    // 0x70aa24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x70AA24u;
    SET_GPR_U32(ctx, 31, 0x70AA2Cu);
    ctx->pc = 0x70AA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AA24u;
    // 0x70aa28: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x70AA24u, 0x70AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AA2Cu;
label_70aa2c:
    // 0x70aa2c: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70aa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70aa30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70aa30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70aa34: 0xa06001ce  sb          $zero, 0x1CE($v1)
    ctx->pc = 0x70aa34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 462), (uint8_t)GPR_U32(ctx, 0));
    // 0x70aa38: 0x3e00008  jr          $ra
    ctx->pc = 0x70AA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AA38u;
        // 0x70aa3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70AA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70AA40u;
}
