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

// Function: sub_005852A0
// Address: 0x5852a0 - 0x585308
void sub_005852A0_0x5852a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005852A0_0x5852a0");
#endif

    ctx->pc = 0x5852a0u;

    // 0x5852a0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5852a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5852a4: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x5852a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5852a8: 0x240c000f  addiu       $t4, $zero, 0xF
    ctx->pc = 0x5852a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5852ac: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x5852acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x5852b0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x5852b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5852b4: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x5852b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5852b8: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x5852b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5852bc: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x5852bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5852c0: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x5852c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5852c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5852c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5852c8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x5852c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x5852cc: 0xa082003c  sb          $v0, 0x3C($a0)
    ctx->pc = 0x5852ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x5852d0: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x5852d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x5852d4: 0xac870014  sw          $a3, 0x14($a0)
    ctx->pc = 0x5852d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
    // 0x5852d8: 0xac880018  sw          $t0, 0x18($a0)
    ctx->pc = 0x5852d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 8));
    // 0x5852dc: 0xac890020  sw          $t1, 0x20($a0)
    ctx->pc = 0x5852dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 9));
    // 0x5852e0: 0xac8a0028  sw          $t2, 0x28($a0)
    ctx->pc = 0x5852e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 10));
    // 0x5852e4: 0xac830030  sw          $v1, 0x30($a0)
    ctx->pc = 0x5852e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 3));
    // 0x5852e8: 0xac8c0034  sw          $t4, 0x34($a0)
    ctx->pc = 0x5852e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 12));
    // 0x5852ec: 0xac8b0038  sw          $t3, 0x38($a0)
    ctx->pc = 0x5852ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 11));
    // 0x5852f0: 0xac8b0010  sw          $t3, 0x10($a0)
    ctx->pc = 0x5852f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 11));
    // 0x5852f4: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x5852f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x5852f8: 0xac8c0024  sw          $t4, 0x24($a0)
    ctx->pc = 0x5852f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 12));
    // 0x5852fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5852FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x585300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5852FCu;
        // 0x585300: 0xac83002c  sw          $v1, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5852FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x585304u;
    // 0x585304: 0x0  nop
    ctx->pc = 0x585304u;
    // NOP
}
