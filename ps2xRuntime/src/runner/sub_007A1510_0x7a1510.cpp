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

// Function: sub_007A1510
// Address: 0x7a1510 - 0x7a1550
void sub_007A1510_0x7a1510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A1510_0x7a1510");
#endif

    switch (ctx->pc) {
        case 0x7a1528u: goto label_7a1528;
        default: break;
    }

    ctx->pc = 0x7a1510u;

    // 0x7a1510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7a1510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7a1514: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7a1514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7a1518: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7a1518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a151c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a151cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7a1520: 0xc1e84c6  jal         func_7A1318
    ctx->pc = 0x7A1520u;
    SET_GPR_U32(ctx, 31, 0x7A1528u);
    ctx->pc = 0x7A1524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1520u;
    // 0x7a1524: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1318u, 0x7A1520u, 0x7A1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1528u;
label_7a1528:
    // 0x7a1528: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A1528u;
    {
        const bool branch_taken_0x7a1528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1528u;
        // 0x7a152c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1528) {
            ctx->pc = 0x7A1538u;
            goto label_7a1538;
        }
    }
    ctx->pc = 0x7A1530u;
    // 0x7a1530: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7a1530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a1534: 0x94700014  lhu         $s0, 0x14($v1)
    ctx->pc = 0x7a1534u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
label_7a1538:
    // 0x7a1538: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7a1538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a153c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a153cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a1540: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7a1540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a1544: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1544u;
        // 0x7a1548: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A154Cu;
    // 0x7a154c: 0x0  nop
    ctx->pc = 0x7a154cu;
    // NOP
}
