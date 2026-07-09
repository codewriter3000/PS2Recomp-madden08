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

// Function: sub_00268090
// Address: 0x268090 - 0x2680c8
void sub_00268090_0x268090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268090_0x268090");
#endif

    switch (ctx->pc) {
        case 0x2680a4u: goto label_2680a4;
        case 0x2680acu: goto label_2680ac;
        default: break;
    }

    ctx->pc = 0x268090u;

    // 0x268090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x268090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x268094: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x268094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x268098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x268098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26809c: 0xc0a0cfa  jal         func_2833E8
    ctx->pc = 0x26809Cu;
    SET_GPR_U32(ctx, 31, 0x2680A4u);
    ctx->pc = 0x2833E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2833E8u, 0x26809Cu, 0x2680A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2680A4u;
label_2680a4:
    // 0x2680a4: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x2680A4u;
    SET_GPR_U32(ctx, 31, 0x2680ACu);
    ctx->pc = 0x2680A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2680A4u;
    // 0x2680a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x2680A4u, 0x2680ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2680ACu;
label_2680ac:
    // 0x2680ac: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x2680acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x2680b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2680b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2680b4: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x2680b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2680b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2680b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2680bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2680BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2680C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680BCu;
        // 0x2680c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2680BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2680C4u;
    // 0x2680c4: 0x0  nop
    ctx->pc = 0x2680c4u;
    // NOP
}
