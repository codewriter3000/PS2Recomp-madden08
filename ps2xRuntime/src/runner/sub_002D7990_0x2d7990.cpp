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

// Function: sub_002D7990
// Address: 0x2d7990 - 0x2d79f8
void sub_002D7990_0x2d7990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D7990_0x2d7990");
#endif

    switch (ctx->pc) {
        case 0x2d79b4u: goto label_2d79b4;
        case 0x2d79bcu: goto label_2d79bc;
        case 0x2d79d4u: goto label_2d79d4;
        default: break;
    }

    ctx->pc = 0x2d7990u;

    // 0x2d7990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d7990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d7994: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d7994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d7998: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x2d7998u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    // 0x2d799c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d799cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d79a0: 0x8e043128  lw          $a0, 0x3128($s0)
    ctx->pc = 0x2d79a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x973128u));
    // 0x2d79a4: 0x50800010  beql        $a0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x2D79A4u;
    {
        const bool branch_taken_0x2d79a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d79a4) {
            ctx->pc = 0x2D79A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D79A4u;
            // 0x2d79a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D79E8u;
            goto label_2d79e8;
        }
    }
    ctx->pc = 0x2D79ACu;
    // 0x2d79ac: 0xc0bbff8  jal         func_2EFFE0
    ctx->pc = 0x2D79ACu;
    SET_GPR_U32(ctx, 31, 0x2D79B4u);
    ctx->pc = 0x2EFFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFFE0u, 0x2D79ACu, 0x2D79B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D79B4u;
label_2d79b4:
    // 0x2d79b4: 0xc0c28ca  jal         func_30A328
    ctx->pc = 0x2D79B4u;
    SET_GPR_U32(ctx, 31, 0x2D79BCu);
    ctx->pc = 0x30A328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A328u, 0x2D79B4u, 0x2D79BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D79BCu;
label_2d79bc:
    // 0x2d79bc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d79bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d79c0: 0x8e043128  lw          $a0, 0x3128($s0)
    ctx->pc = 0x2d79c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12584)));
    // 0x2d79c4: 0x8c4543ec  lw          $a1, 0x43EC($v0)
    ctx->pc = 0x2d79c4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9743ECu));
    // 0x2d79c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d79c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d79cc: 0xc0c1294  jal         func_304A50
    ctx->pc = 0x2D79CCu;
    SET_GPR_U32(ctx, 31, 0x2D79D4u);
    ctx->pc = 0x2D79D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D79CCu;
    // 0x2d79d0: 0x24841128  addiu       $a0, $a0, 0x1128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304A50u, 0x2D79CCu, 0x2D79D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D79D4u;
label_2d79d4:
    // 0x2d79d4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2d79d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2d79d8: 0x8c623368  lw          $v0, 0x3368($v1)
    ctx->pc = 0x2d79d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x913368u));
    // 0x2d79dc: 0x2442ffa0  addiu       $v0, $v0, -0x60
    ctx->pc = 0x2d79dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967200));
    // 0x2d79e0: 0xac623368  sw          $v0, 0x3368($v1)
    ctx->pc = 0x2d79e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x913368u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x913368u, _value); } while (0);
    // 0x2d79e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d79e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d79e8:
    // 0x2d79e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d79e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d79ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2D79ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D79F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D79ECu;
        // 0x2d79f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D79ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D79F4u;
    // 0x2d79f4: 0x0  nop
    ctx->pc = 0x2d79f4u;
    // NOP
}
