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

// Function: sub_0046FF70
// Address: 0x46ff70 - 0x46ffa8
void sub_0046FF70_0x46ff70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046FF70_0x46ff70");
#endif

    switch (ctx->pc) {
        case 0x46ff98u: goto label_46ff98;
        default: break;
    }

    ctx->pc = 0x46ff70u;

    // 0x46ff70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46ff70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46ff74: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x46ff74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ff78: 0x388201ff  xori        $v0, $a0, 0x1FF
    ctx->pc = 0x46ff78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)511);
    // 0x46ff7c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46FF7Cu;
    {
        const bool branch_taken_0x46ff7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FF7Cu;
        // 0x46ff80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ff7c) {
            ctx->pc = 0x46FF98u;
            goto label_46ff98;
        }
    }
    ctx->pc = 0x46FF84u;
    // 0x46ff84: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46ff84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46ff88: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x46ff88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ff8c: 0x24a557e0  addiu       $a1, $a1, 0x57E0
    ctx->pc = 0x46ff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22496));
    // 0x46ff90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46FF90u;
    SET_GPR_U32(ctx, 31, 0x46FF98u);
    ctx->pc = 0x46FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FF90u;
    // 0x46ff94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46FF90u, 0x46FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FF98u;
label_46ff98:
    // 0x46ff98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46ff98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46ff9c: 0x3e00008  jr          $ra
    ctx->pc = 0x46FF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46FFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FF9Cu;
        // 0x46ffa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46FF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46FFA4u;
    // 0x46ffa4: 0x0  nop
    ctx->pc = 0x46ffa4u;
    // NOP
}
