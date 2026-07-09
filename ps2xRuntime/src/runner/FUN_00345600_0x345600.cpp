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

// Function: FUN_00345600
// Address: 0x345600 - 0x345630
void FUN_00345600_0x345600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00345600_0x345600");
#endif

    switch (ctx->pc) {
        case 0x345618u: goto label_345618;
        default: break;
    }

    ctx->pc = 0x345600u;

    // 0x345600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x345600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x345604: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x345604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x345608: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x345608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34560c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34560cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x345610: 0xc0d156a  jal         func_3455A8
    ctx->pc = 0x345610u;
    SET_GPR_U32(ctx, 31, 0x345618u);
    ctx->pc = 0x345614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345610u;
    // 0x345614: 0x3406fbea  ori         $a2, $zero, 0xFBEA (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3455A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3455A8u, 0x345610u, 0x345618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345618u;
label_345618:
    // 0x345618: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x345618u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x34561c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34561cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x345620: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x345620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x345624: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x345624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x345628: 0x3e00008  jr          $ra
    ctx->pc = 0x345628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345628u;
        // 0x34562c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345630u;
}
