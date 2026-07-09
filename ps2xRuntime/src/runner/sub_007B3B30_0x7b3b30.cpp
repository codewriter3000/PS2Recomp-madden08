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

// Function: sub_007B3B30
// Address: 0x7b3b30 - 0x7b3b80
void sub_007B3B30_0x7b3b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3B30_0x7b3b30");
#endif

    switch (ctx->pc) {
        case 0x7b3b70u: goto label_7b3b70;
        default: break;
    }

    ctx->pc = 0x7b3b30u;

    // 0x7b3b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b3b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b3b34: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7b3b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3b38: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x7B3B38u;
    {
        const bool branch_taken_0x7b3b38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3B38u;
        // 0x7b3b3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3b38) {
            ctx->pc = 0x7B3B64u;
            goto label_7b3b64;
        }
    }
    ctx->pc = 0x7B3B40u;
    // 0x7b3b40: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x7b3b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b3b44: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x7b3b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7b3b48: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b3b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b3b4c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x7b3b4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7b3b50: 0x24422ae8  addiu       $v0, $v0, 0x2AE8
    ctx->pc = 0x7b3b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
    // 0x7b3b54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b3b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b3b58: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x7b3b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x7b3b5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B3B5Cu;
    {
        const bool branch_taken_0x7b3b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3B5Cu;
        // 0x7b3b60: 0xa32823  subu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3b5c) {
            ctx->pc = 0x7B3B68u;
            goto label_7b3b68;
        }
    }
    ctx->pc = 0x7B3B64u;
label_7b3b64:
    // 0x7b3b64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b3b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b3b68:
    // 0x7b3b68: 0xc1ecd7c  jal         func_7B35F0
    ctx->pc = 0x7B3B68u;
    SET_GPR_U32(ctx, 31, 0x7B3B70u);
    ctx->pc = 0x7B3B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3B68u;
    // 0x7b3b6c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B35F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B35F0u, 0x7B3B68u, 0x7B3B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3B70u;
label_7b3b70:
    // 0x7b3b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b3b74: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3B74u;
        // 0x7b3b78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3B7Cu;
    // 0x7b3b7c: 0x0  nop
    ctx->pc = 0x7b3b7cu;
    // NOP
}
