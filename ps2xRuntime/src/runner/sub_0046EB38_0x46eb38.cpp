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

// Function: sub_0046EB38
// Address: 0x46eb38 - 0x46ecd8
void sub_0046EB38_0x46eb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046EB38_0x46eb38");
#endif

    switch (ctx->pc) {
        case 0x46eb5cu: goto label_46eb5c;
        case 0x46eb64u: goto label_46eb64;
        case 0x46eb8cu: goto label_46eb8c;
        case 0x46eba0u: goto label_46eba0;
        case 0x46ec40u: goto label_46ec40;
        case 0x46ec48u: goto label_46ec48;
        case 0x46ec54u: goto label_46ec54;
        case 0x46ec64u: goto label_46ec64;
        case 0x46ec70u: goto label_46ec70;
        case 0x46ec88u: goto label_46ec88;
        case 0x46eca0u: goto label_46eca0;
        default: break;
    }

    ctx->pc = 0x46eb38u;

    // 0x46eb38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x46eb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x46eb3c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x46eb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x46eb40: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x46eb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x46eb44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46eb44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46eb48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x46eb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x46eb4c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x46eb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x46eb50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46eb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46eb54: 0xc147480  jal         func_51D200
    ctx->pc = 0x46EB54u;
    SET_GPR_U32(ctx, 31, 0x46EB5Cu);
    ctx->pc = 0x46EB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EB54u;
    // 0x46eb58: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x46EB54u, 0x46EB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EB5Cu;
label_46eb5c:
    // 0x46eb5c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x46EB5Cu;
    SET_GPR_U32(ctx, 31, 0x46EB64u);
    ctx->pc = 0x46EB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EB5Cu;
    // 0x46eb60: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x46EB5Cu, 0x46EB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EB64u;
label_46eb64:
    // 0x46eb64: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x46eb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46eb68: 0x54430053  bnel        $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x46EB68u;
    {
        const bool branch_taken_0x46eb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x46eb68) {
            ctx->pc = 0x46EB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46EB68u;
            // 0x46eb6c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46ECB8u;
            goto label_46ecb8;
        }
    }
    ctx->pc = 0x46EB70u;
    // 0x46eb70: 0x92020148  lbu         $v0, 0x148($s0)
    ctx->pc = 0x46eb70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 328)));
    // 0x46eb74: 0x50400050  beql        $v0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x46EB74u;
    {
        const bool branch_taken_0x46eb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46eb74) {
            ctx->pc = 0x46EB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46EB74u;
            // 0x46eb78: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46ECB8u;
            goto label_46ecb8;
        }
    }
    ctx->pc = 0x46EB7Cu;
    // 0x46eb7c: 0x5220004e  beql        $s1, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x46EB7Cu;
    {
        const bool branch_taken_0x46eb7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x46eb7c) {
            ctx->pc = 0x46EB80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46EB7Cu;
            // 0x46eb80: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46ECB8u;
            goto label_46ecb8;
        }
    }
    ctx->pc = 0x46EB84u;
    // 0x46eb84: 0xc181624  jal         func_605890
    ctx->pc = 0x46EB84u;
    SET_GPR_U32(ctx, 31, 0x46EB8Cu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x46EB84u, 0x46EB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EB8Cu;
label_46eb8c:
    // 0x46eb8c: 0x2c4200c9  sltiu       $v0, $v0, 0xC9
    ctx->pc = 0x46eb8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)201) ? 1 : 0);
    // 0x46eb90: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x46EB90u;
    {
        const bool branch_taken_0x46eb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46eb90) {
            ctx->pc = 0x46EB94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46EB90u;
            // 0x46eb94: 0xa2000148  sb          $zero, 0x148($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 328), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46ECB4u;
            goto label_46ecb4;
        }
    }
    ctx->pc = 0x46EB98u;
    // 0x46eb98: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x46EB98u;
    SET_GPR_U32(ctx, 31, 0x46EBA0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x46EB98u, 0x46EBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EBA0u;
label_46eba0:
    // 0x46eba0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x46eba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x46eba4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x46eba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x46eba8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46eba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46ebac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x46ebacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x46ebb0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x46ebb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x46ebb4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x46ebb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x46ebb8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x46ebb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x46ebbc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x46ebbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46ebc0: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x46ebc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46ebc4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x46ebc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x46ebc8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x46ebc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46ebcc: 0x0  nop
    ctx->pc = 0x46ebccu;
    // NOP
    // 0x46ebd0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x46EBD0u;
    {
        const bool branch_taken_0x46ebd0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x46EBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EBD0u;
        // 0x46ebd4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ebd0) {
            ctx->pc = 0x46EBDCu;
            goto label_46ebdc;
        }
    }
    ctx->pc = 0x46EBD8u;
    // 0x46ebd8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x46ebd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46ebdc:
    // 0x46ebdc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x46EBDCu;
    {
        const bool branch_taken_0x46ebdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x46EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EBDCu;
        // 0x46ebe0: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ebdc) {
            ctx->pc = 0x46EBECu;
            goto label_46ebec;
        }
    }
    ctx->pc = 0x46EBE4u;
    // 0x46ebe4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x46EBE4u;
    {
        const bool branch_taken_0x46ebe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EBE4u;
        // 0x46ebe8: 0xa2000148  sb          $zero, 0x148($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 328), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ebe4) {
            ctx->pc = 0x46ECB4u;
            goto label_46ecb4;
        }
    }
    ctx->pc = 0x46EBECu;
label_46ebec:
    // 0x46ebec: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x46ebecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x46ebf0: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x46ebf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x46ebf4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46ebf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46ebf8: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x46ebf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46ebfc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x46ebfcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x46ec00: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x46ec00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x46ec04: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x46ec04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x46ec08: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x46ec08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x46ec0c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x46ec0cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x46ec10: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x46ec10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46ec14: 0x0  nop
    ctx->pc = 0x46ec14u;
    // NOP
    // 0x46ec18: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x46EC18u;
    {
        const bool branch_taken_0x46ec18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x46EC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EC18u;
        // 0x46ec1c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ec18) {
            ctx->pc = 0x46ECB4u;
            goto label_46ecb4;
        }
    }
    ctx->pc = 0x46EC20u;
    // 0x46ec20: 0x92230225  lbu         $v1, 0x225($s1)
    ctx->pc = 0x46ec20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
    // 0x46ec24: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x46EC24u;
    {
        const bool branch_taken_0x46ec24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x46EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EC24u;
        // 0x46ec28: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ec24) {
            ctx->pc = 0x46ECB8u;
            goto label_46ecb8;
        }
    }
    ctx->pc = 0x46EC2Cu;
    // 0x46ec2c: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x46ec2cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
    // 0x46ec30: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x46ec30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x46ec34: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46ec34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46ec38: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x46ec38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ec3c: 0x3673aaa9  ori         $s3, $s3, 0xAAA9
    ctx->pc = 0x46ec3cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)43689);
label_46ec40:
    // 0x46ec40: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x46EC40u;
    SET_GPR_U32(ctx, 31, 0x46EC48u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x46EC40u, 0x46EC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EC48u;
label_46ec48:
    // 0x46ec48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46ec48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ec4c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x46EC4Cu;
    SET_GPR_U32(ctx, 31, 0x46EC54u);
    ctx->pc = 0x46EC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EC4Cu;
    // 0x46ec50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x46EC4Cu, 0x46EC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EC54u;
label_46ec54:
    // 0x46ec54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x46ec54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ec58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ec58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ec5c: 0xc14e186  jal         func_538618
    ctx->pc = 0x46EC5Cu;
    SET_GPR_U32(ctx, 31, 0x46EC64u);
    ctx->pc = 0x46EC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EC5Cu;
    // 0x46ec60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x46EC5Cu, 0x46EC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EC64u;
label_46ec64:
    // 0x46ec64: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x46ec64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x46ec68: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x46EC68u;
    SET_GPR_U32(ctx, 31, 0x46EC70u);
    ctx->pc = 0x46EC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EC68u;
    // 0x46ec6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x46EC68u, 0x46EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EC70u;
label_46ec70:
    // 0x46ec70: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x46ec70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x46ec74: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x46EC74u;
    {
        const bool branch_taken_0x46ec74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EC74u;
        // 0x46ec78: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ec74) {
            ctx->pc = 0x46ECA4u;
            goto label_46eca4;
        }
    }
    ctx->pc = 0x46EC7Cu;
    // 0x46ec7c: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x46ec7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x46ec80: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x46EC80u;
    SET_GPR_U32(ctx, 31, 0x46EC88u);
    ctx->pc = 0x46EC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EC80u;
    // 0x46ec84: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x46EC80u, 0x46EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EC88u;
label_46ec88:
    // 0x46ec88: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x46ec88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46ec8c: 0x0  nop
    ctx->pc = 0x46ec8cu;
    // NOP
    // 0x46ec90: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x46EC90u;
    {
        const bool branch_taken_0x46ec90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x46EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EC90u;
        // 0x46ec94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ec90) {
            ctx->pc = 0x46ECA0u;
            goto label_46eca0;
        }
    }
    ctx->pc = 0x46EC98u;
    // 0x46ec98: 0xc139336  jal         func_4E4CD8
    ctx->pc = 0x46EC98u;
    SET_GPR_U32(ctx, 31, 0x46ECA0u);
    ctx->pc = 0x46EC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EC98u;
    // 0x46ec9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4CD8u, 0x46EC98u, 0x46ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46ECA0u;
label_46eca0:
    // 0x46eca0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x46eca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_46eca4:
    // 0x46eca4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x46eca4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x46eca8: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x46eca8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x46ecac: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x46ECACu;
    {
        const bool branch_taken_0x46ecac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x46ecac) {
            ctx->pc = 0x46EC40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46ec40;
        }
    }
    ctx->pc = 0x46ECB4u;
label_46ecb4:
    // 0x46ecb4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x46ecb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_46ecb8:
    // 0x46ecb8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x46ecb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46ecbc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x46ecbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46ecc0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x46ecc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46ecc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46ecc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46ecc8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x46ecc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x46eccc: 0x3e00008  jr          $ra
    ctx->pc = 0x46ECCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ECCCu;
        // 0x46ecd0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46ECCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46ECD4u;
    // 0x46ecd4: 0x0  nop
    ctx->pc = 0x46ecd4u;
    // NOP
}
