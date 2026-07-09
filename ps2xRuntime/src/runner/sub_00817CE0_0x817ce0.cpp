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

// Function: sub_00817CE0
// Address: 0x817ce0 - 0x817d18
void sub_00817CE0_0x817ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00817CE0_0x817ce0");
#endif

    switch (ctx->pc) {
        case 0x817d08u: goto label_817d08;
        default: break;
    }

    ctx->pc = 0x817ce0u;

    // 0x817ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x817ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x817ce4: 0x52827  nor         $a1, $zero, $a1
    ctx->pc = 0x817ce4u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x817ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x817ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x817cec: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x817cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x817cf0: 0x451824  and         $v1, $v0, $a1
    ctx->pc = 0x817cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x817cf4: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x817CF4u;
    {
        const bool branch_taken_0x817cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x817CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817CF4u;
        // 0x817cf8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817cf4) {
            ctx->pc = 0x817D0Cu;
            goto label_817d0c;
        }
    }
    ctx->pc = 0x817CFCu;
    // 0x817cfc: 0xac830020  sw          $v1, 0x20($a0)
    ctx->pc = 0x817cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
    // 0x817d00: 0xc205f24  jal         func_817C90
    ctx->pc = 0x817D00u;
    SET_GPR_U32(ctx, 31, 0x817D08u);
    ctx->pc = 0x817D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817D00u;
    // 0x817d04: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x817D00u, 0x817D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817D08u;
label_817d08:
    // 0x817d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x817d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_817d0c:
    // 0x817d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x817D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x817D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817D0Cu;
        // 0x817d10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x817D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x817D14u;
    // 0x817d14: 0x0  nop
    ctx->pc = 0x817d14u;
    // NOP
}
