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

// Function: FUN_007de398
// Address: 0x7de398 - 0x7de408
void FUN_007de398_0x7de398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007de398_0x7de398");
#endif

    ctx->pc = 0x7de398u;

    // 0x7de398: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x7de398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x7de39c: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DE39Cu;
    {
        const bool branch_taken_0x7de39c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x7de39c) {
            ctx->pc = 0x7DE3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE39Cu;
            // 0x7de3a0: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE3B0u;
            goto label_7de3b0;
        }
    }
    ctx->pc = 0x7DE3A4u;
    // 0x7de3a4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7de3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7de3a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7DE3A8u;
    {
        const bool branch_taken_0x7de3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE3A8u;
        // 0x7de3ac: 0xac820050  sw          $v0, 0x50($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de3a8) {
            ctx->pc = 0x7DE3B8u;
            goto label_7de3b8;
        }
    }
    ctx->pc = 0x7DE3B0u;
label_7de3b0:
    // 0x7de3b0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7de3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7de3b4: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x7de3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_7de3b8:
    // 0x7de3b8: 0x8c820058  lw          $v0, 0x58($a0)
    ctx->pc = 0x7de3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x7de3bc: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DE3BCu;
    {
        const bool branch_taken_0x7de3bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x7de3bc) {
            ctx->pc = 0x7DE3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE3BCu;
            // 0x7de3c0: 0x8ca3000c  lw          $v1, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE3D0u;
            goto label_7de3d0;
        }
    }
    ctx->pc = 0x7DE3C4u;
    // 0x7de3c4: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7de3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7de3c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7DE3C8u;
    {
        const bool branch_taken_0x7de3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE3C8u;
        // 0x7de3cc: 0xac820058  sw          $v0, 0x58($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de3c8) {
            ctx->pc = 0x7DE3D8u;
            goto label_7de3d8;
        }
    }
    ctx->pc = 0x7DE3D0u;
label_7de3d0:
    // 0x7de3d0: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7de3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7de3d4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7de3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_7de3d8:
    // 0x7de3d8: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x7de3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x7de3dc: 0x54a20006  bnel        $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DE3DCu;
    {
        const bool branch_taken_0x7de3dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x7de3dc) {
            ctx->pc = 0x7DE3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE3DCu;
            // 0x7de3e0: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE3F8u;
            goto label_7de3f8;
        }
    }
    ctx->pc = 0x7DE3E4u;
    // 0x7de3e4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7de3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7de3e8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7DE3E8u;
    {
        const bool branch_taken_0x7de3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de3e8) {
            ctx->pc = 0x7DE3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE3E8u;
            // 0x7de3ec: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE3F0u;
            goto label_7de3f0;
        }
    }
    ctx->pc = 0x7DE3F0u;
label_7de3f0:
    // 0x7de3f0: 0xac820054  sw          $v0, 0x54($a0)
    ctx->pc = 0x7de3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 2));
    // 0x7de3f4: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x7de3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
label_7de3f8:
    // 0x7de3f8: 0x8c82005c  lw          $v0, 0x5C($a0)
    ctx->pc = 0x7de3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x7de3fc: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x7de3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x7de400: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE400u;
        // 0x7de404: 0xac85005c  sw          $a1, 0x5C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE408u;
}
