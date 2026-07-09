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

// Function: FUN_003a2958
// Address: 0x3a2958 - 0x3a2988
void FUN_003a2958_0x3a2958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2958_0x3a2958");
#endif

    switch (ctx->pc) {
        case 0x3a2974u: goto label_3a2974;
        case 0x3a297cu: goto label_3a297c;
        default: break;
    }

    ctx->pc = 0x3a2958u;

    // 0x3a2958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a295c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a295cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2960: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A2960u;
    {
        const bool branch_taken_0x3a2960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2960u;
        // 0x3a2964: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2960) {
            ctx->pc = 0x3A2974u;
            goto label_3a2974;
        }
    }
    ctx->pc = 0x3A2968u;
    // 0x3a2968: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    // 0x3a296c: 0xc0e45da  jal         func_391768
    ctx->pc = 0x3A296Cu;
    SET_GPR_U32(ctx, 31, 0x3A2974u);
    ctx->pc = 0x3A2970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A296Cu;
    // 0x3a2970: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391768u, 0x3A296Cu, 0x3A2974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2974u;
label_3a2974:
    // 0x3a2974: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2974u;
    SET_GPR_U32(ctx, 31, 0x3A297Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2974u, 0x3A297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A297Cu;
label_3a297c:
    // 0x3a297c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a297cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2980: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2980u;
        // 0x3a2984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2988u;
}
