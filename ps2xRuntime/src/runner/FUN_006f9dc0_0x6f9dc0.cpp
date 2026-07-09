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

// Function: FUN_006f9dc0
// Address: 0x6f9dc0 - 0x6f9e0c
void FUN_006f9dc0_0x6f9dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9dc0_0x6f9dc0");
#endif

    switch (ctx->pc) {
        case 0x6f9dc0u: goto label_6f9dc0;
        case 0x6f9dc4u: goto label_6f9dc4;
        case 0x6f9dc8u: goto label_6f9dc8;
        case 0x6f9dccu: goto label_6f9dcc;
        case 0x6f9dd0u: goto label_6f9dd0;
        case 0x6f9dd4u: goto label_6f9dd4;
        case 0x6f9dd8u: goto label_6f9dd8;
        case 0x6f9ddcu: goto label_6f9ddc;
        case 0x6f9de0u: goto label_6f9de0;
        case 0x6f9de4u: goto label_6f9de4;
        case 0x6f9de8u: goto label_6f9de8;
        case 0x6f9decu: goto label_6f9dec;
        case 0x6f9df0u: goto label_6f9df0;
        case 0x6f9df4u: goto label_6f9df4;
        case 0x6f9df8u: goto label_6f9df8;
        case 0x6f9dfcu: goto label_6f9dfc;
        case 0x6f9e00u: goto label_6f9e00;
        case 0x6f9e04u: goto label_6f9e04;
        case 0x6f9e08u: goto label_6f9e08;
        default: break;
    }

    ctx->pc = 0x6f9dc0u;

label_6f9dc0:
    // 0x6f9dc0: 0x8f83c7fc  lw          $v1, -0x3804($gp)
    ctx->pc = 0x6f9dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9dc4:
    // 0x6f9dc4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9dc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9dc8:
    // 0x6f9dc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9dcc:
    // 0x6f9dcc: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6f9dccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9dd0:
    // 0x6f9dd0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6f9dd4:
    if (ctx->pc == 0x6F9DD4u) {
        ctx->pc = 0x6F9DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9DD0u;
        // 0x6f9dd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9DD8u;
        goto label_6f9dd8;
    }
    ctx->pc = 0x6F9DD0u;
    {
        const bool branch_taken_0x6f9dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9DD0u;
        // 0x6f9dd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9dd0) {
            ctx->pc = 0x6F9DFCu;
            goto label_6f9dfc;
        }
    }
    ctx->pc = 0x6F9DD8u;
label_6f9dd8:
    // 0x6f9dd8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9ddc:
    // 0x6f9ddc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9de0:
    // 0x6f9de0: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9de4:
    // 0x6f9de4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9de8:
    // 0x6f9de8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9dec:
    // 0x6f9dec: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x6f9decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_6f9df0:
    // 0x6f9df0: 0x40f809  jalr        $v0
label_6f9df4:
    if (ctx->pc == 0x6F9DF4u) {
        ctx->pc = 0x6F9DF8u;
        goto label_6f9df8;
    }
    ctx->pc = 0x6F9DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9DF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9DF0u, 0x6F9DF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9DF8u;
label_6f9df8:
    // 0x6f9df8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f9df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f9dfc:
    // 0x6f9dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9e00:
    // 0x6f9e00: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6f9e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6f9e04:
    // 0x6f9e04: 0x3e00008  jr          $ra
label_6f9e08:
    if (ctx->pc == 0x6F9E08u) {
        ctx->pc = 0x6F9E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E04u;
        // 0x6f9e08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9E0Cu;
        goto label_fallthrough_0x6f9e04;
    }
    ctx->pc = 0x6F9E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E04u;
        // 0x6f9e08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9e04:
    ctx->pc = 0x6F9E0Cu;
}
