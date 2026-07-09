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

// Function: sub_006B9B70
// Address: 0x6b9b70 - 0x6b9ce0
void sub_006B9B70_0x6b9b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B9B70_0x6b9b70");
#endif

    switch (ctx->pc) {
        case 0x6b9c68u: goto label_6b9c68;
        case 0x6b9c70u: goto label_6b9c70;
        case 0x6b9c98u: goto label_6b9c98;
        case 0x6b9cbcu: goto label_6b9cbc;
        default: break;
    }

    ctx->pc = 0x6b9b70u;

    // 0x6b9b70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6b9b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6b9b74: 0x3c01c060  lui         $at, 0xC060
    ctx->pc = 0x6b9b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49248 << 16));
    // 0x6b9b78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b9b78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b9b7c: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6b9b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6b9b80: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x6b9b80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6b9b84: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6b9b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6b9b88: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6b9b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b9b8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b9b8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9b90: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6b9b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6b9b94: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6b9b94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b9b98: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6b9b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6b9b9c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6b9b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6b9ba0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b9ba0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9ba4: 0x45000045  bc1f        . + 4 + (0x45 << 2)
    ctx->pc = 0x6B9BA4u;
    {
        const bool branch_taken_0x6b9ba4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9BA4u;
        // 0x6b9ba8: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9ba4) {
            ctx->pc = 0x6B9CBCu;
            goto label_6b9cbc;
        }
    }
    ctx->pc = 0x6B9BACu;
    // 0x6b9bac: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x6b9bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x6b9bb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b9bb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b9bb4: 0x0  nop
    ctx->pc = 0x6b9bb4u;
    // NOP
    // 0x6b9bb8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x6b9bb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b9bbc: 0x0  nop
    ctx->pc = 0x6b9bbcu;
    // NOP
    // 0x6b9bc0: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x6B9BC0u;
    {
        const bool branch_taken_0x6b9bc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B9BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9BC0u;
        // 0x6b9bc4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9bc0) {
            ctx->pc = 0x6B9CC0u;
            goto label_6b9cc0;
        }
    }
    ctx->pc = 0x6B9BC8u;
    // 0x6b9bc8: 0x1220003c  beqz        $s1, . + 4 + (0x3C << 2)
    ctx->pc = 0x6B9BC8u;
    {
        const bool branch_taken_0x6b9bc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9BC8u;
        // 0x6b9bcc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9bc8) {
            ctx->pc = 0x6B9CBCu;
            goto label_6b9cbc;
        }
    }
    ctx->pc = 0x6B9BD0u;
    // 0x6b9bd0: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x6b9bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x6b9bd4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B9BD4u;
    {
        const bool branch_taken_0x6b9bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b9bd4) {
            ctx->pc = 0x6B9C04u;
            goto label_6b9c04;
        }
    }
    ctx->pc = 0x6B9BDCu;
    // 0x6b9bdc: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x6b9bdcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b9be0: 0x0  nop
    ctx->pc = 0x6b9be0u;
    // NOP
    // 0x6b9be4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b9be4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b9be8: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6b9be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6b9bec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b9becu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b9bf0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6b9bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6b9bf4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6b9bf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6b9bf8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6b9bf8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6b9bfc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6B9BFCu;
    {
        const bool branch_taken_0x6b9bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9BFCu;
        // 0x6b9c00: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9bfc) {
            ctx->pc = 0x6B9C3Cu;
            goto label_6b9c3c;
        }
    }
    ctx->pc = 0x6B9C04u;
label_6b9c04:
    // 0x6b9c04: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x6b9c04u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b9c08: 0x0  nop
    ctx->pc = 0x6b9c08u;
    // NOP
    // 0x6b9c0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b9c0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b9c10: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x6b9c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x6b9c14: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6b9c14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6b9c18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b9c18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b9c1c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6b9c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6b9c20: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6b9c20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6b9c24: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6b9c24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6b9c28: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6b9c28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6b9c2c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6b9c2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6b9c30: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x6b9c30u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x6b9c34: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6b9c34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6b9c38: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x6b9c38u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
label_6b9c3c:
    // 0x6b9c3c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x6b9c3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x6b9c40: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x6b9c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b9c44: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x6b9c44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6b9c48: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6b9c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6b9c4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b9c4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b9c50: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6b9c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9c54: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x6b9c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6b9c58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b9c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9c5c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6b9c5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6b9c60: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6B9C60u;
    SET_GPR_U32(ctx, 31, 0x6B9C68u);
    ctx->pc = 0x6B9C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9C60u;
    // 0x6b9c64: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6B9C60u, 0x6B9C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9C68u;
label_6b9c68:
    // 0x6b9c68: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6B9C68u;
    SET_GPR_U32(ctx, 31, 0x6B9C70u);
    ctx->pc = 0x6B9C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9C68u;
    // 0x6b9c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6B9C68u, 0x6B9C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9C70u;
label_6b9c70:
    // 0x6b9c70: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x6b9c70u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x6b9c74: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6b9c74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6b9c78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b9c78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b9c7c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6b9c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6b9c80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b9c80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b9c84: 0x4601a528  max.s       $f20, $f20, $f1
    ctx->pc = 0x6b9c84u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[1]);
    // 0x6b9c88: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x6b9c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6b9c8c: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x6b9c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x6b9c90: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6B9C90u;
    SET_GPR_U32(ctx, 31, 0x6B9C98u);
    ctx->pc = 0x6B9C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9C90u;
    // 0x6b9c94: 0x4600a529  min.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6B9C90u, 0x6B9C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9C98u;
label_6b9c98:
    // 0x6b9c98: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x6b9c98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x6b9c9c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6b9c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6b9ca0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x6b9ca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x6b9ca4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x6b9ca4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x6b9ca8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b9ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9cac: 0x463024  and         $a2, $v0, $a2
    ctx->pc = 0x6b9cacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x6b9cb0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6b9cb0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6b9cb4: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6B9CB4u;
    SET_GPR_U32(ctx, 31, 0x6B9CBCu);
    ctx->pc = 0x6B9CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9CB4u;
    // 0x6b9cb8: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6B9CB4u, 0x6B9CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9CBCu;
label_6b9cbc:
    // 0x6b9cbc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6b9cbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6b9cc0:
    // 0x6b9cc0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6b9cc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b9cc4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6b9cc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b9cc8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6b9cc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b9ccc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6b9cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b9cd0: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x6b9cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6b9cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B9CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B9CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9CD4u;
        // 0x6b9cd8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B9CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B9CDCu;
    // 0x6b9cdc: 0x0  nop
    ctx->pc = 0x6b9cdcu;
    // NOP
}
