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

// Function: sub_007A38A0
// Address: 0x7a38a0 - 0x7a38e0
void sub_007A38A0_0x7a38a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A38A0_0x7a38a0");
#endif

    switch (ctx->pc) {
        case 0x7a38bcu: goto label_7a38bc;
        default: break;
    }

    ctx->pc = 0x7a38a0u;

    // 0x7a38a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7a38a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7a38a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7a38a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7a38a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a38a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a38ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a38acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a38b0: 0x92040009  lbu         $a0, 0x9($s0)
    ctx->pc = 0x7a38b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x7a38b4: 0xc1e932c  jal         func_7A4CB0
    ctx->pc = 0x7A38B4u;
    SET_GPR_U32(ctx, 31, 0x7A38BCu);
    ctx->pc = 0x7A38B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A38B4u;
    // 0x7a38b8: 0x86050004  lh          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4CB0u, 0x7A38B4u, 0x7A38BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A38BCu;
label_7a38bc:
    // 0x7a38bc: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x7a38bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7a38c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a38c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a38c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a38c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a38c8: 0xa203000a  sb          $v1, 0xA($s0)
    ctx->pc = 0x7a38c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x7a38cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a38ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a38d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7a38d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a38d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A38D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A38D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A38D4u;
        // 0x7a38d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A38D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A38DCu;
    // 0x7a38dc: 0x0  nop
    ctx->pc = 0x7a38dcu;
    // NOP
}
