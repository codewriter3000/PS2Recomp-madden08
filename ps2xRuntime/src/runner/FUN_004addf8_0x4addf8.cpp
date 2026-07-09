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

// Function: FUN_004addf8
// Address: 0x4addf8 - 0x4ae070
void FUN_004addf8_0x4addf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004addf8_0x4addf8");
#endif

    switch (ctx->pc) {
        case 0x4ade44u: goto label_4ade44;
        case 0x4ade84u: goto label_4ade84;
        case 0x4ade9cu: goto label_4ade9c;
        case 0x4adeacu: goto label_4adeac;
        case 0x4aded8u: goto label_4aded8;
        case 0x4adef8u: goto label_4adef8;
        case 0x4adf00u: goto label_4adf00;
        case 0x4adf20u: goto label_4adf20;
        case 0x4adf44u: goto label_4adf44;
        case 0x4adf84u: goto label_4adf84;
        case 0x4adfc0u: goto label_4adfc0;
        case 0x4adff4u: goto label_4adff4;
        case 0x4ae010u: goto label_4ae010;
        case 0x4ae020u: goto label_4ae020;
        case 0x4ae030u: goto label_4ae030;
        case 0x4ae040u: goto label_4ae040;
        default: break;
    }

    ctx->pc = 0x4addf8u;

    // 0x4addf8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4addf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4addfc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4addfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4ade00: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4ade00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4ade04: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4ade04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade08: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4ade08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4ade0c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4ade0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade10: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4ade10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4ade14: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x4ade14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ade18: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4ade18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4ade1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ade1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade20: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4ade20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4ade24: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4ade24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade28: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4ade28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4ade2c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4ade2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ade30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ade34: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4ade34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade38: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4ade38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4ade3c: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4ADE3Cu;
    SET_GPR_U32(ctx, 31, 0x4ADE44u);
    ctx->pc = 0x4ADE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADE3Cu;
    // 0x4ade40: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4ADE3Cu, 0x4ADE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADE44u;
label_4ade44:
    // 0x4ade44: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4ade44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ade48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ade4c: 0x1202005a  beq         $s0, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4ADE4Cu;
    {
        const bool branch_taken_0x4ade4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ade4c) {
            ctx->pc = 0x4ADFB8u;
            goto label_4adfb8;
        }
    }
    ctx->pc = 0x4ADE54u;
    // 0x4ade54: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4ADE54u;
    {
        const bool branch_taken_0x4ade54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADE54u;
        // 0x4ade58: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ade54) {
            ctx->pc = 0x4ADE74u;
            goto label_4ade74;
        }
    }
    ctx->pc = 0x4ADE5Cu;
    // 0x4ade5c: 0x1202002e  beq         $s0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4ADE5Cu;
    {
        const bool branch_taken_0x4ade5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4ADE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADE5Cu;
        // 0x4ade60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ade5c) {
            ctx->pc = 0x4ADF18u;
            goto label_4adf18;
        }
    }
    ctx->pc = 0x4ADE64u;
    // 0x4ade64: 0x1202006c  beq         $s0, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x4ADE64u;
    {
        const bool branch_taken_0x4ade64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4ADE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADE64u;
        // 0x4ade68: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ade64) {
            ctx->pc = 0x4AE018u;
            goto label_4ae018;
        }
    }
    ctx->pc = 0x4ADE6Cu;
    // 0x4ade6c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x4ADE6Cu;
    {
        const bool branch_taken_0x4ade6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADE6Cu;
        // 0x4ade70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ade6c) {
            ctx->pc = 0x4AE048u;
            goto label_4ae048;
        }
    }
    ctx->pc = 0x4ADE74u;
label_4ade74:
    // 0x4ade74: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4ade74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4ade78: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ade78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ade7c: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4ADE7Cu;
    SET_GPR_U32(ctx, 31, 0x4ADE84u);
    ctx->pc = 0x4ADE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADE7Cu;
    // 0x4ade80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4ADE7Cu, 0x4ADE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADE84u;
label_4ade84:
    // 0x4ade84: 0x922203fd  lbu         $v0, 0x3FD($s1)
    ctx->pc = 0x4ade84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1021)));
    // 0x4ade88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ade88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ade8c: 0x923003fc  lbu         $s0, 0x3FC($s1)
    ctx->pc = 0x4ade8cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1020)));
    // 0x4ade90: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x4ade90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x4ade94: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4ADE94u;
    SET_GPR_U32(ctx, 31, 0x4ADE9Cu);
    ctx->pc = 0x4ADE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADE94u;
    // 0x4ade98: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4ADE94u, 0x4ADE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADE9Cu;
label_4ade9c:
    // 0x4ade9c: 0xa23003fc  sb          $s0, 0x3FC($s1)
    ctx->pc = 0x4ade9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 16));
    // 0x4adea0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4adea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adea4: 0xc14e206  jal         func_538818
    ctx->pc = 0x4ADEA4u;
    SET_GPR_U32(ctx, 31, 0x4ADEACu);
    ctx->pc = 0x4ADEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADEA4u;
    // 0x4adea8: 0x262503fc  addiu       $a1, $s1, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4ADEA4u, 0x4ADEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADEACu;
label_4adeac:
    // 0x4adeac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4adeacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4adeb0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4adeb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4adeb4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4adeb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4adeb8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4adeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4adebc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x4adebcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adec0: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4adec0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4adec4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4adec4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adec8: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4adec8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4adecc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4adeccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aded0: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4ADED0u;
    SET_GPR_U32(ctx, 31, 0x4ADED8u);
    ctx->pc = 0x4ADED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADED0u;
    // 0x4aded4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4ADED0u, 0x4ADED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADED8u;
label_4aded8:
    // 0x4aded8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4aded8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4adedc: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4adedcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x4adee0: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x4adee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4adee4: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x4adee4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4adee8: 0x8e220338  lw          $v0, 0x338($s1)
    ctx->pc = 0x4adee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4adeec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4adeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4adef0: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4ADEF0u;
    SET_GPR_U32(ctx, 31, 0x4ADEF8u);
    ctx->pc = 0x4ADEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADEF0u;
    // 0x4adef4: 0x8c64004c  lw          $a0, 0x4C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4ADEF0u, 0x4ADEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADEF8u;
label_4adef8:
    // 0x4adef8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4ADEF8u;
    SET_GPR_U32(ctx, 31, 0x4ADF00u);
    ctx->pc = 0x4ADEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADEF8u;
    // 0x4adefc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4ADEF8u, 0x4ADF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADF00u;
label_4adf00:
    // 0x4adf00: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x4adf00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x4adf04: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4adf04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4adf08: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4adf08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4adf0c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4adf0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4adf10: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x4ADF10u;
    {
        const bool branch_taken_0x4adf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADF10u;
        // 0x4adf14: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adf10) {
            ctx->pc = 0x4AE040u;
            goto label_4ae040;
        }
    }
    ctx->pc = 0x4ADF18u;
label_4adf18:
    // 0x4adf18: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ADF18u;
    SET_GPR_U32(ctx, 31, 0x4ADF20u);
    ctx->pc = 0x4ADF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADF18u;
    // 0x4adf1c: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ADF18u, 0x4ADF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADF20u;
label_4adf20:
    // 0x4adf20: 0x14520048  bne         $v0, $s2, . + 4 + (0x48 << 2)
    ctx->pc = 0x4ADF20u;
    {
        const bool branch_taken_0x4adf20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4ADF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADF20u;
        // 0x4adf24: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adf20) {
            ctx->pc = 0x4AE044u;
            goto label_4ae044;
        }
    }
    ctx->pc = 0x4ADF28u;
    // 0x4adf28: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4adf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4adf2c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4adf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4adf30: 0x8e240338  lw          $a0, 0x338($s1)
    ctx->pc = 0x4adf30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4adf34: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4adf34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4adf38: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4adf38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4adf3c: 0xc1ea56a  jal         func_7A95A8
    ctx->pc = 0x4ADF3Cu;
    SET_GPR_U32(ctx, 31, 0x4ADF44u);
    ctx->pc = 0x4ADF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADF3Cu;
    // 0x4adf40: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95A8u, 0x4ADF3Cu, 0x4ADF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADF44u;
label_4adf44:
    // 0x4adf44: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4adf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4adf48: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4ADF48u;
    {
        const bool branch_taken_0x4adf48 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4ADF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADF48u;
        // 0x4adf4c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adf48) {
            ctx->pc = 0x4ADF64u;
            goto label_4adf64;
        }
    }
    ctx->pc = 0x4ADF50u;
    // 0x4adf50: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4adf50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4adf54: 0x0  nop
    ctx->pc = 0x4adf54u;
    // NOP
    // 0x4adf58: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4adf58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4adf5c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4ADF5Cu;
    {
        const bool branch_taken_0x4adf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4adf5c) {
            ctx->pc = 0x4ADF7Cu;
            goto label_4adf7c;
        }
    }
    ctx->pc = 0x4ADF64u;
label_4adf64:
    // 0x4adf64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4adf64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4adf68: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4adf68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4adf6c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4adf6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4adf70: 0x0  nop
    ctx->pc = 0x4adf70u;
    // NOP
    // 0x4adf74: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4adf74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4adf78: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x4adf78u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_4adf7c:
    // 0x4adf7c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4ADF7Cu;
    SET_GPR_U32(ctx, 31, 0x4ADF84u);
    ctx->pc = 0x4ADF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADF7Cu;
    // 0x4adf80: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4ADF7Cu, 0x4ADF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADF84u;
label_4adf84:
    // 0x4adf84: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x4adf84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4adf88: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4ADF88u;
    {
        const bool branch_taken_0x4adf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADF88u;
        // 0x4adf8c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adf88) {
            ctx->pc = 0x4AE040u;
            goto label_4ae040;
        }
    }
    ctx->pc = 0x4ADF90u;
    // 0x4adf90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4adf90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4adf94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4adf94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4adf98: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4adf98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4adf9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4adf9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adfa0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4adfa0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4adfa4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4adfa4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4adfa8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4adfa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4adfac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4adfacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adfb0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4ADFB0u;
    {
        const bool branch_taken_0x4adfb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADFB0u;
        // 0x4adfb4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adfb0) {
            ctx->pc = 0x4ADFECu;
            goto label_4adfec;
        }
    }
    ctx->pc = 0x4ADFB8u;
label_4adfb8:
    // 0x4adfb8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ADFB8u;
    SET_GPR_U32(ctx, 31, 0x4ADFC0u);
    ctx->pc = 0x4ADFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADFB8u;
    // 0x4adfbc: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ADFB8u, 0x4ADFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADFC0u;
label_4adfc0:
    // 0x4adfc0: 0x54520020  bnel        $v0, $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x4ADFC0u;
    {
        const bool branch_taken_0x4adfc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4adfc0) {
            ctx->pc = 0x4ADFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ADFC0u;
            // 0x4adfc4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE044u;
            goto label_4ae044;
        }
    }
    ctx->pc = 0x4ADFC8u;
    // 0x4adfc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4adfc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4adfcc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4adfccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4adfd0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4adfd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adfd4: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4adfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4adfd8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4adfd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4adfdc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4adfdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4adfe0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4adfe0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4adfe4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4adfe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4adfe8: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x4adfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
label_4adfec:
    // 0x4adfec: 0xc1ea8dc  jal         func_7AA370
    ctx->pc = 0x4ADFECu;
    SET_GPR_U32(ctx, 31, 0x4ADFF4u);
    ctx->pc = 0x4ADFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADFECu;
    // 0x4adff0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA370u, 0x4ADFECu, 0x4ADFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADFF4u;
label_4adff4:
    // 0x4adff4: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4adff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4adff8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4adff8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4adffc: 0x8e250334  lw          $a1, 0x334($s1)
    ctx->pc = 0x4adffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 820)));
    // 0x4ae000: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4ae000u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae004: 0x8e260338  lw          $a2, 0x338($s1)
    ctx->pc = 0x4ae004u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4ae008: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4AE008u;
    SET_GPR_U32(ctx, 31, 0x4AE010u);
    ctx->pc = 0x4AE00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE008u;
    // 0x4ae00c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4AE008u, 0x4AE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE010u;
label_4ae010:
    // 0x4ae010: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4AE010u;
    {
        const bool branch_taken_0x4ae010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE010u;
        // 0x4ae014: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae010) {
            ctx->pc = 0x4AE044u;
            goto label_4ae044;
        }
    }
    ctx->pc = 0x4AE018u;
label_4ae018:
    // 0x4ae018: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AE018u;
    SET_GPR_U32(ctx, 31, 0x4AE020u);
    ctx->pc = 0x4AE01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE018u;
    // 0x4ae01c: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AE018u, 0x4AE020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE020u;
label_4ae020:
    // 0x4ae020: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AE020u;
    {
        const bool branch_taken_0x4ae020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4AE024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE020u;
        // 0x4ae024: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae020) {
            ctx->pc = 0x4AE044u;
            goto label_4ae044;
        }
    }
    ctx->pc = 0x4AE028u;
    // 0x4ae028: 0xc12b94e  jal         func_4AE538
    ctx->pc = 0x4AE028u;
    SET_GPR_U32(ctx, 31, 0x4AE030u);
    ctx->pc = 0x4AE02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE028u;
    // 0x4ae02c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE538u, 0x4AE028u, 0x4AE030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE030u;
label_4ae030:
    // 0x4ae030: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AE030u;
    {
        const bool branch_taken_0x4ae030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AE034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE030u;
        // 0x4ae034: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae030) {
            ctx->pc = 0x4AE044u;
            goto label_4ae044;
        }
    }
    ctx->pc = 0x4AE038u;
    // 0x4ae038: 0xc16076c  jal         func_581DB0
    ctx->pc = 0x4AE038u;
    SET_GPR_U32(ctx, 31, 0x4AE040u);
    ctx->pc = 0x4AE03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE038u;
    // 0x4ae03c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DB0u, 0x4AE038u, 0x4AE040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE040u;
label_4ae040:
    // 0x4ae040: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4ae040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4ae044:
    // 0x4ae044: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ae044u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ae048:
    // 0x4ae048: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4ae048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ae04c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4ae04cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ae050: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4ae050u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ae054: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4ae054u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ae058: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4ae058u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ae05c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4ae05cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ae060: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ae060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ae064: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4ae064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ae068: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE068u;
        // 0x4ae06c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE070u;
}
