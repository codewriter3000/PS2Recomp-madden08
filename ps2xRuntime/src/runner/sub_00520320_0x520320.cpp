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

// Function: sub_00520320
// Address: 0x520320 - 0x520368
void sub_00520320_0x520320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00520320_0x520320");
#endif

    switch (ctx->pc) {
        case 0x52034cu: goto label_52034c;
        default: break;
    }

    ctx->pc = 0x520320u;

    // 0x520320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x520320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x520324: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x520324u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x520328: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x520328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52032c: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x52032cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x520330: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x520330u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x520334: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52033c: 0x26050044  addiu       $a1, $s0, 0x44
    ctx->pc = 0x52033cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x520340: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x520340u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x520344: 0xc14807e  jal         func_5201F8
    ctx->pc = 0x520344u;
    SET_GPR_U32(ctx, 31, 0x52034Cu);
    ctx->pc = 0x520348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520344u;
    // 0x520348: 0x26060048  addiu       $a2, $s0, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201F8u, 0x520344u, 0x52034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52034Cu;
label_52034c:
    // 0x52034c: 0xe6140050  swc1        $f20, 0x50($s0)
    ctx->pc = 0x52034cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    // 0x520350: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x520350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520358: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x520358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52035c: 0x3e00008  jr          $ra
    ctx->pc = 0x52035Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52035Cu;
        // 0x520360: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52035Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520364u;
    // 0x520364: 0x0  nop
    ctx->pc = 0x520364u;
    // NOP
}
