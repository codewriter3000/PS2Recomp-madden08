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

// Function: sub_00760AF0
// Address: 0x760af0 - 0x760ca8
void sub_00760AF0_0x760af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00760AF0_0x760af0");
#endif

    switch (ctx->pc) {
        case 0x760b38u: goto label_760b38;
        case 0x760b44u: goto label_760b44;
        case 0x760b4cu: goto label_760b4c;
        case 0x760b70u: goto label_760b70;
        case 0x760b94u: goto label_760b94;
        case 0x760bd8u: goto label_760bd8;
        case 0x760c70u: goto label_760c70;
        default: break;
    }

    ctx->pc = 0x760af0u;

    // 0x760af0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x760af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x760af4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x760af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x760af8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x760af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x760afc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x760afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760b00: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x760b00u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x760b04: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x760b04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760b08: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x760b08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x760b0c: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x760b0cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x760b10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x760b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x760b14: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x760b14u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x760b18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x760b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x760b1c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x760b1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x760b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x760b24: 0xe7b90078  swc1        $f25, 0x78($sp)
    ctx->pc = 0x760b24u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x760b28: 0xe7b80070  swc1        $f24, 0x70($sp)
    ctx->pc = 0x760b28u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x760b2c: 0xe7b70068  swc1        $f23, 0x68($sp)
    ctx->pc = 0x760b2cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x760b30: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x760B30u;
    SET_GPR_U32(ctx, 31, 0x760B38u);
    ctx->pc = 0x760B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760B30u;
    // 0x760b34: 0xe7b60060  swc1        $f22, 0x60($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x760B30u, 0x760B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760B38u;
label_760b38:
    // 0x760b38: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x760b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x760b3c: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x760B3Cu;
    SET_GPR_U32(ctx, 31, 0x760B44u);
    ctx->pc = 0x760B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760B3Cu;
    // 0x760b40: 0x24848940  addiu       $a0, $a0, -0x76C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x760B3Cu, 0x760B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760B44u;
label_760b44:
    // 0x760b44: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x760B44u;
    SET_GPR_U32(ctx, 31, 0x760B4Cu);
    ctx->pc = 0x760B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760B44u;
    // 0x760b48: 0x8f84d1d8  lw          $a0, -0x2E28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x760B44u, 0x760B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760B4Cu;
label_760b4c:
    // 0x760b4c: 0x12600046  beqz        $s3, . + 4 + (0x46 << 2)
    ctx->pc = 0x760B4Cu;
    {
        const bool branch_taken_0x760b4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x760B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760B4Cu;
        // 0x760b50: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760b4c) {
            ctx->pc = 0x760C68u;
            goto label_760c68;
        }
    }
    ctx->pc = 0x760B54u;
    // 0x760b54: 0x4615a582  mul.s       $f22, $f20, $f21
    ctx->pc = 0x760b54u;
    ctx->f[22] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x760b58: 0x4480c800  mtc1        $zero, $f25
    ctx->pc = 0x760b58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x760b5c: 0x2451b110  addiu       $s1, $v0, -0x4EF0
    ctx->pc = 0x760b5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947088));
    // 0x760b60: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x760b60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x760b64: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x760b64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x760b68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x760b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x760b6c: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x760b6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_760b70:
    // 0x760b70: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x760b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x760b74: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x760b74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x760b78: 0x46190036  c.le.s      $f0, $f25
    ctx->pc = 0x760b78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x760b7c: 0x0  nop
    ctx->pc = 0x760b7cu;
    // NOP
    // 0x760b80: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x760B80u;
    {
        const bool branch_taken_0x760b80 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x760B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760B80u;
        // 0x760b84: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x760b80) {
            ctx->pc = 0x760BB4u;
            goto label_760bb4;
        }
    }
    ctx->pc = 0x760B88u;
    // 0x760b88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x760b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760b8c: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x760B8Cu;
    SET_GPR_U32(ctx, 31, 0x760B94u);
    ctx->pc = 0x760B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760B8Cu;
    // 0x760b90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x760B8Cu, 0x760B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760B94u;
label_760b94:
    // 0x760b94: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x760b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x760b98: 0xc4212d84  lwc1        $f1, 0x2D84($at)
    ctx->pc = 0x760b98u;
    { uint32_t bits = FAST_READ32(0x912D84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x760b9c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x760b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x760ba0: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x760ba0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x760ba4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x760ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x760ba8: 0x46180000  add.s       $f0, $f0, $f24
    ctx->pc = 0x760ba8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[24]);
    // 0x760bac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x760BACu;
    {
        const bool branch_taken_0x760bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x760BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760BACu;
        // 0x760bb0: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x760bac) {
            ctx->pc = 0x760C04u;
            goto label_760c04;
        }
    }
    ctx->pc = 0x760BB4u;
label_760bb4:
    // 0x760bb4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x760bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x760bb8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x760bb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x760bbc: 0x0  nop
    ctx->pc = 0x760bbcu;
    // NOP
    // 0x760bc0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x760bc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x760bc4: 0x0  nop
    ctx->pc = 0x760bc4u;
    // NOP
    // 0x760bc8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x760BC8u;
    {
        const bool branch_taken_0x760bc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x760BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760BC8u;
        // 0x760bcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760bc8) {
            ctx->pc = 0x760BF0u;
            goto label_760bf0;
        }
    }
    ctx->pc = 0x760BD0u;
    // 0x760bd0: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x760BD0u;
    SET_GPR_U32(ctx, 31, 0x760BD8u);
    ctx->pc = 0x760BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760BD0u;
    // 0x760bd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x760BD0u, 0x760BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760BD8u;
label_760bd8:
    // 0x760bd8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x760bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x760bdc: 0xe637000c  swc1        $f23, 0xC($s1)
    ctx->pc = 0x760bdcu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x760be0: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x760be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x760be4: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x760be4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x760be8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x760BE8u;
    {
        const bool branch_taken_0x760be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x760BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760BE8u;
        // 0x760bec: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x760be8) {
            ctx->pc = 0x760C04u;
            goto label_760c04;
        }
    }
    ctx->pc = 0x760BF0u;
label_760bf0:
    // 0x760bf0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x760bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x760bf4: 0xc4202d84  lwc1        $f0, 0x2D84($at)
    ctx->pc = 0x760bf4u;
    { uint32_t bits = FAST_READ32(0x912D84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x760bf8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x760bf8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x760bfc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x760bfcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x760c00: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x760c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_760c04:
    // 0x760c04: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x760c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x760c08: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x760c08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x760c0c: 0x0  nop
    ctx->pc = 0x760c0cu;
    // NOP
    // 0x760c10: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x760c10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x760c14: 0x0  nop
    ctx->pc = 0x760c14u;
    // NOP
    // 0x760c18: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x760C18u;
    {
        const bool branch_taken_0x760c18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x760c18) {
            ctx->pc = 0x760C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x760C18u;
            // 0x760c1c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x760C58u;
            goto label_760c58;
        }
    }
    ctx->pc = 0x760C20u;
    // 0x760c20: 0x4615a800  add.s       $f0, $f21, $f21
    ctx->pc = 0x760c20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
    // 0x760c24: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x760c24u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x760c28: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x760c28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x760c2c: 0x0  nop
    ctx->pc = 0x760c2cu;
    // NOP
    // 0x760c30: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x760C30u;
    {
        const bool branch_taken_0x760c30 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x760C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760C30u;
        // 0x760c34: 0xe621000c  swc1        $f1, 0xC($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x760c30) {
            ctx->pc = 0x760C50u;
            goto label_760c50;
        }
    }
    ctx->pc = 0x760C38u;
    // 0x760c38: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x760c38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x760c3c: 0xc4202d84  lwc1        $f0, 0x2D84($at)
    ctx->pc = 0x760c3cu;
    { uint32_t bits = FAST_READ32(0x912D84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x760c40: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x760c40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x760c44: 0x0  nop
    ctx->pc = 0x760c44u;
    // NOP
    // 0x760c48: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x760C48u;
    {
        const bool branch_taken_0x760c48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x760c48) {
            ctx->pc = 0x760C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x760C48u;
            // 0x760c4c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x760C58u;
            goto label_760c58;
        }
    }
    ctx->pc = 0x760C50u;
label_760c50:
    // 0x760c50: 0xe622000c  swc1        $f2, 0xC($s1)
    ctx->pc = 0x760c50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x760c54: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x760c54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_760c58:
    // 0x760c58: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x760c58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x760c5c: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x760c5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x760c60: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x760C60u;
    {
        const bool branch_taken_0x760c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x760C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760C60u;
        // 0x760c64: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760c60) {
            ctx->pc = 0x760B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_760b70;
        }
    }
    ctx->pc = 0x760C68u;
label_760c68:
    // 0x760c68: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x760C68u;
    SET_GPR_U32(ctx, 31, 0x760C70u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x760C68u, 0x760C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760C70u;
label_760c70:
    // 0x760c70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x760c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x760c74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x760c74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x760c78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x760c78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x760c7c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x760c7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x760c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x760c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x760c84: 0xc7b90078  lwc1        $f25, 0x78($sp)
    ctx->pc = 0x760c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x760c88: 0xc7b80070  lwc1        $f24, 0x70($sp)
    ctx->pc = 0x760c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x760c8c: 0xc7b70068  lwc1        $f23, 0x68($sp)
    ctx->pc = 0x760c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x760c90: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x760c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x760c94: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x760c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x760c98: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x760c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x760c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x760C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x760CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760C9Cu;
        // 0x760ca0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x760C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x760CA4u;
    // 0x760ca4: 0x0  nop
    ctx->pc = 0x760ca4u;
    // NOP
}
