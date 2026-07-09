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

// Function: sub_0023F9E0
// Address: 0x23f9e0 - 0x23fbc0
void sub_0023F9E0_0x23f9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F9E0_0x23f9e0");
#endif

    switch (ctx->pc) {
        case 0x23fa1cu: goto label_23fa1c;
        case 0x23fa38u: goto label_23fa38;
        case 0x23fa50u: goto label_23fa50;
        case 0x23fa6cu: goto label_23fa6c;
        case 0x23fa84u: goto label_23fa84;
        case 0x23faa0u: goto label_23faa0;
        case 0x23fabcu: goto label_23fabc;
        case 0x23fad0u: goto label_23fad0;
        case 0x23fae0u: goto label_23fae0;
        case 0x23faf0u: goto label_23faf0;
        case 0x23faf8u: goto label_23faf8;
        case 0x23fb0cu: goto label_23fb0c;
        case 0x23fb14u: goto label_23fb14;
        case 0x23fb2cu: goto label_23fb2c;
        case 0x23fb4cu: goto label_23fb4c;
        case 0x23fb6cu: goto label_23fb6c;
        case 0x23fb8cu: goto label_23fb8c;
        case 0x23fb94u: goto label_23fb94;
        default: break;
    }

    ctx->pc = 0x23f9e0u;

    // 0x23f9e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x23f9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x23f9e4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23f9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23f9e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f9ec: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x23f9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x23f9f0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x23f9f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f9f4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x23f9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x23f9f8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x23f9f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f9fc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x23f9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x23fa00: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x23fa00u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa04: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x23fa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x23fa08: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x23fa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x23fa0c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x23fa0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x23fa10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23fa10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23fa14: 0xc065e1e  jal         func_197878
    ctx->pc = 0x23FA14u;
    SET_GPR_U32(ctx, 31, 0x23FA1Cu);
    ctx->pc = 0x23FA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA14u;
    // 0x23fa18: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x23FA14u, 0x23FA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA1Cu;
label_23fa1c:
    // 0x23fa1c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x23fa1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fa20: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x23FA20u;
    {
        const bool branch_taken_0x23fa20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FA20u;
        // 0x23fa24: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fa20) {
            ctx->pc = 0x23FAC0u;
            goto label_23fac0;
        }
    }
    ctx->pc = 0x23FA28u;
    // 0x23fa28: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x23fa28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x23fa2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23fa2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa30: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x23FA30u;
    SET_GPR_U32(ctx, 31, 0x23FA38u);
    ctx->pc = 0x23FA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA30u;
    // 0x23fa34: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x23FA30u, 0x23FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA38u;
label_23fa38:
    // 0x23fa38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23FA38u;
    {
        const bool branch_taken_0x23fa38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FA38u;
        // 0x23fa3c: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fa38) {
            ctx->pc = 0x23FA50u;
            goto label_23fa50;
        }
    }
    ctx->pc = 0x23FA40u;
    // 0x23fa40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23fa40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa44: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x23fa44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x23fa48: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x23FA48u;
    SET_GPR_U32(ctx, 31, 0x23FA50u);
    ctx->pc = 0x23FA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA48u;
    // 0x23fa4c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x23FA48u, 0x23FA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA50u;
label_23fa50:
    // 0x23fa50: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x23fa50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fa54: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x23FA54u;
    {
        const bool branch_taken_0x23fa54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FA54u;
        // 0x23fa58: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fa54) {
            ctx->pc = 0x23FAC0u;
            goto label_23fac0;
        }
    }
    ctx->pc = 0x23FA5Cu;
    // 0x23fa5c: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x23fa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x23fa60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23fa60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa64: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x23FA64u;
    SET_GPR_U32(ctx, 31, 0x23FA6Cu);
    ctx->pc = 0x23FA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA64u;
    // 0x23fa68: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x23FA64u, 0x23FA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA6Cu;
label_23fa6c:
    // 0x23fa6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23FA6Cu;
    {
        const bool branch_taken_0x23fa6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FA6Cu;
        // 0x23fa70: 0x3c054d50  lui         $a1, 0x4D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fa6c) {
            ctx->pc = 0x23FA84u;
            goto label_23fa84;
        }
    }
    ctx->pc = 0x23FA74u;
    // 0x23fa74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23fa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa78: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x23fa78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x23fa7c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x23FA7Cu;
    SET_GPR_U32(ctx, 31, 0x23FA84u);
    ctx->pc = 0x23FA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA7Cu;
    // 0x23fa80: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x23FA7Cu, 0x23FA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA84u;
label_23fa84:
    // 0x23fa84: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x23fa84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fa88: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23FA88u;
    {
        const bool branch_taken_0x23fa88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FA88u;
        // 0x23fa8c: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fa88) {
            ctx->pc = 0x23FAC0u;
            goto label_23fac0;
        }
    }
    ctx->pc = 0x23FA90u;
    // 0x23fa90: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x23fa90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x23fa94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23fa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa98: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x23FA98u;
    SET_GPR_U32(ctx, 31, 0x23FAA0u);
    ctx->pc = 0x23FA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA98u;
    // 0x23fa9c: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x23FA98u, 0x23FAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FAA0u;
label_23faa0:
    // 0x23faa0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x23FAA0u;
    {
        const bool branch_taken_0x23faa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23faa0) {
            ctx->pc = 0x23FAA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FAA0u;
            // 0x23faa4: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FAC0u;
            goto label_23fac0;
        }
    }
    ctx->pc = 0x23FAA8u;
    // 0x23faa8: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x23faa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x23faac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23faacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fab0: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x23fab0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x23fab4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x23FAB4u;
    SET_GPR_U32(ctx, 31, 0x23FABCu);
    ctx->pc = 0x23FAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FAB4u;
    // 0x23fab8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x23FAB4u, 0x23FABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FABCu;
label_23fabc:
    // 0x23fabc: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x23fabcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
label_23fac0:
    // 0x23fac0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x23fac0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x23fac4: 0x34844643  ori         $a0, $a0, 0x4643
    ctx->pc = 0x23fac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    // 0x23fac8: 0xc066ebe  jal         func_19BAF8
    ctx->pc = 0x23FAC8u;
    SET_GPR_U32(ctx, 31, 0x23FAD0u);
    ctx->pc = 0x23FACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FAC8u;
    // 0x23facc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BAF8u, 0x23FAC8u, 0x23FAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FAD0u;
label_23fad0:
    // 0x23fad0: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x23fad0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x23fad4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23fad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fad8: 0xc066da2  jal         func_19B688
    ctx->pc = 0x23FAD8u;
    SET_GPR_U32(ctx, 31, 0x23FAE0u);
    ctx->pc = 0x23FADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FAD8u;
    // 0x23fadc: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B688u, 0x23FAD8u, 0x23FAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FAE0u;
label_23fae0:
    // 0x23fae0: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x23fae0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x23fae4: 0x27b20001  addiu       $s2, $sp, 0x1
    ctx->pc = 0x23fae4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x23fae8: 0x27b10002  addiu       $s1, $sp, 0x2
    ctx->pc = 0x23fae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x23faec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23faecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23faf0:
    // 0x23faf0: 0xc078dcc  jal         func_1E3730
    ctx->pc = 0x23FAF0u;
    SET_GPR_U32(ctx, 31, 0x23FAF8u);
    ctx->pc = 0x23FAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FAF0u;
    // 0x23faf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3730u, 0x23FAF0u, 0x23FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FAF8u;
label_23faf8:
    // 0x23faf8: 0x9383df70  lbu         $v1, -0x2090($gp)
    ctx->pc = 0x23faf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958960)));
    // 0x23fafc: 0x14730003  bne         $v1, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x23FAFCu;
    {
        const bool branch_taken_0x23fafc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x23fafc) {
            ctx->pc = 0x23FB0Cu;
            goto label_23fb0c;
        }
    }
    ctx->pc = 0x23FB04u;
    // 0x23fb04: 0xc07919c  jal         func_1E4670
    ctx->pc = 0x23FB04u;
    SET_GPR_U32(ctx, 31, 0x23FB0Cu);
    ctx->pc = 0x23FB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB04u;
    // 0x23fb08: 0x26044a18  addiu       $a0, $s0, 0x4A18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 18968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4670u, 0x23FB04u, 0x23FB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB0Cu;
label_23fb0c:
    // 0x23fb0c: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x23FB0Cu;
    SET_GPR_U32(ctx, 31, 0x23FB14u);
    ctx->pc = 0x23FB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB0Cu;
    // 0x23fb10: 0x26044a18  addiu       $a0, $s0, 0x4A18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 18968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x23FB0Cu, 0x23FB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB14u;
label_23fb14:
    // 0x23fb14: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x23fb14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x23fb18: 0x5040fff5  beql        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x23FB18u;
    {
        const bool branch_taken_0x23fb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fb18) {
            ctx->pc = 0x23FB1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FB18u;
            // 0x23fb1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FAF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23faf0;
        }
    }
    ctx->pc = 0x23FB20u;
    // 0x23fb20: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x23fb20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x23fb24: 0xc066f2c  jal         func_19BCB0
    ctx->pc = 0x23FB24u;
    SET_GPR_U32(ctx, 31, 0x23FB2Cu);
    ctx->pc = 0x23FB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB24u;
    // 0x23fb28: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BCB0u, 0x23FB24u, 0x23FB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB2Cu;
label_23fb2c:
    // 0x23fb2c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x23fb2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fb30: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x23FB30u;
    {
        const bool branch_taken_0x23fb30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fb30) {
            ctx->pc = 0x23FB8Cu;
            goto label_23fb8c;
        }
    }
    ctx->pc = 0x23FB38u;
    // 0x23fb38: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x23FB38u;
    {
        const bool branch_taken_0x23fb38 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FB38u;
        // 0x23fb3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fb38) {
            ctx->pc = 0x23FB4Cu;
            goto label_23fb4c;
        }
    }
    ctx->pc = 0x23FB40u;
    // 0x23fb40: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x23fb40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x23fb44: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x23FB44u;
    SET_GPR_U32(ctx, 31, 0x23FB4Cu);
    ctx->pc = 0x23FB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB44u;
    // 0x23fb48: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x23FB44u, 0x23FB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB4Cu;
label_23fb4c:
    // 0x23fb4c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x23fb4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fb50: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23FB50u;
    {
        const bool branch_taken_0x23fb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fb50) {
            ctx->pc = 0x23FB8Cu;
            goto label_23fb8c;
        }
    }
    ctx->pc = 0x23FB58u;
    // 0x23fb58: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x23FB58u;
    {
        const bool branch_taken_0x23fb58 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FB58u;
        // 0x23fb5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fb58) {
            ctx->pc = 0x23FB78u;
            goto label_23fb78;
        }
    }
    ctx->pc = 0x23FB60u;
    // 0x23fb60: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x23fb60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x23fb64: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x23FB64u;
    SET_GPR_U32(ctx, 31, 0x23FB6Cu);
    ctx->pc = 0x23FB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB64u;
    // 0x23fb68: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x23FB64u, 0x23FB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB6Cu;
label_23fb6c:
    // 0x23fb6c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x23fb6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fb70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23FB70u;
    {
        const bool branch_taken_0x23fb70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fb70) {
            ctx->pc = 0x23FB8Cu;
            goto label_23fb8c;
        }
    }
    ctx->pc = 0x23FB78u;
label_23fb78:
    // 0x23fb78: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x23FB78u;
    {
        const bool branch_taken_0x23fb78 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FB78u;
        // 0x23fb7c: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fb78) {
            ctx->pc = 0x23FB8Cu;
            goto label_23fb8c;
        }
    }
    ctx->pc = 0x23FB80u;
    // 0x23fb80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23fb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fb84: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x23FB84u;
    SET_GPR_U32(ctx, 31, 0x23FB8Cu);
    ctx->pc = 0x23FB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB84u;
    // 0x23fb88: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x23FB84u, 0x23FB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB8Cu;
label_23fb8c:
    // 0x23fb8c: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x23FB8Cu;
    SET_GPR_U32(ctx, 31, 0x23FB94u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x23FB8Cu, 0x23FB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB94u;
label_23fb94:
    // 0x23fb94: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x23fb94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23fb98: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x23fb98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23fb9c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x23fb9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23fba0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x23fba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23fba4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23fba4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23fba8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x23fba8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23fbac: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x23fbacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23fbb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23fbb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23fbb4: 0x3e00008  jr          $ra
    ctx->pc = 0x23FBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FBB4u;
        // 0x23fbb8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FBBCu;
    // 0x23fbbc: 0x0  nop
    ctx->pc = 0x23fbbcu;
    // NOP
}
