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

// Function: FUN_0029c968
// Address: 0x29c968 - 0x29c9b0
void FUN_0029c968_0x29c968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029c968_0x29c968");
#endif

    switch (ctx->pc) {
        case 0x29c978u: goto label_29c978;
        case 0x29c9a4u: goto label_29c9a4;
        default: break;
    }

    ctx->pc = 0x29c968u;

    // 0x29c968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29c968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29c96c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29c96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29c970: 0xc08e60a  jal         func_239828
    ctx->pc = 0x29C970u;
    SET_GPR_U32(ctx, 31, 0x29C978u);
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x29C970u, 0x29C978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C978u;
label_29c978:
    // 0x29c978: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29c978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29c97c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x29C97Cu;
    {
        const bool branch_taken_0x29c97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x29C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C97Cu;
        // 0x29c980: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c97c) {
            ctx->pc = 0x29C99Cu;
            goto label_29c99c;
        }
    }
    ctx->pc = 0x29C984u;
    // 0x29c984: 0x244227d8  addiu       $v0, $v0, 0x27D8
    ctx->pc = 0x29c984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10200));
    // 0x29c988: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x29c988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x29c98c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29c98cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29c990: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29c990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29c994: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29C994u;
    {
        const bool branch_taken_0x29c994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C994u;
        // 0x29c998: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c994) {
            ctx->pc = 0x29C9A4u;
            goto label_29c9a4;
        }
    }
    ctx->pc = 0x29C99Cu;
label_29c99c:
    // 0x29c99c: 0xc08e608  jal         func_239820
    ctx->pc = 0x29C99Cu;
    SET_GPR_U32(ctx, 31, 0x29C9A4u);
    ctx->pc = 0x239820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239820u, 0x29C99Cu, 0x29C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C9A4u;
label_29c9a4:
    // 0x29c9a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29c9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29c9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x29C9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C9A8u;
        // 0x29c9ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C9B0u;
}
