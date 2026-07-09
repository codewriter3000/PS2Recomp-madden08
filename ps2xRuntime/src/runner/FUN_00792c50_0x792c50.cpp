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

// Function: FUN_00792c50
// Address: 0x792c50 - 0x792d20
void FUN_00792c50_0x792c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00792c50_0x792c50");
#endif

    ctx->pc = 0x792c50u;

    // 0x792c50: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x792c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x792c54: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x792c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x792c58: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x792c58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x792c5c: 0x8c6503cc  lw          $a1, 0x3CC($v1)
    ctx->pc = 0x792c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 972)));
    // 0x792c60: 0x3c013882  lui         $at, 0x3882
    ctx->pc = 0x792c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14466 << 16));
    // 0x792c64: 0x34210610  ori         $at, $at, 0x610
    ctx->pc = 0x792c64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1552);
    // 0x792c68: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x792c68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x792c6c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x792c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x792c70: 0x80a3002b  lb          $v1, 0x2B($a1)
    ctx->pc = 0x792c70u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 43)));
    // 0x792c74: 0xc4a20038  lwc1        $f2, 0x38($a1)
    ctx->pc = 0x792c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x792c78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x792c78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x792c7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x792c7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x792c80: 0x84a20042  lh          $v0, 0x42($a1)
    ctx->pc = 0x792c80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x792c84: 0x8ca4007c  lw          $a0, 0x7C($a1)
    ctx->pc = 0x792c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
    // 0x792c88: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x792c88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x792c8c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x792c8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x792c90: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x792c90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x792c94: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x792c94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x792c98: 0x46030082  mul.s       $f2, $f0, $f3
    ctx->pc = 0x792c98u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x792c9c: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x792C9Cu;
    {
        const bool branch_taken_0x792c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x792CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792C9Cu;
        // 0x792ca0: 0xe4a20048  swc1        $f2, 0x48($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x792c9c) {
            ctx->pc = 0x792CD0u;
            goto label_792cd0;
        }
    }
    ctx->pc = 0x792CA4u;
    // 0x792ca4: 0x90a2006b  lbu         $v0, 0x6B($a1)
    ctx->pc = 0x792ca4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 107)));
    // 0x792ca8: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x792ca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x792cac: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x792cacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x792cb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x792cb4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x792cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x792cb8: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x792cb8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x792cbc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x792cbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x792cc0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x792cc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x792cc4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x792cc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x792cc8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x792cc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x792ccc: 0xe4a00048  swc1        $f0, 0x48($a1)
    ctx->pc = 0x792cccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 72), bits); }
label_792cd0:
    // 0x792cd0: 0x8ca30074  lw          $v1, 0x74($a1)
    ctx->pc = 0x792cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 116)));
    // 0x792cd4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x792CD4u;
    {
        const bool branch_taken_0x792cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x792CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792CD4u;
        // 0x792cd8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792cd4) {
            ctx->pc = 0x792D0Cu;
            goto label_792d0c;
        }
    }
    ctx->pc = 0x792CDCu;
    // 0x792cdc: 0xc4a00048  lwc1        $f0, 0x48($a1)
    ctx->pc = 0x792cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x792ce0: 0x3c0142fe  lui         $at, 0x42FE
    ctx->pc = 0x792ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17150 << 16));
    // 0x792ce4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792ce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x792ce8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x792ce8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x792cec: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x792cecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x792cf0: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x792cf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x792cf4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x792cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x792cf8: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x792cf8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x792cfc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x792cfcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x792d00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x792d00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x792d04: 0xe4a00048  swc1        $f0, 0x48($a1)
    ctx->pc = 0x792d04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 72), bits); }
    // 0x792d08: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x792d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_792d0c:
    // 0x792d0c: 0xc4a00048  lwc1        $f0, 0x48($a1)
    ctx->pc = 0x792d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x792d10: 0xc441b864  lwc1        $f1, -0x479C($v0)
    ctx->pc = 0x792d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294948964)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x792d14: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x792d14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x792d18: 0x3e00008  jr          $ra
    ctx->pc = 0x792D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792D18u;
        // 0x792d1c: 0xe4a00048  swc1        $f0, 0x48($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 72), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792D20u;
}
