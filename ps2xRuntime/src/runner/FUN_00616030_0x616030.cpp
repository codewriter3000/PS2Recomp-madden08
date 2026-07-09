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

// Function: FUN_00616030
// Address: 0x616030 - 0x6165c8
void FUN_00616030_0x616030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00616030_0x616030");
#endif

    switch (ctx->pc) {
        case 0x6163b4u: goto label_6163b4;
        case 0x6163c0u: goto label_6163c0;
        case 0x6163c8u: goto label_6163c8;
        default: break;
    }

    ctx->pc = 0x616030u;

    // 0x616030: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x616030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x616034: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x616034u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616038: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x616038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61603c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x61603cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x616040: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x616040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x616044: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x616044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616048: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x616048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61604c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x61604cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616050: 0x16220062  bne         $s1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x616050u;
    {
        const bool branch_taken_0x616050 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x616054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616050u;
        // 0x616054: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x616050) {
            ctx->pc = 0x6161DCu;
            goto label_6161dc;
        }
    }
    ctx->pc = 0x616058u;
    // 0x616058: 0x84c20ba0  lh          $v0, 0xBA0($a2)
    ctx->pc = 0x616058u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
    // 0x61605c: 0x284200c1  slti        $v0, $v0, 0xC1
    ctx->pc = 0x61605cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)193) ? 1 : 0);
    // 0x616060: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x616060u;
    {
        const bool branch_taken_0x616060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616060u;
        // 0x616064: 0x94c60ba0  lhu         $a2, 0xBA0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616060) {
            ctx->pc = 0x61606Cu;
            goto label_61606c;
        }
    }
    ctx->pc = 0x616068u;
    // 0x616068: 0x240600c1  addiu       $a2, $zero, 0xC1
    ctx->pc = 0x616068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
label_61606c:
    // 0x61606c: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x61606cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x616070: 0x3c014341  lui         $at, 0x4341
    ctx->pc = 0x616070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17217 << 16));
    // 0x616074: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x616074u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x616078: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x616078u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x61607c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61607cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x616080: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x616080u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616084: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616088: 0x0  nop
    ctx->pc = 0x616088u;
    // NOP
    // 0x61608c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61608cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616090: 0x3c014218  lui         $at, 0x4218
    ctx->pc = 0x616090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16920 << 16));
    // 0x616094: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x616094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x616098: 0x84820ba0  lh          $v0, 0xBA0($a0)
    ctx->pc = 0x616098u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x61609c: 0x85230b9a  lh          $v1, 0xB9A($t1)
    ctx->pc = 0x61609cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2970)));
    // 0x6160a0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x6160a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x6160a4: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x6160a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x6160a8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6160a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6160ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6160acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6160b0: 0x0  nop
    ctx->pc = 0x6160b0u;
    // NOP
    // 0x6160b4: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x6160b4u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x6160b8: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x6160B8u;
    {
        const bool branch_taken_0x6160b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6160BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6160B8u;
        // 0x6160bc: 0x46010040  add.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6160b8) {
            ctx->pc = 0x616130u;
            goto label_616130;
        }
    }
    ctx->pc = 0x6160C0u;
    // 0x6160c0: 0x90820ba0  lbu         $v0, 0xBA0($a0)
    ctx->pc = 0x6160c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x6160c4: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x6160c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6160c8: 0x91230b9a  lbu         $v1, 0xB9A($t1)
    ctx->pc = 0x6160c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2970)));
    // 0x6160cc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x6160ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6160d0: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x6160d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x6160d4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6160D4u;
    {
        const bool branch_taken_0x6160d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6160d4) {
            ctx->pc = 0x6160D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6160D4u;
            // 0x6160d8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6160DCu;
            goto label_6160dc;
        }
    }
    ctx->pc = 0x6160DCu;
label_6160dc:
    // 0x6160dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6160dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6160e0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6160e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6160e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6160e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6160e8: 0x24030190  addiu       $v1, $zero, 0x190
    ctx->pc = 0x6160e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x6160ec: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x6160ecu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6160f0: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x6160f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6160f4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x6160f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x6160f8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x6160f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x6160fc: 0x1012  mflo        $v0
    ctx->pc = 0x6160fcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x616100: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x616100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x616104: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x616104u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x616108: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x616108u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x61610c: 0xa6182a  slt         $v1, $a1, $a2
    ctx->pc = 0x61610cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x616110: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x616110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x616114: 0xa7282a  slt         $a1, $a1, $a3
    ctx->pc = 0x616114u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x616118: 0x3300a  movz        $a2, $zero, $v1
    ctx->pc = 0x616118u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x61611c: 0x5380a  movz        $a3, $zero, $a1
    ctx->pc = 0x61611cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x616120: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x616120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    // 0x616124: 0xae070000  sw          $a3, 0x0($s0)
    ctx->pc = 0x616124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
    // 0x616128: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x616128u;
    {
        const bool branch_taken_0x616128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616128u;
        // 0x61612c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616128) {
            ctx->pc = 0x616154u;
            goto label_616154;
        }
    }
    ctx->pc = 0x616130u;
label_616130:
    // 0x616130: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x616130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x616134: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x616134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x616138: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x616138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x61613c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x61613cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x616140: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x616140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x616144: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x616144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x616148: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x616148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x61614c: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x61614cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
    // 0x616150: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x616150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_616154:
    // 0x616154: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x616154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x616158: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x616158u;
    {
        const bool branch_taken_0x616158 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x61615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616158u;
        // 0x61615c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616158) {
            ctx->pc = 0x616174u;
            goto label_616174;
        }
    }
    ctx->pc = 0x616160u;
    // 0x616160: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616160u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616164: 0x0  nop
    ctx->pc = 0x616164u;
    // NOP
    // 0x616168: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616168u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61616c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x61616Cu;
    {
        const bool branch_taken_0x61616c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61616Cu;
        // 0x616170: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61616c) {
            ctx->pc = 0x616190u;
            goto label_616190;
        }
    }
    ctx->pc = 0x616174u;
label_616174:
    // 0x616174: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x616174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x616178: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x616178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61617c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61617cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616180: 0x0  nop
    ctx->pc = 0x616180u;
    // NOP
    // 0x616184: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616184u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616188: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x616188u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x61618c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61618cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_616190:
    // 0x616190: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616190u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x616194: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x616194u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616198: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x616198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x61619c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61619Cu;
    {
        const bool branch_taken_0x61619c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6161A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61619Cu;
        // 0x6161a0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61619c) {
            ctx->pc = 0x6161B8u;
            goto label_6161b8;
        }
    }
    ctx->pc = 0x6161A4u;
    // 0x6161a4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x6161a4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6161a8: 0x0  nop
    ctx->pc = 0x6161a8u;
    // NOP
    // 0x6161ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6161acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6161b0: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x6161B0u;
    {
        const bool branch_taken_0x6161b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6161B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6161B0u;
        // 0x6161b4: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6161b0) {
            ctx->pc = 0x6165A0u;
            goto label_6165a0;
        }
    }
    ctx->pc = 0x6161B8u;
label_6161b8:
    // 0x6161b8: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x6161b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x6161bc: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6161bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6161c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6161c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6161c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6161c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6161c8: 0x0  nop
    ctx->pc = 0x6161c8u;
    // NOP
    // 0x6161cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6161ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6161d0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6161d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x6161d4: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x6161D4u;
    {
        const bool branch_taken_0x6161d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6161D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6161D4u;
        // 0x6161d8: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6161d4) {
            ctx->pc = 0x6165A0u;
            goto label_6165a0;
        }
    }
    ctx->pc = 0x6161DCu;
label_6161dc:
    // 0x6161dc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x6161dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6161e0: 0x1622005d  bne         $s1, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x6161E0u;
    {
        const bool branch_taken_0x6161e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6161E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6161E0u;
        // 0x6161e4: 0x84c20ba0  lh          $v0, 0xBA0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6161e0) {
            ctx->pc = 0x616358u;
            goto label_616358;
        }
    }
    ctx->pc = 0x6161E8u;
    // 0x6161e8: 0x284200c1  slti        $v0, $v0, 0xC1
    ctx->pc = 0x6161e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)193) ? 1 : 0);
    // 0x6161ec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6161ECu;
    {
        const bool branch_taken_0x6161ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6161F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6161ECu;
        // 0x6161f0: 0x94c60ba0  lhu         $a2, 0xBA0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6161ec) {
            ctx->pc = 0x6161F8u;
            goto label_6161f8;
        }
    }
    ctx->pc = 0x6161F4u;
    // 0x6161f4: 0x240600c1  addiu       $a2, $zero, 0xC1
    ctx->pc = 0x6161f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
label_6161f8:
    // 0x6161f8: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x6161f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x6161fc: 0x3c014341  lui         $at, 0x4341
    ctx->pc = 0x6161fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17217 << 16));
    // 0x616200: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x616200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x616204: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x616204u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x616208: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x616208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61620c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61620cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616210: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616214: 0x0  nop
    ctx->pc = 0x616214u;
    // NOP
    // 0x616218: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616218u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61621c: 0x3c014218  lui         $at, 0x4218
    ctx->pc = 0x61621cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16920 << 16));
    // 0x616220: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x616220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x616224: 0x84820ba0  lh          $v0, 0xBA0($a0)
    ctx->pc = 0x616224u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x616228: 0x85230b9a  lh          $v1, 0xB9A($t1)
    ctx->pc = 0x616228u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2970)));
    // 0x61622c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x61622cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x616230: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x616230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x616234: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x616234u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x616238: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x616238u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61623c: 0x0  nop
    ctx->pc = 0x61623cu;
    // NOP
    // 0x616240: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x616240u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x616244: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x616244u;
    {
        const bool branch_taken_0x616244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x616248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616244u;
        // 0x616248: 0x46010040  add.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616244) {
            ctx->pc = 0x6162B0u;
            goto label_6162b0;
        }
    }
    ctx->pc = 0x61624Cu;
    // 0x61624c: 0x90820ba0  lbu         $v0, 0xBA0($a0)
    ctx->pc = 0x61624cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x616250: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x616250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x616254: 0x91240b9a  lbu         $a0, 0xB9A($t1)
    ctx->pc = 0x616254u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2970)));
    // 0x616258: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x616258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x61625c: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x61625cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x616260: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x616260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x616264: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x616264u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x616268: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x616268u;
    {
        const bool branch_taken_0x616268 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x616268) {
            ctx->pc = 0x61626Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616268u;
            // 0x61626c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x616270u;
            goto label_616270;
        }
    }
    ctx->pc = 0x616270u;
label_616270:
    // 0x616270: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x616270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x616274: 0x240601f4  addiu       $a2, $zero, 0x1F4
    ctx->pc = 0x616274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x616278: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x616278u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x61627c: 0x240400c8  addiu       $a0, $zero, 0xC8
    ctx->pc = 0x61627cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x616280: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x616280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x616284: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x616284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x616288: 0x1012  mflo        $v0
    ctx->pc = 0x616288u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x61628c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x61628cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x616290: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x616290u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x616294: 0xe3382a  slt         $a3, $a3, $v1
    ctx->pc = 0x616294u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x616298: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x616298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x61629c: 0x7180a  movz        $v1, $zero, $a3
    ctx->pc = 0x61629cu;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x6162a0: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x6162a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x6162a4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x6162a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x6162a8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6162A8u;
    {
        const bool branch_taken_0x6162a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6162ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6162A8u;
        // 0x6162ac: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6162a8) {
            ctx->pc = 0x6162D0u;
            goto label_6162d0;
        }
    }
    ctx->pc = 0x6162B0u;
label_6162b0:
    // 0x6162b0: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x6162b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6162b4: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x6162b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x6162b8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x6162b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6162bc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x6162bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x6162c0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x6162c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x6162c4: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x6162c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x6162c8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x6162c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x6162cc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6162ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_6162d0:
    // 0x6162d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x6162d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6162d4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6162D4u;
    {
        const bool branch_taken_0x6162d4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6162D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6162D4u;
        // 0x6162d8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6162d4) {
            ctx->pc = 0x6162F0u;
            goto label_6162f0;
        }
    }
    ctx->pc = 0x6162DCu;
    // 0x6162dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6162dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6162e0: 0x0  nop
    ctx->pc = 0x6162e0u;
    // NOP
    // 0x6162e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6162e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6162e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6162E8u;
    {
        const bool branch_taken_0x6162e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6162ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6162E8u;
        // 0x6162ec: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6162e8) {
            ctx->pc = 0x61630Cu;
            goto label_61630c;
        }
    }
    ctx->pc = 0x6162F0u;
label_6162f0:
    // 0x6162f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6162f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6162f4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6162f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6162f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6162f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6162fc: 0x0  nop
    ctx->pc = 0x6162fcu;
    // NOP
    // 0x616300: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616300u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616304: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x616304u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x616308: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x616308u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_61630c:
    // 0x61630c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61630cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x616310: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x616310u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616314: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x616314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x616318: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x616318u;
    {
        const bool branch_taken_0x616318 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x61631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616318u;
        // 0x61631c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616318) {
            ctx->pc = 0x616334u;
            goto label_616334;
        }
    }
    ctx->pc = 0x616320u;
    // 0x616320: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x616320u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616324: 0x0  nop
    ctx->pc = 0x616324u;
    // NOP
    // 0x616328: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616328u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61632c: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x61632Cu;
    {
        const bool branch_taken_0x61632c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61632Cu;
        // 0x616330: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61632c) {
            ctx->pc = 0x6165A0u;
            goto label_6165a0;
        }
    }
    ctx->pc = 0x616334u;
label_616334:
    // 0x616334: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x616334u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x616338: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x616338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x61633c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61633cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x616340: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616340u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616344: 0x0  nop
    ctx->pc = 0x616344u;
    // NOP
    // 0x616348: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616348u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61634c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61634cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x616350: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x616350u;
    {
        const bool branch_taken_0x616350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616350u;
        // 0x616354: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616350) {
            ctx->pc = 0x6165A0u;
            goto label_6165a0;
        }
    }
    ctx->pc = 0x616358u;
label_616358:
    // 0x616358: 0x284200c1  slti        $v0, $v0, 0xC1
    ctx->pc = 0x616358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)193) ? 1 : 0);
    // 0x61635c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x61635Cu;
    {
        const bool branch_taken_0x61635c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61635Cu;
        // 0x616360: 0x94c60ba0  lhu         $a2, 0xBA0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61635c) {
            ctx->pc = 0x616368u;
            goto label_616368;
        }
    }
    ctx->pc = 0x616364u;
    // 0x616364: 0x240600c1  addiu       $a2, $zero, 0xC1
    ctx->pc = 0x616364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
label_616368:
    // 0x616368: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x616368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x61636c: 0x3c014341  lui         $at, 0x4341
    ctx->pc = 0x61636cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17217 << 16));
    // 0x616370: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x616370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x616374: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x616374u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x616378: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x616378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61637c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61637cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616380: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616380u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616384: 0x0  nop
    ctx->pc = 0x616384u;
    // NOP
    // 0x616388: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616388u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61638c: 0x3c014218  lui         $at, 0x4218
    ctx->pc = 0x61638cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16920 << 16));
    // 0x616390: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x616390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x616394: 0x248601b0  addiu       $a2, $a0, 0x1B0
    ctx->pc = 0x616394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x616398: 0x252501b0  addiu       $a1, $t1, 0x1B0
    ctx->pc = 0x616398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 432));
    // 0x61639c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x61639cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6163a0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x6163a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x6163a4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6163a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6163a8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x6163a8u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x6163ac: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6163ACu;
    SET_GPR_U32(ctx, 31, 0x6163B4u);
    ctx->pc = 0x6163B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6163ACu;
    // 0x6163b0: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6163ACu, 0x6163B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6163B4u;
label_6163b4:
    // 0x6163b4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x6163b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6163b8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6163B8u;
    SET_GPR_U32(ctx, 31, 0x6163C0u);
    ctx->pc = 0x6163BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6163B8u;
    // 0x6163bc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6163B8u, 0x6163C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6163C0u;
label_6163c0:
    // 0x6163c0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6163C0u;
    SET_GPR_U32(ctx, 31, 0x6163C8u);
    ctx->pc = 0x6163C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6163C0u;
    // 0x6163c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6163C0u, 0x6163C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6163C8u;
label_6163c8:
    // 0x6163c8: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x6163c8u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x6163cc: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6163ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6163d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6163d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6163d4: 0x0  nop
    ctx->pc = 0x6163d4u;
    // NOP
    // 0x6163d8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x6163d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6163dc: 0x0  nop
    ctx->pc = 0x6163dcu;
    // NOP
    // 0x6163e0: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x6163E0u;
    {
        const bool branch_taken_0x6163e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6163E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6163E0u;
        // 0x6163e4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6163e0) {
            ctx->pc = 0x616428u;
            goto label_616428;
        }
    }
    ctx->pc = 0x6163E8u;
    // 0x6163e8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x6163e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6163ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6163ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6163f0: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x6163f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x6163f4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6163f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6163f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6163f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6163fc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x6163fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x616400: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x616400u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x616404: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x616404u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x616408: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x616408u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x61640c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61640cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x616410: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x616410u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x616414: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616414u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x616418: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x616418u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x61641c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61641cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x616420: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x616420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x616424: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x616424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_616428:
    // 0x616428: 0x5622003d  bnel        $s1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x616428u;
    {
        const bool branch_taken_0x616428 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x616428) {
            ctx->pc = 0x61642Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616428u;
            // 0x61642c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x616520u;
            goto label_616520;
        }
    }
    ctx->pc = 0x616430u;
    // 0x616430: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x616430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x616434: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616438: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x616438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x61643c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61643cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x616440: 0x0  nop
    ctx->pc = 0x616440u;
    // NOP
    // 0x616444: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x616444u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x616448: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616448u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x61644c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x61644cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616450: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x616450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x616454: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x616454u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x616458: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x616458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x61645c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x61645cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x616460: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616460u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x616464: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x616464u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616468: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x616468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x61646c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61646Cu;
    {
        const bool branch_taken_0x61646c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x616470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61646Cu;
        // 0x616470: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61646c) {
            ctx->pc = 0x616488u;
            goto label_616488;
        }
    }
    ctx->pc = 0x616474u;
    // 0x616474: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x616474u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616478: 0x0  nop
    ctx->pc = 0x616478u;
    // NOP
    // 0x61647c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61647cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x616480: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x616480u;
    {
        const bool branch_taken_0x616480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x616480) {
            ctx->pc = 0x6164A4u;
            goto label_6164a4;
        }
    }
    ctx->pc = 0x616488u;
label_616488:
    // 0x616488: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x616488u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x61648c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x61648cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x616490: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x616490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x616494: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x616494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616498: 0x0  nop
    ctx->pc = 0x616498u;
    // NOP
    // 0x61649c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61649cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6164a0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6164a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6164a4:
    // 0x6164a4: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x6164a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x6164a8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x6164a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x6164ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6164acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6164b0: 0x0  nop
    ctx->pc = 0x6164b0u;
    // NOP
    // 0x6164b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x6164b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6164b8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6164b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6164bc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6164bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6164c0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x6164c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6164c4: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6164C4u;
    {
        const bool branch_taken_0x6164c4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6164C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6164C4u;
        // 0x6164c8: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6164c4) {
            ctx->pc = 0x6164E0u;
            goto label_6164e0;
        }
    }
    ctx->pc = 0x6164CCu;
    // 0x6164cc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x6164ccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6164d0: 0x0  nop
    ctx->pc = 0x6164d0u;
    // NOP
    // 0x6164d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6164d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6164d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6164D8u;
    {
        const bool branch_taken_0x6164d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6164d8) {
            ctx->pc = 0x6164FCu;
            goto label_6164fc;
        }
    }
    ctx->pc = 0x6164E0u;
label_6164e0:
    // 0x6164e0: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x6164e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x6164e4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6164e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6164e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6164e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6164ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6164ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6164f0: 0x0  nop
    ctx->pc = 0x6164f0u;
    // NOP
    // 0x6164f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6164f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6164f8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6164f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6164fc:
    // 0x6164fc: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x6164fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x616500: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x616500u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x616504: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x616504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616508: 0x0  nop
    ctx->pc = 0x616508u;
    // NOP
    // 0x61650c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x61650cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x616510: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616510u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x616514: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x616514u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616518: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x616518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x61651c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x61651cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_616520:
    // 0x616520: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x616520u;
    {
        const bool branch_taken_0x616520 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x616524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616520u;
        // 0x616524: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616520) {
            ctx->pc = 0x61653Cu;
            goto label_61653c;
        }
    }
    ctx->pc = 0x616528u;
    // 0x616528: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616528u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61652c: 0x0  nop
    ctx->pc = 0x61652cu;
    // NOP
    // 0x616530: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616530u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616534: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x616534u;
    {
        const bool branch_taken_0x616534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616534u;
        // 0x616538: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616534) {
            ctx->pc = 0x616558u;
            goto label_616558;
        }
    }
    ctx->pc = 0x61653Cu;
label_61653c:
    // 0x61653c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x61653cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x616540: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x616540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x616544: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616544u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616548: 0x0  nop
    ctx->pc = 0x616548u;
    // NOP
    // 0x61654c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61654cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616550: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x616550u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x616554: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x616554u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_616558:
    // 0x616558: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616558u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x61655c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x61655cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x616560: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x616560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x616564: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x616564u;
    {
        const bool branch_taken_0x616564 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x616568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616564u;
        // 0x616568: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616564) {
            ctx->pc = 0x616580u;
            goto label_616580;
        }
    }
    ctx->pc = 0x61656Cu;
    // 0x61656c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x61656cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616570: 0x0  nop
    ctx->pc = 0x616570u;
    // NOP
    // 0x616574: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616574u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616578: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x616578u;
    {
        const bool branch_taken_0x616578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616578u;
        // 0x61657c: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616578) {
            ctx->pc = 0x6165A0u;
            goto label_6165a0;
        }
    }
    ctx->pc = 0x616580u;
label_616580:
    // 0x616580: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x616580u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x616584: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x616584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x616588: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x616588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61658c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61658cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x616590: 0x0  nop
    ctx->pc = 0x616590u;
    // NOP
    // 0x616594: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616594u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x616598: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x616598u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x61659c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x61659cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_6165a0:
    // 0x6165a0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6165a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6165a4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x6165a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6165a8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x6165a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x6165ac: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x6165acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x6165b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6165b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6165b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6165b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6165b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6165b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6165bc: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x6165bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6165c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6165C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6165C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6165C0u;
        // 0x6165c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6165C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6165C8u;
}
