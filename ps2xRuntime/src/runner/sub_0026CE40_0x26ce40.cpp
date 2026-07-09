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

// Function: sub_0026CE40
// Address: 0x26ce40 - 0x26cfc0
void sub_0026CE40_0x26ce40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CE40_0x26ce40");
#endif

    switch (ctx->pc) {
        case 0x26ce74u: goto label_26ce74;
        case 0x26ce84u: goto label_26ce84;
        case 0x26ce98u: goto label_26ce98;
        case 0x26cea8u: goto label_26cea8;
        case 0x26cec0u: goto label_26cec0;
        case 0x26ced8u: goto label_26ced8;
        case 0x26cf50u: goto label_26cf50;
        case 0x26cf68u: goto label_26cf68;
        case 0x26cf84u: goto label_26cf84;
        default: break;
    }

    ctx->pc = 0x26ce40u;

    // 0x26ce40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x26ce40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x26ce44: 0x24040082  addiu       $a0, $zero, 0x82
    ctx->pc = 0x26ce44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x26ce48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x26ce48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x26ce4c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x26ce4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x26ce50: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x26ce50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x26ce54: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x26ce54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x26ce58: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x26ce58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x26ce5c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x26ce5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x26ce60: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x26ce60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x26ce64: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x26ce64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x26ce68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26ce68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26ce6c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x26CE6Cu;
    SET_GPR_U32(ctx, 31, 0x26CE74u);
    ctx->pc = 0x26CE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CE6Cu;
    // 0x26ce70: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x26CE6Cu, 0x26CE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CE74u;
label_26ce74:
    // 0x26ce74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26CE74u;
    {
        const bool branch_taken_0x26ce74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CE74u;
        // 0x26ce78: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ce74) {
            ctx->pc = 0x26CE88u;
            goto label_26ce88;
        }
    }
    ctx->pc = 0x26CE7Cu;
    // 0x26ce7c: 0xc0ae05a  jal         func_2B8168
    ctx->pc = 0x26CE7Cu;
    SET_GPR_U32(ctx, 31, 0x26CE84u);
    ctx->pc = 0x2B8168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8168u, 0x26CE7Cu, 0x26CE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CE84u;
label_26ce84:
    // 0x26ce84: 0x2a02b  sltu        $s4, $zero, $v0
    ctx->pc = 0x26ce84u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_26ce88:
    // 0x26ce88: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x26ce88u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26ce8c: 0x24160004  addiu       $s6, $zero, 0x4
    ctx->pc = 0x26ce8cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x26ce90: 0x24150006  addiu       $s5, $zero, 0x6
    ctx->pc = 0x26ce90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x26ce94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26ce94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26ce98:
    // 0x26ce98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26ce98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ce9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26ce9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cea0: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26CEA0u;
    SET_GPR_U32(ctx, 31, 0x26CEA8u);
    ctx->pc = 0x26CEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CEA0u;
    // 0x26cea4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26CEA0u, 0x26CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CEA8u;
label_26cea8:
    // 0x26cea8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x26cea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x26ceac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26ceacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ceb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26ceb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ceb4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x26ceb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ceb8: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26CEB8u;
    SET_GPR_U32(ctx, 31, 0x26CEC0u);
    ctx->pc = 0x26CEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CEB8u;
    // 0x26cebc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26CEB8u, 0x26CEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CEC0u;
label_26cec0:
    // 0x26cec0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26cec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cec4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x26cec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x26cec8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26cec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cecc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26ceccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ced0: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26CED0u;
    SET_GPR_U32(ctx, 31, 0x26CED8u);
    ctx->pc = 0x26CED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CED0u;
    // 0x26ced4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26CED0u, 0x26CED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CED8u;
label_26ced8:
    // 0x26ced8: 0x12170010  beq         $s0, $s7, . + 4 + (0x10 << 2)
    ctx->pc = 0x26CED8u;
    {
        const bool branch_taken_0x26ced8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        ctx->pc = 0x26CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CED8u;
        // 0x26cedc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ced8) {
            ctx->pc = 0x26CF1Cu;
            goto label_26cf1c;
        }
    }
    ctx->pc = 0x26CEE0u;
    // 0x26cee0: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x26cee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x26cee4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26CEE4u;
    {
        const bool branch_taken_0x26cee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26cee4) {
            ctx->pc = 0x26CEFCu;
            goto label_26cefc;
        }
    }
    ctx->pc = 0x26CEECu;
    // 0x26ceec: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26CEECu;
    {
        const bool branch_taken_0x26ceec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CEECu;
        // 0x26cef0: 0x3a220003  xori        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ceec) {
            ctx->pc = 0x26CF14u;
            goto label_26cf14;
        }
    }
    ctx->pc = 0x26CEF4u;
    // 0x26cef4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26CEF4u;
    {
        const bool branch_taken_0x26cef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CEF4u;
        // 0x26cef8: 0x3a430005  xori        $v1, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cef4) {
            ctx->pc = 0x26CF30u;
            goto label_26cf30;
        }
    }
    ctx->pc = 0x26CEFCu;
label_26cefc:
    // 0x26cefc: 0x5216000a  beql        $s0, $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x26CEFCu;
    {
        const bool branch_taken_0x26cefc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        if (branch_taken_0x26cefc) {
            ctx->pc = 0x26CF00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26CEFCu;
            // 0x26cf00: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26CF28u;
            goto label_26cf28;
        }
    }
    ctx->pc = 0x26CF04u;
    // 0x26cf04: 0x12150007  beq         $s0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x26CF04u;
    {
        const bool branch_taken_0x26cf04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x26CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF04u;
        // 0x26cf08: 0x3a220003  xori        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cf04) {
            ctx->pc = 0x26CF24u;
            goto label_26cf24;
        }
    }
    ctx->pc = 0x26CF0Cu;
    // 0x26cf0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26CF0Cu;
    {
        const bool branch_taken_0x26cf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF0Cu;
        // 0x26cf10: 0x3a430005  xori        $v1, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cf0c) {
            ctx->pc = 0x26CF30u;
            goto label_26cf30;
        }
    }
    ctx->pc = 0x26CF14u;
label_26cf14:
    // 0x26cf14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26CF14u;
    {
        const bool branch_taken_0x26cf14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF14u;
        // 0x26cf18: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cf14) {
            ctx->pc = 0x26CF28u;
            goto label_26cf28;
        }
    }
    ctx->pc = 0x26CF1Cu;
label_26cf1c:
    // 0x26cf1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26CF1Cu;
    {
        const bool branch_taken_0x26cf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF1Cu;
        // 0x26cf20: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cf1c) {
            ctx->pc = 0x26CF28u;
            goto label_26cf28;
        }
    }
    ctx->pc = 0x26CF24u;
label_26cf24:
    // 0x26cf24: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x26cf24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_26cf28:
    // 0x26cf28: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x26cf28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x26cf2c: 0x3a430005  xori        $v1, $s2, 0x5
    ctx->pc = 0x26cf2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)5);
label_26cf30:
    // 0x26cf30: 0x2c2880a  movz        $s1, $s6, $v0
    ctx->pc = 0x26cf30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 22));
    // 0x26cf34: 0x2a3900a  movz        $s2, $s5, $v1
    ctx->pc = 0x26cf34u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 21));
    // 0x26cf38: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26cf38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26cf3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26cf40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26cf44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26cf44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf48: 0xc09b3f0  jal         func_26CFC0
    ctx->pc = 0x26CF48u;
    SET_GPR_U32(ctx, 31, 0x26CF50u);
    ctx->pc = 0x26CF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CF48u;
    // 0x26cf4c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CFC0u, 0x26CF48u, 0x26CF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CF50u;
label_26cf50:
    // 0x26cf50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26cf50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26cf54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf58: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x26cf58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x26cf5c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26cf5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf60: 0xc09b3f0  jal         func_26CFC0
    ctx->pc = 0x26CF60u;
    SET_GPR_U32(ctx, 31, 0x26CF68u);
    ctx->pc = 0x26CF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CF60u;
    // 0x26cf64: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CFC0u, 0x26CF60u, 0x26CF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CF68u;
label_26cf68:
    // 0x26cf68: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26cf68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26cf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf70: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x26cf70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x26cf74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26cf74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf78: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x26cf78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf7c: 0xc09b3f0  jal         func_26CFC0
    ctx->pc = 0x26CF7Cu;
    SET_GPR_U32(ctx, 31, 0x26CF84u);
    ctx->pc = 0x26CF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CF7Cu;
    // 0x26cf80: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CFC0u, 0x26CF7Cu, 0x26CF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CF84u;
label_26cf84:
    // 0x26cf84: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x26cf84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x26cf88: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x26CF88u;
    {
        const bool branch_taken_0x26cf88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF88u;
        // 0x26cf8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cf88) {
            ctx->pc = 0x26CE98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26ce98;
        }
    }
    ctx->pc = 0x26CF90u;
    // 0x26cf90: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x26cf90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26cf94: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x26cf94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26cf98: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x26cf98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26cf9c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x26cf9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26cfa0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x26cfa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26cfa4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x26cfa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26cfa8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x26cfa8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26cfac: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x26cfacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26cfb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26cfb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26cfb4: 0x3e00008  jr          $ra
    ctx->pc = 0x26CFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CFB4u;
        // 0x26cfb8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CFBCu;
    // 0x26cfbc: 0x0  nop
    ctx->pc = 0x26cfbcu;
    // NOP
}
