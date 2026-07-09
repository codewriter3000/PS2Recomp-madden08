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

// Function: FUN_00278640
// Address: 0x278640 - 0x278678
void FUN_00278640_0x278640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00278640_0x278640");
#endif

    switch (ctx->pc) {
        case 0x278664u: goto label_278664;
        default: break;
    }

    ctx->pc = 0x278640u;

    // 0x278640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x278640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x278644: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x278644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x278648: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x278648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x27864c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27864cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x278650: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x278650u;
    {
        const bool branch_taken_0x278650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x278654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278650u;
        // 0x278654: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278650) {
            ctx->pc = 0x27865Cu;
            goto label_27865c;
        }
    }
    ctx->pc = 0x278658u;
    // 0x278658: 0x90500001  lbu         $s0, 0x1($v0)
    ctx->pc = 0x278658u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_27865c:
    // 0x27865c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x27865Cu;
    SET_GPR_U32(ctx, 31, 0x278664u);
    ctx->pc = 0x278660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27865Cu;
    // 0x278660: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x27865Cu, 0x278664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278664u;
label_278664:
    // 0x278664: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x278664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x278668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27866c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27866cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x278670: 0x3e00008  jr          $ra
    ctx->pc = 0x278670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278670u;
        // 0x278674: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278678u;
}
