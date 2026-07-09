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

// Function: sub_0067D188
// Address: 0x67d188 - 0x67d1c0
void sub_0067D188_0x67d188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067D188_0x67d188");
#endif

    switch (ctx->pc) {
        case 0x67d1a8u: goto label_67d1a8;
        default: break;
    }

    ctx->pc = 0x67d188u;

    // 0x67d188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67d188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67d18c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67d18cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67d190: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67d190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67d194: 0x24a59410  addiu       $a1, $a1, -0x6BF0
    ctx->pc = 0x67d194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939664));
    // 0x67d198: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x67d198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x67d19c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67d19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d1a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67D1A0u;
    SET_GPR_U32(ctx, 31, 0x67D1A8u);
    ctx->pc = 0x67D1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D1A0u;
    // 0x67d1a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67D1A0u, 0x67D1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D1A8u;
label_67d1a8:
    // 0x67d1a8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x67d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67d1ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67d1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67d1b0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x67d1b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x67d1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x67D1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D1B4u;
        // 0x67d1b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67D1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67D1BCu;
    // 0x67d1bc: 0x0  nop
    ctx->pc = 0x67d1bcu;
    // NOP
}
