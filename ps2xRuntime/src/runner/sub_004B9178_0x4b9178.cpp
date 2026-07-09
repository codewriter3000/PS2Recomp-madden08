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

// Function: sub_004B9178
// Address: 0x4b9178 - 0x4b91a8
void sub_004B9178_0x4b9178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B9178_0x4b9178");
#endif

    ctx->pc = 0x4b9178u;

    // 0x4b9178: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B9178u;
    {
        const bool branch_taken_0x4b9178 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9178u;
        // 0x4b917c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9178) {
            ctx->pc = 0x4B919Cu;
            goto label_4b919c;
        }
    }
    ctx->pc = 0x4B9180u;
    // 0x4b9180: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x4b9180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x4b9184: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x4b9184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4b9188: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4b9188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4b918c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x4b918cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b9190: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4b9190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4b9194: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x4b9194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x4b9198: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x4b9198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4b919c:
    // 0x4b919c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B919Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B919Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B91A4u;
    // 0x4b91a4: 0x0  nop
    ctx->pc = 0x4b91a4u;
    // NOP
}
