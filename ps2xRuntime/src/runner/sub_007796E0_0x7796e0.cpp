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

// Function: sub_007796E0
// Address: 0x7796e0 - 0x779718
void sub_007796E0_0x7796e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007796E0_0x7796e0");
#endif

    switch (ctx->pc) {
        case 0x7796f4u: goto label_7796f4;
        case 0x779708u: goto label_779708;
        default: break;
    }

    ctx->pc = 0x7796e0u;

    // 0x7796e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7796e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7796e4: 0xa380d580  sb          $zero, -0x2A80($gp)
    ctx->pc = 0x7796e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956416), (uint8_t)GPR_U32(ctx, 0));
    // 0x7796e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7796e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7796ec: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x7796ECu;
    SET_GPR_U32(ctx, 31, 0x7796F4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x7796ECu, 0x7796F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7796F4u;
label_7796f4:
    // 0x7796f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7796F4u;
    {
        const bool branch_taken_0x7796f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7796F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7796F4u;
        // 0x7796f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7796f4) {
            ctx->pc = 0x77970Cu;
            goto label_77970c;
        }
    }
    ctx->pc = 0x7796FCu;
    // 0x7796fc: 0x9385d582  lbu         $a1, -0x2A7E($gp)
    ctx->pc = 0x7796fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956418)));
    // 0x779700: 0xc2049ca  jal         func_812728
    ctx->pc = 0x779700u;
    SET_GPR_U32(ctx, 31, 0x779708u);
    ctx->pc = 0x779704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779700u;
    // 0x779704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812728u, 0x779700u, 0x779708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779708u;
label_779708:
    // 0x779708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x779708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_77970c:
    // 0x77970c: 0x3e00008  jr          $ra
    ctx->pc = 0x77970Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77970Cu;
        // 0x779710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77970Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779714u;
    // 0x779714: 0x0  nop
    ctx->pc = 0x779714u;
    // NOP
}
