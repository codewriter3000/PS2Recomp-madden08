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

// Function: sub_0040F620
// Address: 0x40f620 - 0x40f660
void sub_0040F620_0x40f620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040F620_0x40f620");
#endif

    switch (ctx->pc) {
        case 0x40f644u: goto label_40f644;
        default: break;
    }

    ctx->pc = 0x40f620u;

    // 0x40f620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40f620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40f624: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40f624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40f628: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40f628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40f62c: 0x24a53e80  addiu       $a1, $a1, 0x3E80
    ctx->pc = 0x40f62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16000));
    // 0x40f630: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x40f630u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x40f634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40f634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40f638: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x40f638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f63c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F63Cu;
    SET_GPR_U32(ctx, 31, 0x40F644u);
    ctx->pc = 0x40F640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F63Cu;
    // 0x40f640: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F63Cu, 0x40F644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F644u;
label_40f644:
    // 0x40f644: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x40f644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x40f648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40f648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f64c: 0xa070004e  sb          $s0, 0x4E($v1)
    ctx->pc = 0x40f64cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 78), (uint8_t)GPR_U32(ctx, 16));
    // 0x40f650: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40f650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40f654: 0x3e00008  jr          $ra
    ctx->pc = 0x40F654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F654u;
        // 0x40f658: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F65Cu;
    // 0x40f65c: 0x0  nop
    ctx->pc = 0x40f65cu;
    // NOP
}
