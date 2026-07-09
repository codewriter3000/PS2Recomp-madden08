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

// Function: sub_00815F20
// Address: 0x815f20 - 0x815f88
void sub_00815F20_0x815f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00815F20_0x815f20");
#endif

    switch (ctx->pc) {
        case 0x815f38u: goto label_815f38;
        default: break;
    }

    ctx->pc = 0x815f20u;

    // 0x815f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x815f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x815f24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x815f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x815f28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x815f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815f2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x815f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x815f30: 0xc2065c4  jal         func_819710
    ctx->pc = 0x815F30u;
    SET_GPR_U32(ctx, 31, 0x815F38u);
    ctx->pc = 0x815F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815F30u;
    // 0x815f34: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819710u, 0x815F30u, 0x815F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815F38u;
label_815f38:
    // 0x815f38: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x815f38u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x815f3c: 0x26050090  addiu       $a1, $s0, 0x90
    ctx->pc = 0x815f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x815f40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x815f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x815f44: 0x7e030090  sq          $v1, 0x90($s0)
    ctx->pc = 0x815f44u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), GPR_VEC(ctx, 3));
    // 0x815f48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x815f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x815f4c: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x815f4cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x815f50: 0x7ca40010  sq          $a0, 0x10($a1)
    ctx->pc = 0x815f50u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 4));
    // 0x815f54: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x815f54u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x815f58: 0x7ca30020  sq          $v1, 0x20($a1)
    ctx->pc = 0x815f58u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 3));
    // 0x815f5c: 0x78440030  lq          $a0, 0x30($v0)
    ctx->pc = 0x815f5cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x815f60: 0x7ca40030  sq          $a0, 0x30($a1)
    ctx->pc = 0x815f60u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 4));
    // 0x815f64: 0x78430040  lq          $v1, 0x40($v0)
    ctx->pc = 0x815f64u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x815f68: 0x7ca30040  sq          $v1, 0x40($a1)
    ctx->pc = 0x815f68u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 64), GPR_VEC(ctx, 3));
    // 0x815f6c: 0x78440050  lq          $a0, 0x50($v0)
    ctx->pc = 0x815f6cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x815f70: 0x7ca40050  sq          $a0, 0x50($a1)
    ctx->pc = 0x815f70u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 80), GPR_VEC(ctx, 4));
    // 0x815f74: 0x78430060  lq          $v1, 0x60($v0)
    ctx->pc = 0x815f74u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x815f78: 0x7ca30060  sq          $v1, 0x60($a1)
    ctx->pc = 0x815f78u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 96), GPR_VEC(ctx, 3));
    // 0x815f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x815F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815F7Cu;
        // 0x815f80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815F84u;
    // 0x815f84: 0x0  nop
    ctx->pc = 0x815f84u;
    // NOP
}
