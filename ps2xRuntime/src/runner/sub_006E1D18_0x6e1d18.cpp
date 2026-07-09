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

// Function: sub_006E1D18
// Address: 0x6e1d18 - 0x6e1d78
void sub_006E1D18_0x6e1d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E1D18_0x6e1d18");
#endif

    switch (ctx->pc) {
        case 0x6e1d38u: goto label_6e1d38;
        default: break;
    }

    ctx->pc = 0x6e1d18u;

    // 0x6e1d18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e1d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e1d1c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e1d1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1d20: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e1d20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e1d24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e1d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e1d28: 0x24a5cc80  addiu       $a1, $a1, -0x3380
    ctx->pc = 0x6e1d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954112));
    // 0x6e1d2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1d30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E1D30u;
    SET_GPR_U32(ctx, 31, 0x6E1D38u);
    ctx->pc = 0x6E1D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1D30u;
    // 0x6e1d34: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E1D30u, 0x6E1D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1D38u;
label_6e1d38:
    // 0x6e1d38: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6e1d38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1d3c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E1D3Cu;
    {
        const bool branch_taken_0x6e1d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1D3Cu;
        // 0x6e1d40: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1d3c) {
            ctx->pc = 0x6E1D4Cu;
            goto label_6e1d4c;
        }
    }
    ctx->pc = 0x6E1D44u;
    // 0x6e1d44: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1D44u;
    {
        const bool branch_taken_0x6e1d44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6e1d44) {
            ctx->pc = 0x6E1D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E1D44u;
            // 0x6e1d48: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E1D5Cu;
            goto label_6e1d5c;
        }
    }
    ctx->pc = 0x6E1D4Cu;
label_6e1d4c:
    // 0x6e1d4c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6e1d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6e1d50: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E1D50u;
    {
        const bool branch_taken_0x6e1d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E1D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1D50u;
        // 0x6e1d54: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1d50) {
            ctx->pc = 0x6E1D60u;
            goto label_6e1d60;
        }
    }
    ctx->pc = 0x6E1D58u;
    // 0x6e1d58: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6e1d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_6e1d5c:
    // 0x6e1d5c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e1d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6e1d60:
    // 0x6e1d60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e1d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1d64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6e1d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e1d68: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1D68u;
        // 0x6e1d6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1D70u;
    // 0x6e1d70: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x6e1d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6e1d74: 0x0  nop
    ctx->pc = 0x6e1d74u;
    // NOP
}
