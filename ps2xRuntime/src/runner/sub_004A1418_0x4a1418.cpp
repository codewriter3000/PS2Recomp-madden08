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

// Function: sub_004A1418
// Address: 0x4a1418 - 0x4a1470
void sub_004A1418_0x4a1418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A1418_0x4a1418");
#endif

    switch (ctx->pc) {
        case 0x4a142cu: goto label_4a142c;
        case 0x4a1438u: goto label_4a1438;
        case 0x4a1448u: goto label_4a1448;
        case 0x4a1458u: goto label_4a1458;
        default: break;
    }

    ctx->pc = 0x4a1418u;

    // 0x4a1418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a1418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a141c: 0x3c040075  lui         $a0, 0x75
    ctx->pc = 0x4a141cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x4a1420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a1420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a1424: 0xc1eafae  jal         func_7ABEB8
    ctx->pc = 0x4A1424u;
    SET_GPR_U32(ctx, 31, 0x4A142Cu);
    ctx->pc = 0x4A1428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1424u;
    // 0x4a1428: 0x24849438  addiu       $a0, $a0, -0x6BC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABEB8u, 0x4A1424u, 0x4A142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A142Cu;
label_4a142c:
    // 0x4a142c: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x4a142cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x4a1430: 0xc1eafb2  jal         func_7ABEC8
    ctx->pc = 0x4A1430u;
    SET_GPR_U32(ctx, 31, 0x4A1438u);
    ctx->pc = 0x4A1434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1430u;
    // 0x4a1434: 0x240500b2  addiu       $a1, $zero, 0xB2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABEC8u, 0x4A1430u, 0x4A1438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1438u;
label_4a1438:
    // 0x4a1438: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x4a1438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4a143c: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x4a143cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4a1440: 0xc1eafb2  jal         func_7ABEC8
    ctx->pc = 0x4A1440u;
    SET_GPR_U32(ctx, 31, 0x4A1448u);
    ctx->pc = 0x4A1444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1440u;
    // 0x4a1444: 0xaf824f84  sw          $v0, 0x4F84($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20356), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABEC8u, 0x4A1440u, 0x4A1448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1448u;
label_4a1448:
    // 0x4a1448: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x4a1448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4a144c: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x4a144cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4a1450: 0xc1eafb2  jal         func_7ABEC8
    ctx->pc = 0x4A1450u;
    SET_GPR_U32(ctx, 31, 0x4A1458u);
    ctx->pc = 0x4A1454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1450u;
    // 0x4a1454: 0xaf824f88  sw          $v0, 0x4F88($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABEC8u, 0x4A1450u, 0x4A1458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1458u;
label_4a1458:
    // 0x4a1458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a1458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a145c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4a145cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4a1460: 0xac2226fc  sw          $v0, 0x26FC($at)
    ctx->pc = 0x4a1460u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9126FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9126FCu, _value); } while (0);
    // 0x4a1464: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1464u;
        // 0x4a1468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A146Cu;
    // 0x4a146c: 0x0  nop
    ctx->pc = 0x4a146cu;
    // NOP
}
