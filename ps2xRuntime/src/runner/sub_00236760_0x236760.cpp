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

// Function: sub_00236760
// Address: 0x236760 - 0x2367a0
void sub_00236760_0x236760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236760_0x236760");
#endif

    switch (ctx->pc) {
        case 0x236790u: goto label_236790;
        default: break;
    }

    ctx->pc = 0x236760u;

    // 0x236760: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x236760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x236764: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x236764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x236768: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x236768u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x23676c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23676cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x236770: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x236770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x236774: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x236774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x236778: 0x24844840  addiu       $a0, $a0, 0x4840
    ctx->pc = 0x236778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18496));
    // 0x23677c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23677cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236780: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x236780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x236784: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x236784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236788: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x236788u;
    SET_GPR_U32(ctx, 31, 0x236790u);
    ctx->pc = 0x23678Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236788u;
    // 0x23678c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x236788u, 0x236790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236790u;
label_236790:
    // 0x236790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236794: 0x3e00008  jr          $ra
    ctx->pc = 0x236794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236794u;
        // 0x236798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23679Cu;
    // 0x23679c: 0x0  nop
    ctx->pc = 0x23679cu;
    // NOP
}
