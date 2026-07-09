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

// Function: sub_006DF458
// Address: 0x6df458 - 0x6df490
void sub_006DF458_0x6df458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DF458_0x6df458");
#endif

    switch (ctx->pc) {
        case 0x6df478u: goto label_6df478;
        default: break;
    }

    ctx->pc = 0x6df458u;

    // 0x6df458: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6df458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6df45c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6df45cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6df460: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6df460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6df464: 0x24a5c1e8  addiu       $a1, $a1, -0x3E18
    ctx->pc = 0x6df464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951400));
    // 0x6df468: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6df468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6df46c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6df46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DF470u;
    SET_GPR_U32(ctx, 31, 0x6DF478u);
    ctx->pc = 0x6DF474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF470u;
    // 0x6df474: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DF470u, 0x6DF478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF478u;
label_6df478:
    // 0x6df478: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6df478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6df47c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6df47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6df480: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6df480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6df484: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF484u;
        // 0x6df488: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF48Cu;
    // 0x6df48c: 0x0  nop
    ctx->pc = 0x6df48cu;
    // NOP
}
