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

// Function: sub_004AF5E0
// Address: 0x4af5e0 - 0x4af650
void sub_004AF5E0_0x4af5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AF5E0_0x4af5e0");
#endif

    switch (ctx->pc) {
        case 0x4af60cu: goto label_4af60c;
        case 0x4af638u: goto label_4af638;
        default: break;
    }

    ctx->pc = 0x4af5e0u;

    // 0x4af5e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4af5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4af5e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4af5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4af5e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4af5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4af5ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4af5ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af5f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4af5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4af5f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4af5f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af5f8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x4af5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af5fc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4af5fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af600: 0x86040024  lh          $a0, 0x24($s0)
    ctx->pc = 0x4af600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4af604: 0xc12cb02  jal         func_4B2C08
    ctx->pc = 0x4AF604u;
    SET_GPR_U32(ctx, 31, 0x4AF60Cu);
    ctx->pc = 0x4AF608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF604u;
    // 0x4af608: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2C08u, 0x4AF604u, 0x4AF60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF60Cu;
label_4af60c:
    // 0x4af60c: 0x9203001c  lbu         $v1, 0x1C($s0)
    ctx->pc = 0x4af60cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x4af610: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4af610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4af614: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AF614u;
    {
        const bool branch_taken_0x4af614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AF618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF614u;
        // 0x4af618: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af614) {
            ctx->pc = 0x4AF638u;
            goto label_4af638;
        }
    }
    ctx->pc = 0x4AF61Cu;
    // 0x4af61c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x4af61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af620: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4af620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4af624: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x4af624u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4af628: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4af628u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4af62c: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x4af62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4af630: 0xc1ea588  jal         func_7A9620
    ctx->pc = 0x4AF630u;
    SET_GPR_U32(ctx, 31, 0x4AF638u);
    ctx->pc = 0x4AF634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF630u;
    // 0x4af634: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9620u, 0x4AF630u, 0x4AF638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF638u;
label_4af638:
    // 0x4af638: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4af638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4af63c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4af63cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4af640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4af640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4af644: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF644u;
        // 0x4af648: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF64Cu;
    // 0x4af64c: 0x0  nop
    ctx->pc = 0x4af64cu;
    // NOP
}
