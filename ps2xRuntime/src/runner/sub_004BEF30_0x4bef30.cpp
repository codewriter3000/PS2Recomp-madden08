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

// Function: sub_004BEF30
// Address: 0x4bef30 - 0x4bf210
void sub_004BEF30_0x4bef30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BEF30_0x4bef30");
#endif

    switch (ctx->pc) {
        case 0x4bef4cu: goto label_4bef4c;
        case 0x4bef78u: goto label_4bef78;
        case 0x4bef8cu: goto label_4bef8c;
        case 0x4befacu: goto label_4befac;
        case 0x4bf06cu: goto label_4bf06c;
        case 0x4bf074u: goto label_4bf074;
        case 0x4bf084u: goto label_4bf084;
        case 0x4bf094u: goto label_4bf094;
        case 0x4bf0a0u: goto label_4bf0a0;
        case 0x4bf0d0u: goto label_4bf0d0;
        case 0x4bf170u: goto label_4bf170;
        case 0x4bf1d8u: goto label_4bf1d8;
        default: break;
    }

    ctx->pc = 0x4bef30u;

    // 0x4bef30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4bef30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4bef34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4bef34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4bef38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4bef38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4bef3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bef3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bef40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bef40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bef44: 0xc12faca  jal         func_4BEB28
    ctx->pc = 0x4BEF44u;
    SET_GPR_U32(ctx, 31, 0x4BEF4Cu);
    ctx->pc = 0x4BEF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEF44u;
    // 0x4bef48: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEB28u, 0x4BEF44u, 0x4BEF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEF4Cu;
label_4bef4c:
    // 0x4bef4c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4BEF4Cu;
    {
        const bool branch_taken_0x4bef4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEF4Cu;
        // 0x4bef50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bef4c) {
            ctx->pc = 0x4BEFB4u;
            goto label_4befb4;
        }
    }
    ctx->pc = 0x4BEF54u;
    // 0x4bef54: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4bef54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4bef58: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BEF58u;
    {
        const bool branch_taken_0x4bef58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BEF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEF58u;
        // 0x4bef5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bef58) {
            ctx->pc = 0x4BEF80u;
            goto label_4bef80;
        }
    }
    ctx->pc = 0x4BEF60u;
    // 0x4bef60: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x4bef60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x4bef64: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4bef64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bef68: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BEF68u;
    {
        const bool branch_taken_0x4bef68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BEF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEF68u;
        // 0x4bef6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bef68) {
            ctx->pc = 0x4BEF84u;
            goto label_4bef84;
        }
    }
    ctx->pc = 0x4BEF70u;
    // 0x4bef70: 0xc12fae4  jal         func_4BEB90
    ctx->pc = 0x4BEF70u;
    SET_GPR_U32(ctx, 31, 0x4BEF78u);
    ctx->pc = 0x4BEF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEF70u;
    // 0x4bef74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEB90u, 0x4BEF70u, 0x4BEF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEF78u;
label_4bef78:
    // 0x4bef78: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4BEF78u;
    {
        const bool branch_taken_0x4bef78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEF78u;
        // 0x4bef7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bef78) {
            ctx->pc = 0x4BEFBCu;
            goto label_4befbc;
        }
    }
    ctx->pc = 0x4BEF80u;
label_4bef80:
    // 0x4bef80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bef80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bef84:
    // 0x4bef84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BEF84u;
    SET_GPR_U32(ctx, 31, 0x4BEF8Cu);
    ctx->pc = 0x4BEF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEF84u;
    // 0x4bef88: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BEF84u, 0x4BEF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEF8Cu;
label_4bef8c:
    // 0x4bef8c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4bef8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bef90: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bef90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bef94: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4bef94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bef98: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4bef98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bef9c: 0xa3b10001  sb          $s1, 0x1($sp)
    ctx->pc = 0x4bef9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x4befa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4befa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4befa4: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4BEFA4u;
    SET_GPR_U32(ctx, 31, 0x4BEFACu);
    ctx->pc = 0x4BEFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEFA4u;
    // 0x4befa8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4BEFA4u, 0x4BEFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEFACu;
label_4befac:
    // 0x4befac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BEFACu;
    {
        const bool branch_taken_0x4befac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEFACu;
        // 0x4befb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4befac) {
            ctx->pc = 0x4BEFB8u;
            goto label_4befb8;
        }
    }
    ctx->pc = 0x4BEFB4u;
label_4befb4:
    // 0x4befb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4befb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4befb8:
    // 0x4befb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4befb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4befbc:
    // 0x4befbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4befbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4befc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4befc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4befc4: 0x3e00008  jr          $ra
    ctx->pc = 0x4BEFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BEFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEFC4u;
        // 0x4befc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BEFCCu;
    // 0x4befcc: 0x0  nop
    ctx->pc = 0x4befccu;
    // NOP
    // 0x4befd0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4befd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4befd4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x4befd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4befd8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4befd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4befdc: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4befdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4befe0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4befe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4befe4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x4befe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x4befe8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4befe8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4befec: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4befecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4beff0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4beff0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4beff4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4beff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4beff8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4beff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4beffc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4beffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4bf000: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x4bf000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x4bf004: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x4bf004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x4bf008: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4bf008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4bf00c: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x4bf00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x4bf010: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x4bf010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x4bf014: 0x15200070  bnez        $t1, . + 4 + (0x70 << 2)
    ctx->pc = 0x4BF014u;
    {
        const bool branch_taken_0x4bf014 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BF018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF014u;
        // 0x4bf018: 0xafa50020  sw          $a1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf014) {
            ctx->pc = 0x4BF1D8u;
            goto label_4bf1d8;
        }
    }
    ctx->pc = 0x4BF01Cu;
    // 0x4bf01c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4bf01cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4bf020: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4bf020u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bf024: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x4bf024u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4bf028: 0x3c013da6  lui         $at, 0x3DA6
    ctx->pc = 0x4bf028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15782 << 16));
    // 0x4bf02c: 0x3421f864  ori         $at, $at, 0xF864
    ctx->pc = 0x4bf02cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63588);
    // 0x4bf030: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bf030u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bf034: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4bf034u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf038: 0xc64201cc  lwc1        $f2, 0x1CC($s2)
    ctx->pc = 0x4bf038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4bf03c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4bf03cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4bf040: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4bf040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4bf044: 0x90570001  lbu         $s7, 0x1($v0)
    ctx->pc = 0x4bf044u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4bf048: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4bf048u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bf04c: 0x0  nop
    ctx->pc = 0x4bf04cu;
    // NOP
    // 0x4bf050: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4BF050u;
    {
        const bool branch_taken_0x4bf050 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BF054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF050u;
        // 0x4bf054: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf050) {
            ctx->pc = 0x4BF05Cu;
            goto label_4bf05c;
        }
    }
    ctx->pc = 0x4BF058u;
    // 0x4bf058: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4bf058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4bf05c:
    // 0x4bf05c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4bf05cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bf060: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bf060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf064: 0xc12fb3a  jal         func_4BECE8
    ctx->pc = 0x4BF064u;
    SET_GPR_U32(ctx, 31, 0x4BF06Cu);
    ctx->pc = 0x4BF068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF064u;
    // 0x4bf068: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BECE8u, 0x4BF064u, 0x4BF06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF06Cu;
label_4bf06c:
    // 0x4bf06c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4BF06Cu;
    SET_GPR_U32(ctx, 31, 0x4BF074u);
    ctx->pc = 0x4BF070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF06Cu;
    // 0x4bf070: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4BF06Cu, 0x4BF074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF074u;
label_4bf074:
    // 0x4bf074: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4bf074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bf078: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4bf078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf07c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4BF07Cu;
    SET_GPR_U32(ctx, 31, 0x4BF084u);
    ctx->pc = 0x4BF080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF07Cu;
    // 0x4bf080: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4BF07Cu, 0x4BF084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF084u;
label_4bf084:
    // 0x4bf084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bf084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf088: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x4bf088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4bf08c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BF08Cu;
    SET_GPR_U32(ctx, 31, 0x4BF094u);
    ctx->pc = 0x4BF090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF08Cu;
    // 0x4bf090: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BF08Cu, 0x4BF094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF094u;
label_4bf094:
    // 0x4bf094: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4bf094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bf098: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4BF098u;
    SET_GPR_U32(ctx, 31, 0x4BF0A0u);
    ctx->pc = 0x4BF09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF098u;
    // 0x4bf09c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4BF098u, 0x4BF0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF0A0u;
label_4bf0a0:
    // 0x4bf0a0: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4bf0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4bf0a4: 0x27838c18  addiu       $v1, $gp, -0x73E8
    ctx->pc = 0x4bf0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937624));
    // 0x4bf0a8: 0x96c50000  lhu         $a1, 0x0($s6)
    ctx->pc = 0x4bf0a8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4bf0ac: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x4bf0acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4bf0b0: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x4bf0b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x4bf0b4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x4bf0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x4bf0b8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x4bf0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4bf0bc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4bf0bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bf0c0: 0x10a00032  beqz        $a1, . + 4 + (0x32 << 2)
    ctx->pc = 0x4BF0C0u;
    {
        const bool branch_taken_0x4bf0c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF0C0u;
        // 0x4bf0c4: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf0c0) {
            ctx->pc = 0x4BF18Cu;
            goto label_4bf18c;
        }
    }
    ctx->pc = 0x4BF0C8u;
    // 0x4bf0c8: 0x26d00008  addiu       $s0, $s6, 0x8
    ctx->pc = 0x4bf0c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x4bf0cc: 0x241e0031  addiu       $fp, $zero, 0x31
    ctx->pc = 0x4bf0ccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_4bf0d0:
    // 0x4bf0d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4bf0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4bf0d4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4bf0d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bf0d8: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x4bf0d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4bf0dc: 0x54620027  bnel        $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4BF0DCu;
    {
        const bool branch_taken_0x4bf0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4bf0dc) {
            ctx->pc = 0x4BF0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BF0DCu;
            // 0x4bf0e0: 0x96c20000  lhu         $v0, 0x0($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BF17Cu;
            goto label_4bf17c;
        }
    }
    ctx->pc = 0x4BF0E4u;
    // 0x4bf0e4: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x4bf0e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x4bf0e8: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x4bf0e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x4bf0ec: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BF0ECu;
    {
        const bool branch_taken_0x4bf0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BF0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF0ECu;
        // 0x4bf0f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf0ec) {
            ctx->pc = 0x4BF0FCu;
            goto label_4bf0fc;
        }
    }
    ctx->pc = 0x4BF0F4u;
    // 0x4bf0f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4BF0F4u;
    {
        const bool branch_taken_0x4bf0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF0F4u;
        // 0x4bf0f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf0f4) {
            ctx->pc = 0x4BF108u;
            goto label_4bf108;
        }
    }
    ctx->pc = 0x4BF0FCu;
label_4bf0fc:
    // 0x4bf0fc: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x4bf0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x4bf100: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4bf100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bf104: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x4bf104u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_4bf108:
    // 0x4bf108: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x4bf108u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x4bf10c: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x4bf10cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x4bf110: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x4bf110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x4bf114: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BF114u;
    {
        const bool branch_taken_0x4bf114 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF114u;
        // 0x4bf118: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf114) {
            ctx->pc = 0x4BF128u;
            goto label_4bf128;
        }
    }
    ctx->pc = 0x4BF11Cu;
    // 0x4bf11c: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x4bf11cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x4bf120: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4BF120u;
    {
        const bool branch_taken_0x4bf120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF120u;
        // 0x4bf124: 0x38430001  xori        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf120) {
            ctx->pc = 0x4BF130u;
            goto label_4bf130;
        }
    }
    ctx->pc = 0x4BF128u;
label_4bf128:
    // 0x4bf128: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x4bf128u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x4bf12c: 0x38430002  xori        $v1, $v0, 0x2
    ctx->pc = 0x4bf12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_4bf130:
    // 0x4bf130: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4bf130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf134: 0x3280a  movz        $a1, $zero, $v1
    ctx->pc = 0x4bf134u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x4bf138: 0xb4102a  slt         $v0, $a1, $s4
    ctx->pc = 0x4bf138u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x4bf13c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4BF13Cu;
    {
        const bool branch_taken_0x4bf13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bf13c) {
            ctx->pc = 0x4BF140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BF13Cu;
            // 0x4bf140: 0x96c20000  lhu         $v0, 0x0($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BF17Cu;
            goto label_4bf17c;
        }
    }
    ctx->pc = 0x4BF144u;
    // 0x4bf144: 0x285102a  slt         $v0, $s4, $a1
    ctx->pc = 0x4bf144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4bf148: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BF148u;
    {
        const bool branch_taken_0x4bf148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF148u;
        // 0x4bf14c: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf148) {
            ctx->pc = 0x4BF164u;
            goto label_4bf164;
        }
    }
    ctx->pc = 0x4BF150u;
    // 0x4bf150: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4bf150u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bf154: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x4bf154u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x4bf158: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4bf158u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf15c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4BF15Cu;
    {
        const bool branch_taken_0x4bf15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF15Cu;
        // 0x4bf160: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf15c) {
            ctx->pc = 0x4BF178u;
            goto label_4bf178;
        }
    }
    ctx->pc = 0x4BF164u;
label_4bf164:
    // 0x4bf164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bf164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf168: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4BF168u;
    SET_GPR_U32(ctx, 31, 0x4BF170u);
    ctx->pc = 0x4BF16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF168u;
    // 0x4bf16c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4BF168u, 0x4BF170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF170u;
label_4bf170:
    // 0x4bf170: 0x3c2102b  sltu        $v0, $fp, $v0
    ctx->pc = 0x4bf170u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4bf174: 0x222980a  movz        $s3, $s1, $v0
    ctx->pc = 0x4bf174u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 17));
label_4bf178:
    // 0x4bf178: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x4bf178u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
label_4bf17c:
    // 0x4bf17c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4bf17cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4bf180: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4bf180u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bf184: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x4BF184u;
    {
        const bool branch_taken_0x4bf184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF184u;
        // 0x4bf188: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf184) {
            ctx->pc = 0x4BF0D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bf0d0;
        }
    }
    ctx->pc = 0x4BF18Cu;
label_4bf18c:
    // 0x4bf18c: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BF18Cu;
    {
        const bool branch_taken_0x4bf18c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF18Cu;
        // 0x4bf190: 0x14980a  movz        $s3, $zero, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf18c) {
            ctx->pc = 0x4BF1A4u;
            goto label_4bf1a4;
        }
    }
    ctx->pc = 0x4BF194u;
    // 0x4bf194: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4bf194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4bf198: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bf198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bf19c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4BF19Cu;
    {
        const bool branch_taken_0x4bf19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF19Cu;
        // 0x4bf1a0: 0xa0620002  sb          $v0, 0x2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf19c) {
            ctx->pc = 0x4BF1ACu;
            goto label_4bf1ac;
        }
    }
    ctx->pc = 0x4BF1A4u;
label_4bf1a4:
    // 0x4bf1a4: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4bf1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4bf1a8: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x4bf1a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
label_4bf1ac:
    // 0x4bf1ac: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x4bf1acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x4bf1b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bf1b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bf1b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bf1b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bf1b8: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4bf1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4bf1bc: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x4bf1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x4bf1c0: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4bf1c0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4bf1c4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x4bf1c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf1c8: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x4bf1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x4bf1cc: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4bf1ccu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4bf1d0: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4BF1D0u;
    SET_GPR_U32(ctx, 31, 0x4BF1D8u);
    ctx->pc = 0x4BF1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF1D0u;
    // 0x4bf1d4: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4BF1D0u, 0x4BF1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF1D8u;
label_4bf1d8:
    // 0x4bf1d8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4bf1d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4bf1dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bf1dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf1e0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4bf1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4bf1e4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4bf1e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4bf1e8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4bf1e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4bf1ec: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4bf1ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4bf1f0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4bf1f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4bf1f4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4bf1f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bf1f8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4bf1f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bf1fc: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4bf1fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bf200: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4bf200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bf204: 0x3e00008  jr          $ra
    ctx->pc = 0x4BF204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BF208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF204u;
        // 0x4bf208: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BF204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BF20Cu;
    // 0x4bf20c: 0x0  nop
    ctx->pc = 0x4bf20cu;
    // NOP
}
