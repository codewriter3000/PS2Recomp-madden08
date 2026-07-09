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

// Function: sub_00520570
// Address: 0x520570 - 0x5205e8
void sub_00520570_0x520570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00520570_0x520570");
#endif

    switch (ctx->pc) {
        case 0x5205b4u: goto label_5205b4;
        case 0x5205c8u: goto label_5205c8;
        default: break;
    }

    ctx->pc = 0x520570u;

    // 0x520570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x520570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x520574: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x520574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x520578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x520578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x52057c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52057cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520580: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520584: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x520584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520588: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x520588u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x52058c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x52058cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x520590: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x520590u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x520594: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x520594u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x520598: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x520598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52059c: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x52059cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x5205a0: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x5205a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5205a4: 0xe6000058  swc1        $f0, 0x58($s0)
    ctx->pc = 0x5205a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x5205a8: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x5205a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5205ac: 0xc1480c8  jal         func_520320
    ctx->pc = 0x5205ACu;
    SET_GPR_U32(ctx, 31, 0x5205B4u);
    ctx->pc = 0x5205B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5205ACu;
    // 0x5205b0: 0xe601005c  swc1        $f1, 0x5C($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x520320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520320u, 0x5205ACu, 0x5205B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5205B4u;
label_5205b4:
    // 0x5205b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5205b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5205b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5205b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5205bc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5205bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5205c0: 0xc147dac  jal         func_51F6B0
    ctx->pc = 0x5205C0u;
    SET_GPR_U32(ctx, 31, 0x5205C8u);
    ctx->pc = 0x5205C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5205C0u;
    // 0x5205c4: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F6B0u, 0x5205C0u, 0x5205C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5205C8u;
label_5205c8:
    // 0x5205c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5205c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5205cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5205ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5205d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5205d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5205d4: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x5205d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5205d8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5205d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5205dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5205DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5205E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5205DCu;
        // 0x5205e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5205DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5205E4u;
    // 0x5205e4: 0x0  nop
    ctx->pc = 0x5205e4u;
    // NOP
}
