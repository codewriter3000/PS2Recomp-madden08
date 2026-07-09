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

// Function: sub_002B68D8
// Address: 0x2b68d8 - 0x2b6910
void sub_002B68D8_0x2b68d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B68D8_0x2b68d8");
#endif

    switch (ctx->pc) {
        case 0x2b68e8u: goto label_2b68e8;
        case 0x2b6900u: goto label_2b6900;
        default: break;
    }

    ctx->pc = 0x2b68d8u;

    // 0x2b68d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b68d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b68dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b68dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b68e0: 0xc0adabe  jal         func_2B6AF8
    ctx->pc = 0x2B68E0u;
    SET_GPR_U32(ctx, 31, 0x2B68E8u);
    ctx->pc = 0x2B6AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6AF8u, 0x2B68E0u, 0x2B68E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B68E8u;
label_2b68e8:
    // 0x2b68e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b68e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b68ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b68ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b68f0: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B68F0u;
    {
        const bool branch_taken_0x2b68f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B68F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B68F0u;
        // 0x2b68f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b68f0) {
            ctx->pc = 0x2B6904u;
            goto label_2b6904;
        }
    }
    ctx->pc = 0x2B68F8u;
    // 0x2b68f8: 0xc09785a  jal         func_25E168
    ctx->pc = 0x2B68F8u;
    SET_GPR_U32(ctx, 31, 0x2B6900u);
    ctx->pc = 0x25E168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E168u, 0x2B68F8u, 0x2B6900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6900u;
label_2b6900:
    // 0x2b6900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b6900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b6904:
    // 0x2b6904: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6904u;
        // 0x2b6908: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B690Cu;
    // 0x2b690c: 0x0  nop
    ctx->pc = 0x2b690cu;
    // NOP
}
