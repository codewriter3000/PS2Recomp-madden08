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

// Function: FUN_004715f8
// Address: 0x4715f8 - 0x471630
void FUN_004715f8_0x4715f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004715f8_0x4715f8");
#endif

    switch (ctx->pc) {
        case 0x471624u: goto label_471624;
        default: break;
    }

    ctx->pc = 0x4715f8u;

    // 0x4715f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4715f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4715fc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x4715fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x471600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x471600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x471604: 0x27828278  addiu       $v0, $gp, -0x7D88
    ctx->pc = 0x471604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935160));
    // 0x471608: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x471608u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x47160c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47160cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x471610: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x471610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x471614: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x471618: 0x24a55f38  addiu       $a1, $a1, 0x5F38
    ctx->pc = 0x471618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24376));
    // 0x47161c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x47161Cu;
    SET_GPR_U32(ctx, 31, 0x471624u);
    ctx->pc = 0x471620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47161Cu;
    // 0x471620: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x47161Cu, 0x471624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471624u;
label_471624:
    // 0x471624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x471624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471628: 0x3e00008  jr          $ra
    ctx->pc = 0x471628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471628u;
        // 0x47162c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471630u;
}
