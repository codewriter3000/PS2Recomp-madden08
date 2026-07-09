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

// Function: FUN_004a2428
// Address: 0x4a2428 - 0x4a24b0
void FUN_004a2428_0x4a2428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a2428_0x4a2428");
#endif

    switch (ctx->pc) {
        case 0x4a2440u: goto label_4a2440;
        default: break;
    }

    ctx->pc = 0x4a2428u;

    // 0x4a2428: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a2428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a242c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4a242cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4a2430: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a2430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a2434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a2434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a2438: 0xc1eb150  jal         func_7AC540
    ctx->pc = 0x4A2438u;
    SET_GPR_U32(ctx, 31, 0x4A2440u);
    ctx->pc = 0x4A243Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2438u;
    // 0x4a243c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC540u, 0x4A2438u, 0x4A2440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2440u;
label_4a2440:
    // 0x4a2440: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x4a2440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x4a2444: 0x3c01423a  lui         $at, 0x423A
    ctx->pc = 0x4a2444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16954 << 16));
    // 0x4a2448: 0x342169dd  ori         $at, $at, 0x69DD
    ctx->pc = 0x4a2448u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27101);
    // 0x4a244c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4a244cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4a2450: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x4a2450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a2454: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4a2454u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4a2458: 0x3c01c23a  lui         $at, 0xC23A
    ctx->pc = 0x4a2458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49722 << 16));
    // 0x4a245c: 0x342169dd  ori         $at, $at, 0x69DD
    ctx->pc = 0x4a245cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27101);
    // 0x4a2460: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4a2460u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4a2464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a2464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a2468: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4a2468u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4a246c: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4a246cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x4a2470: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x4a2470u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4a2474: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x4a2474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x4a2478: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x4a2478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a247c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4a247cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4a2480: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4a2480u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4a2484: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4a2484u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4a2488: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x4a2488u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x4a248c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x4a248cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x4a2490: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x4a2490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a2494: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4a2494u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4a2498: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4a2498u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4a249c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4a249cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4a24a0: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x4a24a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x4a24a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a24a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a24a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4A24A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A24ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A24A8u;
        // 0x4a24ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A24A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A24B0u;
}
