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

// Function: FUN_00435890
// Address: 0x435890 - 0x4358e4
void FUN_00435890_0x435890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435890_0x435890");
#endif

    switch (ctx->pc) {
        case 0x4358a4u: goto label_4358a4;
        default: break;
    }

    ctx->pc = 0x435890u;

    // 0x435890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x435890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x435894: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x435894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x435898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x435898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43589c: 0xc10d63a  jal         func_4358E8
    ctx->pc = 0x43589Cu;
    SET_GPR_U32(ctx, 31, 0x4358A4u);
    ctx->pc = 0x4358A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43589Cu;
    // 0x4358a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4358E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4358E8u, 0x43589Cu, 0x4358A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4358A4u;
label_4358a4:
    // 0x4358a4: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x4358a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4358a8: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x4358a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4358ac: 0xc602002c  lwc1        $f2, 0x2C($s0)
    ctx->pc = 0x4358acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4358b0: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x4358b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x4358b4: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x4358b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x4358b8: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x4358b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x4358bc: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x4358bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x4358c0: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x4358c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x4358c4: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x4358c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x4358c8: 0xe6020038  swc1        $f2, 0x38($s0)
    ctx->pc = 0x4358c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x4358cc: 0xae030048  sw          $v1, 0x48($s0)
    ctx->pc = 0x4358ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
    // 0x4358d0: 0xae04004c  sw          $a0, 0x4C($s0)
    ctx->pc = 0x4358d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 4));
    // 0x4358d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4358d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4358d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4358d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4358dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4358DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4358E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4358DCu;
        // 0x4358e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4358DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4358E4u;
}
