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

// Function: sub_005D0B40
// Address: 0x5d0b40 - 0x5d0c40
void sub_005D0B40_0x5d0b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D0B40_0x5d0b40");
#endif

    switch (ctx->pc) {
        case 0x5d0b74u: goto label_5d0b74;
        case 0x5d0b80u: goto label_5d0b80;
        case 0x5d0b88u: goto label_5d0b88;
        default: break;
    }

    ctx->pc = 0x5d0b40u;

    // 0x5d0b40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d0b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d0b44: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5d0b44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5d0b48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5d0b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5d0b4c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d0b4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d0b50: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5d0b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0b54: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5d0b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5d0b58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5d0b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5d0b5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5d0b5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0b60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d0b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d0b64: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5d0b64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0b68: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x5d0b68u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5d0b6c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D0B6Cu;
    SET_GPR_U32(ctx, 31, 0x5D0B74u);
    ctx->pc = 0x5D0B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0B6Cu;
    // 0x5d0b70: 0xe6340000  swc1        $f20, 0x0($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D0B6Cu, 0x5D0B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0B74u;
label_5d0b74:
    // 0x5d0b74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d0b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0b78: 0xc147552  jal         func_51D548
    ctx->pc = 0x5D0B78u;
    SET_GPR_U32(ctx, 31, 0x5D0B80u);
    ctx->pc = 0x5D0B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0B78u;
    // 0x5d0b7c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x5D0B78u, 0x5D0B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0B80u;
label_5d0b80:
    // 0x5d0b80: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5D0B80u;
    SET_GPR_U32(ctx, 31, 0x5D0B88u);
    ctx->pc = 0x5D0B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0B80u;
    // 0x5d0b84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5D0B80u, 0x5D0B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0B88u;
label_5d0b88:
    // 0x5d0b88: 0x3c013e42  lui         $at, 0x3E42
    ctx->pc = 0x5d0b88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15938 << 16));
    // 0x5d0b8c: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x5d0b8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x5d0b90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d0b90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d0b94: 0x3c014055  lui         $at, 0x4055
    ctx->pc = 0x5d0b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16469 << 16));
    // 0x5d0b98: 0x34215555  ori         $at, $at, 0x5555
    ctx->pc = 0x5d0b98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21845);
    // 0x5d0b9c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d0b9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d0ba0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5d0ba0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5d0ba4: 0x46020042  mul.s       $f1, $f0, $f2
    ctx->pc = 0x5d0ba4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5d0ba8: 0x4601a036  c.le.s      $f20, $f1
    ctx->pc = 0x5d0ba8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0bac: 0x0  nop
    ctx->pc = 0x5d0bacu;
    // NOP
    // 0x5d0bb0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5D0BB0u;
    {
        const bool branch_taken_0x5d0bb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D0BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0BB0u;
        // 0x5d0bb4: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0bb0) {
            ctx->pc = 0x5D0BC8u;
            goto label_5d0bc8;
        }
    }
    ctx->pc = 0x5D0BB8u;
    // 0x5d0bb8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d0bb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d0bbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d0bbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0bc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D0BC0u;
    {
        const bool branch_taken_0x5d0bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0BC0u;
        // 0x5d0bc4: 0x460008a9  min.s       $f2, $f1, $f0 (Delay Slot)
        ctx->f[2] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0bc0) {
            ctx->pc = 0x5D0BCCu;
            goto label_5d0bcc;
        }
    }
    ctx->pc = 0x5D0BC8u;
label_5d0bc8:
    // 0x5d0bc8: 0x4600a086  mov.s       $f2, $f20
    ctx->pc = 0x5d0bc8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[20]);
label_5d0bcc:
    // 0x5d0bcc: 0x3c02ffe0  lui         $v0, 0xFFE0
    ctx->pc = 0x5d0bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65504 << 16));
    // 0x5d0bd0: 0x3c01342a  lui         $at, 0x342A
    ctx->pc = 0x5d0bd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13354 << 16));
    // 0x5d0bd4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x5d0bd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x5d0bd8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d0bd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d0bdc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x5d0bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x5d0be0: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x5d0be0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5d0be4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5d0be4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0be8: 0x0  nop
    ctx->pc = 0x5d0be8u;
    // NOP
    // 0x5d0bec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5d0becu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5d0bf0: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x5d0bf0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5d0bf4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x5d0bf4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5d0bf8: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x5d0bf8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0bfc: 0x0  nop
    ctx->pc = 0x5d0bfcu;
    // NOP
    // 0x5d0c00: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5D0C00u;
    {
        const bool branch_taken_0x5d0c00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0C00u;
        // 0x5d0c04: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0c00) {
            ctx->pc = 0x5D0C18u;
            goto label_5d0c18;
        }
    }
    ctx->pc = 0x5D0C08u;
    // 0x5d0c08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d0c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d0c0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d0c0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0c10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D0C10u;
    {
        const bool branch_taken_0x5d0c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0C10u;
        // 0x5d0c14: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0c10) {
            ctx->pc = 0x5D0C1Cu;
            goto label_5d0c1c;
        }
    }
    ctx->pc = 0x5D0C18u;
label_5d0c18:
    // 0x5d0c18: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x5d0c18u;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
label_5d0c1c:
    // 0x5d0c1c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5d0c1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5d0c20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5d0c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d0c24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5d0c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d0c28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5d0c28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d0c2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d0c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d0c30: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5d0c30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d0c34: 0x3e00008  jr          $ra
    ctx->pc = 0x5D0C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D0C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0C34u;
        // 0x5d0c38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D0C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D0C3Cu;
    // 0x5d0c3c: 0x0  nop
    ctx->pc = 0x5d0c3cu;
    // NOP
}
