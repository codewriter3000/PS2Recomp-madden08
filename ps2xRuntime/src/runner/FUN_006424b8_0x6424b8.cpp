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

// Function: FUN_006424b8
// Address: 0x6424b8 - 0x642500
void FUN_006424b8_0x6424b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006424b8_0x6424b8");
#endif

    ctx->pc = 0x6424b8u;

    // 0x6424b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6424b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6424bc: 0x54450004  bnel        $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6424BCu;
    {
        const bool branch_taken_0x6424bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x6424bc) {
            ctx->pc = 0x6424C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6424BCu;
            // 0x6424c0: 0x8ca3000c  lw          $v1, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6424D0u;
            goto label_6424d0;
        }
    }
    ctx->pc = 0x6424C4u;
    // 0x6424c4: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x6424c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6424c8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6424c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x6424cc: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x6424ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_6424d0:
    // 0x6424d0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6424D0u;
    {
        const bool branch_taken_0x6424d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6424d0) {
            ctx->pc = 0x6424D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6424D0u;
            // 0x6424d4: 0x8ca30010  lw          $v1, 0x10($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6424E4u;
            goto label_6424e4;
        }
    }
    ctx->pc = 0x6424D8u;
    // 0x6424d8: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x6424d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6424dc: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x6424dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x6424e0: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x6424e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_6424e4:
    // 0x6424e4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6424E4u;
    {
        const bool branch_taken_0x6424e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6424e4) {
            ctx->pc = 0x6424E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6424E4u;
            // 0x6424e8: 0xaca50010  sw          $a1, 0x10($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6424F8u;
            goto label_6424f8;
        }
    }
    ctx->pc = 0x6424ECu;
    // 0x6424ec: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x6424ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6424f0: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x6424f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x6424f4: 0xaca50010  sw          $a1, 0x10($a1)
    ctx->pc = 0x6424f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 5));
label_6424f8:
    // 0x6424f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6424F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6424FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6424F8u;
        // 0x6424fc: 0xaca5000c  sw          $a1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6424F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642500u;
}
