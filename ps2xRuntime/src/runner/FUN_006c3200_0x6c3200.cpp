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

// Function: FUN_006c3200
// Address: 0x6c3200 - 0x6c3310
void FUN_006c3200_0x6c3200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c3200_0x6c3200");
#endif

    switch (ctx->pc) {
        case 0x6c32c0u: goto label_6c32c0;
        default: break;
    }

    ctx->pc = 0x6c3200u;

    // 0x6c3200: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x6c3200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x6c3204: 0x30a9ff00  andi        $t1, $a1, 0xFF00
    ctx->pc = 0x6c3204u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x6c3208: 0x834024  and         $t0, $a0, $v1
    ctx->pc = 0x6c3208u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x6c320c: 0x308aff00  andi        $t2, $a0, 0xFF00
    ctx->pc = 0x6c320cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65280);
    // 0x6c3210: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x6c3210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x6c3214: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x6c3214u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x6c3218: 0xa5203  sra         $t2, $t2, 8
    ctx->pc = 0x6c3218u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 8));
    // 0x6c321c: 0x42602  srl         $a0, $a0, 24
    ctx->pc = 0x6c321cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x6c3220: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x6c3220u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x6c3224: 0x94a03  sra         $t1, $t1, 8
    ctx->pc = 0x6c3224u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 8));
    // 0x6c3228: 0x52e02  srl         $a1, $a1, 24
    ctx->pc = 0x6c3228u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
    // 0x6c322c: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x6c322cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x6c3230: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x6c3230u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6c3234: 0x12a4823  subu        $t1, $t1, $t2
    ctx->pc = 0x6c3234u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x6c3238: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x6c3238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x6c323c: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x6c323cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6c3240: 0x0  nop
    ctx->pc = 0x6c3240u;
    // NOP
    // 0x6c3244: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x6c3244u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x6c3248: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6c3248u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6c324c: 0x0  nop
    ctx->pc = 0x6c324cu;
    // NOP
    // 0x6c3250: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6c3250u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6c3254: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x6c3254u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6c3258: 0x0  nop
    ctx->pc = 0x6c3258u;
    // NOP
    // 0x6c325c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6c325cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6c3260: 0x44890800  mtc1        $t1, $f1
    ctx->pc = 0x6c3260u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6c3264: 0x0  nop
    ctx->pc = 0x6c3264u;
    // NOP
    // 0x6c3268: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6c3268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6c326c: 0x0  nop
    ctx->pc = 0x6c326cu;
    // NOP
    // 0x6c3270: 0x0  nop
    ctx->pc = 0x6c3270u;
    // NOP
    // 0x6c3274: 0x460018c3  div.s       $f3, $f3, $f0
    ctx->pc = 0x6c3274u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[0];
    // 0x6c3278: 0x0  nop
    ctx->pc = 0x6c3278u;
    // NOP
    // 0x6c327c: 0x0  nop
    ctx->pc = 0x6c327cu;
    // NOP
    // 0x6c3280: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x6c3280u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[0];
    // 0x6c3284: 0x0  nop
    ctx->pc = 0x6c3284u;
    // NOP
    // 0x6c3288: 0x0  nop
    ctx->pc = 0x6c3288u;
    // NOP
    // 0x6c328c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x6c328cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x6c3290: 0x44842800  mtc1        $a0, $f5
    ctx->pc = 0x6c3290u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x6c3294: 0x0  nop
    ctx->pc = 0x6c3294u;
    // NOP
    // 0x6c3298: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x6c3298u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x6c329c: 0x44882000  mtc1        $t0, $f4
    ctx->pc = 0x6c329cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6c32a0: 0x0  nop
    ctx->pc = 0x6c32a0u;
    // NOP
    // 0x6c32a4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x6c32a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x6c32a8: 0x448a0000  mtc1        $t2, $f0
    ctx->pc = 0x6c32a8u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6c32ac: 0x0  nop
    ctx->pc = 0x6c32acu;
    // NOP
    // 0x6c32b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6c32b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6c32b4: 0x18e00014  blez        $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x6C32B4u;
    {
        const bool branch_taken_0x6c32b4 = (GPR_S32(ctx, 7) <= 0);
        if (branch_taken_0x6c32b4) {
            ctx->pc = 0x6C3308u;
            goto label_6c3308;
        }
    }
    ctx->pc = 0x6C32BCu;
    // 0x6c32bc: 0x0  nop
    ctx->pc = 0x6c32bcu;
    // NOP
label_6c32c0:
    // 0x6c32c0: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x6c32c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6c32c4: 0x81c00  sll         $v1, $t0, 16
    ctx->pc = 0x6c32c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x6c32c8: 0xa2200  sll         $a0, $t2, 8
    ctx->pc = 0x6c32c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x6c32cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6c32ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6c32d0: 0x46032940  add.s       $f5, $f5, $f3
    ctx->pc = 0x6c32d0u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[3]);
    // 0x6c32d4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x6c32d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x6c32d8: 0x46022100  add.s       $f4, $f4, $f2
    ctx->pc = 0x6c32d8u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x6c32dc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c32dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c32e0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x6c32e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x6c32e4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x6c32e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x6c32e8: 0x460029a4  .word       0x460029A4                   # cvt.w.s     $f6, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6c32e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[6], &tmp, sizeof(tmp)); }
    // 0x6c32ec: 0x44043000  mfc1        $a0, $f6
    ctx->pc = 0x6c32ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[6], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x6c32f0: 0x460021a4  .word       0x460021A4                   # cvt.w.s     $f6, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6c32f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[6], &tmp, sizeof(tmp)); }
    // 0x6c32f4: 0x44083000  mfc1        $t0, $f6
    ctx->pc = 0x6c32f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[6], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x6c32f8: 0x460001a4  .word       0x460001A4                   # cvt.w.s     $f6, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6c32f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[6], &tmp, sizeof(tmp)); }
    // 0x6c32fc: 0x440a3000  mfc1        $t2, $f6
    ctx->pc = 0x6c32fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[6], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x6c3300: 0x14e0ffef  bnez        $a3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6C3300u;
    {
        const bool branch_taken_0x6c3300 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C3304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3300u;
        // 0x6c3304: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3300) {
            ctx->pc = 0x6C32C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c32c0;
        }
    }
    ctx->pc = 0x6C3308u;
label_6c3308:
    // 0x6c3308: 0x3e00008  jr          $ra
    ctx->pc = 0x6C3308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C3308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C3310u;
}
