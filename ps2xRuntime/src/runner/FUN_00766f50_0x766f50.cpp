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

// Function: FUN_00766f50
// Address: 0x766f50 - 0x767328
void FUN_00766f50_0x766f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00766f50_0x766f50");
#endif

    switch (ctx->pc) {
        case 0x766f6cu: goto label_766f6c;
        case 0x766f94u: goto label_766f94;
        case 0x766fb4u: goto label_766fb4;
        case 0x766fd4u: goto label_766fd4;
        case 0x766ff4u: goto label_766ff4;
        case 0x76701cu: goto label_76701c;
        case 0x76703cu: goto label_76703c;
        case 0x76705cu: goto label_76705c;
        case 0x76707cu: goto label_76707c;
        case 0x76709cu: goto label_76709c;
        case 0x7670bcu: goto label_7670bc;
        case 0x7670dcu: goto label_7670dc;
        case 0x7670fcu: goto label_7670fc;
        case 0x76711cu: goto label_76711c;
        case 0x76713cu: goto label_76713c;
        case 0x76715cu: goto label_76715c;
        case 0x76717cu: goto label_76717c;
        case 0x76719cu: goto label_76719c;
        case 0x7671bcu: goto label_7671bc;
        case 0x7671dcu: goto label_7671dc;
        case 0x7671fcu: goto label_7671fc;
        case 0x76721cu: goto label_76721c;
        case 0x76723cu: goto label_76723c;
        case 0x76725cu: goto label_76725c;
        case 0x76727cu: goto label_76727c;
        case 0x76729cu: goto label_76729c;
        case 0x7672bcu: goto label_7672bc;
        case 0x7672dcu: goto label_7672dc;
        case 0x7672ecu: goto label_7672ec;
        case 0x7672f4u: goto label_7672f4;
        case 0x767304u: goto label_767304;
        case 0x767314u: goto label_767314;
        default: break;
    }

    ctx->pc = 0x766f50u;

    // 0x766f50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x766f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x766f54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x766f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x766f58: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x766f58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x766f5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x766f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x766f60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x766f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x766f64: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x766F64u;
    SET_GPR_U32(ctx, 31, 0x766F6Cu);
    ctx->pc = 0x766F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766F64u;
    // 0x766f68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x766F64u, 0x766F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766F6Cu;
label_766f6c:
    // 0x766f6c: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x766F6Cu;
    {
        const bool branch_taken_0x766f6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x766F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766F6Cu;
        // 0x766f70: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766f6c) {
            ctx->pc = 0x766FFCu;
            goto label_766ffc;
        }
    }
    ctx->pc = 0x766F74u;
    // 0x766f74: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766f74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766f78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x766f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766f7c: 0x24c62240  addiu       $a2, $a2, 0x2240
    ctx->pc = 0x766f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8768));
    // 0x766f80: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x766f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x766f84: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766f88: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766f88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766f8c: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766F8Cu;
    SET_GPR_U32(ctx, 31, 0x766F94u);
    ctx->pc = 0x766F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766F8Cu;
    // 0x766f90: 0x24090034  addiu       $t1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766F8Cu, 0x766F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766F94u;
label_766f94:
    // 0x766f94: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766f94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766f98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x766f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766f9c: 0x24c62250  addiu       $a2, $a2, 0x2250
    ctx->pc = 0x766f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8784));
    // 0x766fa0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x766fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x766fa4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766fa8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766fa8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766fac: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766FACu;
    SET_GPR_U32(ctx, 31, 0x766FB4u);
    ctx->pc = 0x766FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766FACu;
    // 0x766fb0: 0x24090034  addiu       $t1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766FACu, 0x766FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766FB4u;
label_766fb4:
    // 0x766fb4: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766fb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x766fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766fbc: 0x24c62200  addiu       $a2, $a2, 0x2200
    ctx->pc = 0x766fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8704));
    // 0x766fc0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x766fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x766fc4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766fc8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766fc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766fcc: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766FCCu;
    SET_GPR_U32(ctx, 31, 0x766FD4u);
    ctx->pc = 0x766FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766FCCu;
    // 0x766fd0: 0x24090084  addiu       $t1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766FCCu, 0x766FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766FD4u;
label_766fd4:
    // 0x766fd4: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x766fd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x766fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766fdc: 0x24c622c0  addiu       $a2, $a2, 0x22C0
    ctx->pc = 0x766fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8896));
    // 0x766fe0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x766fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x766fe4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x766fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766fe8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x766fe8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766fec: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x766FECu;
    SET_GPR_U32(ctx, 31, 0x766FF4u);
    ctx->pc = 0x766FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766FECu;
    // 0x766ff0: 0x24090034  addiu       $t1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x766FECu, 0x766FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766FF4u;
label_766ff4:
    // 0x766ff4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x766FF4u;
    {
        const bool branch_taken_0x766ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x766FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766FF4u;
        // 0x766ff8: 0x3c060085  lui         $a2, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766ff4) {
            ctx->pc = 0x767080u;
            goto label_767080;
        }
    }
    ctx->pc = 0x766FFCu;
label_766ffc:
    // 0x766ffc: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x766ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767000: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767004: 0x24c62240  addiu       $a2, $a2, 0x2240
    ctx->pc = 0x767004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8768));
    // 0x767008: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x767008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76700c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76700cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767010: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767010u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767014: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767014u;
    SET_GPR_U32(ctx, 31, 0x76701Cu);
    ctx->pc = 0x767018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767014u;
    // 0x767018: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767014u, 0x76701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76701Cu;
label_76701c:
    // 0x76701c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76701cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767020: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767024: 0x24c62250  addiu       $a2, $a2, 0x2250
    ctx->pc = 0x767024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8784));
    // 0x767028: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x767028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x76702c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76702cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767030: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767030u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767034: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767034u;
    SET_GPR_U32(ctx, 31, 0x76703Cu);
    ctx->pc = 0x767038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767034u;
    // 0x767038: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767034u, 0x76703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76703Cu;
label_76703c:
    // 0x76703c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76703cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767040: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767044: 0x24c62200  addiu       $a2, $a2, 0x2200
    ctx->pc = 0x767044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8704));
    // 0x767048: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x767048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x76704c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76704cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767050: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767050u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767054: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767054u;
    SET_GPR_U32(ctx, 31, 0x76705Cu);
    ctx->pc = 0x767058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767054u;
    // 0x767058: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767054u, 0x76705Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76705Cu;
label_76705c:
    // 0x76705c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76705cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767060: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767064: 0x24c622c0  addiu       $a2, $a2, 0x22C0
    ctx->pc = 0x767064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8896));
    // 0x767068: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x767068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x76706c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76706cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767070: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767070u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767074: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767074u;
    SET_GPR_U32(ctx, 31, 0x76707Cu);
    ctx->pc = 0x767078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767074u;
    // 0x767078: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767074u, 0x76707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76707Cu;
label_76707c:
    // 0x76707c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76707cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
label_767080:
    // 0x767080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767084: 0x24c62388  addiu       $a2, $a2, 0x2388
    ctx->pc = 0x767084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9096));
    // 0x767088: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x767088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x76708c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76708cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767090: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x767090u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x767094: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767094u;
    SET_GPR_U32(ctx, 31, 0x76709Cu);
    ctx->pc = 0x767098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767094u;
    // 0x767098: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767094u, 0x76709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76709Cu;
label_76709c:
    // 0x76709c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76709cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7670a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7670a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7670a4: 0x24c62318  addiu       $a2, $a2, 0x2318
    ctx->pc = 0x7670a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8984));
    // 0x7670a8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x7670a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7670ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7670acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7670b0: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x7670b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7670b4: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7670B4u;
    SET_GPR_U32(ctx, 31, 0x7670BCu);
    ctx->pc = 0x7670B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7670B4u;
    // 0x7670b8: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7670B4u, 0x7670BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7670BCu;
label_7670bc:
    // 0x7670bc: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7670bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7670c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7670c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7670c4: 0x24c62398  addiu       $a2, $a2, 0x2398
    ctx->pc = 0x7670c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9112));
    // 0x7670c8: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x7670c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x7670cc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7670ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7670d0: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x7670d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7670d4: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7670D4u;
    SET_GPR_U32(ctx, 31, 0x7670DCu);
    ctx->pc = 0x7670D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7670D4u;
    // 0x7670d8: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7670D4u, 0x7670DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7670DCu;
label_7670dc:
    // 0x7670dc: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7670dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7670e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7670e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7670e4: 0x24c62230  addiu       $a2, $a2, 0x2230
    ctx->pc = 0x7670e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8752));
    // 0x7670e8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x7670e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7670ec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7670ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7670f0: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x7670f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7670f4: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7670F4u;
    SET_GPR_U32(ctx, 31, 0x7670FCu);
    ctx->pc = 0x7670F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7670F4u;
    // 0x7670f8: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7670F4u, 0x7670FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7670FCu;
label_7670fc:
    // 0x7670fc: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7670fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767100: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767104: 0x24c62210  addiu       $a2, $a2, 0x2210
    ctx->pc = 0x767104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8720));
    // 0x767108: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x767108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76710c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76710cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767110: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767110u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767114: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767114u;
    SET_GPR_U32(ctx, 31, 0x76711Cu);
    ctx->pc = 0x767118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767114u;
    // 0x767118: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767114u, 0x76711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76711Cu;
label_76711c:
    // 0x76711c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76711cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767124: 0x24c622f0  addiu       $a2, $a2, 0x22F0
    ctx->pc = 0x767124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8944));
    // 0x767128: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x767128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x76712c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76712cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767130: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767130u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767134: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767134u;
    SET_GPR_U32(ctx, 31, 0x76713Cu);
    ctx->pc = 0x767138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767134u;
    // 0x767138: 0x24090034  addiu       $t1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767134u, 0x76713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76713Cu;
label_76713c:
    // 0x76713c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76713cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767140: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767144: 0x24c62328  addiu       $a2, $a2, 0x2328
    ctx->pc = 0x767144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9000));
    // 0x767148: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x767148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x76714c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76714cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767150: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767150u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767154: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767154u;
    SET_GPR_U32(ctx, 31, 0x76715Cu);
    ctx->pc = 0x767158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767154u;
    // 0x767158: 0x24090034  addiu       $t1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767154u, 0x76715Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76715Cu;
label_76715c:
    // 0x76715c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76715cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767160: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767164: 0x24c623a8  addiu       $a2, $a2, 0x23A8
    ctx->pc = 0x767164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9128));
    // 0x767168: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x767168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x76716c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76716cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767170: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767170u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767174: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767174u;
    SET_GPR_U32(ctx, 31, 0x76717Cu);
    ctx->pc = 0x767178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767174u;
    // 0x767178: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767174u, 0x76717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76717Cu;
label_76717c:
    // 0x76717c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76717cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767184: 0x24c623d8  addiu       $a2, $a2, 0x23D8
    ctx->pc = 0x767184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9176));
    // 0x767188: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x767188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x76718c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76718cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767190: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767190u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767194: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767194u;
    SET_GPR_U32(ctx, 31, 0x76719Cu);
    ctx->pc = 0x767198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767194u;
    // 0x767198: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767194u, 0x76719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76719Cu;
label_76719c:
    // 0x76719c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76719cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7671a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7671a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7671a4: 0x24c623e8  addiu       $a2, $a2, 0x23E8
    ctx->pc = 0x7671a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9192));
    // 0x7671a8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x7671a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7671ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7671acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7671b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7671b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7671b4: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7671B4u;
    SET_GPR_U32(ctx, 31, 0x7671BCu);
    ctx->pc = 0x7671B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7671B4u;
    // 0x7671b8: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7671B4u, 0x7671BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7671BCu;
label_7671bc:
    // 0x7671bc: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7671bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7671c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7671c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7671c4: 0x24c623f8  addiu       $a2, $a2, 0x23F8
    ctx->pc = 0x7671c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9208));
    // 0x7671c8: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x7671c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x7671cc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7671ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7671d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7671d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7671d4: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7671D4u;
    SET_GPR_U32(ctx, 31, 0x7671DCu);
    ctx->pc = 0x7671D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7671D4u;
    // 0x7671d8: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7671D4u, 0x7671DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7671DCu;
label_7671dc:
    // 0x7671dc: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7671dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7671e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7671e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7671e4: 0x24c622e0  addiu       $a2, $a2, 0x22E0
    ctx->pc = 0x7671e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8928));
    // 0x7671e8: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x7671e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7671ec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7671ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7671f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7671f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7671f4: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7671F4u;
    SET_GPR_U32(ctx, 31, 0x7671FCu);
    ctx->pc = 0x7671F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7671F4u;
    // 0x7671f8: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7671F4u, 0x7671FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7671FCu;
label_7671fc:
    // 0x7671fc: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7671fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767200: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767204: 0x24c62418  addiu       $a2, $a2, 0x2418
    ctx->pc = 0x767204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9240));
    // 0x767208: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x767208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x76720c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76720cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767210: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767210u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767214: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767214u;
    SET_GPR_U32(ctx, 31, 0x76721Cu);
    ctx->pc = 0x767218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767214u;
    // 0x767218: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767214u, 0x76721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76721Cu;
label_76721c:
    // 0x76721c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76721cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767220: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767224: 0x24c623b8  addiu       $a2, $a2, 0x23B8
    ctx->pc = 0x767224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9144));
    // 0x767228: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x767228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x76722c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76722cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767230: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x767230u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x767234: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767234u;
    SET_GPR_U32(ctx, 31, 0x76723Cu);
    ctx->pc = 0x767238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767234u;
    // 0x767238: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767234u, 0x76723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76723Cu;
label_76723c:
    // 0x76723c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76723cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767244: 0x24c623c8  addiu       $a2, $a2, 0x23C8
    ctx->pc = 0x767244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9160));
    // 0x767248: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x767248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x76724c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76724cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767250: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767250u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767254: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767254u;
    SET_GPR_U32(ctx, 31, 0x76725Cu);
    ctx->pc = 0x767258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767254u;
    // 0x767258: 0x24090034  addiu       $t1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767254u, 0x76725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76725Cu;
label_76725c:
    // 0x76725c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76725cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767260: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767264: 0x24c62300  addiu       $a2, $a2, 0x2300
    ctx->pc = 0x767264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8960));
    // 0x767268: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x767268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x76726c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76726cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767270: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767270u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767274: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767274u;
    SET_GPR_U32(ctx, 31, 0x76727Cu);
    ctx->pc = 0x767278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767274u;
    // 0x767278: 0x24090084  addiu       $t1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767274u, 0x76727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76727Cu;
label_76727c:
    // 0x76727c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76727cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x767280: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767284: 0x24c622d0  addiu       $a2, $a2, 0x22D0
    ctx->pc = 0x767284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8912));
    // 0x767288: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x767288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x76728c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76728cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767290: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x767290u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767294: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x767294u;
    SET_GPR_U32(ctx, 31, 0x76729Cu);
    ctx->pc = 0x767298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767294u;
    // 0x767298: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x767294u, 0x76729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76729Cu;
label_76729c:
    // 0x76729c: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x76729cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7672a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7672a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7672a4: 0x24c62438  addiu       $a2, $a2, 0x2438
    ctx->pc = 0x7672a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9272));
    // 0x7672a8: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x7672a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x7672ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7672acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7672b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7672b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7672b4: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7672B4u;
    SET_GPR_U32(ctx, 31, 0x7672BCu);
    ctx->pc = 0x7672B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7672B4u;
    // 0x7672b8: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7672B4u, 0x7672BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7672BCu;
label_7672bc:
    // 0x7672bc: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x7672bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x7672c0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7672c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7672c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7672c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7672c8: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x7672c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7672cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7672ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7672d0: 0x24c62448  addiu       $a2, $a2, 0x2448
    ctx->pc = 0x7672d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9288));
    // 0x7672d4: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x7672D4u;
    SET_GPR_U32(ctx, 31, 0x7672DCu);
    ctx->pc = 0x7672D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7672D4u;
    // 0x7672d8: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x7672D4u, 0x7672DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7672DCu;
label_7672dc:
    // 0x7672dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7672dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7672e0: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x7672e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x7672e4: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x7672E4u;
    SET_GPR_U32(ctx, 31, 0x7672ECu);
    ctx->pc = 0x7672E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7672E4u;
    // 0x7672e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x7672E4u, 0x7672ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7672ECu;
label_7672ec:
    // 0x7672ec: 0xc1b90b0  jal         func_6E42C0
    ctx->pc = 0x7672ECu;
    SET_GPR_U32(ctx, 31, 0x7672F4u);
    ctx->pc = 0x6E42C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E42C0u, 0x7672ECu, 0x7672F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7672F4u;
label_7672f4:
    // 0x7672f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7672f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7672f8: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x7672f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x7672fc: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x7672FCu;
    SET_GPR_U32(ctx, 31, 0x767304u);
    ctx->pc = 0x767300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7672FCu;
    // 0x767300: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x7672FCu, 0x767304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767304u;
label_767304:
    // 0x767304: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x767304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767308: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x767308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x76730c: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x76730Cu;
    SET_GPR_U32(ctx, 31, 0x767314u);
    ctx->pc = 0x767310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76730Cu;
    // 0x767310: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x76730Cu, 0x767314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767314u;
label_767314:
    // 0x767314: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x767314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x767318: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x767318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76731c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76731cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x767320: 0x3e00008  jr          $ra
    ctx->pc = 0x767320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767320u;
        // 0x767324: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x767320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x767328u;
}
