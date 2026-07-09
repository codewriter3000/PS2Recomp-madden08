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

// Function: sub_007A9620
// Address: 0x7a9620 - 0x7a96a0
void sub_007A9620_0x7a9620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A9620_0x7a9620");
#endif

    switch (ctx->pc) {
        case 0x7a964cu: goto label_7a964c;
        case 0x7a9688u: goto label_7a9688;
        default: break;
    }

    ctx->pc = 0x7a9620u;

    // 0x7a9620: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7a9620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7a9624: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7a9624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a9628: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7a9628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7a962c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7a962cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7a9630: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a9630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a9634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a9638: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x7a9638u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x7a963c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A963Cu;
    {
        const bool branch_taken_0x7a963c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A9640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A963Cu;
        // 0x7a9640: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a963c) {
            ctx->pc = 0x7A9650u;
            goto label_7a9650;
        }
    }
    ctx->pc = 0x7A9644u;
    // 0x7a9644: 0xc1ea56c  jal         func_7A95B0
    ctx->pc = 0x7A9644u;
    SET_GPR_U32(ctx, 31, 0x7A964Cu);
    ctx->pc = 0x7A9648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9644u;
    // 0x7a9648: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95B0u, 0x7A9644u, 0x7A964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A964Cu;
label_7a964c:
    // 0x7a964c: 0xa602001a  sh          $v0, 0x1A($s0)
    ctx->pc = 0x7a964cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 2));
label_7a9650:
    // 0x7a9650: 0x9602001a  lhu         $v0, 0x1A($s0)
    ctx->pc = 0x7a9650u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x7a9654: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7a9654u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7a9658: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x7a9658u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7a965c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7a965cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7a9660: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x7a9660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x7a9664: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7a9664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a9668: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x7a9668u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x7a966c: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x7a966cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a9670: 0x0  nop
    ctx->pc = 0x7a9670u;
    // NOP
    // 0x7a9674: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x7A9674u;
    {
        const bool branch_taken_0x7a9674 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A9678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9674u;
        // 0x7a9678: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9674) {
            ctx->pc = 0x7A9680u;
            goto label_7a9680;
        }
    }
    ctx->pc = 0x7A967Cu;
    // 0x7a967c: 0x4602a303  div.s       $f12, $f20, $f2
    ctx->pc = 0x7a967cu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[2];
label_7a9680:
    // 0x7a9680: 0xc1ea576  jal         func_7A95D8
    ctx->pc = 0x7A9680u;
    SET_GPR_U32(ctx, 31, 0x7A9688u);
    ctx->pc = 0x7A9684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9680u;
    // 0x7a9684: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95D8u, 0x7A9680u, 0x7A9688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9688u;
label_7a9688:
    // 0x7a9688: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7a9688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a968c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a968cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a9690: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7a9690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a9694: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A9698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9694u;
        // 0x7a9698: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A969Cu;
    // 0x7a969c: 0x0  nop
    ctx->pc = 0x7a969cu;
    // NOP
}
