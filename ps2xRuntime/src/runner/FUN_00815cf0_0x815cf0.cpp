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

// Function: FUN_00815cf0
// Address: 0x815cf0 - 0x815d30
void FUN_00815cf0_0x815cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00815cf0_0x815cf0");
#endif

    switch (ctx->pc) {
        case 0x815d24u: goto label_815d24;
        default: break;
    }

    ctx->pc = 0x815cf0u;

    // 0x815cf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x815cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x815cf4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x815cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x815cf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x815cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x815cfc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x815cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x815d00: 0x2442d780  addiu       $v0, $v0, -0x2880
    ctx->pc = 0x815d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956928));
    // 0x815d04: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x815d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x815d08: 0x8c8300bc  lw          $v1, 0xBC($a0)
    ctx->pc = 0x815d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
    // 0x815d0c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x815d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x815d10: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x815D10u;
    {
        const bool branch_taken_0x815d10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x815D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815D10u;
        // 0x815d14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815d10) {
            ctx->pc = 0x815D28u;
            goto label_815d28;
        }
    }
    ctx->pc = 0x815D18u;
    // 0x815d18: 0xac8500bc  sw          $a1, 0xBC($a0)
    ctx->pc = 0x815d18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 5));
    // 0x815d1c: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x815D1Cu;
    SET_GPR_U32(ctx, 31, 0x815D24u);
    ctx->pc = 0x815D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815D1Cu;
    // 0x815d20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x815D1Cu, 0x815D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815D24u;
label_815d24:
    // 0x815d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x815d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_815d28:
    // 0x815d28: 0x3e00008  jr          $ra
    ctx->pc = 0x815D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815D28u;
        // 0x815d2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815D30u;
}
