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

// Function: sub_006ECFA8
// Address: 0x6ecfa8 - 0x6ed0c0
void sub_006ECFA8_0x6ecfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ECFA8_0x6ecfa8");
#endif

    switch (ctx->pc) {
        case 0x6ecfe8u: goto label_6ecfe8;
        case 0x6ed024u: goto label_6ed024;
        case 0x6ed058u: goto label_6ed058;
        default: break;
    }

    ctx->pc = 0x6ecfa8u;

    // 0x6ecfa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ecfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ecfac: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x6ecfacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x6ecfb0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6ecfb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6ecfb4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x6ecfb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x6ecfb8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ecfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ecfbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ecfbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecfc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ecfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ecfc4: 0x3c013fd0  lui         $at, 0x3FD0
    ctx->pc = 0x6ecfc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16336 << 16));
    // 0x6ecfc8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6ecfc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6ecfcc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ecfccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecfd0: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x6ecfd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x6ecfd4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6ecfd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6ecfd8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6ecfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6ecfdc: 0x3c01c110  lui         $at, 0xC110
    ctx->pc = 0x6ecfdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49424 << 16));
    // 0x6ecfe0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6ecfe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6ecfe4: 0x8f83c6b8  lw          $v1, -0x3948($gp)
    ctx->pc = 0x6ecfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952632)));
label_6ecfe8:
    // 0x6ecfe8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x6ecfe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ecfec: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x6ecfecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6ecff0: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x6ecff0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x6ecff4: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x6ecff4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x6ecff8: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x6ecff8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x6ecffc: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x6ecffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ed000: 0x2463002c  addiu       $v1, $v1, 0x2C
    ctx->pc = 0x6ed000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x6ed004: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x6ed004u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x6ed008: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x6ed008u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x6ed00c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6ed00cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6ed010: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x6ed010u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x6ed014: 0x481fff4  bgez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6ED014u;
    {
        const bool branch_taken_0x6ed014 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x6ED018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED014u;
        // 0x6ed018: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed014) {
            ctx->pc = 0x6ECFE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ecfe8;
        }
    }
    ctx->pc = 0x6ED01Cu;
    // 0x6ed01c: 0xc1bb2f6  jal         func_6ECBD8
    ctx->pc = 0x6ED01Cu;
    SET_GPR_U32(ctx, 31, 0x6ED024u);
    ctx->pc = 0x6ED020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED01Cu;
    // 0x6ed020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ECBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ECBD8u, 0x6ED01Cu, 0x6ED024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED024u;
label_6ed024:
    // 0x6ed024: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x6ed024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x6ed028: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x6ed028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x6ed02c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ed02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed030: 0x3c0142be  lui         $at, 0x42BE
    ctx->pc = 0x6ed030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17086 << 16));
    // 0x6ed034: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x6ed034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x6ed038: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6ed038u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed03c: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x6ed03cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x6ed040: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x6ed040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x6ed044: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6ed044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6ed048: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x6ed048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x6ed04c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x6ed04cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x6ed050: 0x3c0142dc  lui         $at, 0x42DC
    ctx->pc = 0x6ed050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17116 << 16));
    // 0x6ed054: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6ed054u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_6ed058:
    // 0x6ed058: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x6ed058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ed05c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x6ed05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ed060: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x6ed060u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x6ed064: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x6ed064u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x6ed068: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x6ed068u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6ed06c: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x6ed06cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ed070: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x6ed070u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x6ed074: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x6ED074u;
    {
        const bool branch_taken_0x6ed074 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6ED078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED074u;
        // 0x6ed078: 0xe4810004  swc1        $f1, 0x4($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed074) {
            ctx->pc = 0x6ED080u;
            goto label_6ed080;
        }
    }
    ctx->pc = 0x6ED07Cu;
    // 0x6ed07c: 0x460400a9  min.s       $f2, $f0, $f4
    ctx->pc = 0x6ed07cu;
    ctx->f[2] = std::min(ctx->f[0], ctx->f[4]);
label_6ed080:
    // 0x6ed080: 0x46012836  c.le.s      $f5, $f1
    ctx->pc = 0x6ed080u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ed084: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x6ed084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x6ed088: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6ed088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6ed08c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x6ED08Cu;
    {
        const bool branch_taken_0x6ed08c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6ED090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED08Cu;
        // 0x6ed090: 0xe4820000  swc1        $f2, 0x0($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed08c) {
            ctx->pc = 0x6ED098u;
            goto label_6ed098;
        }
    }
    ctx->pc = 0x6ED094u;
    // 0x6ed094: 0x46030829  min.s       $f0, $f1, $f3
    ctx->pc = 0x6ed094u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[3]);
label_6ed098:
    // 0x6ed098: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x6ed098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x6ed09c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6ed09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6ed0a0: 0x2862000b  slti        $v0, $v1, 0xB
    ctx->pc = 0x6ed0a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ed0a4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6ED0A4u;
    {
        const bool branch_taken_0x6ed0a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ED0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED0A4u;
        // 0x6ed0a8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed0a4) {
            ctx->pc = 0x6ED058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ed058;
        }
    }
    ctx->pc = 0x6ED0ACu;
    // 0x6ed0ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ed0acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ed0b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ed0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ed0b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6ED0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ED0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED0B4u;
        // 0x6ed0b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ED0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ED0BCu;
    // 0x6ed0bc: 0x0  nop
    ctx->pc = 0x6ed0bcu;
    // NOP
}
