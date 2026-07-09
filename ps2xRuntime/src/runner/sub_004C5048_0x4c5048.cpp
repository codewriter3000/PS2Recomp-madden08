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

// Function: sub_004C5048
// Address: 0x4c5048 - 0x4c5240
void sub_004C5048_0x4c5048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C5048_0x4c5048");
#endif

    switch (ctx->pc) {
        case 0x4c5090u: goto label_4c5090;
        case 0x4c5098u: goto label_4c5098;
        case 0x4c50c8u: goto label_4c50c8;
        case 0x4c51a0u: goto label_4c51a0;
        case 0x4c51d4u: goto label_4c51d4;
        case 0x4c5200u: goto label_4c5200;
        case 0x4c5210u: goto label_4c5210;
        default: break;
    }

    ctx->pc = 0x4c5048u;

    // 0x4c5048: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4c5048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4c504c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4c504cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4c5050: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4c5050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4c5054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c5054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5058: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4c5058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4c505c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4c505cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5060: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4c5060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4c5064: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4c5064u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5068: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4c5068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4c506c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x4c506cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5070: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4c5070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4c5074: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x4c5074u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5078: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4c5078u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4c507c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4c507cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5080: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4c5080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4c5084: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4c5084u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4c5088: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C5088u;
    SET_GPR_U32(ctx, 31, 0x4C5090u);
    ctx->pc = 0x4C508Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5088u;
    // 0x4c508c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C5088u, 0x4C5090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5090u;
label_4c5090:
    // 0x4c5090: 0xc12cc1c  jal         func_4B3070
    ctx->pc = 0x4C5090u;
    SET_GPR_U32(ctx, 31, 0x4C5098u);
    ctx->pc = 0x4C5094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5090u;
    // 0x4c5094: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3070u, 0x4C5090u, 0x4C5098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5098u;
label_4c5098:
    // 0x4c5098: 0x50400053  beql        $v0, $zero, . + 4 + (0x53 << 2)
    ctx->pc = 0x4C5098u;
    {
        const bool branch_taken_0x4c5098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c5098) {
            ctx->pc = 0x4C509Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C5098u;
            // 0x4c509c: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C51E8u;
            goto label_4c51e8;
        }
    }
    ctx->pc = 0x4C50A0u;
    // 0x4c50a0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4c50a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4c50a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c50a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c50a8: 0x0  nop
    ctx->pc = 0x4c50a8u;
    // NOP
    // 0x4c50ac: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c50acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c50b0: 0x0  nop
    ctx->pc = 0x4c50b0u;
    // NOP
    // 0x4c50b4: 0x45000057  bc1f        . + 4 + (0x57 << 2)
    ctx->pc = 0x4C50B4u;
    {
        const bool branch_taken_0x4c50b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C50B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C50B4u;
        // 0x4c50b8: 0x261001b0  addiu       $s0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c50b4) {
            ctx->pc = 0x4C5214u;
            goto label_4c5214;
        }
    }
    ctx->pc = 0x4C50BCu;
    // 0x4c50bc: 0x8e25020c  lw          $a1, 0x20C($s1)
    ctx->pc = 0x4c50bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x4c50c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C50C0u;
    SET_GPR_U32(ctx, 31, 0x4C50C8u);
    ctx->pc = 0x4C50C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C50C0u;
    // 0x4c50c4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C50C0u, 0x4C50C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C50C8u;
label_4c50c8:
    // 0x4c50c8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4c50c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c50cc: 0x3c03002e  lui         $v1, 0x2E
    ctx->pc = 0x4c50ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46 << 16));
    // 0x4c50d0: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x4c50d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c50d4: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x4c50d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x4c50d8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x4c50d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c50dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c50dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c50e0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c50e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c50e4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4C50E4u;
    {
        const bool branch_taken_0x4c50e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C50E4u;
        // 0x4c50e8: 0x43280a  movz        $a1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c50e4) {
            ctx->pc = 0x4C50F8u;
            goto label_4c50f8;
        }
    }
    ctx->pc = 0x4C50ECu;
    // 0x4c50ec: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x4c50ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x4c50f0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4c50f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4c50f4: 0x22843  sra         $a1, $v0, 1
    ctx->pc = 0x4c50f4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
label_4c50f8:
    // 0x4c50f8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x4c50f8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c50fc: 0x0  nop
    ctx->pc = 0x4c50fcu;
    // NOP
    // 0x4c5100: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c5100u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c5104: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4c5104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4c5108: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c5108u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c510c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c510cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c5110: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x4c5110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c5114: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4c5114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4c5118: 0x8e23021c  lw          $v1, 0x21C($s1)
    ctx->pc = 0x4c5118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 540)));
    // 0x4c511c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c511cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c5120: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c5120u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c5124: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4c5124u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4c5128: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x4c5128u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x4c512c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4c512cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4c5130: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4c5130u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4c5134: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x4c5134u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c5138: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c5138u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c513c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c513cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c5140: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C5140u;
    {
        const bool branch_taken_0x4c5140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5140u;
        // 0x4c5144: 0xa22823  subu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5140) {
            ctx->pc = 0x4C5150u;
            goto label_4c5150;
        }
    }
    ctx->pc = 0x4C5148u;
    // 0x4c5148: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C5148u;
    {
        const bool branch_taken_0x4c5148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5148u;
        // 0x4c514c: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5148) {
            ctx->pc = 0x4C5154u;
            goto label_4c5154;
        }
    }
    ctx->pc = 0x4C5150u;
label_4c5150:
    // 0x4c5150: 0xc51023  subu        $v0, $a2, $a1
    ctx->pc = 0x4c5150u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_4c5154:
    // 0x4c5154: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4c5154u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4c5158: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4c5158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c515c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4c515cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4c5160: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c5160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c5164: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4c5164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4c5168: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4c5168u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4c516c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c516cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c5170: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c5170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c5174: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4c5174u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4c5178: 0xc6200208  lwc1        $f0, 0x208($s1)
    ctx->pc = 0x4c5178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c517c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x4c517cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c5180: 0x0  nop
    ctx->pc = 0x4c5180u;
    // NOP
    // 0x4c5184: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4C5184u;
    {
        const bool branch_taken_0x4c5184 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c5184) {
            ctx->pc = 0x4C5188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C5184u;
            // 0x4c5188: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C51C8u;
            goto label_4c51c8;
        }
    }
    ctx->pc = 0x4C518Cu;
    // 0x4c518c: 0x3c013f7a  lui         $at, 0x3F7A
    ctx->pc = 0x4c518cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16250 << 16));
    // 0x4c5190: 0x3421e148  ori         $at, $at, 0xE148
    ctx->pc = 0x4c5190u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x4c5194: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4c5194u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4c5198: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4C5198u;
    SET_GPR_U32(ctx, 31, 0x4C51A0u);
    ctx->pc = 0x4C519Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5198u;
    // 0x4c519c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4C5198u, 0x4C51A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C51A0u;
label_4c51a0:
    // 0x4c51a0: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4c51a0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4c51a4: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x4c51a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c51a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c51a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c51ac: 0x0  nop
    ctx->pc = 0x4c51acu;
    // NOP
    // 0x4c51b0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4C51B0u;
    {
        const bool branch_taken_0x4c51b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c51b0) {
            ctx->pc = 0x4C51B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C51B0u;
            // 0x4c51b4: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C51C8u;
            goto label_4c51c8;
        }
    }
    ctx->pc = 0x4C51B8u;
    // 0x4c51b8: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x4c51b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x4c51bc: 0x8e22020c  lw          $v0, 0x20C($s1)
    ctx->pc = 0x4c51bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x4c51c0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4c51c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4c51c4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x4c51c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_4c51c8:
    // 0x4c51c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4c51c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c51cc: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4C51CCu;
    SET_GPR_U32(ctx, 31, 0x4C51D4u);
    ctx->pc = 0x4C51D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C51CCu;
    // 0x4c51d0: 0xc68c0000  lwc1        $f12, 0x0($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4C51CCu, 0x4C51D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C51D4u;
label_4c51d4:
    // 0x4c51d4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4c51d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c51d8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4c51d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c51dc: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x4c51dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x4c51e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4C51E0u;
    {
        const bool branch_taken_0x4c51e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C51E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C51E0u;
        // 0x4c51e4: 0xe6a10004  swc1        $f1, 0x4($s5) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c51e0) {
            ctx->pc = 0x4C5214u;
            goto label_4c5214;
        }
    }
    ctx->pc = 0x4C51E8u;
label_4c51e8:
    // 0x4c51e8: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x4c51e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4c51ec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c51ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c51f0: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C51F0u;
    {
        const bool branch_taken_0x4c51f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4C51F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C51F0u;
        // 0x4c51f4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c51f0) {
            ctx->pc = 0x4C5218u;
            goto label_4c5218;
        }
    }
    ctx->pc = 0x4C51F8u;
    // 0x4c51f8: 0xc144956  jal         func_512558
    ctx->pc = 0x4C51F8u;
    SET_GPR_U32(ctx, 31, 0x4C5200u);
    ctx->pc = 0x4C51FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C51F8u;
    // 0x4c51fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512558u, 0x4C51F8u, 0x4C5200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5200u;
label_4c5200:
    // 0x4c5200: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C5200u;
    {
        const bool branch_taken_0x4c5200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5200u;
        // 0x4c5204: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5200) {
            ctx->pc = 0x4C5218u;
            goto label_4c5218;
        }
    }
    ctx->pc = 0x4C5208u;
    // 0x4c5208: 0xc144948  jal         func_512520
    ctx->pc = 0x4C5208u;
    SET_GPR_U32(ctx, 31, 0x4C5210u);
    ctx->pc = 0x4C520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5208u;
    // 0x4c520c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512520u, 0x4C5208u, 0x4C5210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5210u;
label_4c5210:
    // 0x4c5210: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4c5210u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_4c5214:
    // 0x4c5214: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4c5214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4c5218:
    // 0x4c5218: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4c5218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c521c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4c521cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c5220: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4c5220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c5224: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4c5224u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c5228: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4c5228u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c522c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4c522cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c5230: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4c5230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c5234: 0x3e00008  jr          $ra
    ctx->pc = 0x4C5234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C5238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5234u;
        // 0x4c5238: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C5234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C523Cu;
    // 0x4c523c: 0x0  nop
    ctx->pc = 0x4c523cu;
    // NOP
}
