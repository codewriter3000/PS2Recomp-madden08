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

// Function: sub_00499138
// Address: 0x499138 - 0x4992c0
void sub_00499138_0x499138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00499138_0x499138");
#endif

    switch (ctx->pc) {
        case 0x499228u: goto label_499228;
        default: break;
    }

    ctx->pc = 0x499138u;

    // 0x499138: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x499138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x49913c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x49913cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499140: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x499140u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x499144: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x499144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x499148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x499148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49914c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x49914cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x499150: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x499150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x499154: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x499154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x499158: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x499158u;
    {
        const bool branch_taken_0x499158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x499158) {
            ctx->pc = 0x49915Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499158u;
            // 0x49915c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x499160u;
            goto label_499160;
        }
    }
    ctx->pc = 0x499160u;
label_499160:
    // 0x499160: 0x84a20b98  lh          $v0, 0xB98($a1)
    ctx->pc = 0x499160u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2968)));
    // 0x499164: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x499164u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x499168: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x499168u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x49916c: 0xc4a10b18  lwc1        $f1, 0xB18($a1)
    ctx->pc = 0x49916cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x499170: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x499170u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x499174: 0x1012  mflo        $v0
    ctx->pc = 0x499174u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x499178: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x499178u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49917c: 0x0  nop
    ctx->pc = 0x49917cu;
    // NOP
    // 0x499180: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x499180u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x499184: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x499184u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x499188: 0x0  nop
    ctx->pc = 0x499188u;
    // NOP
    // 0x49918c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x49918Cu;
    {
        const bool branch_taken_0x49918c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x499190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49918Cu;
        // 0x499190: 0x4600a0c6  mov.s       $f3, $f20 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49918c) {
            ctx->pc = 0x499198u;
            goto label_499198;
        }
    }
    ctx->pc = 0x499194u;
    // 0x499194: 0x460200c1  sub.s       $f3, $f0, $f2
    ctx->pc = 0x499194u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_499198:
    // 0x499198: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x499198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x49919c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x49919cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4991a0: 0x0  nop
    ctx->pc = 0x4991a0u;
    // NOP
    // 0x4991a4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4991a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4991a8: 0x0  nop
    ctx->pc = 0x4991a8u;
    // NOP
    // 0x4991ac: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4991ACu;
    {
        const bool branch_taken_0x4991ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4991ac) {
            ctx->pc = 0x4991BCu;
            goto label_4991bc;
        }
    }
    ctx->pc = 0x4991B4u;
    // 0x4991b4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4991B4u;
    {
        const bool branch_taken_0x4991b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4991B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4991B4u;
        // 0x4991b8: 0x4600a046  mov.s       $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4991b4) {
            ctx->pc = 0x4991E0u;
            goto label_4991e0;
        }
    }
    ctx->pc = 0x4991BCu;
label_4991bc:
    // 0x4991bc: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x4991bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x4991c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4991c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4991c4: 0x0  nop
    ctx->pc = 0x4991c4u;
    // NOP
    // 0x4991c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4991c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4991cc: 0x0  nop
    ctx->pc = 0x4991ccu;
    // NOP
    // 0x4991d0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x4991D0u;
    {
        const bool branch_taken_0x4991d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4991d0) {
            ctx->pc = 0x4991D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4991D0u;
            // 0x4991d4: 0x46020841  sub.s       $f1, $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4991E0u;
            goto label_4991e0;
        }
    }
    ctx->pc = 0x4991D8u;
    // 0x4991d8: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x4991d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x4991dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4991dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4991e0:
    // 0x4991e0: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x4991e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x4991e4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4991e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4991e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4991e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4991ec: 0x90a20b32  lbu         $v0, 0xB32($a1)
    ctx->pc = 0x4991ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2866)));
    // 0x4991f0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4991f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4991f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4991F4u;
    {
        const bool branch_taken_0x4991f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4991F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4991F4u;
        // 0x4991f8: 0x46030500  add.s       $f20, $f0, $f3 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4991f4) {
            ctx->pc = 0x49920Cu;
            goto label_49920c;
        }
    }
    ctx->pc = 0x4991FCu;
    // 0x4991fc: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4991fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x499200: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x499200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x499204: 0x0  nop
    ctx->pc = 0x499204u;
    // NOP
    // 0x499208: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x499208u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_49920c:
    // 0x49920c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x49920cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x499210: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x499210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x499214: 0x0  nop
    ctx->pc = 0x499214u;
    // NOP
    // 0x499218: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x499218u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x49921c: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x49921cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x499220: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x499220u;
    SET_GPR_U32(ctx, 31, 0x499228u);
    ctx->pc = 0x499224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499220u;
    // 0x499224: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x499220u, 0x499228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499228u;
label_499228:
    // 0x499228: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x499228u;
    {
        const bool branch_taken_0x499228 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x49922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499228u;
        // 0x49922c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499228) {
            ctx->pc = 0x499244u;
            goto label_499244;
        }
    }
    ctx->pc = 0x499230u;
    // 0x499230: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x499230u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x499234: 0x0  nop
    ctx->pc = 0x499234u;
    // NOP
    // 0x499238: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x499238u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x49923c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x49923Cu;
    {
        const bool branch_taken_0x49923c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49923c) {
            ctx->pc = 0x49925Cu;
            goto label_49925c;
        }
    }
    ctx->pc = 0x499244u;
label_499244:
    // 0x499244: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x499244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x499248: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x499248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x49924c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x49924cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x499250: 0x0  nop
    ctx->pc = 0x499250u;
    // NOP
    // 0x499254: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x499254u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x499258: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x499258u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_49925c:
    // 0x49925c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x49925cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x499260: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x499260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x499264: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x499264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x499268: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x499268u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x49926c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x49926cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x499270: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x499270u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x499274: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x499274u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x499278: 0x0  nop
    ctx->pc = 0x499278u;
    // NOP
    // 0x49927c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x49927Cu;
    {
        const bool branch_taken_0x49927c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x49927c) {
            ctx->pc = 0x49928Cu;
            goto label_49928c;
        }
    }
    ctx->pc = 0x499284u;
    // 0x499284: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x499284u;
    {
        const bool branch_taken_0x499284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x499288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499284u;
        // 0x499288: 0x46001506  mov.s       $f20, $f2 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x499284) {
            ctx->pc = 0x4992A4u;
            goto label_4992a4;
        }
    }
    ctx->pc = 0x49928Cu;
label_49928c:
    // 0x49928c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x49928cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x499290: 0x0  nop
    ctx->pc = 0x499290u;
    // NOP
    // 0x499294: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x499294u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x499298: 0x0  nop
    ctx->pc = 0x499298u;
    // NOP
    // 0x49929c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x49929Cu;
    {
        const bool branch_taken_0x49929c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49929c) {
            ctx->pc = 0x4992A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49929Cu;
            // 0x4992a0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4992A4u;
            goto label_4992a4;
        }
    }
    ctx->pc = 0x4992A4u;
label_4992a4:
    // 0x4992a4: 0x4600a124  .word       0x4600A124                   # cvt.w.s     $f4, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4992a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x4992a8: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x4992a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4992ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4992acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4992b0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4992b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4992b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4992B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4992B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4992B4u;
        // 0x4992b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4992B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4992BCu;
    // 0x4992bc: 0x0  nop
    ctx->pc = 0x4992bcu;
    // NOP
}
