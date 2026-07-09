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

// Function: sub_00352550
// Address: 0x352550 - 0x352578
void sub_00352550_0x352550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352550_0x352550");
#endif

    switch (ctx->pc) {
        case 0x352568u: goto label_352568;
        default: break;
    }

    ctx->pc = 0x352550u;

    // 0x352550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x352554: 0x248400e8  addiu       $a0, $a0, 0xE8
    ctx->pc = 0x352554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 232));
    // 0x352558: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x352558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x35255c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x35255cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x352560: 0xc11703a  jal         func_45C0E8
    ctx->pc = 0x352560u;
    SET_GPR_U32(ctx, 31, 0x352568u);
    ctx->pc = 0x352564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352560u;
    // 0x352564: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x352560u, 0x352568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352568u;
label_352568:
    // 0x352568: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x352568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35256c: 0x3e00008  jr          $ra
    ctx->pc = 0x35256Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35256Cu;
        // 0x352570: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35256Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352574u;
    // 0x352574: 0x0  nop
    ctx->pc = 0x352574u;
    // NOP
}
