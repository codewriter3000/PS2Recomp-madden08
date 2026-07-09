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

// Function: sub_0042AF08
// Address: 0x42af08 - 0x42b178
void sub_0042AF08_0x42af08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042AF08_0x42af08");
#endif

    switch (ctx->pc) {
        case 0x42af38u: goto label_42af38;
        case 0x42af4cu: goto label_42af4c;
        case 0x42af60u: goto label_42af60;
        case 0x42af6cu: goto label_42af6c;
        case 0x42af80u: goto label_42af80;
        case 0x42af88u: goto label_42af88;
        case 0x42af90u: goto label_42af90;
        case 0x42afb0u: goto label_42afb0;
        case 0x42afbcu: goto label_42afbc;
        case 0x42afd0u: goto label_42afd0;
        case 0x42afe4u: goto label_42afe4;
        case 0x42b008u: goto label_42b008;
        case 0x42b020u: goto label_42b020;
        case 0x42b02cu: goto label_42b02c;
        case 0x42b03cu: goto label_42b03c;
        case 0x42b048u: goto label_42b048;
        case 0x42b05cu: goto label_42b05c;
        case 0x42b068u: goto label_42b068;
        case 0x42b06cu: goto label_42b06c;
        case 0x42b070u: goto label_42b070;
        case 0x42b080u: goto label_42b080;
        case 0x42b094u: goto label_42b094;
        case 0x42b0bcu: goto label_42b0bc;
        case 0x42b0d0u: goto label_42b0d0;
        case 0x42b0e0u: goto label_42b0e0;
        case 0x42b0e8u: goto label_42b0e8;
        case 0x42b0f0u: goto label_42b0f0;
        case 0x42b0fcu: goto label_42b0fc;
        case 0x42b104u: goto label_42b104;
        case 0x42b10cu: goto label_42b10c;
        case 0x42b11cu: goto label_42b11c;
        case 0x42b13cu: goto label_42b13c;
        default: break;
    }

    ctx->pc = 0x42af08u;

    // 0x42af08: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x42af08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x42af0c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x42af0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x42af10: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x42af10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x42af14: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x42af14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x42af18: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x42af18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x42af1c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x42af1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42af20: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x42af20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x42af24: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x42af24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x42af28: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x42af28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x42af2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42af2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x42af30: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42AF30u;
    SET_GPR_U32(ctx, 31, 0x42AF38u);
    ctx->pc = 0x42AF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AF30u;
    // 0x42af34: 0x3c160094  lui         $s6, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42AF30u, 0x42AF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AF38u;
label_42af38:
    // 0x42af38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42af38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42af3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42af3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42af40: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42af40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42af44: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42AF44u;
    SET_GPR_U32(ctx, 31, 0x42AF4Cu);
    ctx->pc = 0x42AF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AF44u;
    // 0x42af48: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42AF44u, 0x42AF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AF4Cu;
label_42af4c:
    // 0x42af4c: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x42af4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x42af50: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x42af50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x42af54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42af54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42af58: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x42AF58u;
    SET_GPR_U32(ctx, 31, 0x42AF60u);
    ctx->pc = 0x42AF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AF58u;
    // 0x42af5c: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x42AF58u, 0x42AF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AF60u;
label_42af60:
    // 0x42af60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42af60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42af64: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x42AF64u;
    SET_GPR_U32(ctx, 31, 0x42AF6Cu);
    ctx->pc = 0x42AF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AF64u;
    // 0x42af68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x42AF64u, 0x42AF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AF6Cu;
label_42af6c:
    // 0x42af6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42af6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42af70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42af70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42af74: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x42af74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42af78: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x42AF78u;
    SET_GPR_U32(ctx, 31, 0x42AF80u);
    ctx->pc = 0x42AF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AF78u;
    // 0x42af7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x42AF78u, 0x42AF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AF80u;
label_42af80:
    // 0x42af80: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x42af80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x42af84: 0x0  nop
    ctx->pc = 0x42af84u;
    // NOP
label_42af88:
    // 0x42af88: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42AF88u;
    SET_GPR_U32(ctx, 31, 0x42AF90u);
    ctx->pc = 0x42AF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AF88u;
    // 0x42af8c: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42AF88u, 0x42AF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AF90u;
label_42af90:
    // 0x42af90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42af90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42af94: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x42af94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x42af98: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x42af98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x42af9c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x42af9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x42afa0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x42AFA0u;
    {
        const bool branch_taken_0x42afa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42AFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42AFA0u;
        // 0x42afa4: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42afa0) {
            ctx->pc = 0x42AFD8u;
            goto label_42afd8;
        }
    }
    ctx->pc = 0x42AFA8u;
    // 0x42afa8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42AFA8u;
    SET_GPR_U32(ctx, 31, 0x42AFB0u);
    ctx->pc = 0x42AFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AFA8u;
    // 0x42afac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42AFA8u, 0x42AFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AFB0u;
label_42afb0:
    // 0x42afb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42afb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42afb4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42AFB4u;
    SET_GPR_U32(ctx, 31, 0x42AFBCu);
    ctx->pc = 0x42AFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AFB4u;
    // 0x42afb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42AFB4u, 0x42AFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AFBCu;
label_42afbc:
    // 0x42afbc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x42afbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x42afc0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x42afc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42afc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42afc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42afc8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x42AFC8u;
    SET_GPR_U32(ctx, 31, 0x42AFD0u);
    ctx->pc = 0x42AFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AFC8u;
    // 0x42afcc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x42AFC8u, 0x42AFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AFD0u;
label_42afd0:
    // 0x42afd0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x42AFD0u;
    {
        const bool branch_taken_0x42afd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42AFD0u;
        // 0x42afd4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42afd0) {
            ctx->pc = 0x42AFE8u;
            goto label_42afe8;
        }
    }
    ctx->pc = 0x42AFD8u;
label_42afd8:
    // 0x42afd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42afd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42afdc: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x42AFDCu;
    SET_GPR_U32(ctx, 31, 0x42AFE4u);
    ctx->pc = 0x42AFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AFDCu;
    // 0x42afe0: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x42AFDCu, 0x42AFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AFE4u;
label_42afe4:
    // 0x42afe4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x42afe4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_42afe8:
    // 0x42afe8: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x42afe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42afec: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x42AFECu;
    {
        const bool branch_taken_0x42afec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42AFECu;
        // 0x42aff0: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42afec) {
            ctx->pc = 0x42AF88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42af88;
        }
    }
    ctx->pc = 0x42AFF4u;
    // 0x42aff4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42aff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42aff8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42aff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42affc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42affcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b000: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42B000u;
    SET_GPR_U32(ctx, 31, 0x42B008u);
    ctx->pc = 0x42B004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B000u;
    // 0x42b004: 0x26d03bc8  addiu       $s0, $s6, 0x3BC8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 15304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42B000u, 0x42B008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B008u;
label_42b008:
    // 0x42b008: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x42b008u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b00c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x42b00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x42b010: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x42b010u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b014: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x42b014u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x42b018: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42B018u;
    SET_GPR_U32(ctx, 31, 0x42B020u);
    ctx->pc = 0x42B01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B018u;
    // 0x42b01c: 0x241400ff  addiu       $s4, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42B018u, 0x42B020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B020u;
label_42b020:
    // 0x42b020: 0x9605009c  lhu         $a1, 0x9C($s0)
    ctx->pc = 0x42b020u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x42b024: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42B024u;
    SET_GPR_U32(ctx, 31, 0x42B02Cu);
    ctx->pc = 0x42B028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B024u;
    // 0x42b028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42B024u, 0x42B02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B02Cu;
label_42b02c:
    // 0x42b02c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42b02cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42b030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b034: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42B034u;
    SET_GPR_U32(ctx, 31, 0x42B03Cu);
    ctx->pc = 0x42B038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B034u;
    // 0x42b038: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42B034u, 0x42B03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B03Cu;
label_42b03c:
    // 0x42b03c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42b03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b040: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42B040u;
    SET_GPR_U32(ctx, 31, 0x42B048u);
    ctx->pc = 0x42B044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B040u;
    // 0x42b044: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42B040u, 0x42B048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B048u;
label_42b048:
    // 0x42b048: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x42b048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x42b04c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42b04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b050: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42b050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b054: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x42B054u;
    SET_GPR_U32(ctx, 31, 0x42B05Cu);
    ctx->pc = 0x42B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B054u;
    // 0x42b058: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x42B054u, 0x42B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B05Cu;
label_42b05c:
    // 0x42b05c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42B05Cu;
    {
        const bool branch_taken_0x42b05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B05Cu;
        // 0x42b060: 0x2a620005  slti        $v0, $s3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b05c) {
            ctx->pc = 0x42B070u;
            goto label_42b070;
        }
    }
    ctx->pc = 0x42B064u;
    // 0x42b064: 0x0  nop
    ctx->pc = 0x42b064u;
    // NOP
label_42b068:
    // 0x42b068: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x42b068u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_42b06c:
    // 0x42b06c: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x42b06cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
label_42b070:
    // 0x42b070: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x42B070u;
    {
        const bool branch_taken_0x42b070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42b070) {
            ctx->pc = 0x42B0B4u;
            goto label_42b0b4;
        }
    }
    ctx->pc = 0x42B078u;
    // 0x42b078: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42B078u;
    SET_GPR_U32(ctx, 31, 0x42B080u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42B078u, 0x42B080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B080u;
label_42b080:
    // 0x42b080: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42b080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b084: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x42b084u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x42b088: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x42b088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x42b08c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x42B08Cu;
    SET_GPR_U32(ctx, 31, 0x42B094u);
    ctx->pc = 0x42B090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B08Cu;
    // 0x42b090: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x42B08Cu, 0x42B094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B094u;
label_42b094:
    // 0x42b094: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x42b094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b098: 0x1254fff3  beq         $s2, $s4, . + 4 + (-0xD << 2)
    ctx->pc = 0x42B098u;
    {
        const bool branch_taken_0x42b098 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        ctx->pc = 0x42B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B098u;
        // 0x42b09c: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b098) {
            ctx->pc = 0x42B068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42b068;
        }
    }
    ctx->pc = 0x42B0A0u;
    // 0x42b0a0: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x42B0A0u;
    {
        const bool branch_taken_0x42b0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B0A0u;
        // 0x42b0a4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b0a0) {
            ctx->pc = 0x42B06Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42b06c;
        }
    }
    ctx->pc = 0x42B0A8u;
    // 0x42b0a8: 0x8ea2009c  lw          $v0, 0x9C($s5)
    ctx->pc = 0x42b0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 156)));
    // 0x42b0ac: 0x1642fff0  bne         $s2, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x42B0ACu;
    {
        const bool branch_taken_0x42b0ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x42B0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B0ACu;
        // 0x42b0b0: 0x2a620005  slti        $v0, $s3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b0ac) {
            ctx->pc = 0x42B070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42b070;
        }
    }
    ctx->pc = 0x42B0B4u;
label_42b0b4:
    // 0x42b0b4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42B0B4u;
    SET_GPR_U32(ctx, 31, 0x42B0BCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42B0B4u, 0x42B0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B0BCu;
label_42b0bc:
    // 0x42b0bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42b0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b0c0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42b0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42b0c4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x42b0c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b0c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42B0C8u;
    SET_GPR_U32(ctx, 31, 0x42B0D0u);
    ctx->pc = 0x42B0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B0C8u;
    // 0x42b0cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42B0C8u, 0x42B0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B0D0u;
label_42b0d0:
    // 0x42b0d0: 0x26c33bc8  addiu       $v1, $s6, 0x3BC8
    ctx->pc = 0x42b0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 15304));
    // 0x42b0d4: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x42b0d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x42b0d8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42B0D8u;
    SET_GPR_U32(ctx, 31, 0x42B0E0u);
    ctx->pc = 0x42B0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B0D8u;
    // 0x42b0dc: 0x946500a0  lhu         $a1, 0xA0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42B0D8u, 0x42B0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B0E0u;
label_42b0e0:
    // 0x42b0e0: 0xc16855c  jal         func_5A1570
    ctx->pc = 0x42B0E0u;
    SET_GPR_U32(ctx, 31, 0x42B0E8u);
    ctx->pc = 0x42B0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B0E0u;
    // 0x42b0e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1570u, 0x42B0E0u, 0x42B0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B0E8u;
label_42b0e8:
    // 0x42b0e8: 0xc183492  jal         func_60D248
    ctx->pc = 0x42B0E8u;
    SET_GPR_U32(ctx, 31, 0x42B0F0u);
    ctx->pc = 0x60D248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D248u, 0x42B0E8u, 0x42B0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B0F0u;
label_42b0f0:
    // 0x42b0f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x42b0f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b0f4: 0xc1894a0  jal         func_625280
    ctx->pc = 0x42B0F4u;
    SET_GPR_U32(ctx, 31, 0x42B0FCu);
    ctx->pc = 0x42B0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B0F4u;
    // 0x42b0f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625280u, 0x42B0F4u, 0x42B0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B0FCu;
label_42b0fc:
    // 0x42b0fc: 0xc189188  jal         func_624620
    ctx->pc = 0x42B0FCu;
    SET_GPR_U32(ctx, 31, 0x42B104u);
    ctx->pc = 0x624620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624620u, 0x42B0FCu, 0x42B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B104u;
label_42b104:
    // 0x42b104: 0xc1892d0  jal         func_624B40
    ctx->pc = 0x42B104u;
    SET_GPR_U32(ctx, 31, 0x42B10Cu);
    ctx->pc = 0x624B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624B40u, 0x42B104u, 0x42B10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B10Cu;
label_42b10c:
    // 0x42b10c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x42b10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x42b110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42b110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b114: 0xc189a64  jal         func_626990
    ctx->pc = 0x42B114u;
    SET_GPR_U32(ctx, 31, 0x42B11Cu);
    ctx->pc = 0x42B118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B114u;
    // 0x42b118: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x42B114u, 0x42B11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B11Cu;
label_42b11c:
    // 0x42b11c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x42b11cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x42b120: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42b120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b124: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x42b124u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x42b128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42b128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b12c: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x42b12cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x42b130: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42b130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b134: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x42B134u;
    SET_GPR_U32(ctx, 31, 0x42B13Cu);
    ctx->pc = 0x42B138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B134u;
    // 0x42b138: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x42B134u, 0x42B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B13Cu;
label_42b13c:
    // 0x42b13c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x42b13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x42b140: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x42b140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x42b144: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x42b144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42b148: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x42b148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x42b14c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x42b14cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42b150: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x42b150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x42b154: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x42b154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42b158: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x42b158u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42b15c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x42b15cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42b160: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x42b160u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42b164: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x42b164u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42b168: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x42b168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42b16c: 0x3e00008  jr          $ra
    ctx->pc = 0x42B16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B16Cu;
        // 0x42b170: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B174u;
    // 0x42b174: 0x0  nop
    ctx->pc = 0x42b174u;
    // NOP
}
