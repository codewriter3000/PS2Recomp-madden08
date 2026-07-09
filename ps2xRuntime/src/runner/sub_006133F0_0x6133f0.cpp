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

// Function: sub_006133F0
// Address: 0x6133f0 - 0x613458
void sub_006133F0_0x6133f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006133F0_0x6133f0");
#endif

    switch (ctx->pc) {
        case 0x613408u: goto label_613408;
        case 0x613410u: goto label_613410;
        case 0x61343cu: goto label_61343c;
        default: break;
    }

    ctx->pc = 0x6133f0u;

    // 0x6133f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6133f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6133f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6133f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6133f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6133f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6133fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6133fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x613400: 0xc184ce6  jal         func_613398
    ctx->pc = 0x613400u;
    SET_GPR_U32(ctx, 31, 0x613408u);
    ctx->pc = 0x613404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613400u;
    // 0x613404: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613398u, 0x613400u, 0x613408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613408u;
label_613408:
    // 0x613408: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x613408u;
    SET_GPR_U32(ctx, 31, 0x613410u);
    ctx->pc = 0x61340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613408u;
    // 0x61340c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x613408u, 0x613410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613410u;
label_613410:
    // 0x613410: 0xc44c0014  lwc1        $f12, 0x14($v0)
    ctx->pc = 0x613410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x613414: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x613414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x613418: 0x3c013e26  lui         $at, 0x3E26
    ctx->pc = 0x613418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15910 << 16));
    // 0x61341c: 0x3421dfc3  ori         $at, $at, 0xDFC3
    ctx->pc = 0x61341cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57283);
    // 0x613420: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x613420u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x613424: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x613424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x613428: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x613428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x61342c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x61342cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x613430: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x613430u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x613434: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x613434u;
    SET_GPR_U32(ctx, 31, 0x61343Cu);
    ctx->pc = 0x613438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613434u;
    // 0x613438: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x613434u, 0x61343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61343Cu;
label_61343c:
    // 0x61343c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x61343cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x613440: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x613440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x613444: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x613444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x613448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x613448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61344c: 0x3e00008  jr          $ra
    ctx->pc = 0x61344Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61344Cu;
        // 0x613450: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61344Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613454u;
    // 0x613454: 0x0  nop
    ctx->pc = 0x613454u;
    // NOP
}
