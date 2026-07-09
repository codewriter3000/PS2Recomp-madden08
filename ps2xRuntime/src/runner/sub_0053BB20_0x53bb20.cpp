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

// Function: sub_0053BB20
// Address: 0x53bb20 - 0x53bd60
void sub_0053BB20_0x53bb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053BB20_0x53bb20");
#endif

    switch (ctx->pc) {
        case 0x53bb54u: goto label_53bb54;
        case 0x53bb70u: goto label_53bb70;
        case 0x53bb88u: goto label_53bb88;
        case 0x53bba8u: goto label_53bba8;
        case 0x53bbc4u: goto label_53bbc4;
        case 0x53bbe0u: goto label_53bbe0;
        case 0x53bbfcu: goto label_53bbfc;
        case 0x53bc18u: goto label_53bc18;
        case 0x53bc34u: goto label_53bc34;
        case 0x53bc50u: goto label_53bc50;
        case 0x53bc6cu: goto label_53bc6c;
        case 0x53bc88u: goto label_53bc88;
        case 0x53bca4u: goto label_53bca4;
        case 0x53bcc0u: goto label_53bcc0;
        case 0x53bcdcu: goto label_53bcdc;
        case 0x53bd2cu: goto label_53bd2c;
        default: break;
    }

    ctx->pc = 0x53bb20u;

    // 0x53bb20: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x53bb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x53bb24: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x53bb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x53bb28: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x53bb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x53bb2c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x53bb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x53bb30: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x53bb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x53bb34: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x53bb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x53bb38: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x53bb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x53bb3c: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x53bb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x53bb40: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x53bb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x53bb44: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x53bb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x53bb48: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x53bb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x53bb4c: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x53BB4Cu;
    SET_GPR_U32(ctx, 31, 0x53BB54u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x53BB4Cu, 0x53BB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BB54u;
label_53bb54:
    // 0x53bb54: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x53bb54u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bb58: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bb58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bb5c: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x53bb5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x53bb60: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bb64: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bb64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bb68: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BB68u;
    SET_GPR_U32(ctx, 31, 0x53BB70u);
    ctx->pc = 0x53BB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BB68u;
    // 0x53bb6c: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BB68u, 0x53BB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BB70u;
label_53bb70:
    // 0x53bb70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53bb70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bb74: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x53bb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x53bb78: 0x5202006d  beql        $s0, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x53BB78u;
    {
        const bool branch_taken_0x53bb78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x53bb78) {
            ctx->pc = 0x53BB7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53BB78u;
            // 0x53bb7c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53BD30u;
            goto label_53bd30;
        }
    }
    ctx->pc = 0x53BB80u;
    // 0x53bb80: 0xc126894  jal         func_49A250
    ctx->pc = 0x53BB80u;
    SET_GPR_U32(ctx, 31, 0x53BB88u);
    ctx->pc = 0x53BB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BB80u;
    // 0x53bb84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A250u, 0x53BB80u, 0x53BB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BB88u;
label_53bb88:
    // 0x53bb88: 0x16020069  bne         $s0, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x53BB88u;
    {
        const bool branch_taken_0x53bb88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x53BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BB88u;
        // 0x53bb8c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53bb88) {
            ctx->pc = 0x53BD30u;
            goto label_53bd30;
        }
    }
    ctx->pc = 0x53BB90u;
    // 0x53bb90: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bb90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bb94: 0x3c064e4b  lui         $a2, 0x4E4B
    ctx->pc = 0x53bb94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20043 << 16));
    // 0x53bb98: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bb9c: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bb9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bba0: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BBA0u;
    SET_GPR_U32(ctx, 31, 0x53BBA8u);
    ctx->pc = 0x53BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BBA0u;
    // 0x53bba4: 0x34c65346  ori         $a2, $a2, 0x5346 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21318);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BBA0u, 0x53BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BBA8u;
label_53bba8:
    // 0x53bba8: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bbac: 0x3c065444  lui         $a2, 0x5444
    ctx->pc = 0x53bbacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21572 << 16));
    // 0x53bbb0: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x53bbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x53bbb4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bbb8: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bbb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bbbc: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BBBCu;
    SET_GPR_U32(ctx, 31, 0x53BBC4u);
    ctx->pc = 0x53BBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BBBCu;
    // 0x53bbc0: 0x34c64246  ori         $a2, $a2, 0x4246 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16966);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BBBCu, 0x53BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BBC4u;
label_53bbc4:
    // 0x53bbc4: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bbc8: 0x3c06524f  lui         $a2, 0x524F
    ctx->pc = 0x53bbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21071 << 16));
    // 0x53bbcc: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x53bbccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x53bbd0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bbd4: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bbd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bbd8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BBD8u;
    SET_GPR_U32(ctx, 31, 0x53BBE0u);
    ctx->pc = 0x53BBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BBD8u;
    // 0x53bbdc: 0x34c65446  ori         $a2, $a2, 0x5446 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21574);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BBD8u, 0x53BBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BBE0u;
label_53bbe0:
    // 0x53bbe0: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bbe4: 0x3c064c48  lui         $a2, 0x4C48
    ctx->pc = 0x53bbe4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19528 << 16));
    // 0x53bbe8: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x53bbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x53bbec: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bbf0: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bbf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bbf4: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BBF4u;
    SET_GPR_U32(ctx, 31, 0x53BBFCu);
    ctx->pc = 0x53BBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BBF4u;
    // 0x53bbf8: 0x34c64346  ori         $a2, $a2, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BBF4u, 0x53BBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BBFCu;
label_53bbfc:
    // 0x53bbfc: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bc00: 0x3c06544e  lui         $a2, 0x544E
    ctx->pc = 0x53bc00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21582 << 16));
    // 0x53bc04: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x53bc04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bc08: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bc0c: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bc0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bc10: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BC10u;
    SET_GPR_U32(ctx, 31, 0x53BC18u);
    ctx->pc = 0x53BC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BC10u;
    // 0x53bc14: 0x34c65046  ori         $a2, $a2, 0x5046 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20550);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BC10u, 0x53BC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BC18u;
label_53bc18:
    // 0x53bc18: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bc18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bc1c: 0x3c064853  lui         $a2, 0x4853
    ctx->pc = 0x53bc1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18515 << 16));
    // 0x53bc20: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x53bc20u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bc24: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bc28: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bc28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bc2c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BC2Cu;
    SET_GPR_U32(ctx, 31, 0x53BC34u);
    ctx->pc = 0x53BC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BC2Cu;
    // 0x53bc30: 0x34c64646  ori         $a2, $a2, 0x4646 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17990);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BC2Cu, 0x53BC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BC34u;
label_53bc34:
    // 0x53bc34: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bc34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bc38: 0x3c064e50  lui         $a2, 0x4E50
    ctx->pc = 0x53bc38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20048 << 16));
    // 0x53bc3c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x53bc3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bc40: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bc44: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bc44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bc48: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BC48u;
    SET_GPR_U32(ctx, 31, 0x53BC50u);
    ctx->pc = 0x53BC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BC48u;
    // 0x53bc4c: 0x34c64646  ori         $a2, $a2, 0x4646 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17990);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BC48u, 0x53BC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BC50u;
label_53bc50:
    // 0x53bc50: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bc50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bc54: 0x3c065352  lui         $a2, 0x5352
    ctx->pc = 0x53bc54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21330 << 16));
    // 0x53bc58: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x53bc58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bc5c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bc60: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bc60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bc64: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BC64u;
    SET_GPR_U32(ctx, 31, 0x53BC6Cu);
    ctx->pc = 0x53BC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BC64u;
    // 0x53bc68: 0x34c64846  ori         $a2, $a2, 0x4846 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18502);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BC64u, 0x53BC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BC6Cu;
label_53bc6c:
    // 0x53bc6c: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bc70: 0x3c064352  lui         $a2, 0x4352
    ctx->pc = 0x53bc70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17234 << 16));
    // 0x53bc74: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x53bc74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bc78: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bc7c: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bc7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bc80: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BC80u;
    SET_GPR_U32(ctx, 31, 0x53BC88u);
    ctx->pc = 0x53BC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BC80u;
    // 0x53bc84: 0x34c64846  ori         $a2, $a2, 0x4846 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18502);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BC80u, 0x53BC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BC88u;
label_53bc88:
    // 0x53bc88: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bc88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bc8c: 0x3c065441  lui         $a2, 0x5441
    ctx->pc = 0x53bc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21569 << 16));
    // 0x53bc90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x53bc90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bc94: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bc98: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bc98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bc9c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BC9Cu;
    SET_GPR_U32(ctx, 31, 0x53BCA4u);
    ctx->pc = 0x53BCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BC9Cu;
    // 0x53bca0: 0x34c64846  ori         $a2, $a2, 0x4846 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18502);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BC9Cu, 0x53BCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BCA4u;
label_53bca4:
    // 0x53bca4: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bca8: 0x3c065250  lui         $a2, 0x5250
    ctx->pc = 0x53bca8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21072 << 16));
    // 0x53bcac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x53bcacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bcb0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bcb4: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bcb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bcb8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BCB8u;
    SET_GPR_U32(ctx, 31, 0x53BCC0u);
    ctx->pc = 0x53BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BCB8u;
    // 0x53bcbc: 0x34c64646  ori         $a2, $a2, 0x4646 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17990);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BCB8u, 0x53BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BCC0u;
label_53bcc0:
    // 0x53bcc0: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x53bcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x53bcc4: 0x3c065250  lui         $a2, 0x5250
    ctx->pc = 0x53bcc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21072 << 16));
    // 0x53bcc8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x53bcc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bccc: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x53bcccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x53bcd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53bcd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bcd4: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x53BCD4u;
    SET_GPR_U32(ctx, 31, 0x53BCDCu);
    ctx->pc = 0x53BCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BCD4u;
    // 0x53bcd8: 0x34c64846  ori         $a2, $a2, 0x4846 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18502);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x53BCD4u, 0x53BCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BCDCu;
label_53bcdc:
    // 0x53bcdc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x53bcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x53bce0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x53bce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x53bce4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x53bce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53bce8: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x53bce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x53bcec: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x53bcecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53bcf0: 0x24a530c8  addiu       $a1, $a1, 0x30C8
    ctx->pc = 0x53bcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12488));
    // 0x53bcf4: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x53bcf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x53bcf8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x53bcf8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bcfc: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x53bcfcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x53bd00: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x53bd00u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bd04: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x53bd04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x53bd08: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x53bd08u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bd0c: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x53bd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x53bd10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53bd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bd14: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x53bd14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x53bd18: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x53bd18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x53bd1c: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x53bd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x53bd20: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x53bd20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x53bd24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x53BD24u;
    SET_GPR_U32(ctx, 31, 0x53BD2Cu);
    ctx->pc = 0x53BD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BD24u;
    // 0x53bd28: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x53BD24u, 0x53BD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BD2Cu;
label_53bd2c:
    // 0x53bd2c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x53bd2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_53bd30:
    // 0x53bd30: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x53bd30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x53bd34: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x53bd34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x53bd38: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x53bd38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x53bd3c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x53bd3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x53bd40: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x53bd40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53bd44: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x53bd44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53bd48: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x53bd48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53bd4c: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x53bd4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53bd50: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x53bd50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53bd54: 0x3e00008  jr          $ra
    ctx->pc = 0x53BD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BD54u;
        // 0x53bd58: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53BD54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53BD5Cu;
    // 0x53bd5c: 0x0  nop
    ctx->pc = 0x53bd5cu;
    // NOP
}
