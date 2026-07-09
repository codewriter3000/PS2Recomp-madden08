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

// Function: FUN_0057c950
// Address: 0x57c950 - 0x57c994
void FUN_0057c950_0x57c950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057c950_0x57c950");
#endif

    switch (ctx->pc) {
        case 0x57c96cu: goto label_57c96c;
        case 0x57c97cu: goto label_57c97c;
        default: break;
    }

    ctx->pc = 0x57c950u;

    // 0x57c950: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57c950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57c954: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57c954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57c958: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57c958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57c95c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57c95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57c960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57c964: 0xc15f1d6  jal         func_57C758
    ctx->pc = 0x57C964u;
    SET_GPR_U32(ctx, 31, 0x57C96Cu);
    ctx->pc = 0x57C968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C964u;
    // 0x57c968: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C758u, 0x57C964u, 0x57C96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C96Cu;
label_57c96c:
    // 0x57c96c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57C96Cu;
    {
        const bool branch_taken_0x57c96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C96Cu;
        // 0x57c970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c96c) {
            ctx->pc = 0x57C97Cu;
            goto label_57c97c;
        }
    }
    ctx->pc = 0x57C974u;
    // 0x57c974: 0xc1d801a  jal         func_760068
    ctx->pc = 0x57C974u;
    SET_GPR_U32(ctx, 31, 0x57C97Cu);
    ctx->pc = 0x57C978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C974u;
    // 0x57c978: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760068u, 0x57C974u, 0x57C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C97Cu;
label_57c97c:
    // 0x57c97c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57c97cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57c980: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x57c980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c984: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57c984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57c988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57c988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57c98c: 0x3e00008  jr          $ra
    ctx->pc = 0x57C98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C98Cu;
        // 0x57c990: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C994u;
}
