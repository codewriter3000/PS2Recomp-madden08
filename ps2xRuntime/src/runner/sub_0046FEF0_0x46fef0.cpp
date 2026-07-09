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

// Function: sub_0046FEF0
// Address: 0x46fef0 - 0x46ff30
void sub_0046FEF0_0x46fef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046FEF0_0x46fef0");
#endif

    switch (ctx->pc) {
        case 0x46ff10u: goto label_46ff10;
        default: break;
    }

    ctx->pc = 0x46fef0u;

    // 0x46fef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46fef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46fef4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x46fef4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fef8: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46fef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46fefc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46fefcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46ff00: 0x24a55760  addiu       $a1, $a1, 0x5760
    ctx->pc = 0x46ff00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22368));
    // 0x46ff04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46ff04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ff08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46FF08u;
    SET_GPR_U32(ctx, 31, 0x46FF10u);
    ctx->pc = 0x46FF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FF08u;
    // 0x46ff0c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46FF08u, 0x46FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FF10u;
label_46ff10:
    // 0x46ff10: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x46ff10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x46ff14: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x46FF14u;
    {
        const bool branch_taken_0x46ff14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x46FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FF14u;
        // 0x46ff18: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ff14) {
            ctx->pc = 0x46FF20u;
            goto label_46ff20;
        }
    }
    ctx->pc = 0x46FF1Cu;
    // 0x46ff1c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x46ff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_46ff20:
    // 0x46ff20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46ff20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46ff24: 0x3e00008  jr          $ra
    ctx->pc = 0x46FF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FF24u;
        // 0x46ff28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46FF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46FF2Cu;
    // 0x46ff2c: 0x0  nop
    ctx->pc = 0x46ff2cu;
    // NOP
}
