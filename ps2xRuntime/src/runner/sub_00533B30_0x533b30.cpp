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

// Function: sub_00533B30
// Address: 0x533b30 - 0x533d30
void sub_00533B30_0x533b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00533B30_0x533b30");
#endif

    switch (ctx->pc) {
        case 0x533ba4u: goto label_533ba4;
        case 0x533bb4u: goto label_533bb4;
        case 0x533bc4u: goto label_533bc4;
        case 0x533bd0u: goto label_533bd0;
        case 0x533bdcu: goto label_533bdc;
        case 0x533c44u: goto label_533c44;
        case 0x533c54u: goto label_533c54;
        case 0x533c64u: goto label_533c64;
        case 0x533c70u: goto label_533c70;
        case 0x533c7cu: goto label_533c7c;
        case 0x533cc4u: goto label_533cc4;
        case 0x533cd0u: goto label_533cd0;
        case 0x533cf0u: goto label_533cf0;
        case 0x533d04u: goto label_533d04;
        default: break;
    }

    ctx->pc = 0x533b30u;

    // 0x533b30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x533b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x533b34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x533b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x533b38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x533b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x533b3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x533b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533b40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x533b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x533b44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x533b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x533b48: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x533b48u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x533b4c: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x533b4cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x533b50: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x533b50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x533b54: 0xc6010f58  lwc1        $f1, 0xF58($s0)
    ctx->pc = 0x533b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3928)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x533b58: 0xc6020f5c  lwc1        $f2, 0xF5C($s0)
    ctx->pc = 0x533b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3932)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x533b5c: 0xc6000f60  lwc1        $f0, 0xF60($s0)
    ctx->pc = 0x533b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3936)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x533b60: 0xc6030f64  lwc1        $f3, 0xF64($s0)
    ctx->pc = 0x533b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x533b64: 0xc6040f68  lwc1        $f4, 0xF68($s0)
    ctx->pc = 0x533b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3944)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x533b68: 0xc6050f6c  lwc1        $f5, 0xF6C($s0)
    ctx->pc = 0x533b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x533b6c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x533b6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x533b70: 0xc6060f94  lwc1        $f6, 0xF94($s0)
    ctx->pc = 0x533b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x533b74: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x533b74u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x533b78: 0xc60c0f8c  lwc1        $f12, 0xF8C($s0)
    ctx->pc = 0x533b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x533b7c: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x533b7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x533b80: 0xe6010f58  swc1        $f1, 0xF58($s0)
    ctx->pc = 0x533b80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3928), bits); }
    // 0x533b84: 0x460c3032  c.eq.s      $f6, $f12
    ctx->pc = 0x533b84u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[6], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x533b88: 0xe6020f5c  swc1        $f2, 0xF5C($s0)
    ctx->pc = 0x533b88u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3932), bits); }
    // 0x533b8c: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x533B8Cu;
    {
        const bool branch_taken_0x533b8c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x533B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533B8Cu;
        // 0x533b90: 0xe6000f60  swc1        $f0, 0xF60($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3936), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x533b8c) {
            ctx->pc = 0x533C18u;
            goto label_533c18;
        }
    }
    ctx->pc = 0x533B94u;
    // 0x533b94: 0x46066501  sub.s       $f20, $f12, $f6
    ctx->pc = 0x533b94u;
    ctx->f[20] = FPU_SUB_S(ctx->f[12], ctx->f[6]);
    // 0x533b98: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x533b98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533b9c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x533B9Cu;
    SET_GPR_U32(ctx, 31, 0x533BA4u);
    ctx->pc = 0x533BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533B9Cu;
    // 0x533ba0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x533B9Cu, 0x533BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533BA4u;
label_533ba4:
    // 0x533ba4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x533ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533ba8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x533ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533bac: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x533BACu;
    SET_GPR_U32(ctx, 31, 0x533BB4u);
    ctx->pc = 0x533BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533BACu;
    // 0x533bb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x533BACu, 0x533BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533BB4u;
label_533bb4:
    // 0x533bb4: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x533BB4u;
    {
        const bool branch_taken_0x533bb4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x533BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533BB4u;
        // 0x533bb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533bb4) {
            ctx->pc = 0x533BC8u;
            goto label_533bc8;
        }
    }
    ctx->pc = 0x533BBCu;
    // 0x533bbc: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x533BBCu;
    SET_GPR_U32(ctx, 31, 0x533BC4u);
    ctx->pc = 0x533BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533BBCu;
    // 0x533bc0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x533BBCu, 0x533BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533BC4u;
label_533bc4:
    // 0x533bc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x533bc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_533bc8:
    // 0x533bc8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x533BC8u;
    SET_GPR_U32(ctx, 31, 0x533BD0u);
    ctx->pc = 0x533BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533BC8u;
    // 0x533bcc: 0xc60c0f9c  lwc1        $f12, 0xF9C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3996)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x533BC8u, 0x533BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533BD0u;
label_533bd0:
    // 0x533bd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x533bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533bd4: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x533BD4u;
    SET_GPR_U32(ctx, 31, 0x533BDCu);
    ctx->pc = 0x533BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533BD4u;
    // 0x533bd8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x533BD4u, 0x533BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533BDCu;
label_533bdc:
    // 0x533bdc: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x533BDCu;
    {
        const bool branch_taken_0x533bdc = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x533bdc) {
            ctx->pc = 0x533BECu;
            goto label_533bec;
        }
    }
    ctx->pc = 0x533BE4u;
    // 0x533be4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x533BE4u;
    {
        const bool branch_taken_0x533be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533BE4u;
        // 0x533be8: 0xc6000f8c  lwc1        $f0, 0xF8C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x533be4) {
            ctx->pc = 0x533C14u;
            goto label_533c14;
        }
    }
    ctx->pc = 0x533BECu;
label_533bec:
    // 0x533bec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x533becu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x533bf0: 0x0  nop
    ctx->pc = 0x533bf0u;
    // NOP
    // 0x533bf4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x533bf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x533bf8: 0x0  nop
    ctx->pc = 0x533bf8u;
    // NOP
    // 0x533bfc: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x533BFCu;
    {
        const bool branch_taken_0x533bfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x533bfc) {
            ctx->pc = 0x533C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x533BFCu;
            // 0x533c00: 0xc6140f9c  lwc1        $f20, 0xF9C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3996)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x533C0Cu;
            goto label_533c0c;
        }
    }
    ctx->pc = 0x533C04u;
    // 0x533c04: 0xc6000f9c  lwc1        $f0, 0xF9C($s0)
    ctx->pc = 0x533c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3996)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x533c08: 0x46000507  neg.s       $f20, $f0
    ctx->pc = 0x533c08u;
    ctx->f[20] = FPU_NEG_S(ctx->f[0]);
label_533c0c:
    // 0x533c0c: 0xc6000f94  lwc1        $f0, 0xF94($s0)
    ctx->pc = 0x533c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x533c10: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x533c10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
label_533c14:
    // 0x533c14: 0xe6000f94  swc1        $f0, 0xF94($s0)
    ctx->pc = 0x533c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3988), bits); }
label_533c18:
    // 0x533c18: 0xc6000f98  lwc1        $f0, 0xF98($s0)
    ctx->pc = 0x533c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3992)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x533c1c: 0xc6150f90  lwc1        $f21, 0xF90($s0)
    ctx->pc = 0x533c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3984)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x533c20: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x533c20u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x533c24: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x533c24u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x533c28: 0x0  nop
    ctx->pc = 0x533c28u;
    // NOP
    // 0x533c2c: 0x45010021  bc1t        . + 4 + (0x21 << 2)
    ctx->pc = 0x533C2Cu;
    {
        const bool branch_taken_0x533c2c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x533C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533C2Cu;
        // 0x533c30: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x533c2c) {
            ctx->pc = 0x533CB4u;
            goto label_533cb4;
        }
    }
    ctx->pc = 0x533C34u;
    // 0x533c34: 0x46166501  sub.s       $f20, $f12, $f22
    ctx->pc = 0x533c34u;
    ctx->f[20] = FPU_SUB_S(ctx->f[12], ctx->f[22]);
    // 0x533c38: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x533c38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533c3c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x533C3Cu;
    SET_GPR_U32(ctx, 31, 0x533C44u);
    ctx->pc = 0x533C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533C3Cu;
    // 0x533c40: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x533C3Cu, 0x533C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533C44u;
label_533c44:
    // 0x533c44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x533c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533c48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x533c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533c4c: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x533C4Cu;
    SET_GPR_U32(ctx, 31, 0x533C54u);
    ctx->pc = 0x533C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533C4Cu;
    // 0x533c50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x533C4Cu, 0x533C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533C54u;
label_533c54:
    // 0x533c54: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x533C54u;
    {
        const bool branch_taken_0x533c54 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x533C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533C54u;
        // 0x533c58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533c54) {
            ctx->pc = 0x533C68u;
            goto label_533c68;
        }
    }
    ctx->pc = 0x533C5Cu;
    // 0x533c5c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x533C5Cu;
    SET_GPR_U32(ctx, 31, 0x533C64u);
    ctx->pc = 0x533C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533C5Cu;
    // 0x533c60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x533C5Cu, 0x533C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533C64u;
label_533c64:
    // 0x533c64: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x533c64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_533c68:
    // 0x533c68: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x533C68u;
    SET_GPR_U32(ctx, 31, 0x533C70u);
    ctx->pc = 0x533C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533C68u;
    // 0x533c6c: 0xc60c0fa0  lwc1        $f12, 0xFA0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x533C68u, 0x533C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533C70u;
label_533c70:
    // 0x533c70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x533c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533c74: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x533C74u;
    SET_GPR_U32(ctx, 31, 0x533C7Cu);
    ctx->pc = 0x533C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533C74u;
    // 0x533c78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x533C74u, 0x533C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533C7Cu;
label_533c7c:
    // 0x533c7c: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x533C7Cu;
    {
        const bool branch_taken_0x533c7c = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x533c7c) {
            ctx->pc = 0x533C8Cu;
            goto label_533c8c;
        }
    }
    ctx->pc = 0x533C84u;
    // 0x533c84: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x533C84u;
    {
        const bool branch_taken_0x533c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533C84u;
        // 0x533c88: 0xe6150f98  swc1        $f21, 0xF98($s0) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3992), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x533c84) {
            ctx->pc = 0x533CB4u;
            goto label_533cb4;
        }
    }
    ctx->pc = 0x533C8Cu;
label_533c8c:
    // 0x533c8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x533c8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x533c90: 0x0  nop
    ctx->pc = 0x533c90u;
    // NOP
    // 0x533c94: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x533c94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x533c98: 0x0  nop
    ctx->pc = 0x533c98u;
    // NOP
    // 0x533c9c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x533C9Cu;
    {
        const bool branch_taken_0x533c9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x533c9c) {
            ctx->pc = 0x533CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x533C9Cu;
            // 0x533ca0: 0xc6140fa0  lwc1        $f20, 0xFA0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x533CACu;
            goto label_533cac;
        }
    }
    ctx->pc = 0x533CA4u;
    // 0x533ca4: 0xc6000fa0  lwc1        $f0, 0xFA0($s0)
    ctx->pc = 0x533ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x533ca8: 0x46000507  neg.s       $f20, $f0
    ctx->pc = 0x533ca8u;
    ctx->f[20] = FPU_NEG_S(ctx->f[0]);
label_533cac:
    // 0x533cac: 0x4614b000  add.s       $f0, $f22, $f20
    ctx->pc = 0x533cacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[20]);
    // 0x533cb0: 0xe6000f98  swc1        $f0, 0xF98($s0)
    ctx->pc = 0x533cb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3992), bits); }
label_533cb4:
    // 0x533cb4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x533cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533cb8: 0x26050f58  addiu       $a1, $s0, 0xF58
    ctx->pc = 0x533cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3928));
    // 0x533cbc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x533CBCu;
    SET_GPR_U32(ctx, 31, 0x533CC4u);
    ctx->pc = 0x533CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533CBCu;
    // 0x533cc0: 0x26060f80  addiu       $a2, $s0, 0xF80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x533CBCu, 0x533CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533CC4u;
label_533cc4:
    // 0x533cc4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x533cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x533cc8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x533CC8u;
    SET_GPR_U32(ctx, 31, 0x533CD0u);
    ctx->pc = 0x533CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533CC8u;
    // 0x533ccc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x533CC8u, 0x533CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533CD0u;
label_533cd0:
    // 0x533cd0: 0x8e050fb0  lw          $a1, 0xFB0($s0)
    ctx->pc = 0x533cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4016)));
    // 0x533cd4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x533cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x533cd8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x533cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x533cdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x533cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533ce0: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x533ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x533ce4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x533ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x533ce8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x533CE8u;
    SET_GPR_U32(ctx, 31, 0x533CF0u);
    ctx->pc = 0x533CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533CE8u;
    // 0x533cec: 0xae020fb4  sw          $v0, 0xFB4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4020), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x533CE8u, 0x533CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533CF0u;
label_533cf0:
    // 0x533cf0: 0xc6010f60  lwc1        $f1, 0xF60($s0)
    ctx->pc = 0x533cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3936)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x533cf4: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x533cf4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x533cf8: 0xc60c0f88  lwc1        $f12, 0xF88($s0)
    ctx->pc = 0x533cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x533cfc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x533CFCu;
    SET_GPR_U32(ctx, 31, 0x533D04u);
    ctx->pc = 0x533D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533CFCu;
    // 0x533d00: 0x460c0b01  sub.s       $f12, $f1, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x533CFCu, 0x533D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533D04u;
label_533d04:
    // 0x533d04: 0xae020fb8  sw          $v0, 0xFB8($s0)
    ctx->pc = 0x533d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4024), GPR_U32(ctx, 2));
    // 0x533d08: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x533d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x533d0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x533d0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x533d10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x533d10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x533d14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x533d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x533d18: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x533d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x533d1c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x533d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x533d20: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x533d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x533d24: 0x3e00008  jr          $ra
    ctx->pc = 0x533D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x533D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533D24u;
        // 0x533d28: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x533D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x533D2Cu;
    // 0x533d2c: 0x0  nop
    ctx->pc = 0x533d2cu;
    // NOP
}
