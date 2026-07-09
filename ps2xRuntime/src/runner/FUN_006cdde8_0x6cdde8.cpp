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

// Function: FUN_006cdde8
// Address: 0x6cdde8 - 0x6cde28
void FUN_006cdde8_0x6cdde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cdde8_0x6cdde8");
#endif

    switch (ctx->pc) {
        case 0x6cde18u: goto label_6cde18;
        default: break;
    }

    ctx->pc = 0x6cdde8u;

    // 0x6cdde8: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6cdde8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cddec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cddecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cddf0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6cddf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cddf4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cddf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cddf8: 0x3c075047  lui         $a3, 0x5047
    ctx->pc = 0x6cddf8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20551 << 16));
    // 0x6cddfc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cddfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cde00: 0x24a58730  addiu       $a1, $a1, -0x78D0
    ctx->pc = 0x6cde00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936368));
    // 0x6cde04: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6cde04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6cde08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cde08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cde0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cde0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cde10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CDE10u;
    SET_GPR_U32(ctx, 31, 0x6CDE18u);
    ctx->pc = 0x6CDE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDE10u;
    // 0x6cde14: 0x34e74643  ori         $a3, $a3, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CDE10u, 0x6CDE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDE18u;
label_6cde18:
    // 0x6cde18: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6cde18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cde1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cde1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cde20: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDE20u;
        // 0x6cde24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDE28u;
}
