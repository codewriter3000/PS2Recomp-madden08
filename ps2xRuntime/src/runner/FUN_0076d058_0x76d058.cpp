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

// Function: FUN_0076d058
// Address: 0x76d058 - 0x76d130
void FUN_0076d058_0x76d058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076d058_0x76d058");
#endif

    switch (ctx->pc) {
        case 0x76d0f0u: goto label_76d0f0;
        case 0x76d11cu: goto label_76d11c;
        default: break;
    }

    ctx->pc = 0x76d058u;

    // 0x76d058: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x76d058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x76d05c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x76d05cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d060: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x76d060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x76d064: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x76d064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x76d068: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x76d068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x76d06c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x76d06cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76d070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76d074: 0x24910c20  addiu       $s1, $a0, 0xC20
    ctx->pc = 0x76d074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 3104));
    // 0x76d078: 0x3c013ec0  lui         $at, 0x3EC0
    ctx->pc = 0x76d078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16064 << 16));
    // 0x76d07c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x76d07cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x76d080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76d080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d084: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x76d084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76d088: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x76d088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x76d08c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x76d08cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76d090: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x76d090u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x76d094: 0x3c014680  lui         $at, 0x4680
    ctx->pc = 0x76d094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18048 << 16));
    // 0x76d098: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x76d098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x76d09c: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x76d09cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x76d0a0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x76d0a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x76d0a4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x76d0a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x76d0a8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x76d0a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x76d0ac: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x76d0acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x76d0b0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x76d0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76d0b4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x76d0b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76d0b8: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x76d0b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x76d0bc: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x76d0bcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x76d0c0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x76d0c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x76d0c4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x76d0c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x76d0c8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x76d0c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x76d0cc: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x76d0ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x76d0d0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x76d0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76d0d4: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x76d0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76d0d8: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x76d0d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x76d0dc: 0x44091000  mfc1        $t1, $f2
    ctx->pc = 0x76d0dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x76d0e0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x76d0e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x76d0e4: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x76d0e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x76d0e8: 0xc205090  jal         func_814240
    ctx->pc = 0x76D0E8u;
    SET_GPR_U32(ctx, 31, 0x76D0F0u);
    ctx->pc = 0x76D0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D0E8u;
    // 0x76d0ec: 0x24074000  addiu       $a3, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x76D0E8u, 0x76D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D0F0u;
label_76d0f0:
    // 0x76d0f0: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x76d0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76d0f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76d0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76d0f8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x76d0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76d0fc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x76d0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76d100: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x76d100u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x76d104: 0x44091000  mfc1        $t1, $f2
    ctx->pc = 0x76d104u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x76d108: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x76d108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x76d10c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x76d10cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x76d110: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x76d110u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x76d114: 0xc205090  jal         func_814240
    ctx->pc = 0x76D114u;
    SET_GPR_U32(ctx, 31, 0x76D11Cu);
    ctx->pc = 0x76D118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76D114u;
    // 0x76d118: 0x24074000  addiu       $a3, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x76D114u, 0x76D11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76D11Cu;
label_76d11c:
    // 0x76d11c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x76d11cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76d120: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x76d120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76d124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76d124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76d128: 0x3e00008  jr          $ra
    ctx->pc = 0x76D128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D128u;
        // 0x76d12c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76D128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76D130u;
}
