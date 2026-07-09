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

// Function: sub_00288A08
// Address: 0x288a08 - 0x288a58
void sub_00288A08_0x288a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288A08_0x288a08");
#endif

    switch (ctx->pc) {
        case 0x288a18u: goto label_288a18;
        case 0x288a20u: goto label_288a20;
        case 0x288a28u: goto label_288a28;
        case 0x288a38u: goto label_288a38;
        case 0x288a48u: goto label_288a48;
        default: break;
    }

    ctx->pc = 0x288a08u;

    // 0x288a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x288a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x288a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x288a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x288a10: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x288A10u;
    SET_GPR_U32(ctx, 31, 0x288A18u);
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x288A10u, 0x288A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288A18u;
label_288a18:
    // 0x288a18: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x288A18u;
    SET_GPR_U32(ctx, 31, 0x288A20u);
    ctx->pc = 0x288A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288A18u;
    // 0x288a1c: 0xa382f7d0  sb          $v0, -0x830($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965200), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x288A18u, 0x288A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288A20u;
label_288a20:
    // 0x288a20: 0xc079a5c  jal         func_1E6970
    ctx->pc = 0x288A20u;
    SET_GPR_U32(ctx, 31, 0x288A28u);
    ctx->pc = 0x288A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288A20u;
    // 0x288a24: 0xaf82f7cc  sw          $v0, -0x834($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965196), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6970u, 0x288A20u, 0x288A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288A28u;
label_288a28:
    // 0x288a28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x288A28u;
    {
        const bool branch_taken_0x288a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x288a28) {
            ctx->pc = 0x288A40u;
            goto label_288a40;
        }
    }
    ctx->pc = 0x288A30u;
    // 0x288a30: 0xc079a48  jal         func_1E6920
    ctx->pc = 0x288A30u;
    SET_GPR_U32(ctx, 31, 0x288A38u);
    ctx->pc = 0x1E6920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6920u, 0x288A30u, 0x288A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288A38u;
label_288a38:
    // 0x288a38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x288a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288a3c: 0xa383f7d1  sb          $v1, -0x82F($gp)
    ctx->pc = 0x288a3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965201), (uint8_t)GPR_U32(ctx, 3));
label_288a40:
    // 0x288a40: 0xc0a24b4  jal         func_2892D0
    ctx->pc = 0x288A40u;
    SET_GPR_U32(ctx, 31, 0x288A48u);
    ctx->pc = 0x2892D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2892D0u, 0x288A40u, 0x288A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288A48u;
label_288a48:
    // 0x288a48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x288a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x288a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x288A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288A4Cu;
        // 0x288a50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288A54u;
    // 0x288a54: 0x0  nop
    ctx->pc = 0x288a54u;
    // NOP
}
