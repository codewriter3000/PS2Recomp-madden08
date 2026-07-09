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

// Function: sub_00768678
// Address: 0x768678 - 0x7686e8
void sub_00768678_0x768678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00768678_0x768678");
#endif

    switch (ctx->pc) {
        case 0x76868cu: goto label_76868c;
        case 0x7686d8u: goto label_7686d8;
        default: break;
    }

    ctx->pc = 0x768678u;

    // 0x768678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x768678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x76867c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x76867cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x768680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x768680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x768684: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x768684u;
    SET_GPR_U32(ctx, 31, 0x76868Cu);
    ctx->pc = 0x768688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768684u;
    // 0x768688: 0x24848c30  addiu       $a0, $a0, -0x73D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x768684u, 0x76868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76868Cu;
label_76868c:
    // 0x76868c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x76868cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x768690: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x768690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x768694: 0x34210b60  ori         $at, $at, 0xB60
    ctx->pc = 0x768694u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2912);
    // 0x768698: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x768698u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x76869c: 0x24438c40  addiu       $v1, $v0, -0x73C0
    ctx->pc = 0x76869cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937664));
    // 0x7686a0: 0xc4408c40  lwc1        $f0, -0x73C0($v0)
    ctx->pc = 0x7686a0u;
    { uint32_t bits = FAST_READ32(0x878C40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7686a4: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x7686a4u;
    { uint32_t bits = FAST_READ32(0x878C44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7686a8: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x7686a8u;
    { uint32_t bits = FAST_READ32(0x878C48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7686ac: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7686acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7686b0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x7686b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x7686b4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x7686b4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x7686b8: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7686b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x7686bc: 0x44061800  mfc1        $a2, $f3
    ctx->pc = 0x7686bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x7686c0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7686c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7686c4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x7686c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x7686c8: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7686c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7686cc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x7686ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7686d0: 0xc1f1208  jal         func_7C4820
    ctx->pc = 0x7686D0u;
    SET_GPR_U32(ctx, 31, 0x7686D8u);
    ctx->pc = 0x7C4820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4820u, 0x7686D0u, 0x7686D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7686D8u;
label_7686d8:
    // 0x7686d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7686d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7686dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7686DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7686E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7686DCu;
        // 0x7686e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7686DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7686E4u;
    // 0x7686e4: 0x0  nop
    ctx->pc = 0x7686e4u;
    // NOP
}
