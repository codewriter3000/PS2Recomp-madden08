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

// Function: FUN_00682528
// Address: 0x682528 - 0x682560
void FUN_00682528_0x682528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00682528_0x682528");
#endif

    ctx->pc = 0x682528u;

    // 0x682528: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x682528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68252c: 0x244228f0  addiu       $v0, $v0, 0x28F0
    ctx->pc = 0x68252cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10480));
    // 0x682530: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x682530u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x682534: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x682534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x682538: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x682538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x68253c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x68253cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x682540: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x682540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x682544: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x682544u;
    {
        const bool branch_taken_0x682544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682544u;
        // 0x682548: 0xc4810008  lwc1        $f1, 0x8($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x682544) {
            ctx->pc = 0x682550u;
            goto label_682550;
        }
    }
    ctx->pc = 0x68254Cu;
    // 0x68254c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x68254cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_682550:
    // 0x682550: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x682550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x682554: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x682554u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x682558: 0x3e00008  jr          $ra
    ctx->pc = 0x682558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682558u;
        // 0x68255c: 0x46000005  abs.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682560u;
}
