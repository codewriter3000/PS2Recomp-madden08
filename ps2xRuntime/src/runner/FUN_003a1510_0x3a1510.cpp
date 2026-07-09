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

// Function: FUN_003a1510
// Address: 0x3a1510 - 0x3a1558
void FUN_003a1510_0x3a1510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1510_0x3a1510");
#endif

    switch (ctx->pc) {
        case 0x3a1528u: goto label_3a1528;
        case 0x3a1534u: goto label_3a1534;
        case 0x3a153cu: goto label_3a153c;
        case 0x3a154cu: goto label_3a154c;
        default: break;
    }

    ctx->pc = 0x3a1510u;

    // 0x3a1510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a1514: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1518: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3A1518u;
    {
        const bool branch_taken_0x3a1518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1518u;
        // 0x3a151c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1518) {
            ctx->pc = 0x3A1544u;
            goto label_3a1544;
        }
    }
    ctx->pc = 0x3A1520u;
    // 0x3a1520: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1520u;
    SET_GPR_U32(ctx, 31, 0x3A1528u);
    ctx->pc = 0x3A1524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1520u;
    // 0x3a1524: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1520u, 0x3A1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1528u;
label_3a1528:
    // 0x3a1528: 0x8f843dd8  lw          $a0, 0x3DD8($gp)
    ctx->pc = 0x3a1528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
    // 0x3a152c: 0xc0ea606  jal         func_3A9818
    ctx->pc = 0x3A152Cu;
    SET_GPR_U32(ctx, 31, 0x3A1534u);
    ctx->pc = 0x3A1530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A152Cu;
    // 0x3a1530: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9818u, 0x3A152Cu, 0x3A1534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1534u;
label_3a1534:
    // 0x3a1534: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A1534u;
    SET_GPR_U32(ctx, 31, 0x3A153Cu);
    ctx->pc = 0x3A1538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1534u;
    // 0x3a1538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1534u, 0x3A153Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A153Cu;
label_3a153c:
    // 0x3a153c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A153Cu;
    {
        const bool branch_taken_0x3a153c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A153Cu;
        // 0x3a1540: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a153c) {
            ctx->pc = 0x3A1550u;
            goto label_3a1550;
        }
    }
    ctx->pc = 0x3A1544u;
label_3a1544:
    // 0x3a1544: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1544u;
    SET_GPR_U32(ctx, 31, 0x3A154Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1544u, 0x3A154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A154Cu;
label_3a154c:
    // 0x3a154c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a154cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1550:
    // 0x3a1550: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1550u;
        // 0x3a1554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1558u;
}
