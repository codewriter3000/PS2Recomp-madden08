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

// Function: FUN_0083e468
// Address: 0x83e468 - 0x83e4d8
void FUN_0083e468_0x83e468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083e468_0x83e468");
#endif

    ctx->pc = 0x83e468u;

    // 0x83e468: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x83e468u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x83e46c: 0x453821  addu        $a3, $v0, $a1
    ctx->pc = 0x83e46cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83e470: 0x8ce80008  lw          $t0, 0x8($a3)
    ctx->pc = 0x83e470u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x83e474: 0x81100  sll         $v0, $t0, 4
    ctx->pc = 0x83e474u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x83e478: 0x453021  addu        $a2, $v0, $a1
    ctx->pc = 0x83e478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83e47c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x83e47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x83e480: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x83e480u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x83e484: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x83e484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x83e488: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83E488u;
    {
        const bool branch_taken_0x83e488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E488u;
        // 0x83e48c: 0x21100  sll         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e488) {
            ctx->pc = 0x83E498u;
            goto label_83e498;
        }
    }
    ctx->pc = 0x83E490u;
    // 0x83e490: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x83e490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83e494: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x83e494u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_83e498:
    // 0x83e498: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x83e498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x83e49c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x83e49cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x83e4a0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x83e4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x83e4a4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x83e4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x83e4a8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x83e4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x83e4ac: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83e4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x83e4b0: 0x54820002  bnel        $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x83E4B0u;
    {
        const bool branch_taken_0x83e4b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x83e4b0) {
            ctx->pc = 0x83E4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E4B0u;
            // 0x83e4b4: 0xac680008  sw          $t0, 0x8($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83E4BCu;
            goto label_83e4bc;
        }
    }
    ctx->pc = 0x83E4B8u;
    // 0x83e4b8: 0xac680004  sw          $t0, 0x4($v1)
    ctx->pc = 0x83e4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 8));
label_83e4bc:
    // 0x83e4bc: 0x81100  sll         $v0, $t0, 4
    ctx->pc = 0x83e4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x83e4c0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x83e4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x83e4c4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x83e4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83e4c8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x83e4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x83e4cc: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x83e4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x83e4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x83E4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E4D0u;
        // 0x83e4d4: 0xac680000  sw          $t0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E4D8u;
}
