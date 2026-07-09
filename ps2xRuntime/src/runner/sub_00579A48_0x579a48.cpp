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

// Function: sub_00579A48
// Address: 0x579a48 - 0x579c70
void sub_00579A48_0x579a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00579A48_0x579a48");
#endif

    switch (ctx->pc) {
        case 0x579aa8u: goto label_579aa8;
        case 0x579ab8u: goto label_579ab8;
        case 0x579ac8u: goto label_579ac8;
        case 0x579ae0u: goto label_579ae0;
        case 0x579b70u: goto label_579b70;
        case 0x579c04u: goto label_579c04;
        case 0x579c14u: goto label_579c14;
        default: break;
    }

    ctx->pc = 0x579a48u;

    // 0x579a48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x579a48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579a4c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x579a4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x579a50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x579a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x579a54: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x579a54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x579a58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x579a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x579a5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x579a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x579a60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x579a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579a64: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x579a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x579a68: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x579a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579a6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x579a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x579a70: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x579a70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579a74: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x579a74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x579a78: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x579A78u;
    {
        const bool branch_taken_0x579a78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x579A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579A78u;
        // 0x579a7c: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579a78) {
            ctx->pc = 0x579A90u;
            goto label_579a90;
        }
    }
    ctx->pc = 0x579A80u;
    // 0x579a80: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x579a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x579a84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x579a84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579a88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x579A88u;
    {
        const bool branch_taken_0x579a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x579A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579A88u;
        // 0x579a8c: 0x46006529  min.s       $f20, $f12, $f0 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x579a88) {
            ctx->pc = 0x579A94u;
            goto label_579a94;
        }
    }
    ctx->pc = 0x579A90u;
label_579a90:
    // 0x579a90: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x579a90u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_579a94:
    // 0x579a94: 0x12300008  beq         $s1, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x579A94u;
    {
        const bool branch_taken_0x579a94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x579A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579A94u;
        // 0x579a98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579a94) {
            ctx->pc = 0x579AB8u;
            goto label_579ab8;
        }
    }
    ctx->pc = 0x579A9Cu;
    // 0x579a9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x579a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579aa0: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x579AA0u;
    SET_GPR_U32(ctx, 31, 0x579AA8u);
    ctx->pc = 0x579AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579AA0u;
    // 0x579aa4: 0x240600a4  addiu       $a2, $zero, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x579AA0u, 0x579AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579AA8u;
label_579aa8:
    // 0x579aa8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x579aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x579aac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x579aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579ab0: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x579AB0u;
    SET_GPR_U32(ctx, 31, 0x579AB8u);
    ctx->pc = 0x579AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579AB0u;
    // 0x579ab4: 0x24060280  addiu       $a2, $zero, 0x280 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x579AB0u, 0x579AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579AB8u;
label_579ab8:
    // 0x579ab8: 0xae33000c  sw          $s3, 0xC($s1)
    ctx->pc = 0x579ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 19));
    // 0x579abc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x579abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579ac0: 0x24080050  addiu       $t0, $zero, 0x50
    ctx->pc = 0x579ac0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x579ac4: 0xa82018  mult        $a0, $a1, $t0
    ctx->pc = 0x579ac4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_579ac8:
    // 0x579ac8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x579ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x579acc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x579accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x579ad0: 0x24a70001  addiu       $a3, $a1, 0x1
    ctx->pc = 0x579ad0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x579ad4: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x579ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x579ad8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x579ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x579adc: 0x24a60050  addiu       $a2, $a1, 0x50
    ctx->pc = 0x579adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
label_579ae0:
    // 0x579ae0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x579ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x579ae4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x579ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x579ae8: 0x54620014  bnel        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x579AE8u;
    {
        const bool branch_taken_0x579ae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x579ae8) {
            ctx->pc = 0x579AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x579AE8u;
            // 0x579aec: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x579B3Cu;
            goto label_579b3c;
        }
    }
    ctx->pc = 0x579AF0u;
    // 0x579af0: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x579af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x579af4: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x579af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x579af8: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x579af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x579afc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x579afcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x579b00: 0xc483000c  lwc1        $f3, 0xC($a0)
    ctx->pc = 0x579b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x579b04: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x579b04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x579b08: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x579b08u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x579b0c: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x579b0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x579b10: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x579b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x579b14: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x579b14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x579b18: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x579b18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x579b1c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x579b1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x579b20: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x579b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x579b24: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x579b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x579b28: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x579b28u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x579b2c: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x579b2cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x579b30: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x579b30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x579b34: 0xe481000c  swc1        $f1, 0xC($a0)
    ctx->pc = 0x579b34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x579b38: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x579b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
label_579b3c:
    // 0x579b3c: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x579b3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x579b40: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x579B40u;
    {
        const bool branch_taken_0x579b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x579B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579B40u;
        // 0x579b44: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579b40) {
            ctx->pc = 0x579AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_579ae0;
        }
    }
    ctx->pc = 0x579B48u;
    // 0x579b48: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x579b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579b4c: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x579b4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x579b50: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x579B50u;
    {
        const bool branch_taken_0x579b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x579B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579B50u;
        // 0x579b54: 0xa82018  mult        $a0, $a1, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x579b50) {
            ctx->pc = 0x579AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_579ac8;
        }
    }
    ctx->pc = 0x579B58u;
    // 0x579b58: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x579b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x579b5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x579b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579b60: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x579B60u;
    {
        const bool branch_taken_0x579b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x579B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579B60u;
        // 0x579b64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579b60) {
            ctx->pc = 0x579BFCu;
            goto label_579bfc;
        }
    }
    ctx->pc = 0x579B68u;
    // 0x579b68: 0x26230014  addiu       $v1, $s1, 0x14
    ctx->pc = 0x579b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x579b6c: 0x0  nop
    ctx->pc = 0x579b6cu;
    // NOP
label_579b70:
    // 0x579b70: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x579b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x579b74: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x579b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x579b78: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x579b78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x579b7c: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x579b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x579b80: 0x82280b  movn        $a1, $a0, $v0
    ctx->pc = 0x579b80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
    // 0x579b84: 0xc463000c  lwc1        $f3, 0xC($v1)
    ctx->pc = 0x579b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x579b88: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x579b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x579b8c: 0xc4640010  lwc1        $f4, 0x10($v1)
    ctx->pc = 0x579b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x579b90: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x579b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x579b94: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x579b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x579b98: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x579b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x579b9c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x579b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x579ba0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x579ba0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x579ba4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x579ba4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x579ba8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x579ba8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x579bac: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x579bacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x579bb0: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x579bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x579bb4: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x579bb4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x579bb8: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x579bb8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x579bbc: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x579bbcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x579bc0: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x579bc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x579bc4: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x579bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x579bc8: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x579bc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x579bcc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x579bccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x579bd0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x579bd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x579bd4: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x579bd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x579bd8: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x579bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x579bdc: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x579bdcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x579be0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x579be0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x579be4: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x579be4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x579be8: 0xe4610010  swc1        $f1, 0x10($v1)
    ctx->pc = 0x579be8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x579bec: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x579becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x579bf0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x579bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x579bf4: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x579BF4u;
    {
        const bool branch_taken_0x579bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x579BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579BF4u;
        // 0x579bf8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579bf4) {
            ctx->pc = 0x579B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_579b70;
        }
    }
    ctx->pc = 0x579BFCu;
label_579bfc:
    // 0x579bfc: 0xc184bae  jal         func_612EB8
    ctx->pc = 0x579BFCu;
    SET_GPR_U32(ctx, 31, 0x579C04u);
    ctx->pc = 0x612EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EB8u, 0x579BFCu, 0x579C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579C04u;
label_579c04:
    // 0x579c04: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x579C04u;
    {
        const bool branch_taken_0x579c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x579c04) {
            ctx->pc = 0x579C3Cu;
            goto label_579c3c;
        }
    }
    ctx->pc = 0x579C0Cu;
    // 0x579c0c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x579C0Cu;
    SET_GPR_U32(ctx, 31, 0x579C14u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x579C0Cu, 0x579C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579C14u;
label_579c14:
    // 0x579c14: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x579c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x579c18: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x579c18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x579c1c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x579c1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x579c20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x579c20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579c24: 0x0  nop
    ctx->pc = 0x579c24u;
    // NOP
    // 0x579c28: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x579c28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x579c2c: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x579c2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x579c30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x579c30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579c34: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x579C34u;
    {
        const bool branch_taken_0x579c34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x579c34) {
            ctx->pc = 0x579C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x579C34u;
            // 0x579c38: 0xe660018c  swc1        $f0, 0x18C($s3) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 396), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x579C4Cu;
            goto label_579c4c;
        }
    }
    ctx->pc = 0x579C3Cu;
label_579c3c:
    // 0x579c3c: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x579c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x579c40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x579c40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579c44: 0x0  nop
    ctx->pc = 0x579c44u;
    // NOP
    // 0x579c48: 0xe660018c  swc1        $f0, 0x18C($s3)
    ctx->pc = 0x579c48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 396), bits); }
label_579c4c:
    // 0x579c4c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x579c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x579c50: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x579c50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x579c54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x579c54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x579c58: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x579c58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x579c5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x579c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x579c60: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x579c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x579c64: 0x3e00008  jr          $ra
    ctx->pc = 0x579C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579C64u;
        // 0x579c68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x579C6Cu;
    // 0x579c6c: 0x0  nop
    ctx->pc = 0x579c6cu;
    // NOP
}
