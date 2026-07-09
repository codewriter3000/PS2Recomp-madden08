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

// Function: sub_0070CB68
// Address: 0x70cb68 - 0x70cb90
void sub_0070CB68_0x70cb68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070CB68_0x70cb68");
#endif

    switch (ctx->pc) {
        case 0x70cb80u: goto label_70cb80;
        default: break;
    }

    ctx->pc = 0x70cb68u;

    // 0x70cb68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70cb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70cb6c: 0x9382cb00  lbu         $v0, -0x3500($gp)
    ctx->pc = 0x70cb6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953728)));
    // 0x70cb70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70CB70u;
    {
        const bool branch_taken_0x70cb70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CB70u;
        // 0x70cb74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cb70) {
            ctx->pc = 0x70CB80u;
            goto label_70cb80;
        }
    }
    ctx->pc = 0x70CB78u;
    // 0x70cb78: 0xc1c480a  jal         func_712028
    ctx->pc = 0x70CB78u;
    SET_GPR_U32(ctx, 31, 0x70CB80u);
    ctx->pc = 0x70CB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CB78u;
    // 0x70cb7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712028u, 0x70CB78u, 0x70CB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CB80u;
label_70cb80:
    // 0x70cb80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70cb80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70cb84: 0x3e00008  jr          $ra
    ctx->pc = 0x70CB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70CB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CB84u;
        // 0x70cb88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70CB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70CB8Cu;
    // 0x70cb8c: 0x0  nop
    ctx->pc = 0x70cb8cu;
    // NOP
}
