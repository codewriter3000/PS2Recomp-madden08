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

// Function: sub_001C3970
// Address: 0x1c3970 - 0x1c39b8
void sub_001C3970_0x1c3970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3970_0x1c3970");
#endif

    ctx->pc = 0x1c3970u;

    // 0x1c3970: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3970u;
    {
        const bool branch_taken_0x1c3970 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3970u;
        // 0x1c3974: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3970) {
            ctx->pc = 0x1C3990u;
            goto label_1c3990;
        }
    }
    ctx->pc = 0x1C3978u;
    // 0x1c3978: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1c3978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1c397c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1c397cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1c3980: 0x24632e08  addiu       $v1, $v1, 0x2E08
    ctx->pc = 0x1c3980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11784));
    // 0x1c3984: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3988: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1c3988u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c398c: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1c398cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_1c3990:
    // 0x1c3990: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3990u;
    {
        const bool branch_taken_0x1c3990 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3990u;
        // 0x1c3994: 0x71040  sll         $v0, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3990) {
            ctx->pc = 0x1C39ACu;
            goto label_1c39ac;
        }
    }
    ctx->pc = 0x1C3998u;
    // 0x1c3998: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1c3998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1c399c: 0x24632e09  addiu       $v1, $v1, 0x2E09
    ctx->pc = 0x1c399cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11785));
    // 0x1c39a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c39a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c39a4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1c39a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c39a8: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x1c39a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
label_1c39ac:
    // 0x1c39ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1C39ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C39ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C39B4u;
    // 0x1c39b4: 0x0  nop
    ctx->pc = 0x1c39b4u;
    // NOP
}
