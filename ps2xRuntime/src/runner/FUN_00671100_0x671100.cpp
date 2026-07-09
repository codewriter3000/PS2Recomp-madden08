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

// Function: FUN_00671100
// Address: 0x671100 - 0x671128
void FUN_00671100_0x671100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00671100_0x671100");
#endif

    switch (ctx->pc) {
        case 0x671100u: goto label_671100;
        case 0x671104u: goto label_671104;
        case 0x671108u: goto label_671108;
        case 0x67110cu: goto label_67110c;
        case 0x671110u: goto label_671110;
        case 0x671114u: goto label_671114;
        case 0x671118u: goto label_671118;
        case 0x67111cu: goto label_67111c;
        case 0x671120u: goto label_671120;
        case 0x671124u: goto label_671124;
        default: break;
    }

    ctx->pc = 0x671100u;

label_671100:
    // 0x671100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x671100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_671104:
    // 0x671104: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x671104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_671108:
    // 0x671108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x671108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_67110c:
    // 0x67110c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67110cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_671110:
    // 0x671110: 0x40f809  jalr        $v0
label_671114:
    if (ctx->pc == 0x671114u) {
        ctx->pc = 0x671114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671110u;
        // 0x671114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671118u;
        goto label_671118;
    }
    ctx->pc = 0x671110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x671118u);
        ctx->pc = 0x671114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671110u;
        // 0x671114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x671110u, 0x671118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x671118u;
label_671118:
    // 0x671118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x671118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67111c:
    // 0x67111c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x67111cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_671120:
    // 0x671120: 0x3e00008  jr          $ra
label_671124:
    if (ctx->pc == 0x671124u) {
        ctx->pc = 0x671124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671120u;
        // 0x671124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671128u;
        goto label_fallthrough_0x671120;
    }
    ctx->pc = 0x671120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x671124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671120u;
        // 0x671124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x671120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x671120:
    ctx->pc = 0x671128u;
}
