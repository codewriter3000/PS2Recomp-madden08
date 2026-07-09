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

// Function: sub_007FFA78
// Address: 0x7ffa78 - 0x7ffce8
void sub_007FFA78_0x7ffa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FFA78_0x7ffa78");
#endif

    switch (ctx->pc) {
        case 0x7ffad8u: goto label_7ffad8;
        case 0x7ffaf4u: goto label_7ffaf4;
        case 0x7ffb1cu: goto label_7ffb1c;
        case 0x7ffb40u: goto label_7ffb40;
        case 0x7ffc20u: goto label_7ffc20;
        default: break;
    }

    ctx->pc = 0x7ffa78u;

    // 0x7ffa78: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7ffa78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7ffa7c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7ffa7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7ffa80: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7ffa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7ffa84: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7ffa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7ffa88: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7ffa88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffa8c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7ffa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7ffa90: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x7ffa90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7ffa94: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7ffa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7ffa98: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ffa98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffa9c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7ffa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7ffaa0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7ffaa0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffaa4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7ffaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7ffaa8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x7ffaa8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffaac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ffaacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ffab0: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7ffab0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffab4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ffab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffab8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ffab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ffabc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7ffabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7ffac0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7ffac0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x7ffac4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7ffac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7ffac8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7ffac8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x7ffacc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7ffaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ffad0: 0xc200600  jal         func_801800
    ctx->pc = 0x7FFAD0u;
    SET_GPR_U32(ctx, 31, 0x7FFAD8u);
    ctx->pc = 0x7FFAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FFAD0u;
    // 0x7ffad4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FFAD0u, 0x7FFAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FFAD8u;
label_7ffad8:
    // 0x7ffad8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7ffad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffadc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7ffadcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffae0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7ffae0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffae4: 0x37a90004  ori         $t1, $sp, 0x4
    ctx->pc = 0x7ffae4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7ffae8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ffae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffaec: 0xc1ffa74  jal         func_7FE9D0
    ctx->pc = 0x7FFAECu;
    SET_GPR_U32(ctx, 31, 0x7FFAF4u);
    ctx->pc = 0x7FFAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FFAECu;
    // 0x7ffaf0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE9D0u, 0x7FFAECu, 0x7FFAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FFAF4u;
label_7ffaf4:
    // 0x7ffaf4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7ffaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7ffaf8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7ffaf8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffafc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ffafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffb00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ffb00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ffb04: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x7ffb04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x7ffb08: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7ffb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7ffb0c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7ffb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x7ffb10: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7ffb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ffb14: 0xc200600  jal         func_801800
    ctx->pc = 0x7FFB14u;
    SET_GPR_U32(ctx, 31, 0x7FFB1Cu);
    ctx->pc = 0x7FFB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FFB14u;
    // 0x7ffb18: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FFB14u, 0x7FFB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FFB1Cu;
label_7ffb1c:
    // 0x7ffb1c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7ffb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7ffb20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ffb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffb24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ffb24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ffb28: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x7ffb28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x7ffb2c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7ffb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7ffb30: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7ffb30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x7ffb34: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7ffb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ffb38: 0xc200600  jal         func_801800
    ctx->pc = 0x7FFB38u;
    SET_GPR_U32(ctx, 31, 0x7FFB40u);
    ctx->pc = 0x7FFB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FFB38u;
    // 0x7ffb3c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FFB38u, 0x7FFB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FFB40u;
label_7ffb40:
    // 0x7ffb40: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7ffb40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7ffb44: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x7ffb44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x7ffb48: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x7FFB48u;
    {
        const bool branch_taken_0x7ffb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFB48u;
        // 0x7ffb4c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffb48) {
            ctx->pc = 0x7FFCA4u;
            goto label_7ffca4;
        }
    }
    ctx->pc = 0x7FFB50u;
    // 0x7ffb50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7ffb50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7ffb54: 0x244219d0  addiu       $v0, $v0, 0x19D0
    ctx->pc = 0x7ffb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6608));
    // 0x7ffb58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ffb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ffb5c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7ffb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ffb60: 0x800008  jr          $a0
    ctx->pc = 0x7FFB60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7FFB68u: goto label_7ffb68;
            case 0x7FFB84u: goto label_7ffb84;
            case 0x7FFBA4u: goto label_7ffba4;
            case 0x7FFBB0u: goto label_7ffbb0;
            case 0x7FFBCCu: goto label_7ffbcc;
            case 0x7FFBE8u: goto label_7ffbe8;
            case 0x7FFC0Cu: goto label_7ffc0c;
            case 0x7FFC38u: goto label_7ffc38;
            case 0x7FFC54u: goto label_7ffc54;
            case 0x7FFC68u: goto label_7ffc68;
            case 0x7FFC80u: goto label_7ffc80;
            case 0x7FFC94u: goto label_7ffc94;
            case 0x7FFCA4u: goto label_7ffca4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FFB60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7FFB68u;
label_7ffb68:
    // 0x7ffb68: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ffb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ffb6c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7ffb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ffb70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ffb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ffb74: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ffb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ffb78: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ffb78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ffb7c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7FFB7Cu;
    {
        const bool branch_taken_0x7ffb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFB7Cu;
        // 0x7ffb80: 0x8054fff8  lb          $s4, -0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffb7c) {
            ctx->pc = 0x7FFC00u;
            goto label_7ffc00;
        }
    }
    ctx->pc = 0x7FFB84u;
label_7ffb84:
    // 0x7ffb84: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ffb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ffb88: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7ffb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ffb8c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ffb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ffb90: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ffb90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ffb94: 0x8454fff8  lh          $s4, -0x8($v0)
    ctx->pc = 0x7ffb94u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x7ffb98: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x7ffb98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x7ffb9c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x7FFB9Cu;
    {
        const bool branch_taken_0x7ffb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FFBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFB9Cu;
        // 0x7ffba0: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffb9c) {
            ctx->pc = 0x7FFCA4u;
            goto label_7ffca4;
        }
    }
    ctx->pc = 0x7FFBA4u;
label_7ffba4:
    // 0x7ffba4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ffba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ffba8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7FFBA8u;
    {
        const bool branch_taken_0x7ffba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FFBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFBA8u;
        // 0x7ffbac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffba8) {
            ctx->pc = 0x7FFBF0u;
            goto label_7ffbf0;
        }
    }
    ctx->pc = 0x7FFBB0u;
label_7ffbb0:
    // 0x7ffbb0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ffbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ffbb4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7ffbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7ffbb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ffbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ffbbc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ffbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ffbc0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ffbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ffbc4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7FFBC4u;
    {
        const bool branch_taken_0x7ffbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FFBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFBC4u;
        // 0x7ffbc8: 0x9054fff8  lbu         $s4, -0x8($v0) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffbc4) {
            ctx->pc = 0x7FFC00u;
            goto label_7ffc00;
        }
    }
    ctx->pc = 0x7FFBCCu;
label_7ffbcc:
    // 0x7ffbcc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ffbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ffbd0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7ffbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7ffbd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7ffbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ffbd8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ffbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ffbdc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ffbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ffbe0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7FFBE0u;
    {
        const bool branch_taken_0x7ffbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FFBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFBE0u;
        // 0x7ffbe4: 0x9454fff8  lhu         $s4, -0x8($v0) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffbe0) {
            ctx->pc = 0x7FFC00u;
            goto label_7ffc00;
        }
    }
    ctx->pc = 0x7FFBE8u;
label_7ffbe8:
    // 0x7ffbe8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ffbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ffbec: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7ffbecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7ffbf0:
    // 0x7ffbf0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7ffbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7ffbf4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ffbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ffbf8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ffbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ffbfc: 0x8c54fff8  lw          $s4, -0x8($v0)
    ctx->pc = 0x7ffbfcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
label_7ffc00:
    // 0x7ffc00: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x7ffc00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x7ffc04: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7FFC04u;
    {
        const bool branch_taken_0x7ffc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFC04u;
        // 0x7ffc08: 0xae640004  sw          $a0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffc04) {
            ctx->pc = 0x7FFCA4u;
            goto label_7ffca4;
        }
    }
    ctx->pc = 0x7FFC0Cu;
label_7ffc0c:
    // 0x7ffc0c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ffc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ffc10: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ffc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ffc14: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ffc14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ffc18: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x7FFC18u;
    SET_GPR_U32(ctx, 31, 0x7FFC20u);
    ctx->pc = 0x7FFC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FFC18u;
    // 0x7ffc1c: 0xdc44fff8  ld          $a0, -0x8($v0) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x7FFC18u, 0x7FFC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FFC20u;
label_7ffc20:
    // 0x7ffc20: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x7ffc20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x7ffc24: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7ffc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7ffc28: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x7ffc28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x7ffc2c: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x7ffc2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffc30: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x7FFC30u;
    {
        const bool branch_taken_0x7ffc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FFC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFC30u;
        // 0x7ffc34: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffc30) {
            ctx->pc = 0x7FFCA4u;
            goto label_7ffca4;
        }
    }
    ctx->pc = 0x7FFC38u;
label_7ffc38:
    // 0x7ffc38: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ffc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ffc3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ffc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ffc40: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ffc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ffc44: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ffc44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ffc48: 0x8c54fff8  lw          $s4, -0x8($v0)
    ctx->pc = 0x7ffc48u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x7ffc4c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7FFC4Cu;
    {
        const bool branch_taken_0x7ffc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FFC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFC4Cu;
        // 0x7ffc50: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffc4c) {
            ctx->pc = 0x7FFCA4u;
            goto label_7ffca4;
        }
    }
    ctx->pc = 0x7FFC54u;
label_7ffc54:
    // 0x7ffc54: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ffc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ffc58: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ffc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ffc5c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ffc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ffc60: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7FFC60u;
    {
        const bool branch_taken_0x7ffc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FFC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFC60u;
        // 0x7ffc64: 0x8c54fff8  lw          $s4, -0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffc60) {
            ctx->pc = 0x7FFCA0u;
            goto label_7ffca0;
        }
    }
    ctx->pc = 0x7FFC68u;
label_7ffc68:
    // 0x7ffc68: 0x8e340004  lw          $s4, 0x4($s1)
    ctx->pc = 0x7ffc68u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ffc6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7ffc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ffc70: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7ffc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7ffc74: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x7ffc74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x7ffc78: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7FFC78u;
    {
        const bool branch_taken_0x7ffc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FFC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFC78u;
        // 0x7ffc7c: 0xae630008  sw          $v1, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffc78) {
            ctx->pc = 0x7FFCA4u;
            goto label_7ffca4;
        }
    }
    ctx->pc = 0x7FFC80u;
label_7ffc80:
    // 0x7ffc80: 0x8e340004  lw          $s4, 0x4($s1)
    ctx->pc = 0x7ffc80u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ffc84: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7ffc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7ffc88: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x7ffc88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x7ffc8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7FFC8Cu;
    {
        const bool branch_taken_0x7ffc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FFC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFC8Cu;
        // 0x7ffc90: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffc8c) {
            ctx->pc = 0x7FFCA4u;
            goto label_7ffca4;
        }
    }
    ctx->pc = 0x7FFC94u;
label_7ffc94:
    // 0x7ffc94: 0x8e340004  lw          $s4, 0x4($s1)
    ctx->pc = 0x7ffc94u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ffc98: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7ffc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7ffc9c: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x7ffc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_7ffca0:
    // 0x7ffca0: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x7ffca0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
label_7ffca4:
    // 0x7ffca4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7ffca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ffca8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7ffca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffcac: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7ffcacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7ffcb0: 0xaed40000  sw          $s4, 0x0($s6)
    ctx->pc = 0x7ffcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 20));
    // 0x7ffcb4: 0xaec30008  sw          $v1, 0x8($s6)
    ctx->pc = 0x7ffcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 3));
    // 0x7ffcb8: 0xaec40004  sw          $a0, 0x4($s6)
    ctx->pc = 0x7ffcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 4));
    // 0x7ffcbc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7ffcbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ffcc0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7ffcc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ffcc4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7ffcc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ffcc8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7ffcc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ffccc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7ffcccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ffcd0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7ffcd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ffcd4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7ffcd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ffcd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ffcd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ffcdc: 0x3e00008  jr          $ra
    ctx->pc = 0x7FFCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FFCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFCDCu;
        // 0x7ffce0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FFCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FFCE4u;
    // 0x7ffce4: 0x0  nop
    ctx->pc = 0x7ffce4u;
    // NOP
}
