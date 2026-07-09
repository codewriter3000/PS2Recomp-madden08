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

// Function: sub_0054CF08
// Address: 0x54cf08 - 0x54d000
void sub_0054CF08_0x54cf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054CF08_0x54cf08");
#endif

    switch (ctx->pc) {
        case 0x54cf58u: goto label_54cf58;
        case 0x54cf60u: goto label_54cf60;
        case 0x54cf80u: goto label_54cf80;
        case 0x54cf88u: goto label_54cf88;
        default: break;
    }

    ctx->pc = 0x54cf08u;

    // 0x54cf08: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x54cf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x54cf0c: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54cf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54cf10: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x54cf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x54cf14: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x54cf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x54cf18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54cf18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cf1c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x54cf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x54cf20: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x54cf20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cf24: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x54cf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x54cf28: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x54cf28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cf2c: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x54cf2cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x54cf30: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x54cf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x54cf34: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x54cf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x54cf38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54cf38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54cf3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x54cf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x54cf40: 0x94540008  lhu         $s4, 0x8($v0)
    ctx->pc = 0x54cf40u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x54cf44: 0x3c014348  lui         $at, 0x4348
    ctx->pc = 0x54cf44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17224 << 16));
    // 0x54cf48: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x54cf48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x54cf4c: 0x1280001f  beqz        $s4, . + 4 + (0x1F << 2)
    ctx->pc = 0x54CF4Cu;
    {
        const bool branch_taken_0x54cf4c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x54CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CF4Cu;
        // 0x54cf50: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54cf4c) {
            ctx->pc = 0x54CFCCu;
            goto label_54cfcc;
        }
    }
    ctx->pc = 0x54CF54u;
    // 0x54cf54: 0x0  nop
    ctx->pc = 0x54cf54u;
    // NOP
label_54cf58:
    // 0x54cf58: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54CF58u;
    SET_GPR_U32(ctx, 31, 0x54CF60u);
    ctx->pc = 0x54CF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CF58u;
    // 0x54cf5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54CF58u, 0x54CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CF60u;
label_54cf60:
    // 0x54cf60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54cf60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cf64: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x54cf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x54cf68: 0x90500000  lbu         $s0, 0x0($v0)
    ctx->pc = 0x54cf68u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54cf6c: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x54CF6Cu;
    {
        const bool branch_taken_0x54cf6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x54CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CF6Cu;
        // 0x54cf70: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54cf6c) {
            ctx->pc = 0x54CFB8u;
            goto label_54cfb8;
        }
    }
    ctx->pc = 0x54CF74u;
    // 0x54cf74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54cf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cf78: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x54CF78u;
    SET_GPR_U32(ctx, 31, 0x54CF80u);
    ctx->pc = 0x54CF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CF78u;
    // 0x54cf7c: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x54CF78u, 0x54CF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CF80u;
label_54cf80:
    // 0x54cf80: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x54CF80u;
    SET_GPR_U32(ctx, 31, 0x54CF88u);
    ctx->pc = 0x54CF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CF80u;
    // 0x54cf84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x54CF80u, 0x54CF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CF88u;
label_54cf88:
    // 0x54cf88: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x54cf88u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54cf8c: 0x0  nop
    ctx->pc = 0x54cf8cu;
    // NOP
    // 0x54cf90: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x54cf90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x54cf94: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x54cf94u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x54cf98: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x54CF98u;
    {
        const bool branch_taken_0x54cf98 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x54cf98) {
            ctx->pc = 0x54CF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54CF98u;
            // 0x54cf9c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x54CFB4u;
            goto label_54cfb4;
        }
    }
    ctx->pc = 0x54CFA0u;
    // 0x54cfa0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x54cfa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54cfa4: 0x0  nop
    ctx->pc = 0x54cfa4u;
    // NOP
    // 0x54cfa8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x54CFA8u;
    {
        const bool branch_taken_0x54cfa8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CFA8u;
        // 0x54cfac: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54cfa8) {
            ctx->pc = 0x54CFBCu;
            goto label_54cfbc;
        }
    }
    ctx->pc = 0x54CFB0u;
    // 0x54cfb0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x54cfb0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_54cfb4:
    // 0x54cfb4: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x54cfb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_54cfb8:
    // 0x54cfb8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x54cfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_54cfbc:
    // 0x54cfbc: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x54cfbcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54cfc0: 0x274182b  sltu        $v1, $s3, $s4
    ctx->pc = 0x54cfc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x54cfc4: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x54CFC4u;
    {
        const bool branch_taken_0x54cfc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x54cfc4) {
            ctx->pc = 0x54CF58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54cf58;
        }
    }
    ctx->pc = 0x54CFCCu;
label_54cfcc:
    // 0x54cfcc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x54cfccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cfd0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x54cfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54cfd4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x54cfd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54cfd8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x54cfd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54cfdc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x54cfdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54cfe0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x54cfe0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54cfe4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x54cfe4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54cfe8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x54cfe8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54cfec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54cfecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54cff0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x54cff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54cff4: 0x3e00008  jr          $ra
    ctx->pc = 0x54CFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54CFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CFF4u;
        // 0x54cff8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54CFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54CFFCu;
    // 0x54cffc: 0x0  nop
    ctx->pc = 0x54cffcu;
    // NOP
}
