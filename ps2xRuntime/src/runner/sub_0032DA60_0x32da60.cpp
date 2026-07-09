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

// Function: sub_0032DA60
// Address: 0x32da60 - 0x32daa8
void sub_0032DA60_0x32da60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032DA60_0x32da60");
#endif

    ctx->pc = 0x32da60u;

    // 0x32da60: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x32da60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32da64: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x32da64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x32da68: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x32da68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x32da6c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x32DA6Cu;
    {
        const bool branch_taken_0x32da6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DA6Cu;
        // 0x32da70: 0x318c0  sll         $v1, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32da6c) {
            ctx->pc = 0x32DA9Cu;
            goto label_32da9c;
        }
    }
    ctx->pc = 0x32DA74u;
    // 0x32da74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32da74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32da78: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x32da78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x32da7c: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x32da7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x32da80: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x32da80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x32da84: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32da84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32da88: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x32da88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x32da8c: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x32da8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    // 0x32da90: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x32da90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x32da94: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x32da94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x32da98: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x32da98u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_32da9c:
    // 0x32da9c: 0x3e00008  jr          $ra
    ctx->pc = 0x32DA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DAA4u;
    // 0x32daa4: 0x0  nop
    ctx->pc = 0x32daa4u;
    // NOP
}
