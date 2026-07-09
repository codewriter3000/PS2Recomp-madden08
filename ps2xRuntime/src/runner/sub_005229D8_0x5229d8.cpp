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

// Function: sub_005229D8
// Address: 0x5229d8 - 0x522a20
void sub_005229D8_0x5229d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005229D8_0x5229d8");
#endif

    switch (ctx->pc) {
        case 0x522a00u: goto label_522a00;
        case 0x522a10u: goto label_522a10;
        default: break;
    }

    ctx->pc = 0x5229d8u;

    // 0x5229d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5229d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5229dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5229dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5229e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5229e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5229e4: 0x8c830098  lw          $v1, 0x98($a0)
    ctx->pc = 0x5229e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x5229e8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5229E8u;
    {
        const bool branch_taken_0x5229e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5229e8) {
            ctx->pc = 0x522A08u;
            goto label_522a08;
        }
    }
    ctx->pc = 0x5229F0u;
    // 0x5229f0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5229F0u;
    {
        const bool branch_taken_0x5229f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5229F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5229F0u;
        // 0x5229f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5229f0) {
            ctx->pc = 0x522A14u;
            goto label_522a14;
        }
    }
    ctx->pc = 0x5229F8u;
    // 0x5229f8: 0xc1ebdd4  jal         func_7AF750
    ctx->pc = 0x5229F8u;
    SET_GPR_U32(ctx, 31, 0x522A00u);
    ctx->pc = 0x7AF750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF750u, 0x5229F8u, 0x522A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522A00u;
label_522a00:
    // 0x522a00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x522A00u;
    {
        const bool branch_taken_0x522a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x522A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522A00u;
        // 0x522a04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522a00) {
            ctx->pc = 0x522A14u;
            goto label_522a14;
        }
    }
    ctx->pc = 0x522A08u;
label_522a08:
    // 0x522a08: 0xc1ebd52  jal         func_7AF548
    ctx->pc = 0x522A08u;
    SET_GPR_U32(ctx, 31, 0x522A10u);
    ctx->pc = 0x7AF548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF548u, 0x522A08u, 0x522A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522A10u;
label_522a10:
    // 0x522a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_522a14:
    // 0x522a14: 0x3e00008  jr          $ra
    ctx->pc = 0x522A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522A14u;
        // 0x522a18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522A1Cu;
    // 0x522a1c: 0x0  nop
    ctx->pc = 0x522a1cu;
    // NOP
}
