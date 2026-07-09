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

// Function: sub_00701EC8
// Address: 0x701ec8 - 0x701f10
void sub_00701EC8_0x701ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701EC8_0x701ec8");
#endif

    switch (ctx->pc) {
        case 0x701ed8u: goto label_701ed8;
        case 0x701ee0u: goto label_701ee0;
        case 0x701ee8u: goto label_701ee8;
        case 0x701ef0u: goto label_701ef0;
        case 0x701f00u: goto label_701f00;
        default: break;
    }

    ctx->pc = 0x701ec8u;

    // 0x701ec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x701ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x701ecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x701eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x701ed0: 0xc1670e0  jal         func_59C380
    ctx->pc = 0x701ED0u;
    SET_GPR_U32(ctx, 31, 0x701ED8u);
    ctx->pc = 0x59C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C380u, 0x701ED0u, 0x701ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701ED8u;
label_701ed8:
    // 0x701ed8: 0xc15f30a  jal         func_57CC28
    ctx->pc = 0x701ED8u;
    SET_GPR_U32(ctx, 31, 0x701EE0u);
    ctx->pc = 0x57CC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CC28u, 0x701ED8u, 0x701EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701EE0u;
label_701ee0:
    // 0x701ee0: 0xc166c56  jal         func_59B158
    ctx->pc = 0x701EE0u;
    SET_GPR_U32(ctx, 31, 0x701EE8u);
    ctx->pc = 0x59B158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B158u, 0x701EE0u, 0x701EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701EE8u;
label_701ee8:
    // 0x701ee8: 0xc1667ac  jal         func_599EB0
    ctx->pc = 0x701EE8u;
    SET_GPR_U32(ctx, 31, 0x701EF0u);
    ctx->pc = 0x599EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599EB0u, 0x701EE8u, 0x701EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701EF0u;
label_701ef0:
    // 0x701ef0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x701ef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x701ef4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x701ef4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x701ef8: 0xc1654da  jal         func_595368
    ctx->pc = 0x701EF8u;
    SET_GPR_U32(ctx, 31, 0x701F00u);
    ctx->pc = 0x595368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595368u, 0x701EF8u, 0x701F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701F00u;
label_701f00:
    // 0x701f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x701f04: 0x3e00008  jr          $ra
    ctx->pc = 0x701F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701F04u;
        // 0x701f08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701F0Cu;
    // 0x701f0c: 0x0  nop
    ctx->pc = 0x701f0cu;
    // NOP
}
