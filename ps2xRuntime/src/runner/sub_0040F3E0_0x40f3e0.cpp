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

// Function: sub_0040F3E0
// Address: 0x40f3e0 - 0x40f458
void sub_0040F3E0_0x40f3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040F3E0_0x40f3e0");
#endif

    switch (ctx->pc) {
        case 0x40f3fcu: goto label_40f3fc;
        case 0x40f410u: goto label_40f410;
        case 0x40f428u: goto label_40f428;
        case 0x40f440u: goto label_40f440;
        case 0x40f448u: goto label_40f448;
        default: break;
    }

    ctx->pc = 0x40f3e0u;

    // 0x40f3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40f3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40f3e4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40f3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40f3e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40f3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40f3ec: 0x24a53db0  addiu       $a1, $a1, 0x3DB0
    ctx->pc = 0x40f3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15792));
    // 0x40f3f0: 0x27860910  addiu       $a2, $gp, 0x910
    ctx->pc = 0x40f3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 2320));
    // 0x40f3f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F3F4u;
    SET_GPR_U32(ctx, 31, 0x40F3FCu);
    ctx->pc = 0x40F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F3F4u;
    // 0x40f3f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F3F4u, 0x40F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F3FCu;
label_40f3fc:
    // 0x40f3fc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40f3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40f400: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f404: 0x24a53dd8  addiu       $a1, $a1, 0x3DD8
    ctx->pc = 0x40f404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15832));
    // 0x40f408: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F408u;
    SET_GPR_U32(ctx, 31, 0x40F410u);
    ctx->pc = 0x40F40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F408u;
    // 0x40f40c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F408u, 0x40F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F410u;
label_40f410:
    // 0x40f410: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40f410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40f414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f418: 0x27860912  addiu       $a2, $gp, 0x912
    ctx->pc = 0x40f418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 2322));
    // 0x40f41c: 0x27870913  addiu       $a3, $gp, 0x913
    ctx->pc = 0x40f41cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 2323));
    // 0x40f420: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F420u;
    SET_GPR_U32(ctx, 31, 0x40F428u);
    ctx->pc = 0x40F424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F420u;
    // 0x40f424: 0x24a53df8  addiu       $a1, $a1, 0x3DF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F420u, 0x40F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F428u;
label_40f428:
    // 0x40f428: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40f428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40f42c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f42cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f430: 0x24a53e30  addiu       $a1, $a1, 0x3E30
    ctx->pc = 0x40f430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15920));
    // 0x40f434: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x40f434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F438u;
    SET_GPR_U32(ctx, 31, 0x40F440u);
    ctx->pc = 0x40F43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F438u;
    // 0x40f43c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F438u, 0x40F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F440u;
label_40f440:
    // 0x40f440: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x40F440u;
    SET_GPR_U32(ctx, 31, 0x40F448u);
    ctx->pc = 0x40F444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F440u;
    // 0x40f444: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x40F440u, 0x40F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F448u;
label_40f448:
    // 0x40f448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40f448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f44c: 0x3e00008  jr          $ra
    ctx->pc = 0x40F44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F44Cu;
        // 0x40f450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F454u;
    // 0x40f454: 0x0  nop
    ctx->pc = 0x40f454u;
    // NOP
}
