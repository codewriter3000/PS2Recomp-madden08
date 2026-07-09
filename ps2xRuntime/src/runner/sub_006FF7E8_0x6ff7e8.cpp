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

// Function: sub_006FF7E8
// Address: 0x6ff7e8 - 0x6ff820
void sub_006FF7E8_0x6ff7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FF7E8_0x6ff7e8");
#endif

    switch (ctx->pc) {
        case 0x6ff80cu: goto label_6ff80c;
        default: break;
    }

    ctx->pc = 0x6ff7e8u;

    // 0x6ff7e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ff7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ff7ec: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6ff7ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff7f0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ff7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ff7f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ff7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ff7f8: 0x24a53410  addiu       $a1, $a1, 0x3410
    ctx->pc = 0x6ff7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13328));
    // 0x6ff7fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6ff7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6ff800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ff800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff804: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FF804u;
    SET_GPR_U32(ctx, 31, 0x6FF80Cu);
    ctx->pc = 0x6FF808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF804u;
    // 0x6ff808: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FF804u, 0x6FF80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF80Cu;
label_6ff80c:
    // 0x6ff80c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ff80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff810: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ff810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ff814: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF814u;
        // 0x6ff818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF81Cu;
    // 0x6ff81c: 0x0  nop
    ctx->pc = 0x6ff81cu;
    // NOP
}
