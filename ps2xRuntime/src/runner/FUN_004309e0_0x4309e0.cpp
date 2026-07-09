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

// Function: FUN_004309e0
// Address: 0x4309e0 - 0x430a18
void FUN_004309e0_0x4309e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004309e0_0x4309e0");
#endif

    switch (ctx->pc) {
        case 0x4309f0u: goto label_4309f0;
        case 0x4309f8u: goto label_4309f8;
        case 0x430a00u: goto label_430a00;
        case 0x430a0cu: goto label_430a0c;
        default: break;
    }

    ctx->pc = 0x4309e0u;

    // 0x4309e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4309e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4309e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4309e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4309e8: 0xc10bd8c  jal         func_42F630
    ctx->pc = 0x4309E8u;
    SET_GPR_U32(ctx, 31, 0x4309F0u);
    ctx->pc = 0x42F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F630u, 0x4309E8u, 0x4309F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4309F0u;
label_4309f0:
    // 0x4309f0: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x4309F0u;
    SET_GPR_U32(ctx, 31, 0x4309F8u);
    ctx->pc = 0x4309F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4309F0u;
    // 0x4309f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x4309F0u, 0x4309F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4309F8u;
label_4309f8:
    // 0x4309f8: 0xc1549aa  jal         func_5526A8
    ctx->pc = 0x4309F8u;
    SET_GPR_U32(ctx, 31, 0x430A00u);
    ctx->pc = 0x5526A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5526A8u, 0x4309F8u, 0x430A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430A00u;
label_430a00:
    // 0x430a00: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x430a00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x430a04: 0xc15480a  jal         func_552028
    ctx->pc = 0x430A04u;
    SET_GPR_U32(ctx, 31, 0x430A0Cu);
    ctx->pc = 0x430A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430A04u;
    // 0x430a08: 0x24840628  addiu       $a0, $a0, 0x628 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x430A04u, 0x430A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430A0Cu;
label_430a0c:
    // 0x430a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x430a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x430a10: 0x3e00008  jr          $ra
    ctx->pc = 0x430A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430A10u;
        // 0x430a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430A18u;
}
