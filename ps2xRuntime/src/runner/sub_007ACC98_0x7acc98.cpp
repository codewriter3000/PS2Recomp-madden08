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

// Function: sub_007ACC98
// Address: 0x7acc98 - 0x7acce0
void sub_007ACC98_0x7acc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ACC98_0x7acc98");
#endif

    switch (ctx->pc) {
        case 0x7accc0u: goto label_7accc0;
        default: break;
    }

    ctx->pc = 0x7acc98u;

    // 0x7acc98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7acc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7acc9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7acc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7acca0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7acca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7acca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7acca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7acca8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7acca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7accac: 0x92020049  lbu         $v0, 0x49($s0)
    ctx->pc = 0x7accacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
    // 0x7accb0: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7ACCB0u;
    {
        const bool branch_taken_0x7accb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7accb0) {
            ctx->pc = 0x7ACCB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ACCB0u;
            // 0x7accb4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ACCC8u;
            goto label_7accc8;
        }
    }
    ctx->pc = 0x7ACCB8u;
    // 0x7accb8: 0xc1eb4e0  jal         func_7AD380
    ctx->pc = 0x7ACCB8u;
    SET_GPR_U32(ctx, 31, 0x7ACCC0u);
    ctx->pc = 0x7AD380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD380u, 0x7ACCB8u, 0x7ACCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACCC0u;
label_7accc0:
    // 0x7accc0: 0xa2000049  sb          $zero, 0x49($s0)
    ctx->pc = 0x7accc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x7accc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7accc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7accc8:
    // 0x7accc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7accc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7acccc: 0x3e00008  jr          $ra
    ctx->pc = 0x7ACCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ACCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACCCCu;
        // 0x7accd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ACCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ACCD4u;
    // 0x7accd4: 0x0  nop
    ctx->pc = 0x7accd4u;
    // NOP
    // 0x7accd8: 0xad000018  sw          $zero, 0x18($t0)
    ctx->pc = 0x7accd8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 0));
    // 0x7accdc: 0x0  nop
    ctx->pc = 0x7accdcu;
    // NOP
}
