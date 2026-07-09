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

// Function: sub_007815F0
// Address: 0x7815f0 - 0x781650
void sub_007815F0_0x7815f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007815F0_0x7815f0");
#endif

    switch (ctx->pc) {
        case 0x78160cu: goto label_78160c;
        default: break;
    }

    ctx->pc = 0x7815f0u;

    // 0x7815f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7815f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7815f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7815f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7815f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7815f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7815fc: 0x24060260  addiu       $a2, $zero, 0x260
    ctx->pc = 0x7815fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
    // 0x781600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x781600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x781604: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x781604u;
    SET_GPR_U32(ctx, 31, 0x78160Cu);
    ctx->pc = 0x781608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781604u;
    // 0x781608: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x781604u, 0x78160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78160Cu;
label_78160c:
    // 0x78160c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x78160cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x781610: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x781610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x781614: 0x26020130  addiu       $v0, $s0, 0x130
    ctx->pc = 0x781614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    // 0x781618: 0x24632c20  addiu       $v1, $v1, 0x2C20
    ctx->pc = 0x781618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11296));
    // 0x78161c: 0xae030234  sw          $v1, 0x234($s0)
    ctx->pc = 0x78161cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 564), GPR_U32(ctx, 3));
    // 0x781620: 0xae020110  sw          $v0, 0x110($s0)
    ctx->pc = 0x781620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 2));
    // 0x781624: 0xae040200  sw          $a0, 0x200($s0)
    ctx->pc = 0x781624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 512), GPR_U32(ctx, 4));
    // 0x781628: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x781628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x78162c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x78162cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x781630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x781630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x781634: 0x3e00008  jr          $ra
    ctx->pc = 0x781634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781634u;
        // 0x781638: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78163Cu;
    // 0x78163c: 0x0  nop
    ctx->pc = 0x78163cu;
    // NOP
    // 0x781640: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x781640u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x781644: 0x0  nop
    ctx->pc = 0x781644u;
    // NOP
    // 0x781648: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x781648u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x78164c: 0x0  nop
    ctx->pc = 0x78164cu;
    // NOP
}
