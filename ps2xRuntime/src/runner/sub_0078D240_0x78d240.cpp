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

// Function: sub_0078D240
// Address: 0x78d240 - 0x78d280
void sub_0078D240_0x78d240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078D240_0x78d240");
#endif

    switch (ctx->pc) {
        case 0x78d254u: goto label_78d254;
        case 0x78d268u: goto label_78d268;
        default: break;
    }

    ctx->pc = 0x78d240u;

    // 0x78d240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x78d240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78d244: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x78d244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x78d248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78d248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78d24c: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x78D24Cu;
    SET_GPR_U32(ctx, 31, 0x78D254u);
    ctx->pc = 0x78D250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D24Cu;
    // 0x78d250: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x78D24Cu, 0x78D254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D254u;
label_78d254:
    // 0x78d254: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x78D254u;
    {
        const bool branch_taken_0x78d254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78d254) {
            ctx->pc = 0x78D258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78D254u;
            // 0x78d258: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78D26Cu;
            goto label_78d26c;
        }
    }
    ctx->pc = 0x78D25Cu;
    // 0x78d25c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x78d25cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78d260: 0xc1f7c04  jal         func_7DF010
    ctx->pc = 0x78D260u;
    SET_GPR_U32(ctx, 31, 0x78D268u);
    ctx->pc = 0x78D264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D260u;
    // 0x78d264: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF010u, 0x78D260u, 0x78D268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D268u;
label_78d268:
    // 0x78d268: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78d268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78d26c:
    // 0x78d26c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x78d26cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78d270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78d270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78d274: 0x3e00008  jr          $ra
    ctx->pc = 0x78D274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78D278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D274u;
        // 0x78d278: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78D274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78D27Cu;
    // 0x78d27c: 0x0  nop
    ctx->pc = 0x78d27cu;
    // NOP
}
