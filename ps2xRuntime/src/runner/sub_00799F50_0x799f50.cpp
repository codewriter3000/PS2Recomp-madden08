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

// Function: sub_00799F50
// Address: 0x799f50 - 0x79a168
void sub_00799F50_0x799f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00799F50_0x799f50");
#endif

    switch (ctx->pc) {
        case 0x799ff0u: goto label_799ff0;
        case 0x79a054u: goto label_79a054;
        case 0x79a070u: goto label_79a070;
        case 0x79a0a0u: goto label_79a0a0;
        case 0x79a0c4u: goto label_79a0c4;
        case 0x79a0d0u: goto label_79a0d0;
        case 0x79a0dcu: goto label_79a0dc;
        case 0x79a0e8u: goto label_79a0e8;
        case 0x79a100u: goto label_79a100;
        case 0x79a11cu: goto label_79a11c;
        default: break;
    }

    ctx->pc = 0x799f50u;

    // 0x799f50: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x799f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x799f54: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x799f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x799f58: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x799f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x799f5c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x799f5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x799f60: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x799f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x799f64: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x799f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x799f68: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x799f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x799f6c: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x799f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x799f70: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x799f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x799f74: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x799f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x799f78: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x799f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x799f7c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x799f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x799f80: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x799f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x799f84: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x799f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x799f88: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x799f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x799f8c: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x799f8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x799f90: 0x8c6201d4  lw          $v0, 0x1D4($v1)
    ctx->pc = 0x799f90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9503CCu));
    // 0x799f94: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x799f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x799f98: 0xafa70034  sw          $a3, 0x34($sp)
    ctx->pc = 0x799f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 7));
    // 0x799f9c: 0x459821  addu        $s3, $v0, $a1
    ctx->pc = 0x799f9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x799fa0: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x799fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x799fa4: 0xafa9003c  sw          $t1, 0x3C($sp)
    ctx->pc = 0x799fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 9));
    // 0x799fa8: 0x96640024  lhu         $a0, 0x24($s3)
    ctx->pc = 0x799fa8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x799fac: 0x30820008  andi        $v0, $a0, 0x8
    ctx->pc = 0x799facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x799fb0: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x799FB0u;
    {
        const bool branch_taken_0x799fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x799FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799FB0u;
        // 0x799fb4: 0x140b82d  daddu       $s7, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799fb0) {
            ctx->pc = 0x79A12Cu;
            goto label_79a12c;
        }
    }
    ctx->pc = 0x799FB8u;
    // 0x799fb8: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x799fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x799fbc: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x799FBCu;
    {
        const bool branch_taken_0x799fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799FBCu;
        // 0x799fc0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799fbc) {
            ctx->pc = 0x79A130u;
            goto label_79a130;
        }
    }
    ctx->pc = 0x799FC4u;
    // 0x799fc4: 0x926a0023  lbu         $t2, 0x23($s3)
    ctx->pc = 0x799fc4u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
    // 0x799fc8: 0x1140003b  beqz        $t2, . + 4 + (0x3B << 2)
    ctx->pc = 0x799FC8u;
    {
        const bool branch_taken_0x799fc8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x799FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799FC8u;
        // 0x799fcc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799fc8) {
            ctx->pc = 0x79A0B8u;
            goto label_79a0b8;
        }
    }
    ctx->pc = 0x799FD0u;
    // 0x799fd0: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x799fd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x799fd4: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x799fd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x799fd8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x799fd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x799fdc: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x799fdcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799fe0: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x799fe0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799fe4: 0x26f50018  addiu       $s5, $s7, 0x18
    ctx->pc = 0x799fe4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), 24));
    // 0x799fe8: 0x26740004  addiu       $s4, $s3, 0x4
    ctx->pc = 0x799fe8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x799fec: 0x0  nop
    ctx->pc = 0x799fecu;
    // NOP
label_799ff0:
    // 0x799ff0: 0x92e20007  lbu         $v0, 0x7($s7)
    ctx->pc = 0x799ff0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 7)));
    // 0x799ff4: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x799ff4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x799ff8: 0x86910000  lh          $s1, 0x0($s4)
    ctx->pc = 0x799ff8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x799ffc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x799ffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a000: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x79a000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x79a004: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x79a004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a008: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x79a008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x79a00c: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x79a00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
    // 0x79a010: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x79a010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
    // 0x79a014: 0x118140  sll         $s0, $s1, 5
    ctx->pc = 0x79a014u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x79a018: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x79a018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x79a01c: 0x24426498  addiu       $v0, $v0, 0x6498
    ctx->pc = 0x79a01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25752));
    // 0x79a020: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x79a020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x79a024: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x79a024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x79a028: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x79a028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x79a02c: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x79a02cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x79a030: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x79a030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x79a034: 0x92c2002b  lbu         $v0, 0x2B($s6)
    ctx->pc = 0x79a034u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 43)));
    // 0x79a038: 0x92c4002c  lbu         $a0, 0x2C($s6)
    ctx->pc = 0x79a038u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x79a03c: 0x90650003  lbu         $a1, 0x3($v1)
    ctx->pc = 0x79a03cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x79a040: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x79a040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x79a044: 0x8e6b0014  lw          $t3, 0x14($s3)
    ctx->pc = 0x79a044u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x79a048: 0x8ea90000  lw          $t1, 0x0($s5)
    ctx->pc = 0x79a048u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x79a04c: 0xc1e6088  jal         func_798220
    ctx->pc = 0x79A04Cu;
    SET_GPR_U32(ctx, 31, 0x79A054u);
    ctx->pc = 0x79A050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A04Cu;
    // 0x79a050: 0x2242023  subu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798220u, 0x79A04Cu, 0x79A054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A054u;
label_79a054:
    // 0x79a054: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x79a054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x79a058: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x79a058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a05c: 0x2231018  mult        $v0, $s1, $v1
    ctx->pc = 0x79a05cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x79a060: 0x8ec301d4  lw          $v1, 0x1D4($s6)
    ctx->pc = 0x79a060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 468)));
    // 0x79a064: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79a064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79a068: 0xc1e4904  jal         func_792410
    ctx->pc = 0x79A068u;
    SET_GPR_U32(ctx, 31, 0x79A070u);
    ctx->pc = 0x79A06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A068u;
    // 0x79a06c: 0x9444001c  lhu         $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792410u, 0x79A068u, 0x79A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A070u;
label_79a070:
    // 0x79a070: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x79a070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79a074: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x79a074u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x79a078: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79a078u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x79a07c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x79a07cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x79a080: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x79a080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x79a084: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x79a084u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x79a088: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x79a088u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x79a08c: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79a08cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x79a090: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x79a090u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x79a094: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x79a094u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x79a098: 0xc1e388e  jal         func_78E238
    ctx->pc = 0x79A098u;
    SET_GPR_U32(ctx, 31, 0x79A0A0u);
    ctx->pc = 0x79A09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A098u;
    // 0x79a09c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E238u, 0x79A098u, 0x79A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A0A0u;
label_79a0a0:
    // 0x79a0a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x79a0a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x79a0a4: 0x926a0023  lbu         $t2, 0x23($s3)
    ctx->pc = 0x79a0a4u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
    // 0x79a0a8: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x79a0a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x79a0ac: 0x24a102a  slt         $v0, $s2, $t2
    ctx->pc = 0x79a0acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x79a0b0: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x79A0B0u;
    {
        const bool branch_taken_0x79a0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A0B0u;
        // 0x79a0b4: 0x26940002  addiu       $s4, $s4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a0b0) {
            ctx->pc = 0x799FF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_799ff0;
        }
    }
    ctx->pc = 0x79A0B8u;
label_79a0b8:
    // 0x79a0b8: 0x86640004  lh          $a0, 0x4($s3)
    ctx->pc = 0x79a0b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x79a0bc: 0xc1e409e  jal         func_790278
    ctx->pc = 0x79A0BCu;
    SET_GPR_U32(ctx, 31, 0x79A0C4u);
    ctx->pc = 0x79A0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A0BCu;
    // 0x79a0c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790278u, 0x79A0BCu, 0x79A0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A0C4u;
label_79a0c4:
    // 0x79a0c4: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x79a0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79a0c8: 0xc1e427c  jal         func_7909F0
    ctx->pc = 0x79A0C8u;
    SET_GPR_U32(ctx, 31, 0x79A0D0u);
    ctx->pc = 0x79A0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A0C8u;
    // 0x79a0cc: 0x86640004  lh          $a0, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7909F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7909F0u, 0x79A0C8u, 0x79A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A0D0u;
label_79a0d0:
    // 0x79a0d0: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x79a0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x79a0d4: 0xc1e42aa  jal         func_790AA8
    ctx->pc = 0x79A0D4u;
    SET_GPR_U32(ctx, 31, 0x79A0DCu);
    ctx->pc = 0x79A0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A0D4u;
    // 0x79a0d8: 0x86640004  lh          $a0, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790AA8u, 0x79A0D4u, 0x79A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A0DCu;
label_79a0dc:
    // 0x79a0dc: 0x86640004  lh          $a0, 0x4($s3)
    ctx->pc = 0x79a0dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x79a0e0: 0xc1e42e0  jal         func_790B80
    ctx->pc = 0x79A0E0u;
    SET_GPR_U32(ctx, 31, 0x79A0E8u);
    ctx->pc = 0x79A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A0E0u;
    // 0x79a0e4: 0x8fa50038  lw          $a1, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790B80u, 0x79A0E0u, 0x79A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A0E8u;
label_79a0e8:
    // 0x79a0e8: 0x92620023  lbu         $v0, 0x23($s3)
    ctx->pc = 0x79a0e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
    // 0x79a0ec: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x79A0ECu;
    {
        const bool branch_taken_0x79a0ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A0ECu;
        // 0x79a0f0: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a0ec) {
            ctx->pc = 0x79A12Cu;
            goto label_79a12c;
        }
    }
    ctx->pc = 0x79A0F4u;
    // 0x79a0f4: 0x26700004  addiu       $s0, $s3, 0x4
    ctx->pc = 0x79a0f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x79a0f8: 0x245101f8  addiu       $s1, $v0, 0x1F8
    ctx->pc = 0x79a0f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x79a0fc: 0x9222002b  lbu         $v0, 0x2B($s1)
    ctx->pc = 0x79a0fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 43)));
label_79a100:
    // 0x79a100: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x79a100u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x79a104: 0x9224002c  lbu         $a0, 0x2C($s1)
    ctx->pc = 0x79a104u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x79a108: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x79a108u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x79a10c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x79a10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x79a110: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x79a110u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x79a114: 0xc1e611a  jal         func_798468
    ctx->pc = 0x79A114u;
    SET_GPR_U32(ctx, 31, 0x79A11Cu);
    ctx->pc = 0x79A118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79A114u;
    // 0x79a118: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798468u, 0x79A114u, 0x79A11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79A11Cu;
label_79a11c:
    // 0x79a11c: 0x92620023  lbu         $v0, 0x23($s3)
    ctx->pc = 0x79a11cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
    // 0x79a120: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x79a120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79a124: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x79A124u;
    {
        const bool branch_taken_0x79a124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a124) {
            ctx->pc = 0x79A128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A124u;
            // 0x79a128: 0x9222002b  lbu         $v0, 0x2B($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79a100;
        }
    }
    ctx->pc = 0x79A12Cu;
label_79a12c:
    // 0x79a12c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x79a12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_79a130:
    // 0x79a130: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79a130u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a134: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x79a134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x79a138: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x79a138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x79a13c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x79a13cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x79a140: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x79a140u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x79a144: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x79a144u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x79a148: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x79a148u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x79a14c: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x79a14cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x79a150: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x79a150u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79a154: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x79a154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79a158: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x79a158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x79a15c: 0x3e00008  jr          $ra
    ctx->pc = 0x79A15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A15Cu;
        // 0x79a160: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79A164u;
    // 0x79a164: 0x0  nop
    ctx->pc = 0x79a164u;
    // NOP
}
