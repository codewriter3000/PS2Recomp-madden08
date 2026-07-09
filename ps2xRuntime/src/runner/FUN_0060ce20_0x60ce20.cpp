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

// Function: FUN_0060ce20
// Address: 0x60ce20 - 0x60cf48
void FUN_0060ce20_0x60ce20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060ce20_0x60ce20");
#endif

    switch (ctx->pc) {
        case 0x60ce40u: goto label_60ce40;
        case 0x60ce48u: goto label_60ce48;
        case 0x60ce50u: goto label_60ce50;
        case 0x60ce58u: goto label_60ce58;
        case 0x60ce60u: goto label_60ce60;
        case 0x60ce68u: goto label_60ce68;
        case 0x60ce70u: goto label_60ce70;
        case 0x60ce78u: goto label_60ce78;
        case 0x60ce8cu: goto label_60ce8c;
        case 0x60cf14u: goto label_60cf14;
        default: break;
    }

    ctx->pc = 0x60ce20u;

    // 0x60ce20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x60ce20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x60ce24: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x60ce24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x60ce28: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x60ce28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x60ce2c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x60ce2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x60ce30: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x60ce30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x60ce34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x60ce34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x60ce38: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x60CE38u;
    SET_GPR_U32(ctx, 31, 0x60CE40u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x60CE38u, 0x60CE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CE40u;
label_60ce40:
    // 0x60ce40: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x60CE40u;
    SET_GPR_U32(ctx, 31, 0x60CE48u);
    ctx->pc = 0x60CE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CE40u;
    // 0x60ce44: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x60CE40u, 0x60CE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CE48u;
label_60ce48:
    // 0x60ce48: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x60CE48u;
    SET_GPR_U32(ctx, 31, 0x60CE50u);
    ctx->pc = 0x60CE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CE48u;
    // 0x60ce4c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x60CE48u, 0x60CE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CE50u;
label_60ce50:
    // 0x60ce50: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x60CE50u;
    SET_GPR_U32(ctx, 31, 0x60CE58u);
    ctx->pc = 0x60CE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CE50u;
    // 0x60ce54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x60CE50u, 0x60CE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CE58u;
label_60ce58:
    // 0x60ce58: 0xc16db44  jal         func_5B6D10
    ctx->pc = 0x60CE58u;
    SET_GPR_U32(ctx, 31, 0x60CE60u);
    ctx->pc = 0x60CE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CE58u;
    // 0x60ce5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6D10u, 0x60CE58u, 0x60CE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CE60u;
label_60ce60:
    // 0x60ce60: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x60CE60u;
    SET_GPR_U32(ctx, 31, 0x60CE68u);
    ctx->pc = 0x60CE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CE60u;
    // 0x60ce64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x60CE60u, 0x60CE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CE68u;
label_60ce68:
    // 0x60ce68: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x60CE68u;
    SET_GPR_U32(ctx, 31, 0x60CE70u);
    ctx->pc = 0x60CE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CE68u;
    // 0x60ce6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x60CE68u, 0x60CE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CE70u;
label_60ce70:
    // 0x60ce70: 0xc16db72  jal         func_5B6DC8
    ctx->pc = 0x60CE70u;
    SET_GPR_U32(ctx, 31, 0x60CE78u);
    ctx->pc = 0x60CE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CE70u;
    // 0x60ce74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6DC8u, 0x60CE70u, 0x60CE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CE78u;
label_60ce78:
    // 0x60ce78: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60ce78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60ce7c: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x60ce7cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x60ce80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60ce80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ce84: 0xc16ceb0  jal         func_5B3AC0
    ctx->pc = 0x60CE84u;
    SET_GPR_U32(ctx, 31, 0x60CE8Cu);
    ctx->pc = 0x60CE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60CE84u;
    // 0x60ce88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3AC0u, 0x60CE84u, 0x60CE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CE8Cu;
label_60ce8c:
    // 0x60ce8c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x60CE8Cu;
    {
        const bool branch_taken_0x60ce8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x60ce8c) {
            ctx->pc = 0x60CEA8u;
            goto label_60cea8;
        }
    }
    ctx->pc = 0x60CE94u;
    // 0x60ce94: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x60CE94u;
    {
        const bool branch_taken_0x60ce94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CE94u;
        // 0x60ce98: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ce94) {
            ctx->pc = 0x60CEA8u;
            goto label_60cea8;
        }
    }
    ctx->pc = 0x60CE9Cu;
    // 0x60ce9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x60ce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60cea0: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x60CEA0u;
    {
        const bool branch_taken_0x60cea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CEA0u;
        // 0x60cea4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cea0) {
            ctx->pc = 0x60CF28u;
            goto label_60cf28;
        }
    }
    ctx->pc = 0x60CEA8u;
label_60cea8:
    // 0x60cea8: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x60CEA8u;
    {
        const bool branch_taken_0x60cea8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x60cea8) {
            ctx->pc = 0x60CEC4u;
            goto label_60cec4;
        }
    }
    ctx->pc = 0x60CEB0u;
    // 0x60ceb0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60CEB0u;
    {
        const bool branch_taken_0x60ceb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CEB0u;
        // 0x60ceb4: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ceb0) {
            ctx->pc = 0x60CEC4u;
            goto label_60cec4;
        }
    }
    ctx->pc = 0x60CEB8u;
    // 0x60ceb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60ceb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60cebc: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x60CEBCu;
    {
        const bool branch_taken_0x60cebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CEBCu;
        // 0x60cec0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cebc) {
            ctx->pc = 0x60CF28u;
            goto label_60cf28;
        }
    }
    ctx->pc = 0x60CEC4u;
label_60cec4:
    // 0x60cec4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x60CEC4u;
    {
        const bool branch_taken_0x60cec4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x60cec4) {
            ctx->pc = 0x60CEE0u;
            goto label_60cee0;
        }
    }
    ctx->pc = 0x60CECCu;
    // 0x60cecc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60CECCu;
    {
        const bool branch_taken_0x60cecc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CECCu;
        // 0x60ced0: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cecc) {
            ctx->pc = 0x60CEE0u;
            goto label_60cee0;
        }
    }
    ctx->pc = 0x60CED4u;
    // 0x60ced4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60ced4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60ced8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60CED8u;
    {
        const bool branch_taken_0x60ced8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x60ced8) {
            ctx->pc = 0x60CEFCu;
            goto label_60cefc;
        }
    }
    ctx->pc = 0x60CEE0u;
label_60cee0:
    // 0x60cee0: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x60CEE0u;
    {
        const bool branch_taken_0x60cee0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CEE0u;
        // 0x60cee4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cee0) {
            ctx->pc = 0x60CF28u;
            goto label_60cf28;
        }
    }
    ctx->pc = 0x60CEE8u;
    // 0x60cee8: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x60CEE8u;
    {
        const bool branch_taken_0x60cee8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CEE8u;
        // 0x60ceec: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cee8) {
            ctx->pc = 0x60CF24u;
            goto label_60cf24;
        }
    }
    ctx->pc = 0x60CEF0u;
    // 0x60cef0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x60cef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60cef4: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x60CEF4u;
    {
        const bool branch_taken_0x60cef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x60CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CEF4u;
        // 0x60cef8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cef4) {
            ctx->pc = 0x60CF28u;
            goto label_60cf28;
        }
    }
    ctx->pc = 0x60CEFCu;
label_60cefc:
    // 0x60cefc: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x60CEFCu;
    {
        const bool branch_taken_0x60cefc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CEFCu;
        // 0x60cf00: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cefc) {
            ctx->pc = 0x60CF28u;
            goto label_60cf28;
        }
    }
    ctx->pc = 0x60CF04u;
    // 0x60cf04: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x60CF04u;
    {
        const bool branch_taken_0x60cf04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CF04u;
        // 0x60cf08: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cf04) {
            ctx->pc = 0x60CF2Cu;
            goto label_60cf2c;
        }
    }
    ctx->pc = 0x60CF0Cu;
    // 0x60cf0c: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x60CF0Cu;
    SET_GPR_U32(ctx, 31, 0x60CF14u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x60CF0Cu, 0x60CF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60CF14u;
label_60cf14:
    // 0x60cf14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60CF14u;
    {
        const bool branch_taken_0x60cf14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CF14u;
        // 0x60cf18: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cf14) {
            ctx->pc = 0x60CF28u;
            goto label_60cf28;
        }
    }
    ctx->pc = 0x60CF1Cu;
    // 0x60cf1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x60CF1Cu;
    {
        const bool branch_taken_0x60cf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CF1Cu;
        // 0x60cf20: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cf1c) {
            ctx->pc = 0x60CF28u;
            goto label_60cf28;
        }
    }
    ctx->pc = 0x60CF24u;
label_60cf24:
    // 0x60cf24: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x60cf24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_60cf28:
    // 0x60cf28: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x60cf28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_60cf2c:
    // 0x60cf2c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x60cf2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60cf30: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x60cf30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60cf34: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x60cf34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60cf38: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x60cf38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60cf3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x60cf3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60cf40: 0x3e00008  jr          $ra
    ctx->pc = 0x60CF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CF40u;
        // 0x60cf44: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60CF48u;
}
