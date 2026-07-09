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

// Function: FUN_00749738
// Address: 0x749738 - 0x749770
void FUN_00749738_0x749738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00749738_0x749738");
#endif

    ctx->pc = 0x749738u;

    // 0x749738: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x749738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x74973c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x74973cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x749740: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x749740u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x749744: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x749744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x749748: 0xc3302a  slt         $a2, $a2, $v1
    ctx->pc = 0x749748u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x74974c: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x74974cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x749750: 0x66100b  movn        $v0, $v1, $a2
    ctx->pc = 0x749750u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x749754: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x749754u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x749758: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x749758u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x74975c: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x74975cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x749760: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x749760u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x749764: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x749764u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
    // 0x749768: 0x3e00008  jr          $ra
    ctx->pc = 0x749768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749768u;
        // 0x74976c: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749770u;
}
