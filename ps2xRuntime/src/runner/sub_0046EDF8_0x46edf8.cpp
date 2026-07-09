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

// Function: sub_0046EDF8
// Address: 0x46edf8 - 0x46f098
void sub_0046EDF8_0x46edf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046EDF8_0x46edf8");
#endif

    switch (ctx->pc) {
        case 0x46ee1cu: goto label_46ee1c;
        case 0x46ee54u: goto label_46ee54;
        case 0x46ee64u: goto label_46ee64;
        case 0x46ee78u: goto label_46ee78;
        case 0x46ee8cu: goto label_46ee8c;
        case 0x46eea0u: goto label_46eea0;
        case 0x46eeb4u: goto label_46eeb4;
        case 0x46eec8u: goto label_46eec8;
        case 0x46eeecu: goto label_46eeec;
        case 0x46ef00u: goto label_46ef00;
        case 0x46ef14u: goto label_46ef14;
        case 0x46ef28u: goto label_46ef28;
        case 0x46ef3cu: goto label_46ef3c;
        case 0x46ef58u: goto label_46ef58;
        case 0x46ef6cu: goto label_46ef6c;
        case 0x46ef80u: goto label_46ef80;
        case 0x46ef94u: goto label_46ef94;
        case 0x46efa8u: goto label_46efa8;
        case 0x46efbcu: goto label_46efbc;
        case 0x46efd0u: goto label_46efd0;
        case 0x46efe4u: goto label_46efe4;
        case 0x46eff8u: goto label_46eff8;
        case 0x46f010u: goto label_46f010;
        case 0x46f02cu: goto label_46f02c;
        case 0x46f040u: goto label_46f040;
        case 0x46f054u: goto label_46f054;
        case 0x46f068u: goto label_46f068;
        case 0x46f07cu: goto label_46f07c;
        default: break;
    }

    ctx->pc = 0x46edf8u;

    // 0x46edf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x46edf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46edfc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x46edfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46ee00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x46ee00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46ee04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46ee04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ee08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x46ee08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46ee0c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x46ee0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ee10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46ee10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46ee14: 0xc11bb76  jal         func_46EDD8
    ctx->pc = 0x46EE14u;
    SET_GPR_U32(ctx, 31, 0x46EE1Cu);
    ctx->pc = 0x46EE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EE14u;
    // 0x46ee18: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46EDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46EDD8u, 0x46EE14u, 0x46EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EE1Cu;
label_46ee1c:
    // 0x46ee1c: 0x2603ff36  addiu       $v1, $s0, -0xCA
    ctx->pc = 0x46ee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967094));
    // 0x46ee20: 0x2c620023  sltiu       $v0, $v1, 0x23
    ctx->pc = 0x46ee20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x46ee24: 0x10400095  beqz        $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x46EE24u;
    {
        const bool branch_taken_0x46ee24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EE24u;
        // 0x46ee28: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ee24) {
            ctx->pc = 0x46F07Cu;
            goto label_46f07c;
        }
    }
    ctx->pc = 0x46EE2Cu;
    // 0x46ee2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x46ee2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x46ee30: 0x244252c0  addiu       $v0, $v0, 0x52C0
    ctx->pc = 0x46ee30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21184));
    // 0x46ee34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46ee34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46ee38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x46ee38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46ee3c: 0x800008  jr          $a0
    ctx->pc = 0x46EE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x46EE44u: goto label_46ee44;
            case 0x46EED8u: goto label_46eed8;
            case 0x46EF44u: goto label_46ef44;
            case 0x46F018u: goto label_46f018;
            case 0x46F07Cu: goto label_46f07c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46EE3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x46EE44u;
label_46ee44:
    // 0x46ee44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ee44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ee48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46ee48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ee4c: 0xc11bc40  jal         func_46F100
    ctx->pc = 0x46EE4Cu;
    SET_GPR_U32(ctx, 31, 0x46EE54u);
    ctx->pc = 0x46EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EE4Cu;
    // 0x46ee50: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F100u, 0x46EE4Cu, 0x46EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EE54u;
label_46ee54:
    // 0x46ee54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ee54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ee58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x46ee58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46ee5c: 0xc11bc40  jal         func_46F100
    ctx->pc = 0x46EE5Cu;
    SET_GPR_U32(ctx, 31, 0x46EE64u);
    ctx->pc = 0x46EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EE5Cu;
    // 0x46ee60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F100u, 0x46EE5Cu, 0x46EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EE64u;
label_46ee64:
    // 0x46ee64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ee64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ee68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46ee68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ee6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x46ee6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46ee70: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EE70u;
    SET_GPR_U32(ctx, 31, 0x46EE78u);
    ctx->pc = 0x46EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EE70u;
    // 0x46ee74: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EE70u, 0x46EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EE78u;
label_46ee78:
    // 0x46ee78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ee78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ee7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46ee7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ee80: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x46ee80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46ee84: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EE84u;
    SET_GPR_U32(ctx, 31, 0x46EE8Cu);
    ctx->pc = 0x46EE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EE84u;
    // 0x46ee88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EE84u, 0x46EE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EE8Cu;
label_46ee8c:
    // 0x46ee8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ee8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ee90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46ee90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ee94: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x46ee94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46ee98: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EE98u;
    SET_GPR_U32(ctx, 31, 0x46EEA0u);
    ctx->pc = 0x46EE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EE98u;
    // 0x46ee9c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EE98u, 0x46EEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EEA0u;
label_46eea0:
    // 0x46eea0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46eea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46eea4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46eea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46eea8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x46eea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x46eeac: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EEACu;
    SET_GPR_U32(ctx, 31, 0x46EEB4u);
    ctx->pc = 0x46EEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EEACu;
    // 0x46eeb0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EEACu, 0x46EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EEB4u;
label_46eeb4:
    // 0x46eeb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46eeb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46eeb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46eeb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46eebc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x46eebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x46eec0: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EEC0u;
    SET_GPR_U32(ctx, 31, 0x46EEC8u);
    ctx->pc = 0x46EEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EEC0u;
    // 0x46eec4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EEC0u, 0x46EEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EEC8u;
label_46eec8:
    // 0x46eec8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46eec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46eecc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46eeccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46eed0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x46EED0u;
    {
        const bool branch_taken_0x46eed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EED0u;
        // 0x46eed4: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46eed0) {
            ctx->pc = 0x46EF20u;
            goto label_46ef20;
        }
    }
    ctx->pc = 0x46EED8u;
label_46eed8:
    // 0x46eed8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46eed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46eedc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46eedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46eee0: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x46eee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x46eee4: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EEE4u;
    SET_GPR_U32(ctx, 31, 0x46EEECu);
    ctx->pc = 0x46EEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EEE4u;
    // 0x46eee8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EEE4u, 0x46EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EEECu;
label_46eeec:
    // 0x46eeec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46eeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46eef0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46eef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46eef4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x46eef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x46eef8: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EEF8u;
    SET_GPR_U32(ctx, 31, 0x46EF00u);
    ctx->pc = 0x46EEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EEF8u;
    // 0x46eefc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EEF8u, 0x46EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EF00u;
label_46ef00:
    // 0x46ef00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ef00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46ef04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef08: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x46ef08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x46ef0c: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EF0Cu;
    SET_GPR_U32(ctx, 31, 0x46EF14u);
    ctx->pc = 0x46EF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EF0Cu;
    // 0x46ef10: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EF0Cu, 0x46EF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EF14u;
label_46ef14:
    // 0x46ef14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ef14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46ef18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef1c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x46ef1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_46ef20:
    // 0x46ef20: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EF20u;
    SET_GPR_U32(ctx, 31, 0x46EF28u);
    ctx->pc = 0x46EF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EF20u;
    // 0x46ef24: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EF20u, 0x46EF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EF28u;
label_46ef28:
    // 0x46ef28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ef28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46ef2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46ef30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef34: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EF34u;
    SET_GPR_U32(ctx, 31, 0x46EF3Cu);
    ctx->pc = 0x46EF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EF34u;
    // 0x46ef38: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EF34u, 0x46EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EF3Cu;
label_46ef3c:
    // 0x46ef3c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x46EF3Cu;
    {
        const bool branch_taken_0x46ef3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EF3Cu;
        // 0x46ef40: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ef3c) {
            ctx->pc = 0x46F080u;
            goto label_46f080;
        }
    }
    ctx->pc = 0x46EF44u;
label_46ef44:
    // 0x46ef44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ef44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46ef48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef4c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x46ef4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x46ef50: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EF50u;
    SET_GPR_U32(ctx, 31, 0x46EF58u);
    ctx->pc = 0x46EF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EF50u;
    // 0x46ef54: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EF50u, 0x46EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EF58u;
label_46ef58:
    // 0x46ef58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ef58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46ef5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef60: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x46ef60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x46ef64: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EF64u;
    SET_GPR_U32(ctx, 31, 0x46EF6Cu);
    ctx->pc = 0x46EF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EF64u;
    // 0x46ef68: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EF64u, 0x46EF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EF6Cu;
label_46ef6c:
    // 0x46ef6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ef6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46ef70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef74: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x46ef74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x46ef78: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EF78u;
    SET_GPR_U32(ctx, 31, 0x46EF80u);
    ctx->pc = 0x46EF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EF78u;
    // 0x46ef7c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EF78u, 0x46EF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EF80u;
label_46ef80:
    // 0x46ef80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ef80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46ef84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef88: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x46ef88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x46ef8c: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EF8Cu;
    SET_GPR_U32(ctx, 31, 0x46EF94u);
    ctx->pc = 0x46EF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EF8Cu;
    // 0x46ef90: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EF8Cu, 0x46EF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EF94u;
label_46ef94:
    // 0x46ef94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46ef94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46ef98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ef9c: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x46ef9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x46efa0: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EFA0u;
    SET_GPR_U32(ctx, 31, 0x46EFA8u);
    ctx->pc = 0x46EFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EFA0u;
    // 0x46efa4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EFA0u, 0x46EFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EFA8u;
label_46efa8:
    // 0x46efa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46efa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46efac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46efacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46efb0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x46efb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x46efb4: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EFB4u;
    SET_GPR_U32(ctx, 31, 0x46EFBCu);
    ctx->pc = 0x46EFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EFB4u;
    // 0x46efb8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EFB4u, 0x46EFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EFBCu;
label_46efbc:
    // 0x46efbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46efbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46efc0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46efc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46efc4: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x46efc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x46efc8: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EFC8u;
    SET_GPR_U32(ctx, 31, 0x46EFD0u);
    ctx->pc = 0x46EFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EFC8u;
    // 0x46efcc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EFC8u, 0x46EFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EFD0u;
label_46efd0:
    // 0x46efd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46efd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46efd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46efd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46efd8: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x46efd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x46efdc: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EFDCu;
    SET_GPR_U32(ctx, 31, 0x46EFE4u);
    ctx->pc = 0x46EFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EFDCu;
    // 0x46efe0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EFDCu, 0x46EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EFE4u;
label_46efe4:
    // 0x46efe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46efe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46efe8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46efe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46efec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46efecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46eff0: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46EFF0u;
    SET_GPR_U32(ctx, 31, 0x46EFF8u);
    ctx->pc = 0x46EFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EFF0u;
    // 0x46eff4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46EFF0u, 0x46EFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EFF8u;
label_46eff8:
    // 0x46eff8: 0x16400021  bnez        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x46EFF8u;
    {
        const bool branch_taken_0x46eff8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x46EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EFF8u;
        // 0x46effc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46eff8) {
            ctx->pc = 0x46F080u;
            goto label_46f080;
        }
    }
    ctx->pc = 0x46F000u;
    // 0x46f000: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46f000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f004: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x46f004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x46f008: 0xc11bc40  jal         func_46F100
    ctx->pc = 0x46F008u;
    SET_GPR_U32(ctx, 31, 0x46F010u);
    ctx->pc = 0x46F00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F008u;
    // 0x46f00c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F100u, 0x46F008u, 0x46F010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F010u;
label_46f010:
    // 0x46f010: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x46F010u;
    {
        const bool branch_taken_0x46f010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F010u;
        // 0x46f014: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f010) {
            ctx->pc = 0x46F080u;
            goto label_46f080;
        }
    }
    ctx->pc = 0x46F018u;
label_46f018:
    // 0x46f018: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46f018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f01c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46f01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f020: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x46f020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x46f024: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46F024u;
    SET_GPR_U32(ctx, 31, 0x46F02Cu);
    ctx->pc = 0x46F028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F024u;
    // 0x46f028: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46F024u, 0x46F02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F02Cu;
label_46f02c:
    // 0x46f02c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46f02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f030: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46f030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f034: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x46f034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x46f038: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46F038u;
    SET_GPR_U32(ctx, 31, 0x46F040u);
    ctx->pc = 0x46F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F038u;
    // 0x46f03c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46F038u, 0x46F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F040u;
label_46f040:
    // 0x46f040: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46f040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f044: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46f044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f048: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x46f048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x46f04c: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46F04Cu;
    SET_GPR_U32(ctx, 31, 0x46F054u);
    ctx->pc = 0x46F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F04Cu;
    // 0x46f050: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46F04Cu, 0x46F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F054u;
label_46f054:
    // 0x46f054: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46f054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f058: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46f058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f05c: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x46f05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x46f060: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46F060u;
    SET_GPR_U32(ctx, 31, 0x46F068u);
    ctx->pc = 0x46F064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F060u;
    // 0x46f064: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46F060u, 0x46F068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F068u;
label_46f068:
    // 0x46f068: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46f068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f06c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46f06cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f070: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46f070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f074: 0xc11bc58  jal         func_46F160
    ctx->pc = 0x46F074u;
    SET_GPR_U32(ctx, 31, 0x46F07Cu);
    ctx->pc = 0x46F078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F074u;
    // 0x46f078: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F160u, 0x46F074u, 0x46F07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F07Cu;
label_46f07c:
    // 0x46f07c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x46f07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46f080:
    // 0x46f080: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46f080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46f084: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x46f084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46f088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46f088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f08c: 0x3e00008  jr          $ra
    ctx->pc = 0x46F08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F08Cu;
        // 0x46f090: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F094u;
    // 0x46f094: 0x0  nop
    ctx->pc = 0x46f094u;
    // NOP
}
