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

// Function: FUN_00278678
// Address: 0x278678 - 0x2786b0
void FUN_00278678_0x278678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00278678_0x278678");
#endif

    switch (ctx->pc) {
        case 0x27869cu: goto label_27869c;
        default: break;
    }

    ctx->pc = 0x278678u;

    // 0x278678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x278678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27867c: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x27867cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x278680: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x278680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x278684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x278684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x278688: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x278688u;
    {
        const bool branch_taken_0x278688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27868Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278688u;
        // 0x27868c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278688) {
            ctx->pc = 0x278694u;
            goto label_278694;
        }
    }
    ctx->pc = 0x278690u;
    // 0x278690: 0x90500002  lbu         $s0, 0x2($v0)
    ctx->pc = 0x278690u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_278694:
    // 0x278694: 0xc1c484a  jal         func_712128
    ctx->pc = 0x278694u;
    SET_GPR_U32(ctx, 31, 0x27869Cu);
    ctx->pc = 0x278698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278694u;
    // 0x278698: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x278694u, 0x27869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27869Cu;
label_27869c:
    // 0x27869c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x27869cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2786a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2786a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2786a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2786a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2786a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2786A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2786ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2786A8u;
        // 0x2786ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2786A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2786B0u;
}
