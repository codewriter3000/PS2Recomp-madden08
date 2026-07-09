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

// Function: FUN_0047d5a0
// Address: 0x47d5a0 - 0x47d948
void FUN_0047d5a0_0x47d5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047d5a0_0x47d5a0");
#endif

    switch (ctx->pc) {
        case 0x47d6e8u: goto label_47d6e8;
        case 0x47d708u: goto label_47d708;
        case 0x47d728u: goto label_47d728;
        case 0x47d804u: goto label_47d804;
        case 0x47d81cu: goto label_47d81c;
        case 0x47d844u: goto label_47d844;
        case 0x47d864u: goto label_47d864;
        case 0x47d874u: goto label_47d874;
        case 0x47d87cu: goto label_47d87c;
        default: break;
    }

    ctx->pc = 0x47d5a0u;

    // 0x47d5a0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x47d5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x47d5a4: 0x8f858378  lw          $a1, -0x7C88($gp)
    ctx->pc = 0x47d5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47d5a8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x47d5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x47d5ac: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47d5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47d5b0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x47d5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x47d5b4: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x47d5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x47d5b8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x47d5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x47d5bc: 0x24030f8c  addiu       $v1, $zero, 0xF8C
    ctx->pc = 0x47d5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x47d5c0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x47d5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x47d5c4: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x47d5c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x47d5c8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x47d5c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d5cc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x47d5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x47d5d0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x47d5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x47d5d4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x47d5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x47d5d8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x47d5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x47d5dc: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x47d5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x47d5e0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x47d5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x47d5e4: 0x8f918360  lw          $s1, -0x7CA0($gp)
    ctx->pc = 0x47d5e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47d5e8: 0x84c77d76  lh          $a3, 0x7D76($a2)
    ctx->pc = 0x47d5e8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32118)));
    // 0x47d5ec: 0x8e341c54  lw          $s4, 0x1C54($s1)
    ctx->pc = 0x47d5ecu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x47d5f0: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x47d5f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x47d5f4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x47d5f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x47d5f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47d5f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47d5fc: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x47d5fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x47d600: 0xa39021  addu        $s2, $a1, $v1
    ctx->pc = 0x47d600u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x47d604: 0x92420f85  lbu         $v0, 0xF85($s2)
    ctx->pc = 0x47d604u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3973)));
    // 0x47d608: 0x10440002  beq         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x47D608u;
    {
        const bool branch_taken_0x47d608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x47D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D608u;
        // 0x47d60c: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d608) {
            ctx->pc = 0x47D614u;
            goto label_47d614;
        }
    }
    ctx->pc = 0x47D610u;
    // 0x47d610: 0xc6450f78  lwc1        $f5, 0xF78($s2)
    ctx->pc = 0x47d610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 3960)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_47d614:
    // 0x47d614: 0x84c27d74  lh          $v0, 0x7D74($a2)
    ctx->pc = 0x47d614u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 32116)));
    // 0x47d618: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x47d618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x47d61c: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x47d61cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47d620: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x47D620u;
    {
        const bool branch_taken_0x47d620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D620u;
        // 0x47d624: 0x24630f8c  addiu       $v1, $v1, 0xF8C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3980));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d620) {
            ctx->pc = 0x47D6CCu;
            goto label_47d6cc;
        }
    }
    ctx->pc = 0x47D628u;
    // 0x47d628: 0x8e420f80  lw          $v0, 0xF80($s2)
    ctx->pc = 0x47d628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3968)));
    // 0x47d62c: 0xa39821  addu        $s3, $a1, $v1
    ctx->pc = 0x47d62cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x47d630: 0xc6211c30  lwc1        $f1, 0x1C30($s1)
    ctx->pc = 0x47d630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 7216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47d634: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47d634u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47d638: 0x8e630f80  lw          $v1, 0xF80($s3)
    ctx->pc = 0x47d638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3968)));
    // 0x47d63c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x47d63cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x47d640: 0x0  nop
    ctx->pc = 0x47d640u;
    // NOP
    // 0x47d644: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x47d644u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x47d648: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x47d648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x47d64c: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x47d64cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x47d650: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x47d650u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x47d654: 0xc6241c2c  lwc1        $f4, 0x1C2C($s1)
    ctx->pc = 0x47d654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 7212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x47d658: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x47d658u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x47d65c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x47d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47d660: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47d660u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47d664: 0x0  nop
    ctx->pc = 0x47d664u;
    // NOP
    // 0x47d668: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47d668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47d66c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x47d66cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x47d670: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x47d670u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x47d674: 0x460408c0  add.s       $f3, $f1, $f4
    ctx->pc = 0x47d674u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x47d678: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x47d678u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x47d67c: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47d67cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x47d680: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x47d680u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x47d684: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47d684u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47d688: 0x0  nop
    ctx->pc = 0x47d688u;
    // NOP
    // 0x47d68c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47d68cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47d690: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x47d690u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47d694: 0x0  nop
    ctx->pc = 0x47d694u;
    // NOP
    // 0x47d698: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x47D698u;
    {
        const bool branch_taken_0x47d698 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D698u;
        // 0x47d69c: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d698) {
            ctx->pc = 0x47D6CCu;
            goto label_47d6cc;
        }
    }
    ctx->pc = 0x47D6A0u;
    // 0x47d6a0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x47d6a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x47d6a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47d6a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47d6a8: 0x0  nop
    ctx->pc = 0x47d6a8u;
    // NOP
    // 0x47d6ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47d6acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47d6b0: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x47d6b0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x47d6b4: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x47d6b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47d6b8: 0x0  nop
    ctx->pc = 0x47d6b8u;
    // NOP
    // 0x47d6bc: 0x0  nop
    ctx->pc = 0x47d6bcu;
    // NOP
    // 0x47d6c0: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x47d6c0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[20] = ctx->f[1] / ctx->f[0];
    // 0x47d6c4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x47D6C4u;
    {
        const bool branch_taken_0x47d6c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x47d6c4) {
            ctx->pc = 0x47D6C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47D6C4u;
            // 0x47d6c8: 0x46001d06  mov.s       $f20, $f3 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x47D6CCu;
            goto label_47d6cc;
        }
    }
    ctx->pc = 0x47D6CCu;
label_47d6cc:
    // 0x47d6cc: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x47d6ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x47d6d0: 0x8e241c54  lw          $a0, 0x1C54($s1)
    ctx->pc = 0x47d6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x47d6d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x47d6d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d6d8: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x47d6d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x47d6dc: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x47d6dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d6e0: 0xc11f526  jal         func_47D498
    ctx->pc = 0x47D6E0u;
    SET_GPR_U32(ctx, 31, 0x47D6E8u);
    ctx->pc = 0x47D6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D6E0u;
    // 0x47d6e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D498u, 0x47D6E0u, 0x47D6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D6E8u;
label_47d6e8:
    // 0x47d6e8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x47d6e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x47d6ec: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x47d6ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x47d6f0: 0x8e241c54  lw          $a0, 0x1C54($s1)
    ctx->pc = 0x47d6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x47d6f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x47d6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d6f8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x47d6f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d6fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x47d6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d700: 0xc11f526  jal         func_47D498
    ctx->pc = 0x47D700u;
    SET_GPR_U32(ctx, 31, 0x47D708u);
    ctx->pc = 0x47D704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D700u;
    // 0x47d704: 0x27a80044  addiu       $t0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D498u, 0x47D700u, 0x47D708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D708u;
label_47d708:
    // 0x47d708: 0x3c014b00  lui         $at, 0x4B00
    ctx->pc = 0x47d708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19200 << 16));
    // 0x47d70c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47d70cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47d710: 0x0  nop
    ctx->pc = 0x47d710u;
    // NOP
    // 0x47d714: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x47d714u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x47d718: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47d718u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x47d71c: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x47d71cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x47d720: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x47D720u;
    SET_GPR_U32(ctx, 31, 0x47D728u);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x47D720u, 0x47D728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D728u;
label_47d728:
    // 0x47d728: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47d728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47d72c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x47d72cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x47d730: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x47d730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d734: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x47d734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x47d738: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x47d738u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x47d73c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x47d73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x47d740: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x47d740u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x47d744: 0x92430f85  lbu         $v1, 0xF85($s2)
    ctx->pc = 0x47d744u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3973)));
    // 0x47d748: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x47D748u;
    {
        const bool branch_taken_0x47d748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47D74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D748u;
        // 0x47d74c: 0x46020042  mul.s       $f1, $f0, $f2 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d748) {
            ctx->pc = 0x47D7A0u;
            goto label_47d7a0;
        }
    }
    ctx->pc = 0x47D750u;
    // 0x47d750: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x47d750u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x47d754: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47D754u;
    {
        const bool branch_taken_0x47d754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D754u;
        // 0x47d758: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d754) {
            ctx->pc = 0x47D76Cu;
            goto label_47d76c;
        }
    }
    ctx->pc = 0x47D75Cu;
    // 0x47d75c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47D75Cu;
    {
        const bool branch_taken_0x47d75c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x47d75c) {
            ctx->pc = 0x47D780u;
            goto label_47d780;
        }
    }
    ctx->pc = 0x47D764u;
    // 0x47d764: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x47D764u;
    {
        const bool branch_taken_0x47d764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47d764) {
            ctx->pc = 0x47D7C8u;
            goto label_47d7c8;
        }
    }
    ctx->pc = 0x47D76Cu;
label_47d76c:
    // 0x47d76c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x47d76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x47d770: 0x50620015  beql        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x47D770u;
    {
        const bool branch_taken_0x47d770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x47d770) {
            ctx->pc = 0x47D774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47D770u;
            // 0x47d774: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x47D7C8u;
            goto label_47d7c8;
        }
    }
    ctx->pc = 0x47D778u;
    // 0x47d778: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x47D778u;
    {
        const bool branch_taken_0x47d778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47d778) {
            ctx->pc = 0x47D7C8u;
            goto label_47d7c8;
        }
    }
    ctx->pc = 0x47D780u;
label_47d780:
    // 0x47d780: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x47d780u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47d784: 0x0  nop
    ctx->pc = 0x47d784u;
    // NOP
    // 0x47d788: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x47D788u;
    {
        const bool branch_taken_0x47d788 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47d788) {
            ctx->pc = 0x47D7C8u;
            goto label_47d7c8;
        }
    }
    ctx->pc = 0x47D790u;
    // 0x47d790: 0x46141001  sub.s       $f0, $f2, $f20
    ctx->pc = 0x47d790u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
    // 0x47d794: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x47d794u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x47d798: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x47D798u;
    {
        const bool branch_taken_0x47d798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D798u;
        // 0x47d79c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d798) {
            ctx->pc = 0x47D7C0u;
            goto label_47d7c0;
        }
    }
    ctx->pc = 0x47D7A0u;
label_47d7a0:
    // 0x47d7a0: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x47d7a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47d7a4: 0x0  nop
    ctx->pc = 0x47d7a4u;
    // NOP
    // 0x47d7a8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x47D7A8u;
    {
        const bool branch_taken_0x47d7a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47d7a8) {
            ctx->pc = 0x47D7C8u;
            goto label_47d7c8;
        }
    }
    ctx->pc = 0x47D7B0u;
    // 0x47d7b0: 0x46141801  sub.s       $f0, $f3, $f20
    ctx->pc = 0x47d7b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[20]);
    // 0x47d7b4: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x47d7b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x47d7b8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x47d7b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x47d7bc: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x47d7bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
label_47d7c0:
    // 0x47d7c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x47d7c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x47d7c4: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x47d7c4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_47d7c8:
    // 0x47d7c8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x47d7c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47d7cc: 0x0  nop
    ctx->pc = 0x47d7ccu;
    // NOP
    // 0x47d7d0: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x47d7d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47d7d4: 0x0  nop
    ctx->pc = 0x47d7d4u;
    // NOP
    // 0x47d7d8: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x47D7D8u;
    {
        const bool branch_taken_0x47d7d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47d7d8) {
            ctx->pc = 0x47D7DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47D7D8u;
            // 0x47d7dc: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x47D7F0u;
            goto label_47d7f0;
        }
    }
    ctx->pc = 0x47D7E0u;
    // 0x47d7e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47d7e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47d7e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47d7e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47d7e8: 0x0  nop
    ctx->pc = 0x47d7e8u;
    // NOP
    // 0x47d7ec: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x47d7ecu;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
label_47d7f0:
    // 0x47d7f0: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x47D7F0u;
    {
        const bool branch_taken_0x47d7f0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D7F0u;
        // 0x47d7f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d7f0) {
            ctx->pc = 0x47D804u;
            goto label_47d804;
        }
    }
    ctx->pc = 0x47D7F8u;
    // 0x47d7f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x47d7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d7fc: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x47D7FCu;
    SET_GPR_U32(ctx, 31, 0x47D804u);
    ctx->pc = 0x47D800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D7FCu;
    // 0x47d800: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x47D7FCu, 0x47D804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D804u;
label_47d804:
    // 0x47d804: 0x8e241c54  lw          $a0, 0x1C54($s1)
    ctx->pc = 0x47d804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x47d808: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x47d808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d80c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x47d80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d810: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x47d810u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x47d814: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x47D814u;
    SET_GPR_U32(ctx, 31, 0x47D81Cu);
    ctx->pc = 0x47D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D814u;
    // 0x47d818: 0x248400d0  addiu       $a0, $a0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x47D814u, 0x47D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D81Cu;
label_47d81c:
    // 0x47d81c: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x47d81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47d820: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x47d820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d824: 0x8e221c54  lw          $v0, 0x1C54($s1)
    ctx->pc = 0x47d824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x47d828: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x47d828u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x47d82c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x47d82cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x47d830: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x47d830u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x47d834: 0xe4410030  swc1        $f1, 0x30($v0)
    ctx->pc = 0x47d834u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x47d838: 0x8e241c54  lw          $a0, 0x1C54($s1)
    ctx->pc = 0x47d838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x47d83c: 0xc11f140  jal         func_47C500
    ctx->pc = 0x47D83Cu;
    SET_GPR_U32(ctx, 31, 0x47D844u);
    ctx->pc = 0x47D840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D83Cu;
    // 0x47d840: 0xc48c0030  lwc1        $f12, 0x30($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C500u, 0x47D83Cu, 0x47D844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D844u;
label_47d844:
    // 0x47d844: 0xc6410020  lwc1        $f1, 0x20($s2)
    ctx->pc = 0x47d844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47d848: 0xc6600020  lwc1        $f0, 0x20($s3)
    ctx->pc = 0x47d848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d84c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x47d84cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x47d850: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x47d850u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x47d854: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x47d854u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x47d858: 0xe6810020  swc1        $f1, 0x20($s4)
    ctx->pc = 0x47d858u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
    // 0x47d85c: 0xc1d6732  jal         func_759CC8
    ctx->pc = 0x47D85Cu;
    SET_GPR_U32(ctx, 31, 0x47D864u);
    ctx->pc = 0x47D860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D85Cu;
    // 0x47d860: 0x92440f87  lbu         $a0, 0xF87($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3975)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759CC8u, 0x47D85Cu, 0x47D864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D864u;
label_47d864:
    // 0x47d864: 0xc68d0024  lwc1        $f13, 0x24($s4)
    ctx->pc = 0x47d864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x47d868: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x47d868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d86c: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x47D86Cu;
    SET_GPR_U32(ctx, 31, 0x47D874u);
    ctx->pc = 0x47D870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D86Cu;
    // 0x47d870: 0xc68c0020  lwc1        $f12, 0x20($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x47D86Cu, 0x47D874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D874u;
label_47d874:
    // 0x47d874: 0xc1dbff2  jal         func_76FFC8
    ctx->pc = 0x47D874u;
    SET_GPR_U32(ctx, 31, 0x47D87Cu);
    ctx->pc = 0x47D878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D874u;
    // 0x47d878: 0x92440f88  lbu         $a0, 0xF88($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3976)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFC8u, 0x47D874u, 0x47D87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D87Cu;
label_47d87c:
    // 0x47d87c: 0x8e440f6c  lw          $a0, 0xF6C($s2)
    ctx->pc = 0x47d87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3948)));
    // 0x47d880: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x47d880u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47d884: 0x8e620f6c  lw          $v0, 0xF6C($s3)
    ctx->pc = 0x47d884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3948)));
    // 0x47d888: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x47d888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47d88c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x47d88cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47d890: 0x0  nop
    ctx->pc = 0x47d890u;
    // NOP
    // 0x47d894: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47d894u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47d898: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47d898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47d89c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x47d89cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x47d8a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47d8a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47d8a4: 0x0  nop
    ctx->pc = 0x47d8a4u;
    // NOP
    // 0x47d8a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47d8a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47d8ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x47d8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x47d8b0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x47d8b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x47d8b4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x47d8b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x47d8b8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47d8b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x47d8bc: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x47d8bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
    // 0x47d8c0: 0x80627d7c  lb          $v0, 0x7D7C($v1)
    ctx->pc = 0x47d8c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 32124)));
    // 0x47d8c4: 0x54460011  bnel        $v0, $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x47D8C4u;
    {
        const bool branch_taken_0x47d8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x47d8c4) {
            ctx->pc = 0x47D8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47D8C4u;
            // 0x47d8c8: 0x8e231c54  lw          $v1, 0x1C54($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47D90Cu;
            goto label_47d90c;
        }
    }
    ctx->pc = 0x47D8CCu;
    // 0x47d8cc: 0x8e221c48  lw          $v0, 0x1C48($s1)
    ctx->pc = 0x47d8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7240)));
    // 0x47d8d0: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x47d8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x47d8d4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x47D8D4u;
    {
        const bool branch_taken_0x47d8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D8D4u;
        // 0x47d8d8: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d8d4) {
            ctx->pc = 0x47D8E0u;
            goto label_47d8e0;
        }
    }
    ctx->pc = 0x47D8DCu;
    // 0x47d8dc: 0xae221c3c  sw          $v0, 0x1C3C($s1)
    ctx->pc = 0x47d8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7228), GPR_U32(ctx, 2));
label_47d8e0:
    // 0x47d8e0: 0xc6400f7c  lwc1        $f0, 0xF7C($s2)
    ctx->pc = 0x47d8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 3964)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d8e4: 0xc6221c3c  lwc1        $f2, 0x1C3C($s1)
    ctx->pc = 0x47d8e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 7228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x47d8e8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x47d8e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x47d8ec: 0xc6610f7c  lwc1        $f1, 0xF7C($s3)
    ctx->pc = 0x47d8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 3964)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47d8f0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x47d8f0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x47d8f4: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x47d8f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x47d8f8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47d8f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47d8fc: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x47d8fcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x47d900: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47d900u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x47d904: 0xe6201c3c  swc1        $f0, 0x1C3C($s1)
    ctx->pc = 0x47d904u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 7228), bits); }
    // 0x47d908: 0x8e231c54  lw          $v1, 0x1C54($s1)
    ctx->pc = 0x47d908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
label_47d90c:
    // 0x47d90c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x47d90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x47d910: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x47d910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
    // 0x47d914: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x47d914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x47d918: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x47d918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x47d91c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x47d91cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x47d920: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x47d920u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x47d924: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x47d924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x47d928: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x47d928u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x47d92c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x47d92cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x47d930: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x47d930u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x47d934: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x47d934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x47d938: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x47d938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47d93c: 0xac620094  sw          $v0, 0x94($v1)
    ctx->pc = 0x47d93cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 148), GPR_U32(ctx, 2));
    // 0x47d940: 0x3e00008  jr          $ra
    ctx->pc = 0x47D940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D940u;
        // 0x47d944: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D948u;
}
