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

// Function: sub_0058BF50
// Address: 0x58bf50 - 0x58c210
void sub_0058BF50_0x58bf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058BF50_0x58bf50");
#endif

    switch (ctx->pc) {
        case 0x58bf6cu: goto label_58bf6c;
        case 0x58bf78u: goto label_58bf78;
        case 0x58bf80u: goto label_58bf80;
        case 0x58bf90u: goto label_58bf90;
        case 0x58bf9cu: goto label_58bf9c;
        case 0x58bfa4u: goto label_58bfa4;
        case 0x58c054u: goto label_58c054;
        case 0x58c05cu: goto label_58c05c;
        case 0x58c074u: goto label_58c074;
        case 0x58c090u: goto label_58c090;
        case 0x58c0a0u: goto label_58c0a0;
        case 0x58c0c0u: goto label_58c0c0;
        case 0x58c0ecu: goto label_58c0ec;
        case 0x58c0f4u: goto label_58c0f4;
        case 0x58c0fcu: goto label_58c0fc;
        case 0x58c110u: goto label_58c110;
        case 0x58c118u: goto label_58c118;
        case 0x58c138u: goto label_58c138;
        case 0x58c144u: goto label_58c144;
        case 0x58c158u: goto label_58c158;
        case 0x58c174u: goto label_58c174;
        case 0x58c180u: goto label_58c180;
        case 0x58c188u: goto label_58c188;
        default: break;
    }

    ctx->pc = 0x58bf50u;

label_58bf50:
    // 0x58bf50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x58bf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x58bf54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x58bf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58bf58: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x58bf58u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x58bf5c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x58bf5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x58bf60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x58bf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x58bf64: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x58BF64u;
    SET_GPR_U32(ctx, 31, 0x58BF6Cu);
    ctx->pc = 0x58BF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BF64u;
    // 0x58bf68: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x58BF64u, 0x58BF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BF6Cu;
label_58bf6c:
    // 0x58bf6c: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x58bf6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x58bf70: 0xc1f111c  jal         func_7C4470
    ctx->pc = 0x58BF70u;
    SET_GPR_U32(ctx, 31, 0x58BF78u);
    ctx->pc = 0x58BF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BF70u;
    // 0x58bf74: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x58BF70u, 0x58BF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BF78u;
label_58bf78:
    // 0x58bf78: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x58BF78u;
    SET_GPR_U32(ctx, 31, 0x58BF80u);
    ctx->pc = 0x58BF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BF78u;
    // 0x58bf7c: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x58BF78u, 0x58BF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BF80u;
label_58bf80:
    // 0x58bf80: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x58bf80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x58bf84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x58bf84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bf88: 0xc20569e  jal         func_815A78
    ctx->pc = 0x58BF88u;
    SET_GPR_U32(ctx, 31, 0x58BF90u);
    ctx->pc = 0x58BF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BF88u;
    // 0x58bf8c: 0x24844a70  addiu       $a0, $a0, 0x4A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A78u, 0x58BF88u, 0x58BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BF90u;
label_58bf90:
    // 0x58bf90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x58bf90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58bf94: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x58BF94u;
    SET_GPR_U32(ctx, 31, 0x58BF9Cu);
    ctx->pc = 0x58BF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BF94u;
    // 0x58bf98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x58BF94u, 0x58BF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BF9Cu;
label_58bf9c:
    // 0x58bf9c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x58BF9Cu;
    SET_GPR_U32(ctx, 31, 0x58BFA4u);
    ctx->pc = 0x58BFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BF9Cu;
    // 0x58bfa0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x58BF9Cu, 0x58BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BFA4u;
label_58bfa4:
    // 0x58bfa4: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x58bfa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x58bfa8: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x58bfa8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x58bfac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58bfacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58bfb0: 0x0  nop
    ctx->pc = 0x58bfb0u;
    // NOP
    // 0x58bfb4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x58bfb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58bfb8: 0x0  nop
    ctx->pc = 0x58bfb8u;
    // NOP
    // 0x58bfbc: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x58BFBCu;
    {
        const bool branch_taken_0x58bfbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58bfbc) {
            ctx->pc = 0x58C008u;
            goto label_58c008;
        }
    }
    ctx->pc = 0x58BFC4u;
    // 0x58bfc4: 0x0  nop
    ctx->pc = 0x58bfc4u;
    // NOP
    // 0x58bfc8: 0x0  nop
    ctx->pc = 0x58bfc8u;
    // NOP
    // 0x58bfcc: 0x46140083  div.s       $f2, $f0, $f20
    ctx->pc = 0x58bfccu;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[2] = ctx->f[0] / ctx->f[20];
    // 0x58bfd0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58bfd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58bfd4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x58bfd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x58bfd8: 0x0  nop
    ctx->pc = 0x58bfd8u;
    // NOP
    // 0x58bfdc: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x58bfdcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58bfe0: 0x0  nop
    ctx->pc = 0x58bfe0u;
    // NOP
    // 0x58bfe4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x58BFE4u;
    {
        const bool branch_taken_0x58bfe4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58bfe4) {
            ctx->pc = 0x58C008u;
            goto label_58c008;
        }
    }
    ctx->pc = 0x58BFECu;
    // 0x58bfec: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x58bfecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x58bff0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58bff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58bff4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x58bff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x58bff8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58bff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58bffc: 0x46001029  min.s       $f0, $f2, $f0
    ctx->pc = 0x58bffcu;
    ctx->f[0] = std::min(ctx->f[2], ctx->f[0]);
    // 0x58c000: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x58c000u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x58c004: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x58c004u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_58c008:
    // 0x58c008: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58c008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58c00c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58c00cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58c010: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58c010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58c014: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x58c014u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x58c018: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x58c018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58c01c: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x58c01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x58c020: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x58c020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58c024: 0x3e00008  jr          $ra
    ctx->pc = 0x58C024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58C028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C024u;
        // 0x58c028: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58C024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58C02Cu;
    // 0x58c02c: 0x0  nop
    ctx->pc = 0x58c02cu;
    // NOP
    // 0x58c030: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x58c030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x58c034: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x58c034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x58c038: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x58c038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x58c03c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58c03cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c040: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x58c040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58c044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58c044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58c048: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x58c048u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x58c04c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x58C04Cu;
    SET_GPR_U32(ctx, 31, 0x58C054u);
    ctx->pc = 0x58C050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C04Cu;
    // 0x58c050: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x58C04Cu, 0x58C054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C054u;
label_58c054:
    // 0x58c054: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x58C054u;
    SET_GPR_U32(ctx, 31, 0x58C05Cu);
    ctx->pc = 0x58C058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C054u;
    // 0x58c058: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x58C054u, 0x58C05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C05Cu;
label_58c05c:
    // 0x58c05c: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x58C05Cu;
    {
        const bool branch_taken_0x58c05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C05Cu;
        // 0x58c060: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c05c) {
            ctx->pc = 0x58C1E8u;
            goto label_58c1e8;
        }
    }
    ctx->pc = 0x58C064u;
    // 0x58c064: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58C064u;
    {
        const bool branch_taken_0x58c064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C064u;
        // 0x58c068: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c064) {
            ctx->pc = 0x58C07Cu;
            goto label_58c07c;
        }
    }
    ctx->pc = 0x58C06Cu;
    // 0x58c06c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x58C06Cu;
    SET_GPR_U32(ctx, 31, 0x58C074u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x58C06Cu, 0x58C074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C074u;
label_58c074:
    // 0x58c074: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58C074u;
    {
        const bool branch_taken_0x58c074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C074u;
        // 0x58c078: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c074) {
            ctx->pc = 0x58C080u;
            goto label_58c080;
        }
    }
    ctx->pc = 0x58C07Cu;
label_58c07c:
    // 0x58c07c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x58c07cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_58c080:
    // 0x58c080: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x58C080u;
    {
        const bool branch_taken_0x58c080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C080u;
        // 0x58c084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c080) {
            ctx->pc = 0x58C1ECu;
            goto label_58c1ec;
        }
    }
    ctx->pc = 0x58C088u;
    // 0x58c088: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x58C088u;
    SET_GPR_U32(ctx, 31, 0x58C090u);
    ctx->pc = 0x58C08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C088u;
    // 0x58c08c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x58C088u, 0x58C090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C090u;
label_58c090:
    // 0x58c090: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58C090u;
    {
        const bool branch_taken_0x58c090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C090u;
        // 0x58c094: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c090) {
            ctx->pc = 0x58C0A8u;
            goto label_58c0a8;
        }
    }
    ctx->pc = 0x58C098u;
    // 0x58c098: 0xc11ec80  jal         func_47B200
    ctx->pc = 0x58C098u;
    SET_GPR_U32(ctx, 31, 0x58C0A0u);
    ctx->pc = 0x47B200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B200u, 0x58C098u, 0x58C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C0A0u;
label_58c0a0:
    // 0x58c0a0: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x58C0A0u;
    {
        const bool branch_taken_0x58c0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C0A0u;
        // 0x58c0a4: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c0a0) {
            ctx->pc = 0x58C1E8u;
            goto label_58c1e8;
        }
    }
    ctx->pc = 0x58C0A8u;
label_58c0a8:
    // 0x58c0a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x58c0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58c0ac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x58c0acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58c0b0: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x58C0B0u;
    {
        const bool branch_taken_0x58c0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x58c0b0) {
            ctx->pc = 0x58C0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58C0B0u;
            // 0x58c0b4: 0xc62000ac  lwc1        $f0, 0xAC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58C0CCu;
            goto label_58c0cc;
        }
    }
    ctx->pc = 0x58C0B8u;
    // 0x58c0b8: 0xc10fb4c  jal         func_43ED30
    ctx->pc = 0x58C0B8u;
    SET_GPR_U32(ctx, 31, 0x58C0C0u);
    ctx->pc = 0x43ED30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43ED30u, 0x58C0B8u, 0x58C0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C0C0u;
label_58c0c0:
    // 0x58c0c0: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x58C0C0u;
    {
        const bool branch_taken_0x58c0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C0C0u;
        // 0x58c0c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c0c0) {
            ctx->pc = 0x58C1ECu;
            goto label_58c1ec;
        }
    }
    ctx->pc = 0x58C0C8u;
    // 0x58c0c8: 0xc62000ac  lwc1        $f0, 0xAC($s1)
    ctx->pc = 0x58c0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58c0cc:
    // 0x58c0cc: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x58c0ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x58c0d0: 0x0  nop
    ctx->pc = 0x58c0d0u;
    // NOP
    // 0x58c0d4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x58c0d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58c0d8: 0x0  nop
    ctx->pc = 0x58c0d8u;
    // NOP
    // 0x58c0dc: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x58C0DCu;
    {
        const bool branch_taken_0x58c0dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58C0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C0DCu;
        // 0x58c0e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c0dc) {
            ctx->pc = 0x58C188u;
            goto label_58c188;
        }
    }
    ctx->pc = 0x58C0E4u;
    // 0x58c0e4: 0xc162fd4  jal         func_58BF50
    ctx->pc = 0x58C0E4u;
    SET_GPR_U32(ctx, 31, 0x58C0ECu);
    ctx->pc = 0x58C0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C0E4u;
    // 0x58c0e8: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BF50u;
    goto label_58bf50;
    ctx->pc = 0x58C0ECu;
label_58c0ec:
    // 0x58c0ec: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x58C0ECu;
    SET_GPR_U32(ctx, 31, 0x58C0F4u);
    ctx->pc = 0x58C0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C0ECu;
    // 0x58c0f0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x58C0ECu, 0x58C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C0F4u;
label_58c0f4:
    // 0x58c0f4: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x58C0F4u;
    SET_GPR_U32(ctx, 31, 0x58C0FCu);
    ctx->pc = 0x58C0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C0F4u;
    // 0x58c0f8: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x58C0F4u, 0x58C0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C0FCu;
label_58c0fc:
    // 0x58c0fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58c0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58c100: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58c100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58c104: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x58c104u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x58c108: 0xc1f1264  jal         func_7C4990
    ctx->pc = 0x58C108u;
    SET_GPR_U32(ctx, 31, 0x58C110u);
    ctx->pc = 0x58C10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C108u;
    // 0x58c10c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4990u, 0x58C108u, 0x58C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C110u;
label_58c110:
    // 0x58c110: 0xc1dee64  jal         func_77B990
    ctx->pc = 0x58C110u;
    SET_GPR_U32(ctx, 31, 0x58C118u);
    ctx->pc = 0x58C114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C110u;
    // 0x58c114: 0xc62c0008  lwc1        $f12, 0x8($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x77B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B990u, 0x58C110u, 0x58C118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C118u;
label_58c118:
    // 0x58c118: 0x8f88966c  lw          $t0, -0x6994($gp)
    ctx->pc = 0x58c118u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940268)));
    // 0x58c11c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58c11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c120: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x58c120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c124: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x58c124u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x58c128: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x58c128u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x58c12c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58c12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c130: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x58C130u;
    SET_GPR_U32(ctx, 31, 0x58C138u);
    ctx->pc = 0x58C134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C130u;
    // 0x58c134: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x58C130u, 0x58C138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C138u;
label_58c138:
    // 0x58c138: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58c138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c13c: 0xc206010  jal         func_818040
    ctx->pc = 0x58C13Cu;
    SET_GPR_U32(ctx, 31, 0x58C144u);
    ctx->pc = 0x58C140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C13Cu;
    // 0x58c140: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x58C13Cu, 0x58C144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C144u;
label_58c144:
    // 0x58c144: 0x3c0141a8  lui         $at, 0x41A8
    ctx->pc = 0x58c144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16808 << 16));
    // 0x58c148: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58c148u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58c14c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58c14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c150: 0xc2061e8  jal         func_8187A0
    ctx->pc = 0x58C150u;
    SET_GPR_U32(ctx, 31, 0x58C158u);
    ctx->pc = 0x58C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C150u;
    // 0x58c154: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187A0u, 0x58C150u, 0x58C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C158u;
label_58c158:
    // 0x58c158: 0xc62f00ac  lwc1        $f15, 0xAC($s1)
    ctx->pc = 0x58c158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x58c15c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58c15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c160: 0xc62c00a0  lwc1        $f12, 0xA0($s1)
    ctx->pc = 0x58c160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x58c164: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x58c164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c168: 0xc62d00a4  lwc1        $f13, 0xA4($s1)
    ctx->pc = 0x58c168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x58c16c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x58C16Cu;
    SET_GPR_U32(ctx, 31, 0x58C174u);
    ctx->pc = 0x58C170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C16Cu;
    // 0x58c170: 0xc62e00a8  lwc1        $f14, 0xA8($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x58C16Cu, 0x58C174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C174u;
label_58c174:
    // 0x58c174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58c174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c178: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x58C178u;
    SET_GPR_U32(ctx, 31, 0x58C180u);
    ctx->pc = 0x58C17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C178u;
    // 0x58c17c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x58C178u, 0x58C180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C180u;
label_58c180:
    // 0x58c180: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x58C180u;
    SET_GPR_U32(ctx, 31, 0x58C188u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x58C180u, 0x58C188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C188u;
label_58c188:
    // 0x58c188: 0xc62000ac  lwc1        $f0, 0xAC($s1)
    ctx->pc = 0x58c188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58c18c: 0xc62100b0  lwc1        $f1, 0xB0($s1)
    ctx->pc = 0x58c18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58c190: 0x46010080  add.s       $f2, $f0, $f1
    ctx->pc = 0x58c190u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x58c194: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x58c194u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58c198: 0x0  nop
    ctx->pc = 0x58c198u;
    // NOP
    // 0x58c19c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x58C19Cu;
    {
        const bool branch_taken_0x58c19c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C19Cu;
        // 0x58c1a0: 0xe62200ac  swc1        $f2, 0xAC($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c19c) {
            ctx->pc = 0x58C1B8u;
            goto label_58c1b8;
        }
    }
    ctx->pc = 0x58C1A4u;
    // 0x58c1a4: 0xc62000b8  lwc1        $f0, 0xB8($s1)
    ctx->pc = 0x58c1a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58c1a8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x58c1a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58c1ac: 0x0  nop
    ctx->pc = 0x58c1acu;
    // NOP
    // 0x58c1b0: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x58C1B0u;
    {
        const bool branch_taken_0x58c1b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58c1b0) {
            ctx->pc = 0x58C1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58C1B0u;
            // 0x58c1b4: 0xc62000b0  lwc1        $f0, 0xB0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58C1E0u;
            goto label_58c1e0;
        }
    }
    ctx->pc = 0x58C1B8u;
label_58c1b8:
    // 0x58c1b8: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x58c1b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58c1bc: 0x0  nop
    ctx->pc = 0x58c1bcu;
    // NOP
    // 0x58c1c0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x58C1C0u;
    {
        const bool branch_taken_0x58c1c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C1C0u;
        // 0x58c1c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c1c0) {
            ctx->pc = 0x58C1ECu;
            goto label_58c1ec;
        }
    }
    ctx->pc = 0x58C1C8u;
    // 0x58c1c8: 0xc62000b4  lwc1        $f0, 0xB4($s1)
    ctx->pc = 0x58c1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58c1cc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x58c1ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58c1d0: 0x0  nop
    ctx->pc = 0x58c1d0u;
    // NOP
    // 0x58c1d4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x58C1D4u;
    {
        const bool branch_taken_0x58c1d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C1D4u;
        // 0x58c1d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c1d4) {
            ctx->pc = 0x58C1F0u;
            goto label_58c1f0;
        }
    }
    ctx->pc = 0x58C1DCu;
    // 0x58c1dc: 0xc62000b0  lwc1        $f0, 0xB0($s1)
    ctx->pc = 0x58c1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_58c1e0:
    // 0x58c1e0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x58c1e0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x58c1e4: 0xe62000b0  swc1        $f0, 0xB0($s1)
    ctx->pc = 0x58c1e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 176), bits); }
label_58c1e8:
    // 0x58c1e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58c1e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_58c1ec:
    // 0x58c1ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58c1ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_58c1f0:
    // 0x58c1f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x58c1f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58c1f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x58c1f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58c1f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58c1f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58c1fc: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x58c1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x58c200: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x58c200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58c204: 0x3e00008  jr          $ra
    ctx->pc = 0x58C204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C204u;
        // 0x58c208: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58C204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58C20Cu;
    // 0x58c20c: 0x0  nop
    ctx->pc = 0x58c20cu;
    // NOP
}
