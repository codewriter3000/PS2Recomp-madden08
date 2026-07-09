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

// Function: sub_0083E4D8
// Address: 0x83e4d8 - 0x83e548
void sub_0083E4D8_0x83e4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083E4D8_0x83e4d8");
#endif

    ctx->pc = 0x83e4d8u;

    // 0x83e4d8: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x83e4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x83e4dc: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x83e4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83e4e0: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x83e4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x83e4e4: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x83e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x83e4e8: 0x453821  addu        $a3, $v0, $a1
    ctx->pc = 0x83e4e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83e4ec: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x83e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x83e4f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x83E4F0u;
    {
        const bool branch_taken_0x83e4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E4F0u;
        // 0x83e4f4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e4f0) {
            ctx->pc = 0x83E504u;
            goto label_83e504;
        }
    }
    ctx->pc = 0x83E4F8u;
    // 0x83e4f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x83e4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x83e4fc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x83e4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83e500: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x83e500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_83e504:
    // 0x83e504: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x83e504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83e508: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x83e508u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x83e50c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x83e50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83e510: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x83e510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x83e514: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x83e514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x83e518: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83e518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x83e51c: 0x54820002  bnel        $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x83E51Cu;
    {
        const bool branch_taken_0x83e51c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x83e51c) {
            ctx->pc = 0x83E520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E51Cu;
            // 0x83e520: 0xac660008  sw          $a2, 0x8($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83E528u;
            goto label_83e528;
        }
    }
    ctx->pc = 0x83E524u;
    // 0x83e524: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x83e524u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
label_83e528:
    // 0x83e528: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x83e528u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x83e52c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x83e52cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x83e530: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x83e530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83e534: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x83e534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x83e538: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x83e538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x83e53c: 0x3e00008  jr          $ra
    ctx->pc = 0x83E53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E53Cu;
        // 0x83e540: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E544u;
    // 0x83e544: 0x0  nop
    ctx->pc = 0x83e544u;
    // NOP
}
