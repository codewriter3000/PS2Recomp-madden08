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

// Function: FUN_00269dd8
// Address: 0x269dd8 - 0x269e20
void FUN_00269dd8_0x269dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00269dd8_0x269dd8");
#endif

    switch (ctx->pc) {
        case 0x269df8u: goto label_269df8;
        case 0x269e0cu: goto label_269e0c;
        default: break;
    }

    ctx->pc = 0x269dd8u;

    // 0x269dd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x269dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x269ddc: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x269ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x269de0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x269de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x269de4: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x269de4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x269de8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x269de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x269dec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x269decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x269df0: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x269DF0u;
    SET_GPR_U32(ctx, 31, 0x269DF8u);
    ctx->pc = 0x269DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269DF0u;
    // 0x269df4: 0x2610bda8  addiu       $s0, $s0, -0x4258 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x269DF0u, 0x269DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269DF8u;
label_269df8:
    // 0x269df8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x269df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269dfc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x269dfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269e00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269e04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269E04u;
    SET_GPR_U32(ctx, 31, 0x269E0Cu);
    ctx->pc = 0x269E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269E04u;
    // 0x269e08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269E04u, 0x269E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269E0Cu;
label_269e0c:
    // 0x269e0c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x269e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269e10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x269e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269e14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x269e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269e18: 0x3e00008  jr          $ra
    ctx->pc = 0x269E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269E18u;
        // 0x269e1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269E20u;
}
