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

// Function: FUN_00534bb8
// Address: 0x534bb8 - 0x534c08
void FUN_00534bb8_0x534bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00534bb8_0x534bb8");
#endif

    ctx->pc = 0x534bb8u;

    // 0x534bb8: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x534BB8u;
    {
        const bool branch_taken_0x534bb8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x534BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534BB8u;
        // 0x534bbc: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534bb8) {
            ctx->pc = 0x534BC4u;
            goto label_534bc4;
        }
    }
    ctx->pc = 0x534BC0u;
    // 0x534bc0: 0x2445ce50  addiu       $a1, $v0, -0x31B0
    ctx->pc = 0x534bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954576));
label_534bc4:
    // 0x534bc4: 0x54c00004  bnel        $a2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x534BC4u;
    {
        const bool branch_taken_0x534bc4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x534bc4) {
            ctx->pc = 0x534BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x534BC4u;
            // 0x534bc8: 0x8ca2000c  lw          $v0, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x534BD8u;
            goto label_534bd8;
        }
    }
    ctx->pc = 0x534BCCu;
    // 0x534bcc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x534bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x534bd0: 0x2446ce38  addiu       $a2, $v0, -0x31C8
    ctx->pc = 0x534bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954552));
    // 0x534bd4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x534bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_534bd8:
    // 0x534bd8: 0xac820080  sw          $v0, 0x80($a0)
    ctx->pc = 0x534bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 2));
    // 0x534bdc: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x534bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x534be0: 0xac830084  sw          $v1, 0x84($a0)
    ctx->pc = 0x534be0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 3));
    // 0x534be4: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x534be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x534be8: 0xac820088  sw          $v0, 0x88($a0)
    ctx->pc = 0x534be8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 2));
    // 0x534bec: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x534becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x534bf0: 0xac830074  sw          $v1, 0x74($a0)
    ctx->pc = 0x534bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 3));
    // 0x534bf4: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x534bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x534bf8: 0xac820078  sw          $v0, 0x78($a0)
    ctx->pc = 0x534bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 120), GPR_U32(ctx, 2));
    // 0x534bfc: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x534bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x534c00: 0x3e00008  jr          $ra
    ctx->pc = 0x534C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534C00u;
        // 0x534c04: 0xac83007c  sw          $v1, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534C08u;
}
