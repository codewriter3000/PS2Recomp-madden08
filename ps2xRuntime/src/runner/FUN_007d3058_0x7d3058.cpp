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

// Function: FUN_007d3058
// Address: 0x7d3058 - 0x7d3228
void FUN_007d3058_0x7d3058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d3058_0x7d3058");
#endif

    ctx->pc = 0x7d3058u;

    // 0x7d3058: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x7d3058u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d305c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d305cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d3060: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x7d3060u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x7d3064: 0xc5830000  lwc1        $f3, 0x0($t4)
    ctx->pc = 0x7d3064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7d3068: 0xc5820014  lwc1        $f2, 0x14($t4)
    ctx->pc = 0x7d3068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d306c: 0xc5840028  lwc1        $f4, 0x28($t4)
    ctx->pc = 0x7d306cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7d3070: 0x46021800  add.s       $f0, $f3, $f2
    ctx->pc = 0x7d3070u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x7d3074: 0xc78180d0  lwc1        $f1, -0x7F30($gp)
    ctx->pc = 0x7d3074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d3078: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x7d3078u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x7d307c: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x7d307cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x7d3080: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7d3080u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d3084: 0x0  nop
    ctx->pc = 0x7d3084u;
    // NOP
    // 0x7d3088: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x7D3088u;
    {
        const bool branch_taken_0x7d3088 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7D308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3088u;
        // 0x7d308c: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3088) {
            ctx->pc = 0x7D30E8u;
            goto label_7d30e8;
        }
    }
    ctx->pc = 0x7D3090u;
    // 0x7d3090: 0x460000c4  c1          0xC4
    ctx->pc = 0x7d3090u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[0]);
    // 0x7d3094: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7d3094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7d3098: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7d3098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7d309c: 0x46001842  mul.s       $f1, $f3, $f0
    ctx->pc = 0x7d309cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7d30a0: 0x460300c3  div.s       $f3, $f0, $f3
    ctx->pc = 0x7d30a0u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[3] = ctx->f[0] / ctx->f[3];
    // 0x7d30a4: 0xe5c1000c  swc1        $f1, 0xC($t6)
    ctx->pc = 0x7d30a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 12), bits); }
    // 0x7d30a8: 0xc5810024  lwc1        $f1, 0x24($t4)
    ctx->pc = 0x7d30a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d30ac: 0xc5800018  lwc1        $f0, 0x18($t4)
    ctx->pc = 0x7d30acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d30b0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7d30b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7d30b4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7d30b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7d30b8: 0xe5c00000  swc1        $f0, 0x0($t6)
    ctx->pc = 0x7d30b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x7d30bc: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x7d30bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d30c0: 0xc5810020  lwc1        $f1, 0x20($t4)
    ctx->pc = 0x7d30c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d30c4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7d30c4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7d30c8: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x7d30c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x7d30cc: 0xe5c10004  swc1        $f1, 0x4($t6)
    ctx->pc = 0x7d30ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    // 0x7d30d0: 0xc5820010  lwc1        $f2, 0x10($t4)
    ctx->pc = 0x7d30d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d30d4: 0xc5800004  lwc1        $f0, 0x4($t4)
    ctx->pc = 0x7d30d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d30d8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x7d30d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x7d30dc: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7d30dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7d30e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7D30E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D30E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D30E0u;
        // 0x7d30e4: 0xe5c00008  swc1        $f0, 0x8($t6) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D30E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D30E8u;
label_7d30e8:
    // 0x7d30e8: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x7d30e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d30ec: 0x0  nop
    ctx->pc = 0x7d30ecu;
    // NOP
    // 0x7d30f0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7D30F0u;
    {
        const bool branch_taken_0x7d30f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7D30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D30F0u;
        // 0x7d30f4: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d30f0) {
            ctx->pc = 0x7D30FCu;
            goto label_7d30fc;
        }
    }
    ctx->pc = 0x7D30F8u;
    // 0x7d30f8: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x7d30f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d30fc:
    // 0x7d30fc: 0xd1080  sll         $v0, $t5, 2
    ctx->pc = 0x7d30fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x7d3100: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x7d3100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x7d3104: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7d3104u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7d3108: 0x1821021  addu        $v0, $t4, $v0
    ctx->pc = 0x7d3108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x7d310c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7d310cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d3110: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x7d3110u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d3114: 0x0  nop
    ctx->pc = 0x7d3114u;
    // NOP
    // 0x7d3118: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7D3118u;
    {
        const bool branch_taken_0x7d3118 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7d3118) {
            ctx->pc = 0x7D311Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3118u;
            // 0x7d311c: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D3120u;
            goto label_7d3120;
        }
    }
    ctx->pc = 0x7D3120u;
label_7d3120:
    // 0x7d3120: 0x27841e08  addiu       $a0, $gp, 0x1E08
    ctx->pc = 0x7d3120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 7688));
    // 0x7d3124: 0xd3080  sll         $a2, $t5, 2
    ctx->pc = 0x7d3124u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x7d3128: 0x1a41021  addu        $v0, $t5, $a0
    ctx->pc = 0x7d3128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x7d312c: 0xcd1821  addu        $v1, $a2, $t5
    ctx->pc = 0x7d312cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x7d3130: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x7d3130u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d3134: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7d3134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7d3138: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x7d3138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x7d313c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7d313cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7d3140: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7d3140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7d3144: 0x55080  sll         $t2, $a1, 2
    ctx->pc = 0x7d3144u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7d3148: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x7d3148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7d314c: 0x90880000  lbu         $t0, 0x0($a0)
    ctx->pc = 0x7d314cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d3150: 0x1451021  addu        $v0, $t2, $a1
    ctx->pc = 0x7d3150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x7d3154: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7d3154u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7d3158: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x7d3158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d315c: 0x84880  sll         $t1, $t0, 2
    ctx->pc = 0x7d315cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x7d3160: 0x1821021  addu        $v0, $t4, $v0
    ctx->pc = 0x7d3160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x7d3164: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x7d3164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d3168: 0x1281821  addu        $v1, $t1, $t0
    ctx->pc = 0x7d3168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x7d316c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7d316cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7d3170: 0x1253821  addu        $a3, $t1, $a1
    ctx->pc = 0x7d3170u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x7d3174: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7d3174u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7d3178: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x7d3178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x7d317c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x7d317cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d3180: 0xce5821  addu        $t3, $a2, $t6
    ctx->pc = 0x7d3180u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x7d3184: 0x1482021  addu        $a0, $t2, $t0
    ctx->pc = 0x7d3184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x7d3188: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x7d3188u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7d318c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7d318cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7d3190: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7d3190u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7d3194: 0x1842021  addu        $a0, $t4, $a0
    ctx->pc = 0x7d3194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x7d3198: 0x1873821  addu        $a3, $t4, $a3
    ctx->pc = 0x7d3198u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
    // 0x7d319c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x7d319cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7d31a0: 0x14d1821  addu        $v1, $t2, $t5
    ctx->pc = 0x7d31a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 13)));
    // 0x7d31a4: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x7d31a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x7d31a8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7d31a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7d31ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7d31acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7d31b0: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x7d31b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x7d31b4: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x7d31b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x7d31b8: 0x12d1021  addu        $v0, $t1, $t5
    ctx->pc = 0x7d31b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
    // 0x7d31bc: 0x460000c4  c1          0xC4
    ctx->pc = 0x7d31bcu;
    ctx->f[3] = FPU_SQRT_S(ctx->f[0]);
    // 0x7d31c0: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x7d31c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x7d31c4: 0x14e5021  addu        $t2, $t2, $t6
    ctx->pc = 0x7d31c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x7d31c8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x7d31c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7d31cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7d31ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7d31d0: 0x1863021  addu        $a2, $t4, $a2
    ctx->pc = 0x7d31d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x7d31d4: 0x1821021  addu        $v0, $t4, $v0
    ctx->pc = 0x7d31d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x7d31d8: 0x12e4821  addu        $t1, $t1, $t6
    ctx->pc = 0x7d31d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 14)));
    // 0x7d31dc: 0x46021842  mul.s       $f1, $f3, $f2
    ctx->pc = 0x7d31dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x7d31e0: 0x460310c3  div.s       $f3, $f2, $f3
    ctx->pc = 0x7d31e0u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[3] = ctx->f[2] / ctx->f[3];
    // 0x7d31e4: 0xe5610000  swc1        $f1, 0x0($t3)
    ctx->pc = 0x7d31e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x7d31e8: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x7d31e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d31ec: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7d31ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d31f0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7d31f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7d31f4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7d31f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7d31f8: 0xe5c0000c  swc1        $f0, 0xC($t6)
    ctx->pc = 0x7d31f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 12), bits); }
    // 0x7d31fc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x7d31fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d3200: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7d3200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d3204: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7d3204u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7d3208: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x7d3208u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x7d320c: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x7d320cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x7d3210: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7d3210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d3214: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x7d3214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d3218: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7d3218u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7d321c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7d321cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7d3220: 0x3e00008  jr          $ra
    ctx->pc = 0x7D3220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3220u;
        // 0x7d3224: 0xe5200000  swc1        $f0, 0x0($t1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D3220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D3228u;
}
