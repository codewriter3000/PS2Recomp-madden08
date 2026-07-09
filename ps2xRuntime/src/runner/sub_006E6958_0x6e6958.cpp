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

// Function: sub_006E6958
// Address: 0x6e6958 - 0x6e6990
void sub_006E6958_0x6e6958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E6958_0x6e6958");
#endif

    ctx->pc = 0x6e6958u;

    // 0x6e6958: 0x3083001f  andi        $v1, $a0, 0x1F
    ctx->pc = 0x6e6958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x6e695c: 0x2462fff8  addiu       $v0, $v1, -0x8
    ctx->pc = 0x6e695cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x6e6960: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x6e6960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6e6964: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E6964u;
    {
        const bool branch_taken_0x6e6964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E6968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6964u;
        // 0x6e6968: 0x2c620010  sltiu       $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6964) {
            ctx->pc = 0x6E6974u;
            goto label_6e6974;
        }
    }
    ctx->pc = 0x6E696Cu;
    // 0x6e696c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E696Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E6970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E696Cu;
        // 0x6e6970: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E696Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E6974u;
label_6e6974:
    // 0x6e6974: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E6974u;
    {
        const bool branch_taken_0x6e6974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6974u;
        // 0x6e6978: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6974) {
            ctx->pc = 0x6E6984u;
            goto label_6e6984;
        }
    }
    ctx->pc = 0x6E697Cu;
    // 0x6e697c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E697Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E6980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E697Cu;
        // 0x6e6980: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E697Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E6984u;
label_6e6984:
    // 0x6e6984: 0x3e00008  jr          $ra
    ctx->pc = 0x6E6984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E6988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6984u;
        // 0x6e6988: 0x2442ffe0  addiu       $v0, $v0, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E6984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E698Cu;
    // 0x6e698c: 0x0  nop
    ctx->pc = 0x6e698cu;
    // NOP
}
