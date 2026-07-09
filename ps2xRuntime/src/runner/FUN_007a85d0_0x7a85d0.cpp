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

// Function: FUN_007a85d0
// Address: 0x7a85d0 - 0x7a8930
void FUN_007a85d0_0x7a85d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a85d0_0x7a85d0");
#endif

    switch (ctx->pc) {
        case 0x7a8640u: goto label_7a8640;
        case 0x7a8680u: goto label_7a8680;
        case 0x7a86d4u: goto label_7a86d4;
        case 0x7a86fcu: goto label_7a86fc;
        case 0x7a8718u: goto label_7a8718;
        case 0x7a873cu: goto label_7a873c;
        case 0x7a87ccu: goto label_7a87cc;
        case 0x7a87f4u: goto label_7a87f4;
        case 0x7a8810u: goto label_7a8810;
        case 0x7a8834u: goto label_7a8834;
        case 0x7a88c8u: goto label_7a88c8;
        default: break;
    }

    ctx->pc = 0x7a85d0u;

    // 0x7a85d0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7a85d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7a85d4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a85d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a85d8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7a85d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x7a85dc: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x7a85dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7a85e0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7a85e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7a85e4: 0x24571240  addiu       $s7, $v0, 0x1240
    ctx->pc = 0x7a85e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4672));
    // 0x7a85e8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7a85e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7a85ec: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7a85ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7a85f0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7a85f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7a85f4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7a85f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7a85f8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7a85f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x7a85fc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7a85fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x7a8600: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7a8600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x7a8604: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7a8604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7a8608: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x7a8608u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x7a860c: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x7a860cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x7a8610: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7a8610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7a8614: 0xa6e30002  sh          $v1, 0x2($s7)
    ctx->pc = 0x7a8614u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x951242u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x951242u, _value); } while (0);
    // 0x7a8618: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x7a8618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x7a861c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7a861cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8620: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7a8620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7a8624: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7a8624u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a8628: 0x1040009c  beqz        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x7A8628u;
    {
        const bool branch_taken_0x7a8628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8628u;
        // 0x7a862c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8628) {
            ctx->pc = 0x7A889Cu;
            goto label_7a889c;
        }
    }
    ctx->pc = 0x7A8630u;
    // 0x7a8630: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7a8630u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8634: 0x2664004c  addiu       $a0, $s3, 0x4C
    ctx->pc = 0x7a8634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
    // 0x7a8638: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x7a8638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x7a863c: 0x0  nop
    ctx->pc = 0x7a863cu;
    // NOP
label_7a8640:
    // 0x7a8640: 0x96e20002  lhu         $v0, 0x2($s7)
    ctx->pc = 0x7a8640u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x7a8644: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x7a8644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a8648: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x7A8648u;
    {
        const bool branch_taken_0x7a8648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a8648) {
            ctx->pc = 0x7A889Cu;
            goto label_7a889c;
        }
    }
    ctx->pc = 0x7A8650u;
    // 0x7a8650: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x7a8650u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x7a8654: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x7A8654u;
    {
        const bool branch_taken_0x7a8654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8654u;
        // 0x7a8658: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8654) {
            ctx->pc = 0x7A8874u;
            goto label_7a8874;
        }
    }
    ctx->pc = 0x7A865Cu;
    // 0x7a865c: 0xc6600048  lwc1        $f0, 0x48($s3)
    ctx->pc = 0x7a865cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a8660: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x7a8660u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x7a8664: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x7a8664u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a8668: 0x0  nop
    ctx->pc = 0x7a8668u;
    // NOP
    // 0x7a866c: 0x45000081  bc1f        . + 4 + (0x81 << 2)
    ctx->pc = 0x7A866Cu;
    {
        const bool branch_taken_0x7a866c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A8670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A866Cu;
        // 0x7a8670: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a866c) {
            ctx->pc = 0x7A8874u;
            goto label_7a8874;
        }
    }
    ctx->pc = 0x7A8674u;
    // 0x7a8674: 0x96650008  lhu         $a1, 0x8($s3)
    ctx->pc = 0x7a8674u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7a8678: 0xc1ea95a  jal         func_7AA568
    ctx->pc = 0x7A8678u;
    SET_GPR_U32(ctx, 31, 0x7A8680u);
    ctx->pc = 0x7A867Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8678u;
    // 0x7a867c: 0x8fb50010  lw          $s5, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA568u, 0x7A8678u, 0x7A8680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8680u;
label_7a8680:
    // 0x7a8680: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7a8680u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8684: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x7a8684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7a8688: 0xc6600030  lwc1        $f0, 0x30($s3)
    ctx->pc = 0x7a8688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a868c: 0x2862018  mult        $a0, $s4, $a2
    ctx->pc = 0x7a868cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7a8690: 0xc6d4004c  lwc1        $f20, 0x4C($s6)
    ctx->pc = 0x7a8690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a8694: 0x26e20004  addiu       $v0, $s7, 0x4
    ctx->pc = 0x7a8694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x7a8698: 0x26e30008  addiu       $v1, $s7, 0x8
    ctx->pc = 0x7a8698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    // 0x7a869c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7a869cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a86a0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x7a86a0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7a86a4: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x7a86a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x7a86a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7a86a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a86ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a86acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a86b0: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x7a86b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x7a86b4: 0xc6600060  lwc1        $f0, 0x60($s3)
    ctx->pc = 0x7a86b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a86b8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x7a86b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7a86bc: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x7a86bcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a86c0: 0x0  nop
    ctx->pc = 0x7a86c0u;
    // NOP
    // 0x7a86c4: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x7A86C4u;
    {
        const bool branch_taken_0x7a86c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A86C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A86C4u;
        // 0x7a86c8: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a86c4) {
            ctx->pc = 0x7A8778u;
            goto label_7a8778;
        }
    }
    ctx->pc = 0x7A86CCu;
    // 0x7a86cc: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A86CCu;
    SET_GPR_U32(ctx, 31, 0x7A86D4u);
    ctx->pc = 0x7A86D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A86CCu;
    // 0x7a86d0: 0x92640006  lbu         $a0, 0x6($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A86CCu, 0x7A86D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A86D4u;
label_7a86d4:
    // 0x7a86d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a86d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a86d8: 0x12400027  beqz        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x7A86D8u;
    {
        const bool branch_taken_0x7a86d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A86DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A86D8u;
        // 0x7a86dc: 0x3403ffff  ori         $v1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a86d8) {
            ctx->pc = 0x7A8778u;
            goto label_7a8778;
        }
    }
    ctx->pc = 0x7A86E0u;
    // 0x7a86e0: 0x9662000a  lhu         $v0, 0xA($s3)
    ctx->pc = 0x7a86e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x7a86e4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A86E4u;
    {
        const bool branch_taken_0x7a86e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A86E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A86E4u;
        // 0x7a86e8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a86e4) {
            ctx->pc = 0x7A8700u;
            goto label_7a8700;
        }
    }
    ctx->pc = 0x7A86ECu;
    // 0x7a86ec: 0x96640008  lhu         $a0, 0x8($s3)
    ctx->pc = 0x7a86ecu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7a86f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7a86f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a86f4: 0xc1ea116  jal         func_7A8458
    ctx->pc = 0x7A86F4u;
    SET_GPR_U32(ctx, 31, 0x7A86FCu);
    ctx->pc = 0x7A86F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A86F4u;
    // 0x7a86f8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8458u, 0x7A86F4u, 0x7A86FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A86FCu;
label_7a86fc:
    // 0x7a86fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7a86fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a8700:
    // 0x7a8700: 0x92660006  lbu         $a2, 0x6($s3)
    ctx->pc = 0x7a8700u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7a8704: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a8704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8708: 0x92650007  lbu         $a1, 0x7($s3)
    ctx->pc = 0x7a8708u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x7a870c: 0x3228ffff  andi        $t0, $s1, 0xFFFF
    ctx->pc = 0x7a870cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x7a8710: 0xc1e996a  jal         func_7A65A8
    ctx->pc = 0x7A8710u;
    SET_GPR_U32(ctx, 31, 0x7A8718u);
    ctx->pc = 0x7A8714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8710u;
    // 0x7a8714: 0x96a70012  lhu         $a3, 0x12($s5) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A65A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A65A8u, 0x7A8710u, 0x7A8718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8718u;
label_7a8718:
    // 0x7a8718: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x7a8718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7a871c: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x7a871cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x7a8720: 0x2848018  mult        $s0, $s4, $a0
    ctx->pc = 0x7a8720u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7a8724: 0x24c6126c  addiu       $a2, $a2, 0x126C
    ctx->pc = 0x7a8724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4716));
    // 0x7a8728: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a8728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a872c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7a872cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8730: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x7a8730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x7a8734: 0xc1ea162  jal         func_7A8588
    ctx->pc = 0x7A8734u;
    SET_GPR_U32(ctx, 31, 0x7A873Cu);
    ctx->pc = 0x7A8738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8734u;
    // 0x7a8738: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8588u, 0x7A8734u, 0x7A873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A873Cu;
label_7a873c:
    // 0x7a873c: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7a873cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7a8740: 0x24841268  addiu       $a0, $a0, 0x1268
    ctx->pc = 0x7a8740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4712));
    // 0x7a8744: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x7a8744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x7a8748: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7a8748u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7a874c: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x7a874cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x7a8750: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x7a8750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x7a8754: 0x92630006  lbu         $v1, 0x6($s3)
    ctx->pc = 0x7a8754u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7a8758: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x7a8758u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7a875c: 0xa6030024  sh          $v1, 0x24($s0)
    ctx->pc = 0x7a875cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x7a8760: 0x96a20012  lhu         $v0, 0x12($s5)
    ctx->pc = 0x7a8760u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x7a8764: 0xa6020026  sh          $v0, 0x26($s0)
    ctx->pc = 0x7a8764u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a8768: 0x92630007  lbu         $v1, 0x7($s3)
    ctx->pc = 0x7a8768u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x7a876c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x7a876cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7a8770: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x7a8770u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x7a8774: 0xa206000d  sb          $a2, 0xD($s0)
    ctx->pc = 0x7a8774u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 6));
label_7a8778:
    // 0x7a8778: 0x96e20002  lhu         $v0, 0x2($s7)
    ctx->pc = 0x7a8778u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x7a877c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x7a877cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a8780: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x7A8780u;
    {
        const bool branch_taken_0x7a8780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8780u;
        // 0x7a8784: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8780) {
            ctx->pc = 0x7A8870u;
            goto label_7a8870;
        }
    }
    ctx->pc = 0x7A8788u;
    // 0x7a8788: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x7a8788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7a878c: 0x2821818  mult        $v1, $s4, $v0
    ctx->pc = 0x7a878cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7a8790: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7a8790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7a8794: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7a8794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7a8798: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x7a8798u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7a879c: 0x3c31021  addu        $v0, $fp, $v1
    ctx->pc = 0x7a879cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x7a87a0: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x7a87a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x7a87a4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7a87a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a87a8: 0xc6a00014  lwc1        $f0, 0x14($s5)
    ctx->pc = 0x7a87a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a87ac: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x7a87acu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x7a87b0: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x7a87b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x7a87b4: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x7a87b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a87b8: 0x0  nop
    ctx->pc = 0x7a87b8u;
    // NOP
    // 0x7a87bc: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x7A87BCu;
    {
        const bool branch_taken_0x7a87bc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A87C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A87BCu;
        // 0x7a87c0: 0xe4610000  swc1        $f1, 0x0($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a87bc) {
            ctx->pc = 0x7A8870u;
            goto label_7a8870;
        }
    }
    ctx->pc = 0x7A87C4u;
    // 0x7a87c4: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A87C4u;
    SET_GPR_U32(ctx, 31, 0x7A87CCu);
    ctx->pc = 0x7A87C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A87C4u;
    // 0x7a87c8: 0x92640006  lbu         $a0, 0x6($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A87C4u, 0x7A87CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A87CCu;
label_7a87cc:
    // 0x7a87cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a87ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a87d0: 0x12400027  beqz        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x7A87D0u;
    {
        const bool branch_taken_0x7a87d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A87D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A87D0u;
        // 0x7a87d4: 0x3406ffff  ori         $a2, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a87d0) {
            ctx->pc = 0x7A8870u;
            goto label_7a8870;
        }
    }
    ctx->pc = 0x7A87D8u;
    // 0x7a87d8: 0x9662000a  lhu         $v0, 0xA($s3)
    ctx->pc = 0x7a87d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x7a87dc: 0x14460006  bne         $v0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A87DCu;
    {
        const bool branch_taken_0x7a87dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x7A87E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A87DCu;
        // 0x7a87e0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a87dc) {
            ctx->pc = 0x7A87F8u;
            goto label_7a87f8;
        }
    }
    ctx->pc = 0x7A87E4u;
    // 0x7a87e4: 0x96640008  lhu         $a0, 0x8($s3)
    ctx->pc = 0x7a87e4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7a87e8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x7a87e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a87ec: 0xc1ea116  jal         func_7A8458
    ctx->pc = 0x7A87ECu;
    SET_GPR_U32(ctx, 31, 0x7A87F4u);
    ctx->pc = 0x7A87F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A87ECu;
    // 0x7a87f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8458u, 0x7A87ECu, 0x7A87F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A87F4u;
label_7a87f4:
    // 0x7a87f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7a87f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a87f8:
    // 0x7a87f8: 0x92660006  lbu         $a2, 0x6($s3)
    ctx->pc = 0x7a87f8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7a87fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a87fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8800: 0x92650007  lbu         $a1, 0x7($s3)
    ctx->pc = 0x7a8800u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x7a8804: 0x3228ffff  andi        $t0, $s1, 0xFFFF
    ctx->pc = 0x7a8804u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x7a8808: 0xc1e996a  jal         func_7A65A8
    ctx->pc = 0x7A8808u;
    SET_GPR_U32(ctx, 31, 0x7A8810u);
    ctx->pc = 0x7A880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8808u;
    // 0x7a880c: 0x96a70010  lhu         $a3, 0x10($s5) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A65A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A65A8u, 0x7A8808u, 0x7A8810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8810u;
label_7a8810:
    // 0x7a8810: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x7a8810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7a8814: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x7a8814u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x7a8818: 0x2838018  mult        $s0, $s4, $v1
    ctx->pc = 0x7a8818u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7a881c: 0x24c6126c  addiu       $a2, $a2, 0x126C
    ctx->pc = 0x7a881cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4716));
    // 0x7a8820: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a8820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8824: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7a8824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8828: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x7a8828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x7a882c: 0xc1ea162  jal         func_7A8588
    ctx->pc = 0x7A882Cu;
    SET_GPR_U32(ctx, 31, 0x7A8834u);
    ctx->pc = 0x7A8830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A882Cu;
    // 0x7a8830: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8588u, 0x7A882Cu, 0x7A8834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8834u;
label_7a8834:
    // 0x7a8834: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7a8834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7a8838: 0x24841268  addiu       $a0, $a0, 0x1268
    ctx->pc = 0x7a8838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4712));
    // 0x7a883c: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x7a883cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x7a8840: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7a8840u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7a8844: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x7a8844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x7a8848: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x7a8848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x7a884c: 0x92630006  lbu         $v1, 0x6($s3)
    ctx->pc = 0x7a884cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7a8850: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x7a8850u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7a8854: 0xa6030024  sh          $v1, 0x24($s0)
    ctx->pc = 0x7a8854u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x7a8858: 0x96a20010  lhu         $v0, 0x10($s5)
    ctx->pc = 0x7a8858u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x7a885c: 0xa6020026  sh          $v0, 0x26($s0)
    ctx->pc = 0x7a885cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a8860: 0x92630007  lbu         $v1, 0x7($s3)
    ctx->pc = 0x7a8860u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x7a8864: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x7a8864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7a8868: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x7a8868u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x7a886c: 0xa206000d  sb          $a2, 0xD($s0)
    ctx->pc = 0x7a886cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 6));
label_7a8870:
    // 0x7a8870: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7a8870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7a8874:
    // 0x7a8874: 0x2673007c  addiu       $s3, $s3, 0x7C
    ctx->pc = 0x7a8874u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
    // 0x7a8878: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x7a8878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7a887c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x7a887cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a8880: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7a8880u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a8884: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7a8884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7a8888: 0x24c6007c  addiu       $a2, $a2, 0x7C
    ctx->pc = 0x7a8888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 124));
    // 0x7a888c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x7a888cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x7a8890: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7a8890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a8894: 0x1440ff6a  bnez        $v0, . + 4 + (-0x96 << 2)
    ctx->pc = 0x7A8894u;
    {
        const bool branch_taken_0x7a8894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A8898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8894u;
        // 0x7a8898: 0xafa60010  sw          $a2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8894) {
            ctx->pc = 0x7A8640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a8640;
        }
    }
    ctx->pc = 0x7A889Cu;
label_7a889c:
    // 0x7a889c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7a889cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7a88a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7a88a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a88a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a88a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a88a8: 0xc6e10008  lwc1        $f1, 0x8($s7)
    ctx->pc = 0x7a88a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a88ac: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x7a88acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7a88b0: 0xe6e00008  swc1        $f0, 0x8($s7)
    ctx->pc = 0x7a88b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 8), bits); }
    // 0x7a88b4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7A88B4u;
    {
        const bool branch_taken_0x7a88b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A88B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A88B4u;
        // 0x7a88b8: 0xa6f40000  sh          $s4, 0x0($s7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a88b4) {
            ctx->pc = 0x7A88F4u;
            goto label_7a88f4;
        }
    }
    ctx->pc = 0x7A88BCu;
    // 0x7a88bc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x7a88bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7a88c0: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x7a88c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x7a88c4: 0x26e30034  addiu       $v1, $s7, 0x34
    ctx->pc = 0x7a88c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 52));
label_7a88c8:
    // 0x7a88c8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x7a88c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a88cc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7a88ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7a88d0: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x7a88d0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a88d4: 0x0  nop
    ctx->pc = 0x7a88d4u;
    // NOP
    // 0x7a88d8: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x7A88D8u;
    {
        const bool branch_taken_0x7a88d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7a88d8) {
            ctx->pc = 0x7A88DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A88D8u;
            // 0x7a88dc: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A88E8u;
            goto label_7a88e8;
        }
    }
    ctx->pc = 0x7A88E0u;
    // 0x7a88e0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x7a88e0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x7a88e4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x7a88e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_7a88e8:
    // 0x7a88e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7a88e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a88ec: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7A88ECu;
    {
        const bool branch_taken_0x7a88ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A88ECu;
        // 0x7a88f0: 0x2463002c  addiu       $v1, $v1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a88ec) {
            ctx->pc = 0x7A88C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a88c8;
        }
    }
    ctx->pc = 0x7A88F4u;
label_7a88f4:
    // 0x7a88f4: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x7a88f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a88f8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7a88f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7a88fc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7a88fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a8900: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7a8900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a8904: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7a8904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a8908: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7a8908u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a890c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7a890cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a8910: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7a8910u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a8914: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7a8914u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a8918: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7a8918u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a891c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7a891cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a8920: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x7a8920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7a8924: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x7a8924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a8928: 0x3e00008  jr          $ra
    ctx->pc = 0x7A8928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8928u;
        // 0x7a892c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A8928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A8930u;
}
