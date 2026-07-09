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

// Function: FUN_0058cff0
// Address: 0x58cff0 - 0x58d028
void FUN_0058cff0_0x58cff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058cff0_0x58cff0");
#endif

    switch (ctx->pc) {
        case 0x58d010u: goto label_58d010;
        case 0x58d018u: goto label_58d018;
        default: break;
    }

    ctx->pc = 0x58cff0u;

    // 0x58cff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58cff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58cff4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58cff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58cff8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58cff8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cffc: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58CFFCu;
    {
        const bool branch_taken_0x58cffc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58D000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CFFCu;
        // 0x58d000: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58cffc) {
            ctx->pc = 0x58D018u;
            goto label_58d018;
        }
    }
    ctx->pc = 0x58D004u;
    // 0x58d004: 0x8f849678  lw          $a0, -0x6988($gp)
    ctx->pc = 0x58d004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940280)));
    // 0x58d008: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x58D008u;
    SET_GPR_U32(ctx, 31, 0x58D010u);
    ctx->pc = 0x58D00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D008u;
    // 0x58d00c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x58D008u, 0x58D010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D010u;
label_58d010:
    // 0x58d010: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x58D010u;
    SET_GPR_U32(ctx, 31, 0x58D018u);
    ctx->pc = 0x58D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58D010u;
    // 0x58d014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x58D010u, 0x58D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58D018u;
label_58d018:
    // 0x58d018: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58d018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58d01c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58d01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58d020: 0x3e00008  jr          $ra
    ctx->pc = 0x58D020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58D020u;
        // 0x58d024: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58D020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58D028u;
}
