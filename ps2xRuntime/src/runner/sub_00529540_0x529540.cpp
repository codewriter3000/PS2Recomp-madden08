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

// Function: sub_00529540
// Address: 0x529540 - 0x529590
void sub_00529540_0x529540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00529540_0x529540");
#endif

    switch (ctx->pc) {
        case 0x529564u: goto label_529564;
        default: break;
    }

    ctx->pc = 0x529540u;

    // 0x529540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x529540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x529544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x529544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x529548: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x529548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52954c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x52954cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x529550: 0x0  nop
    ctx->pc = 0x529550u;
    // NOP
    // 0x529554: 0x0  nop
    ctx->pc = 0x529554u;
    // NOP
    // 0x529558: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x529558u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x52955c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x52955Cu;
    SET_GPR_U32(ctx, 31, 0x529564u);
    ctx->pc = 0x529560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52955Cu;
    // 0x529560: 0x460d6b40  add.s       $f13, $f13, $f13 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x52955Cu, 0x529564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529564u;
label_529564:
    // 0x529564: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x529564u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x529568: 0x0  nop
    ctx->pc = 0x529568u;
    // NOP
    // 0x52956c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x52956cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x529570: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x529570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x529574: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x529574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x529578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x529578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52957c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x52957cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x529580: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x529580u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x529584: 0x3e00008  jr          $ra
    ctx->pc = 0x529584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529584u;
        // 0x529588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52958Cu;
    // 0x52958c: 0x0  nop
    ctx->pc = 0x52958cu;
    // NOP
}
