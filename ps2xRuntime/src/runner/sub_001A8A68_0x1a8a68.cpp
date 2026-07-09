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

// Function: sub_001A8A68
// Address: 0x1a8a68 - 0x1a8ab0
void sub_001A8A68_0x1a8a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8A68_0x1a8a68");
#endif

    switch (ctx->pc) {
        case 0x1a8a8cu: goto label_1a8a8c;
        case 0x1a8aa0u: goto label_1a8aa0;
        default: break;
    }

    ctx->pc = 0x1a8a68u;

    // 0x1a8a68: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a8a68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a8a6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a8a6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a8a70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8a74: 0x24a5b858  addiu       $a1, $a1, -0x47A8
    ctx->pc = 0x1a8a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948952));
    // 0x1a8a78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a8a78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8a7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a8a7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8a80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a8a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a8a84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8A84u;
    SET_GPR_U32(ctx, 31, 0x1A8A8Cu);
    ctx->pc = 0x1A8A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8A84u;
    // 0x1a8a88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8A84u, 0x1A8A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8A8Cu;
label_1a8a8c:
    // 0x1a8a8c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8A8Cu;
    {
        const bool branch_taken_0x1a8a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A8Cu;
        // 0x1a8a90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8a8c) {
            ctx->pc = 0x1A8AA4u;
            goto label_1a8aa4;
        }
    }
    ctx->pc = 0x1A8A94u;
    // 0x1a8a94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a8a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8a98: 0xc06a1b4  jal         func_1A86D0
    ctx->pc = 0x1A8A98u;
    SET_GPR_U32(ctx, 31, 0x1A8AA0u);
    ctx->pc = 0x1A8A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8A98u;
    // 0x1a8a9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A86D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A86D0u, 0x1A8A98u, 0x1A8AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8AA0u;
label_1a8aa0:
    // 0x1a8aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a8aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a8aa4:
    // 0x1a8aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8AA4u;
        // 0x1a8aa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8AACu;
    // 0x1a8aac: 0x0  nop
    ctx->pc = 0x1a8aacu;
    // NOP
}
