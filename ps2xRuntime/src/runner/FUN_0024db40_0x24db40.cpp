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

// Function: FUN_0024db40
// Address: 0x24db40 - 0x24db78
void FUN_0024db40_0x24db40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024db40_0x24db40");
#endif

    switch (ctx->pc) {
        case 0x24db64u: goto label_24db64;
        default: break;
    }

    ctx->pc = 0x24db40u;

    // 0x24db40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24db40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24db44: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24db44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24db48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24db48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24db4c: 0x24a51cf0  addiu       $a1, $a1, 0x1CF0
    ctx->pc = 0x24db4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
    // 0x24db50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24db50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24db54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24db58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24db58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24DB5Cu;
    SET_GPR_U32(ctx, 31, 0x24DB64u);
    ctx->pc = 0x24DB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DB5Cu;
    // 0x24db60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24DB5Cu, 0x24DB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB64u;
label_24db64:
    // 0x24db64: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x24db64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24db68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24db68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24db6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24db6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24db70: 0x3e00008  jr          $ra
    ctx->pc = 0x24DB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DB70u;
        // 0x24db74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DB78u;
}
