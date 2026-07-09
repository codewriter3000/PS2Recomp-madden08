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

// Function: sub_0059A070
// Address: 0x59a070 - 0x59a138
void sub_0059A070_0x59a070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059A070_0x59a070");
#endif

    ctx->pc = 0x59a070u;

    // 0x59a070: 0x3e00008  jr          $ra
    ctx->pc = 0x59A070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59A074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A070u;
        // 0x59a074: 0x93829760  lbu         $v0, -0x68A0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940512)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59A070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59A078u;
    // 0x59a078: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x59a078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a07c: 0x27829758  addiu       $v0, $gp, -0x68A8
    ctx->pc = 0x59a07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940504));
    // 0x59a080: 0x8ca30028  lw          $v1, 0x28($a1)
    ctx->pc = 0x59a080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x59a084: 0x94a4002c  lhu         $a0, 0x2C($a1)
    ctx->pc = 0x59a084u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x59a088: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x59a088u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x59a08c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x59a08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x59a090: 0x30840002  andi        $a0, $a0, 0x2
    ctx->pc = 0x59a090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x59a094: 0x14800026  bnez        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x59A094u;
    {
        const bool branch_taken_0x59a094 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x59A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A094u;
        // 0x59a098: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a094) {
            ctx->pc = 0x59A130u;
            goto label_59a130;
        }
    }
    ctx->pc = 0x59A09Cu;
    // 0x59a09c: 0x50600022  beql        $v1, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x59A09Cu;
    {
        const bool branch_taken_0x59a09c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x59a09c) {
            ctx->pc = 0x59A0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A09Cu;
            // 0x59a0a0: 0x94a2002c  lhu         $v0, 0x2C($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A128u;
            goto label_59a128;
        }
    }
    ctx->pc = 0x59A0A4u;
    // 0x59a0a4: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x59a0a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a0a8: 0x3c014196  lui         $at, 0x4196
    ctx->pc = 0x59a0a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16790 << 16));
    // 0x59a0ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59a0acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59a0b0: 0x3c0140b9  lui         $at, 0x40B9
    ctx->pc = 0x59a0b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16569 << 16));
    // 0x59a0b4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x59a0b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x59a0b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59a0b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59a0bc: 0xe4a00010  swc1        $f0, 0x10($a1)
    ctx->pc = 0x59a0bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x59a0c0: 0xe4a10014  swc1        $f1, 0x14($a1)
    ctx->pc = 0x59a0c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x59a0c4: 0xe4a20018  swc1        $f2, 0x18($a1)
    ctx->pc = 0x59a0c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x59a0c8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x59a0c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x59a0cc: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x59a0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a0d0: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x59a0d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x59a0d4: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x59a0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59a0d8: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x59a0d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x59a0dc: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x59a0dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a0e0: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x59a0e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x59a0e4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x59a0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59a0e8: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x59a0e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59a0ec: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x59a0ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x59a0f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59a0f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59a0f4: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x59A0F4u;
    {
        const bool branch_taken_0x59a0f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59a0f4) {
            ctx->pc = 0x59A0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A0F4u;
            // 0x59a0f8: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A10Cu;
            goto label_59a10c;
        }
    }
    ctx->pc = 0x59A0FCu;
    // 0x59a0fc: 0x3c01bf40  lui         $at, 0xBF40
    ctx->pc = 0x59a0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48960 << 16));
    // 0x59a100: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59a100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59a104: 0x0  nop
    ctx->pc = 0x59a104u;
    // NOP
    // 0x59a108: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x59a108u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_59a10c:
    // 0x59a10c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x59a10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a110: 0x3c014116  lui         $at, 0x4116
    ctx->pc = 0x59a110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16662 << 16));
    // 0x59a114: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59a114u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59a118: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x59a118u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x59a11c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x59a11cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x59a120: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x59a120u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x59a124: 0x94a2002c  lhu         $v0, 0x2C($a1)
    ctx->pc = 0x59a124u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
label_59a128:
    // 0x59a128: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x59a128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x59a12c: 0xa4a2002c  sh          $v0, 0x2C($a1)
    ctx->pc = 0x59a12cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 2));
label_59a130:
    // 0x59a130: 0x3e00008  jr          $ra
    ctx->pc = 0x59A130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59A130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59A138u;
}
