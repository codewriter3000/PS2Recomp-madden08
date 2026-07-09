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

// Function: FUN_0056fdb8
// Address: 0x56fdb8 - 0x56fe18
void FUN_0056fdb8_0x56fdb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056fdb8_0x56fdb8");
#endif

    switch (ctx->pc) {
        case 0x56fdc8u: goto label_56fdc8;
        default: break;
    }

    ctx->pc = 0x56fdb8u;

    // 0x56fdb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x56fdb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x56fdbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56fdbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56fdc0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x56FDC0u;
    SET_GPR_U32(ctx, 31, 0x56FDC8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x56FDC0u, 0x56FDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FDC8u;
label_56fdc8:
    // 0x56fdc8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x56fdc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fdcc: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x56fdccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x56fdd0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x56FDD0u;
    {
        const bool branch_taken_0x56fdd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FDD0u;
        // 0x56fdd4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fdd0) {
            ctx->pc = 0x56FE08u;
            goto label_56fe08;
        }
    }
    ctx->pc = 0x56FDD8u;
    // 0x56fdd8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56fdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x56fddc: 0x24426e10  addiu       $v0, $v0, 0x6E10
    ctx->pc = 0x56fddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28176));
    // 0x56fde0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56fde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56fde4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56fde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56fde8: 0x800008  jr          $a0
    ctx->pc = 0x56FDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56FDF0u: goto label_56fdf0;
            case 0x56FDF8u: goto label_56fdf8;
            case 0x56FE00u: goto label_56fe00;
            case 0x56FE08u: goto label_56fe08;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56FDE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56FDF0u;
label_56fdf0:
    // 0x56fdf0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x56FDF0u;
    {
        const bool branch_taken_0x56fdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FDF0u;
        // 0x56fdf4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fdf0) {
            ctx->pc = 0x56FE0Cu;
            goto label_56fe0c;
        }
    }
    ctx->pc = 0x56FDF8u;
label_56fdf8:
    // 0x56fdf8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x56FDF8u;
    {
        const bool branch_taken_0x56fdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FDF8u;
        // 0x56fdfc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fdf8) {
            ctx->pc = 0x56FE0Cu;
            goto label_56fe0c;
        }
    }
    ctx->pc = 0x56FE00u;
label_56fe00:
    // 0x56fe00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56FE00u;
    {
        const bool branch_taken_0x56fe00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FE00u;
        // 0x56fe04: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fe00) {
            ctx->pc = 0x56FE0Cu;
            goto label_56fe0c;
        }
    }
    ctx->pc = 0x56FE08u;
label_56fe08:
    // 0x56fe08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x56fe08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56fe0c:
    // 0x56fe0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56fe0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56fe10: 0x3e00008  jr          $ra
    ctx->pc = 0x56FE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56FE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FE10u;
        // 0x56fe14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56FE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56FE18u;
}
