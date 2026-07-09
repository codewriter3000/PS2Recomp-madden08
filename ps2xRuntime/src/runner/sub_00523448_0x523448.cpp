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

// Function: sub_00523448
// Address: 0x523448 - 0x5234a8
void sub_00523448_0x523448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00523448_0x523448");
#endif

    switch (ctx->pc) {
        case 0x52347cu: goto label_52347c;
        default: break;
    }

    ctx->pc = 0x523448u;

    // 0x523448: 0x3c0146b6  lui         $at, 0x46B6
    ctx->pc = 0x523448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18102 << 16));
    // 0x52344c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x52344cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x523450: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x523450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x523454: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x523454u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x523458: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x523458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52345c: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x52345cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x523460: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x523460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523464: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x523464u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x523468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52346c: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52346cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x523470: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x523470u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x523474: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x523474u;
    SET_GPR_U32(ctx, 31, 0x52347Cu);
    ctx->pc = 0x523478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523474u;
    // 0x523478: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x523474u, 0x52347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52347Cu;
label_52347c:
    // 0x52347c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x52347cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x523480: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x523480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x523484: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x523484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52348c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x52348cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x523490: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x523490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x523494: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x523494u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x523498: 0x3e00008  jr          $ra
    ctx->pc = 0x523498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523498u;
        // 0x52349c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5234A0u;
    // 0x5234a0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x5234a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5234a4: 0x0  nop
    ctx->pc = 0x5234a4u;
    // NOP
}
