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

// Function: sub_00630028
// Address: 0x630028 - 0x6300a8
void sub_00630028_0x630028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00630028_0x630028");
#endif

    ctx->pc = 0x630028u;

    // 0x630028: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x630028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63002c: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x63002Cu;
    {
        const bool branch_taken_0x63002c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x630030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63002Cu;
        // 0x630030: 0x240500bf  addiu       $a1, $zero, 0xBF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63002c) {
            ctx->pc = 0x63009Cu;
            goto label_63009c;
        }
    }
    ctx->pc = 0x630034u;
    // 0x630034: 0x90620b32  lbu         $v0, 0xB32($v1)
    ctx->pc = 0x630034u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2866)));
    // 0x630038: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x630038u;
    {
        const bool branch_taken_0x630038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630038u;
        // 0x63003c: 0x84630ba0  lh          $v1, 0xBA0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630038) {
            ctx->pc = 0x630044u;
            goto label_630044;
        }
    }
    ctx->pc = 0x630040u;
    // 0x630040: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x630040u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
label_630044:
    // 0x630044: 0x286200bf  slti        $v0, $v1, 0xBF
    ctx->pc = 0x630044u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)191) ? 1 : 0);
    // 0x630048: 0x44852000  mtc1        $a1, $f4
    ctx->pc = 0x630048u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x63004c: 0x0  nop
    ctx->pc = 0x63004cu;
    // NOP
    // 0x630050: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x630050u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x630054: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x630054u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x630058: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x630058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x63005c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x63005cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x630060: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x630060u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x630064: 0x0  nop
    ctx->pc = 0x630064u;
    // NOP
    // 0x630068: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x630068u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x63006c: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x63006cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x630070: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x630070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x630074: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x630074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x630078: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x630078u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x63007c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x63007cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x630080: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x630080u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x630084: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x630084u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x630088: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x630088u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x63008c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x63008cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x630090: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x630090u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x630094: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x630094u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x630098: 0xe481002c  swc1        $f1, 0x2C($a0)
    ctx->pc = 0x630098u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
label_63009c:
    // 0x63009c: 0x3e00008  jr          $ra
    ctx->pc = 0x63009Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63009Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6300A4u;
    // 0x6300a4: 0x0  nop
    ctx->pc = 0x6300a4u;
    // NOP
}
