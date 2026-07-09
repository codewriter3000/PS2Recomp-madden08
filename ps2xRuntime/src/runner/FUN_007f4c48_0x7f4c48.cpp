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

// Function: FUN_007f4c48
// Address: 0x7f4c48 - 0x7f4c90
void FUN_007f4c48_0x7f4c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4c48_0x7f4c48");
#endif

    switch (ctx->pc) {
        case 0x7f4c7cu: goto label_7f4c7c;
        default: break;
    }

    ctx->pc = 0x7f4c48u;

    // 0x7f4c48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f4c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f4c4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f4c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f4c50: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x7f4c50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7f4c54: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F4C54u;
    {
        const bool branch_taken_0x7f4c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F4C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4C54u;
        // 0x7f4c58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4c54) {
            ctx->pc = 0x7F4C80u;
            goto label_7f4c80;
        }
    }
    ctx->pc = 0x7F4C5Cu;
    // 0x7f4c5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f4c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f4c60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f4c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4c64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7f4c64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4c68: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7f4c68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4c6c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7f4c6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f4c70: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x7f4c70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f4c74: 0xc1f34e6  jal         func_7CD398
    ctx->pc = 0x7F4C74u;
    SET_GPR_U32(ctx, 31, 0x7F4C7Cu);
    ctx->pc = 0x7F4C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4C74u;
    // 0x7f4c78: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD398u, 0x7F4C74u, 0x7F4C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4C7Cu;
label_7f4c7c:
    // 0x7f4c7c: 0xaf822010  sw          $v0, 0x2010($gp)
    ctx->pc = 0x7f4c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8208), GPR_U32(ctx, 2));
label_7f4c80:
    // 0x7f4c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4c84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f4c84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4c88: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4C88u;
        // 0x7f4c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4C90u;
}
