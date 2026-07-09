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

// Function: FUN_005e2af8
// Address: 0x5e2af8 - 0x5e2cd0
void FUN_005e2af8_0x5e2af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e2af8_0x5e2af8");
#endif

    switch (ctx->pc) {
        case 0x5e2b4cu: goto label_5e2b4c;
        case 0x5e2b60u: goto label_5e2b60;
        case 0x5e2b78u: goto label_5e2b78;
        case 0x5e2b80u: goto label_5e2b80;
        case 0x5e2b8cu: goto label_5e2b8c;
        case 0x5e2ba4u: goto label_5e2ba4;
        case 0x5e2bb8u: goto label_5e2bb8;
        case 0x5e2bf4u: goto label_5e2bf4;
        case 0x5e2c00u: goto label_5e2c00;
        case 0x5e2c18u: goto label_5e2c18;
        case 0x5e2c4cu: goto label_5e2c4c;
        case 0x5e2c58u: goto label_5e2c58;
        case 0x5e2c70u: goto label_5e2c70;
        case 0x5e2c7cu: goto label_5e2c7c;
        case 0x5e2c88u: goto label_5e2c88;
        case 0x5e2ca4u: goto label_5e2ca4;
        default: break;
    }

    ctx->pc = 0x5e2af8u;

    // 0x5e2af8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5e2af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5e2afc: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x5e2afcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5e2b00: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5e2b00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5e2b04: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5e2b04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5e2b08: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x5e2b08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5e2b0c: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x5e2b0cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    // 0x5e2b10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5e2b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5e2b14: 0xe7b70068  swc1        $f23, 0x68($sp)
    ctx->pc = 0x5e2b14u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x5e2b18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5e2b18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2b1c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5e2b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5e2b20: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x5e2b20u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x5e2b24: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x5e2b24u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5e2b28: 0x4616a528  max.s       $f20, $f20, $f22
    ctx->pc = 0x5e2b28u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[22]);
    // 0x5e2b2c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5e2b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5e2b30: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x5e2b30u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x5e2b34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5e2b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5e2b38: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x5e2b38u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5e2b3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e2b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e2b40: 0x4614bd01  sub.s       $f20, $f23, $f20
    ctx->pc = 0x5e2b40u;
    ctx->f[20] = FPU_SUB_S(ctx->f[23], ctx->f[20]);
    // 0x5e2b44: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2B44u;
    SET_GPR_U32(ctx, 31, 0x5E2B4Cu);
    ctx->pc = 0x5E2B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2B44u;
    // 0x5e2b48: 0x4616ad68  max.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = std::max(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2B44u, 0x5E2B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2B4Cu;
label_5e2b4c:
    // 0x5e2b4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e2b4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2b50: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2b50u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e2b54: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x5e2b54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5e2b58: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2B58u;
    SET_GPR_U32(ctx, 31, 0x5E2B60u);
    ctx->pc = 0x5E2B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2B58u;
    // 0x5e2b5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2B58u, 0x5E2B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2B60u;
label_5e2b60:
    // 0x5e2b60: 0x3c064e6c  lui         $a2, 0x4E6C
    ctx->pc = 0x5e2b60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20076 << 16));
    // 0x5e2b64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2b68: 0x34c67067  ori         $a2, $a2, 0x7067
    ctx->pc = 0x5e2b68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28775);
    // 0x5e2b6c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5e2b6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2b70: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2B70u;
    SET_GPR_U32(ctx, 31, 0x5E2B78u);
    ctx->pc = 0x5E2B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2B70u;
    // 0x5e2b74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2B70u, 0x5E2B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2B78u;
label_5e2b78:
    // 0x5e2b78: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2B78u;
    SET_GPR_U32(ctx, 31, 0x5E2B80u);
    ctx->pc = 0x5E2B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2B78u;
    // 0x5e2b7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2B78u, 0x5E2B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2B80u;
label_5e2b80:
    // 0x5e2b80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e2b80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2b84: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2B84u;
    SET_GPR_U32(ctx, 31, 0x5E2B8Cu);
    ctx->pc = 0x5E2B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2B84u;
    // 0x5e2b88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2B84u, 0x5E2B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2B8Cu;
label_5e2b8c:
    // 0x5e2b8c: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x5e2b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x5e2b90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2b94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e2b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2b98: 0x34c67067  ori         $a2, $a2, 0x7067
    ctx->pc = 0x5e2b98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28775);
    // 0x5e2b9c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2B9Cu;
    SET_GPR_U32(ctx, 31, 0x5E2BA4u);
    ctx->pc = 0x5E2BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2B9Cu;
    // 0x5e2ba0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2B9Cu, 0x5E2BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2BA4u;
label_5e2ba4:
    // 0x5e2ba4: 0x3c056450  lui         $a1, 0x6450
    ctx->pc = 0x5e2ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25680 << 16));
    // 0x5e2ba8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5e2ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2bac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e2bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2bb0: 0xc178886  jal         func_5E2218
    ctx->pc = 0x5E2BB0u;
    SET_GPR_U32(ctx, 31, 0x5E2BB8u);
    ctx->pc = 0x5E2BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2BB0u;
    // 0x5e2bb4: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2218u, 0x5E2BB0u, 0x5E2BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2BB8u;
label_5e2bb8:
    // 0x5e2bb8: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x5e2bb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x5e2bbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e2bbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e2bc0: 0x0  nop
    ctx->pc = 0x5e2bc0u;
    // NOP
    // 0x5e2bc4: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x5e2bc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e2bc8: 0x0  nop
    ctx->pc = 0x5e2bc8u;
    // NOP
    // 0x5e2bcc: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5E2BCCu;
    {
        const bool branch_taken_0x5e2bcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e2bcc) {
            ctx->pc = 0x5E2C18u;
            goto label_5e2c18;
        }
    }
    ctx->pc = 0x5E2BD4u;
    // 0x5e2bd4: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x5e2bd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e2bd8: 0x0  nop
    ctx->pc = 0x5e2bd8u;
    // NOP
    // 0x5e2bdc: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5E2BDCu;
    {
        const bool branch_taken_0x5e2bdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e2bdc) {
            ctx->pc = 0x5E2C18u;
            goto label_5e2c18;
        }
    }
    ctx->pc = 0x5E2BE4u;
    // 0x5e2be4: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x5E2BE4u;
    {
        const bool branch_taken_0x5e2be4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e2be4) {
            ctx->pc = 0x5E2C18u;
            goto label_5e2c18;
        }
    }
    ctx->pc = 0x5E2BECu;
    // 0x5e2bec: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2BECu;
    SET_GPR_U32(ctx, 31, 0x5E2BF4u);
    ctx->pc = 0x5E2BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2BECu;
    // 0x5e2bf0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2BECu, 0x5E2BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2BF4u;
label_5e2bf4:
    // 0x5e2bf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2bf8: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2BF8u;
    SET_GPR_U32(ctx, 31, 0x5E2C00u);
    ctx->pc = 0x5E2BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2BF8u;
    // 0x5e2bfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2BF8u, 0x5E2C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2C00u;
label_5e2c00:
    // 0x5e2c00: 0x3c067470  lui         $a2, 0x7470
    ctx->pc = 0x5e2c00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29808 << 16));
    // 0x5e2c04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e2c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2c08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2c0c: 0x34c67067  ori         $a2, $a2, 0x7067
    ctx->pc = 0x5e2c0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28775);
    // 0x5e2c10: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2C10u;
    SET_GPR_U32(ctx, 31, 0x5E2C18u);
    ctx->pc = 0x5E2C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2C10u;
    // 0x5e2c14: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2C10u, 0x5E2C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2C18u;
label_5e2c18:
    // 0x5e2c18: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5e2c18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5e2c1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e2c1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e2c20: 0x0  nop
    ctx->pc = 0x5e2c20u;
    // NOP
    // 0x5e2c24: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x5e2c24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e2c28: 0x0  nop
    ctx->pc = 0x5e2c28u;
    // NOP
    // 0x5e2c2c: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x5E2C2Cu;
    {
        const bool branch_taken_0x5e2c2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2C2Cu;
        // 0x5e2c30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2c2c) {
            ctx->pc = 0x5E2C74u;
            goto label_5e2c74;
        }
    }
    ctx->pc = 0x5E2C34u;
    // 0x5e2c34: 0x1660000f  bnez        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x5E2C34u;
    {
        const bool branch_taken_0x5e2c34 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e2c34) {
            ctx->pc = 0x5E2C74u;
            goto label_5e2c74;
        }
    }
    ctx->pc = 0x5E2C3Cu;
    // 0x5e2c3c: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x5e2c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x5e2c40: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5e2c40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5e2c44: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2C44u;
    SET_GPR_U32(ctx, 31, 0x5E2C4Cu);
    ctx->pc = 0x5E2C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2C44u;
    // 0x5e2c48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2C44u, 0x5E2C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2C4Cu;
label_5e2c4c:
    // 0x5e2c4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2c50: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2C50u;
    SET_GPR_U32(ctx, 31, 0x5E2C58u);
    ctx->pc = 0x5E2C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2C50u;
    // 0x5e2c54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2C50u, 0x5E2C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2C58u;
label_5e2c58:
    // 0x5e2c58: 0x3c066274  lui         $a2, 0x6274
    ctx->pc = 0x5e2c58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25204 << 16));
    // 0x5e2c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e2c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2c60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2c64: 0x34c67067  ori         $a2, $a2, 0x7067
    ctx->pc = 0x5e2c64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28775);
    // 0x5e2c68: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2C68u;
    SET_GPR_U32(ctx, 31, 0x5E2C70u);
    ctx->pc = 0x5E2C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2C68u;
    // 0x5e2c6c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2C68u, 0x5E2C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2C70u;
label_5e2c70:
    // 0x5e2c70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e2c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5e2c74:
    // 0x5e2c74: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2C74u;
    SET_GPR_U32(ctx, 31, 0x5E2C7Cu);
    ctx->pc = 0x5E2C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2C74u;
    // 0x5e2c78: 0x4615bd01  sub.s       $f20, $f23, $f21 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[23], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2C74u, 0x5E2C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2C7Cu;
label_5e2c7c:
    // 0x5e2c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2c80: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2C80u;
    SET_GPR_U32(ctx, 31, 0x5E2C88u);
    ctx->pc = 0x5E2C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2C80u;
    // 0x5e2c84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2C80u, 0x5E2C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2C88u;
label_5e2c88:
    // 0x5e2c88: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2c88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e2c8c: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x5e2c8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x5e2c90: 0x3c06796e  lui         $a2, 0x796E
    ctx->pc = 0x5e2c90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31086 << 16));
    // 0x5e2c94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e2c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2c98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2c9c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2C9Cu;
    SET_GPR_U32(ctx, 31, 0x5E2CA4u);
    ctx->pc = 0x5E2CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2C9Cu;
    // 0x5e2ca0: 0x34c67067  ori         $a2, $a2, 0x7067 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28775);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2C9Cu, 0x5E2CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2CA4u;
label_5e2ca4:
    // 0x5e2ca4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5e2ca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e2ca8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5e2ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e2cac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5e2cacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e2cb0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5e2cb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e2cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e2cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e2cb8: 0xc7b70068  lwc1        $f23, 0x68($sp)
    ctx->pc = 0x5e2cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5e2cbc: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x5e2cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5e2cc0: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x5e2cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e2cc4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5e2cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e2cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x5E2CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E2CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2CC8u;
        // 0x5e2ccc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E2CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E2CD0u;
}
