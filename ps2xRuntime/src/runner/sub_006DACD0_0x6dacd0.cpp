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

// Function: sub_006DACD0
// Address: 0x6dacd0 - 0x6dad20
void sub_006DACD0_0x6dacd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DACD0_0x6dacd0");
#endif

    switch (ctx->pc) {
        case 0x6dacecu: goto label_6dacec;
        case 0x6dacf8u: goto label_6dacf8;
        case 0x6dad08u: goto label_6dad08;
        default: break;
    }

    ctx->pc = 0x6dacd0u;

    // 0x6dacd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6dacd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6dacd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6dacd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6dacd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6dacd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6dacdc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6dacdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dace0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dace0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dace4: 0xc1b6a2e  jal         func_6DA8B8
    ctx->pc = 0x6DACE4u;
    SET_GPR_U32(ctx, 31, 0x6DACECu);
    ctx->pc = 0x6DACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DACE4u;
    // 0x6dace8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA8B8u, 0x6DACE4u, 0x6DACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DACECu;
label_6dacec:
    // 0x6dacec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6dacecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dacf0: 0xc182aec  jal         func_60ABB0
    ctx->pc = 0x6DACF0u;
    SET_GPR_U32(ctx, 31, 0x6DACF8u);
    ctx->pc = 0x6DACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DACF0u;
    // 0x6dacf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60ABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60ABB0u, 0x6DACF0u, 0x6DACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DACF8u;
label_6dacf8:
    // 0x6dacf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dacf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dacfc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6dacfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dad00: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6DAD00u;
    SET_GPR_U32(ctx, 31, 0x6DAD08u);
    ctx->pc = 0x6DAD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAD00u;
    // 0x6dad04: 0x2445000b  addiu       $a1, $v0, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6DAD00u, 0x6DAD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAD08u;
label_6dad08:
    // 0x6dad08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6dad08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dad0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6dad0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dad10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dad10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dad14: 0x3e00008  jr          $ra
    ctx->pc = 0x6DAD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DAD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAD14u;
        // 0x6dad18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DAD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DAD1Cu;
    // 0x6dad1c: 0x0  nop
    ctx->pc = 0x6dad1cu;
    // NOP
}
