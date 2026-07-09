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

// Function: FUN_0061df68
// Address: 0x61df68 - 0x61e180
void FUN_0061df68_0x61df68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061df68_0x61df68");
#endif

    switch (ctx->pc) {
        case 0x61dfa4u: goto label_61dfa4;
        case 0x61dfc0u: goto label_61dfc0;
        case 0x61dfd0u: goto label_61dfd0;
        case 0x61dfd8u: goto label_61dfd8;
        case 0x61e008u: goto label_61e008;
        case 0x61e010u: goto label_61e010;
        case 0x61e054u: goto label_61e054;
        case 0x61e09cu: goto label_61e09c;
        case 0x61e0f8u: goto label_61e0f8;
        case 0x61e114u: goto label_61e114;
        case 0x61e124u: goto label_61e124;
        case 0x61e134u: goto label_61e134;
        case 0x61e14cu: goto label_61e14c;
        default: break;
    }

    ctx->pc = 0x61df68u;

    // 0x61df68: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x61df68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x61df6c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x61df6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x61df70: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x61df70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x61df74: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x61df74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x61df78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x61df78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61df7c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x61df7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x61df80: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x61df80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x61df84: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x61df84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x61df88: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x61df88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x61df8c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x61df8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x61df90: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x61df90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x61df94: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x61df94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x61df98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x61df98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x61df9c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x61DF9Cu;
    SET_GPR_U32(ctx, 31, 0x61DFA4u);
    ctx->pc = 0x61DFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DF9Cu;
    // 0x61dfa0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x61DF9Cu, 0x61DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DFA4u;
label_61dfa4:
    // 0x61dfa4: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x61dfa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x61dfa8: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x61dfa8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x61dfac: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61dfacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61dfb0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x61dfb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dfb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61dfb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dfb8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x61DFB8u;
    SET_GPR_U32(ctx, 31, 0x61DFC0u);
    ctx->pc = 0x61DFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DFB8u;
    // 0x61dfbc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x61DFB8u, 0x61DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DFC0u;
label_61dfc0:
    // 0x61dfc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x61dfc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dfc4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x61dfc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dfc8: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x61DFC8u;
    SET_GPR_U32(ctx, 31, 0x61DFD0u);
    ctx->pc = 0x61DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DFC8u;
    // 0x61dfcc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x61DFC8u, 0x61DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DFD0u;
label_61dfd0:
    // 0x61dfd0: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x61DFD0u;
    SET_GPR_U32(ctx, 31, 0x61DFD8u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x61DFD0u, 0x61DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DFD8u;
label_61dfd8:
    // 0x61dfd8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x61dfd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dfdc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x61dfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61dfe0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61DFE0u;
    {
        const bool branch_taken_0x61dfe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x61DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DFE0u;
        // 0x61dfe4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61dfe0) {
            ctx->pc = 0x61DFF0u;
            goto label_61dff0;
        }
    }
    ctx->pc = 0x61DFE8u;
    // 0x61dfe8: 0x16020059  bne         $s0, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x61DFE8u;
    {
        const bool branch_taken_0x61dfe8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x61DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DFE8u;
        // 0x61dfec: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61dfe8) {
            ctx->pc = 0x61E150u;
            goto label_61e150;
        }
    }
    ctx->pc = 0x61DFF0u;
label_61dff0:
    // 0x61dff0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x61dff0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dff4: 0x241e002e  addiu       $fp, $zero, 0x2E
    ctx->pc = 0x61dff4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x61dff8: 0x2417001c  addiu       $s7, $zero, 0x1C
    ctx->pc = 0x61dff8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x61dffc: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x61dffcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61e000: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x61e000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e004: 0x0  nop
    ctx->pc = 0x61e004u;
    // NOP
label_61e008:
    // 0x61e008: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x61E008u;
    SET_GPR_U32(ctx, 31, 0x61E010u);
    ctx->pc = 0x61E00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E008u;
    // 0x61e00c: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x61E008u, 0x61E010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E010u;
label_61e010:
    // 0x61e010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61e010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e014: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x61e014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x61e018: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x61e018u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61e01c: 0x505e0004  beql        $v0, $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x61E01Cu;
    {
        const bool branch_taken_0x61e01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        if (branch_taken_0x61e01c) {
            ctx->pc = 0x61E020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61E01Cu;
            // 0x61e020: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61E030u;
            goto label_61e030;
        }
    }
    ctx->pc = 0x61E024u;
    // 0x61e024: 0x54570003  bnel        $v0, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x61E024u;
    {
        const bool branch_taken_0x61e024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x61e024) {
            ctx->pc = 0x61E028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61E024u;
            // 0x61e028: 0x92020008  lbu         $v0, 0x8($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61E034u;
            goto label_61e034;
        }
    }
    ctx->pc = 0x61E02Cu;
    // 0x61e02c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x61e02cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_61e030:
    // 0x61e030: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x61e030u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_61e034:
    // 0x61e034: 0x5056000e  beql        $v0, $s6, . + 4 + (0xE << 2)
    ctx->pc = 0x61E034u;
    {
        const bool branch_taken_0x61e034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x61e034) {
            ctx->pc = 0x61E038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61E034u;
            // 0x61e038: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61E070u;
            goto label_61e070;
        }
    }
    ctx->pc = 0x61E03Cu;
    // 0x61e03c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x61e03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x61e040: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x61e040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x61e044: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61E044u;
    {
        const bool branch_taken_0x61e044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E044u;
        // 0x61e048: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e044) {
            ctx->pc = 0x61E06Cu;
            goto label_61e06c;
        }
    }
    ctx->pc = 0x61E04Cu;
    // 0x61e04c: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x61E04Cu;
    SET_GPR_U32(ctx, 31, 0x61E054u);
    ctx->pc = 0x61E050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E04Cu;
    // 0x61e050: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x61E04Cu, 0x61E054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E054u;
label_61e054:
    // 0x61e054: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x61e054u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61e058: 0x0  nop
    ctx->pc = 0x61e058u;
    // NOP
    // 0x61e05c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x61E05Cu;
    {
        const bool branch_taken_0x61e05c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61e05c) {
            ctx->pc = 0x61E060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61E05Cu;
            // 0x61e060: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61E070u;
            goto label_61e070;
        }
    }
    ctx->pc = 0x61E064u;
    // 0x61e064: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x61e064u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e068: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x61e068u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_61e06c:
    // 0x61e06c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x61e06cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_61e070:
    // 0x61e070: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x61e070u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x61e074: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x61E074u;
    {
        const bool branch_taken_0x61e074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E074u;
        // 0x61e078: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e074) {
            ctx->pc = 0x61E008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61e008;
        }
    }
    ctx->pc = 0x61E07Cu;
    // 0x61e07c: 0x12a00034  beqz        $s5, . + 4 + (0x34 << 2)
    ctx->pc = 0x61E07Cu;
    {
        const bool branch_taken_0x61e07c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E07Cu;
        // 0x61e080: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e07c) {
            ctx->pc = 0x61E150u;
            goto label_61e150;
        }
    }
    ctx->pc = 0x61E084u;
    // 0x61e084: 0x52b20033  beql        $s5, $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x61E084u;
    {
        const bool branch_taken_0x61e084 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 18));
        if (branch_taken_0x61e084) {
            ctx->pc = 0x61E088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61E084u;
            // 0x61e088: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61E154u;
            goto label_61e154;
        }
    }
    ctx->pc = 0x61E08Cu;
    // 0x61e08c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x61E08Cu;
    {
        const bool branch_taken_0x61e08c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E08Cu;
        // 0x61e090: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e08c) {
            ctx->pc = 0x61E0A4u;
            goto label_61e0a4;
        }
    }
    ctx->pc = 0x61E094u;
    // 0x61e094: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x61E094u;
    SET_GPR_U32(ctx, 31, 0x61E09Cu);
    ctx->pc = 0x61E098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E094u;
    // 0x61e098: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x61E094u, 0x61E09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E09Cu;
label_61e09c:
    // 0x61e09c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61E09Cu;
    {
        const bool branch_taken_0x61e09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61e09c) {
            ctx->pc = 0x61E0B0u;
            goto label_61e0b0;
        }
    }
    ctx->pc = 0x61E0A4u;
label_61e0a4:
    // 0x61e0a4: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x61e0a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x61e0a8: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x61e0a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x61e0ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61e0acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_61e0b0:
    // 0x61e0b0: 0x0  nop
    ctx->pc = 0x61e0b0u;
    // NOP
    // 0x61e0b4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x61e0b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61e0b8: 0x0  nop
    ctx->pc = 0x61e0b8u;
    // NOP
    // 0x61e0bc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x61E0BCu;
    {
        const bool branch_taken_0x61e0bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x61e0bc) {
            ctx->pc = 0x61E0E0u;
            goto label_61e0e0;
        }
    }
    ctx->pc = 0x61E0C4u;
    // 0x61e0c4: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x61e0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x61e0c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61e0c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61e0cc: 0x0  nop
    ctx->pc = 0x61e0ccu;
    // NOP
    // 0x61e0d0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x61e0d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61e0d4: 0x0  nop
    ctx->pc = 0x61e0d4u;
    // NOP
    // 0x61e0d8: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x61E0D8u;
    {
        const bool branch_taken_0x61e0d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E0D8u;
        // 0x61e0dc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e0d8) {
            ctx->pc = 0x61E150u;
            goto label_61e150;
        }
    }
    ctx->pc = 0x61E0E0u;
label_61e0e0:
    // 0x61e0e0: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x61E0E0u;
    {
        const bool branch_taken_0x61e0e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E0E0u;
        // 0x61e0e4: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e0e0) {
            ctx->pc = 0x61E114u;
            goto label_61e114;
        }
    }
    ctx->pc = 0x61E0E8u;
    // 0x61e0e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61e0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e0ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61e0ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e0f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x61E0F0u;
    SET_GPR_U32(ctx, 31, 0x61E0F8u);
    ctx->pc = 0x61E0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E0F0u;
    // 0x61e0f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x61E0F0u, 0x61E0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E0F8u;
label_61e0f8:
    // 0x61e0f8: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x61e0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x61e0fc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x61e0fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e100: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x61e100u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x61e104: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x61e104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e108: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61e108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e10c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x61E10Cu;
    SET_GPR_U32(ctx, 31, 0x61E114u);
    ctx->pc = 0x61E110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E10Cu;
    // 0x61e110: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x61E10Cu, 0x61E114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E114u;
label_61e114:
    // 0x61e114: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61e114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e118: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x61e118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x61e11c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x61E11Cu;
    SET_GPR_U32(ctx, 31, 0x61E124u);
    ctx->pc = 0x61E120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E11Cu;
    // 0x61e120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x61E11Cu, 0x61E124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E124u;
label_61e124:
    // 0x61e124: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x61e124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x61e128: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x61e128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e12c: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x61E12Cu;
    SET_GPR_U32(ctx, 31, 0x61E134u);
    ctx->pc = 0x61E130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E12Cu;
    // 0x61e130: 0xa3a30010  sb          $v1, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x61E12Cu, 0x61E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E134u;
label_61e134:
    // 0x61e134: 0xa3a20011  sb          $v0, 0x11($sp)
    ctx->pc = 0x61e134u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x61e138: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x61e138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e13c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x61e13cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61e140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e144: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x61E144u;
    SET_GPR_U32(ctx, 31, 0x61E14Cu);
    ctx->pc = 0x61E148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E144u;
    // 0x61e148: 0x8ea5031c  lw          $a1, 0x31C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x61E144u, 0x61E14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E14Cu;
label_61e14c:
    // 0x61e14c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x61e14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_61e150:
    // 0x61e150: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x61e150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_61e154:
    // 0x61e154: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x61e154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x61e158: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x61e158u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x61e15c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x61e15cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x61e160: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x61e160u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61e164: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x61e164u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61e168: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x61e168u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61e16c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x61e16cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61e170: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x61e170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61e174: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x61e174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61e178: 0x3e00008  jr          $ra
    ctx->pc = 0x61E178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E178u;
        // 0x61e17c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61E178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61E180u;
}
