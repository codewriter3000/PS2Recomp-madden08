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

// Function: sub_0077A9E0
// Address: 0x77a9e0 - 0x77acd8
void sub_0077A9E0_0x77a9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077A9E0_0x77a9e0");
#endif

    switch (ctx->pc) {
        case 0x77aa0cu: goto label_77aa0c;
        case 0x77aa24u: goto label_77aa24;
        case 0x77aa2cu: goto label_77aa2c;
        case 0x77aa34u: goto label_77aa34;
        case 0x77aa3cu: goto label_77aa3c;
        case 0x77aa44u: goto label_77aa44;
        case 0x77aa4cu: goto label_77aa4c;
        case 0x77aa6cu: goto label_77aa6c;
        case 0x77aa84u: goto label_77aa84;
        case 0x77aa94u: goto label_77aa94;
        case 0x77aad0u: goto label_77aad0;
        case 0x77aaf0u: goto label_77aaf0;
        case 0x77ab14u: goto label_77ab14;
        case 0x77ab38u: goto label_77ab38;
        case 0x77ab5cu: goto label_77ab5c;
        case 0x77ab80u: goto label_77ab80;
        case 0x77ab88u: goto label_77ab88;
        case 0x77ab94u: goto label_77ab94;
        case 0x77abacu: goto label_77abac;
        case 0x77abc4u: goto label_77abc4;
        case 0x77abccu: goto label_77abcc;
        case 0x77abd4u: goto label_77abd4;
        case 0x77abecu: goto label_77abec;
        case 0x77abf4u: goto label_77abf4;
        case 0x77ac0cu: goto label_77ac0c;
        case 0x77ac24u: goto label_77ac24;
        case 0x77ac34u: goto label_77ac34;
        case 0x77ac98u: goto label_77ac98;
        case 0x77aca0u: goto label_77aca0;
        case 0x77aca8u: goto label_77aca8;
        case 0x77acb0u: goto label_77acb0;
        default: break;
    }

    ctx->pc = 0x77a9e0u;

label_77a9e0:
    // 0x77a9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x77A9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A9E0u;
        // 0x77a9e4: 0xaf84d59c  sw          $a0, -0x2A64($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294956444), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77A9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77A9E8u;
    // 0x77a9e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x77a9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x77a9ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x77a9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x77a9f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x77a9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x77a9f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x77a9f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a9f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x77a9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x77a9fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x77a9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x77aa00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x77aa00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x77aa04: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x77AA04u;
    SET_GPR_U32(ctx, 31, 0x77AA0Cu);
    ctx->pc = 0x77AA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AA04u;
    // 0x77aa08: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x77AA04u, 0x77AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AA0Cu;
label_77aa0c:
    // 0x77aa0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x77aa0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77aa10: 0x9382d5a0  lbu         $v0, -0x2A60($gp)
    ctx->pc = 0x77aa10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956448)));
    // 0x77aa14: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x77AA14u;
    {
        const bool branch_taken_0x77aa14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77aa14) {
            ctx->pc = 0x77AA24u;
            goto label_77aa24;
        }
    }
    ctx->pc = 0x77AA1Cu;
    // 0x77aa1c: 0xc1de6f0  jal         func_779BC0
    ctx->pc = 0x77AA1Cu;
    SET_GPR_U32(ctx, 31, 0x77AA24u);
    ctx->pc = 0x77AA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AA1Cu;
    // 0x77aa20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779BC0u, 0x77AA1Cu, 0x77AA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AA24u;
label_77aa24:
    // 0x77aa24: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x77AA24u;
    SET_GPR_U32(ctx, 31, 0x77AA2Cu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x77AA24u, 0x77AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AA2Cu;
label_77aa2c:
    // 0x77aa2c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x77AA2Cu;
    SET_GPR_U32(ctx, 31, 0x77AA34u);
    ctx->pc = 0x77AA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AA2Cu;
    // 0x77aa30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x77AA2Cu, 0x77AA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AA34u;
label_77aa34:
    // 0x77aa34: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x77AA34u;
    SET_GPR_U32(ctx, 31, 0x77AA3Cu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x77AA34u, 0x77AA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AA3Cu;
label_77aa3c:
    // 0x77aa3c: 0xc1dea78  jal         func_77A9E0
    ctx->pc = 0x77AA3Cu;
    SET_GPR_U32(ctx, 31, 0x77AA44u);
    ctx->pc = 0x77AA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AA3Cu;
    // 0x77aa40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A9E0u;
    goto label_77a9e0;
    ctx->pc = 0x77AA44u;
label_77aa44:
    // 0x77aa44: 0xc1d6742  jal         func_759D08
    ctx->pc = 0x77AA44u;
    SET_GPR_U32(ctx, 31, 0x77AA4Cu);
    ctx->pc = 0x759D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759D08u, 0x77AA44u, 0x77AA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AA4Cu;
label_77aa4c:
    // 0x77aa4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x77AA4Cu;
    {
        const bool branch_taken_0x77aa4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AA4Cu;
        // 0x77aa50: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77aa4c) {
            ctx->pc = 0x77AA5Cu;
            goto label_77aa5c;
        }
    }
    ctx->pc = 0x77AA54u;
    // 0x77aa54: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x77AA54u;
    {
        const bool branch_taken_0x77aa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AA54u;
        // 0x77aa58: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77aa54) {
            ctx->pc = 0x77AA64u;
            goto label_77aa64;
        }
    }
    ctx->pc = 0x77AA5Cu;
label_77aa5c:
    // 0x77aa5c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x77aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x77aa60: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x77aa60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_77aa64:
    // 0x77aa64: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x77AA64u;
    SET_GPR_U32(ctx, 31, 0x77AA6Cu);
    ctx->pc = 0x77AA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AA64u;
    // 0x77aa68: 0xaf82d590  sw          $v0, -0x2A70($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956432), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x77AA64u, 0x77AA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AA6Cu;
label_77aa6c:
    // 0x77aa6c: 0x26300350  addiu       $s0, $s1, 0x350
    ctx->pc = 0x77aa6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 848));
    // 0x77aa70: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x77aa70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x77aa74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x77aa74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77aa78: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x77aa78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x77aa7c: 0xc1de806  jal         func_77A018
    ctx->pc = 0x77AA7Cu;
    SET_GPR_U32(ctx, 31, 0x77AA84u);
    ctx->pc = 0x77AA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AA7Cu;
    // 0x77aa80: 0x24842938  addiu       $a0, $a0, 0x2938 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A018u, 0x77AA7Cu, 0x77AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AA84u;
label_77aa84:
    // 0x77aa84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x77aa84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x77aa88: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x77aa88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x77aa8c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x77AA8Cu;
    SET_GPR_U32(ctx, 31, 0x77AA94u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x77AA8Cu, 0x77AA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AA94u;
label_77aa94:
    // 0x77aa94: 0x8faa0004  lw          $t2, 0x4($sp)
    ctx->pc = 0x77aa94u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77aa98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77aa98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77aa9c: 0x8f82d59c  lw          $v0, -0x2A64($gp)
    ctx->pc = 0x77aa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956444)));
    // 0x77aaa0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x77aaa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77aaa4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x77aaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77aaa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77aaa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77aaac: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x77aaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x77aab0: 0x8f89d590  lw          $t1, -0x2A70($gp)
    ctx->pc = 0x77aab0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956432)));
    // 0x77aab4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x77aab4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77aab8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x77aab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x77aabc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x77aabcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77aac0: 0xac232dcc  sw          $v1, 0x2DCC($at)
    ctx->pc = 0x77aac0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912DCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912DCCu, _value); } while (0);
    // 0x77aac4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x77aac4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77aac8: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77AAC8u;
    SET_GPR_U32(ctx, 31, 0x77AAD0u);
    ctx->pc = 0x77AACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AAC8u;
    // 0x77aacc: 0xaf8a5658  sw          $t2, 0x5658($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22104), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77AAC8u, 0x77AAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AAD0u;
label_77aad0:
    // 0x77aad0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x77aad0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77aad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77aad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77aad8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x77aad8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77aadc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x77aadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77aae0: 0x8f89d590  lw          $t1, -0x2A70($gp)
    ctx->pc = 0x77aae0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956432)));
    // 0x77aae4: 0x2508fff8  addiu       $t0, $t0, -0x8
    ctx->pc = 0x77aae4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967288));
    // 0x77aae8: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77AAE8u;
    SET_GPR_U32(ctx, 31, 0x77AAF0u);
    ctx->pc = 0x77AAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AAE8u;
    // 0x77aaec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77AAE8u, 0x77AAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AAF0u;
label_77aaf0:
    // 0x77aaf0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x77aaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77aaf4: 0x262403d0  addiu       $a0, $s1, 0x3D0
    ctx->pc = 0x77aaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 976));
    // 0x77aaf8: 0x8f88d598  lw          $t0, -0x2A68($gp)
    ctx->pc = 0x77aaf8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956440)));
    // 0x77aafc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x77aafcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ab00: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x77ab00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ab04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77ab04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ab08: 0x8f89d590  lw          $t1, -0x2A70($gp)
    ctx->pc = 0x77ab08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956432)));
    // 0x77ab0c: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77AB0Cu;
    SET_GPR_U32(ctx, 31, 0x77AB14u);
    ctx->pc = 0x77AB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AB0Cu;
    // 0x77ab10: 0x484023  subu        $t0, $v0, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77AB0Cu, 0x77AB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AB14u;
label_77ab14:
    // 0x77ab14: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x77ab14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77ab18: 0x26240450  addiu       $a0, $s1, 0x450
    ctx->pc = 0x77ab18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1104));
    // 0x77ab1c: 0x8f88d598  lw          $t0, -0x2A68($gp)
    ctx->pc = 0x77ab1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956440)));
    // 0x77ab20: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x77ab20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ab24: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x77ab24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ab28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77ab28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ab2c: 0x8f89d590  lw          $t1, -0x2A70($gp)
    ctx->pc = 0x77ab2cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956432)));
    // 0x77ab30: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77AB30u;
    SET_GPR_U32(ctx, 31, 0x77AB38u);
    ctx->pc = 0x77AB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AB30u;
    // 0x77ab34: 0x484023  subu        $t0, $v0, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77AB30u, 0x77AB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AB38u;
label_77ab38:
    // 0x77ab38: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x77ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77ab3c: 0x262404d0  addiu       $a0, $s1, 0x4D0
    ctx->pc = 0x77ab3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1232));
    // 0x77ab40: 0x8f88d598  lw          $t0, -0x2A68($gp)
    ctx->pc = 0x77ab40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956440)));
    // 0x77ab44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x77ab44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ab48: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x77ab48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ab4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77ab4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ab50: 0x8f89d590  lw          $t1, -0x2A70($gp)
    ctx->pc = 0x77ab50u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956432)));
    // 0x77ab54: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77AB54u;
    SET_GPR_U32(ctx, 31, 0x77AB5Cu);
    ctx->pc = 0x77AB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AB54u;
    // 0x77ab58: 0x484023  subu        $t0, $v0, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77AB54u, 0x77AB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AB5Cu;
label_77ab5c:
    // 0x77ab5c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x77ab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77ab60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77ab60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ab64: 0x8f88d598  lw          $t0, -0x2A68($gp)
    ctx->pc = 0x77ab64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956440)));
    // 0x77ab68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x77ab68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ab6c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x77ab6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ab70: 0x26240550  addiu       $a0, $s1, 0x550
    ctx->pc = 0x77ab70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x77ab74: 0x8f89d590  lw          $t1, -0x2A70($gp)
    ctx->pc = 0x77ab74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956432)));
    // 0x77ab78: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77AB78u;
    SET_GPR_U32(ctx, 31, 0x77AB80u);
    ctx->pc = 0x77AB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AB78u;
    // 0x77ab7c: 0x484023  subu        $t0, $v0, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77AB78u, 0x77AB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AB80u;
label_77ab80:
    // 0x77ab80: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x77AB80u;
    SET_GPR_U32(ctx, 31, 0x77AB88u);
    ctx->pc = 0x77AB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AB80u;
    // 0x77ab84: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x77AB80u, 0x77AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AB88u;
label_77ab88:
    // 0x77ab88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77ab88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ab8c: 0xc1de98c  jal         func_77A630
    ctx->pc = 0x77AB8Cu;
    SET_GPR_U32(ctx, 31, 0x77AB94u);
    ctx->pc = 0x77AB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AB8Cu;
    // 0x77ab90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A630u, 0x77AB8Cu, 0x77AB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AB94u;
label_77ab94:
    // 0x77ab94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77ab94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ab98: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x77ab98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x77ab9c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x77ab9cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x77aba0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77aba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77aba4: 0xc1de8e0  jal         func_77A380
    ctx->pc = 0x77ABA4u;
    SET_GPR_U32(ctx, 31, 0x77ABACu);
    ctx->pc = 0x77ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ABA4u;
    // 0x77aba8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A380u, 0x77ABA4u, 0x77ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ABACu;
label_77abac:
    // 0x77abac: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x77abacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x77abb0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x77abb0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x77abb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77abb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77abb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77abb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77abbc: 0xc1de8e0  jal         func_77A380
    ctx->pc = 0x77ABBCu;
    SET_GPR_U32(ctx, 31, 0x77ABC4u);
    ctx->pc = 0x77ABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ABBCu;
    // 0x77abc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A380u, 0x77ABBCu, 0x77ABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ABC4u;
label_77abc4:
    // 0x77abc4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x77ABC4u;
    SET_GPR_U32(ctx, 31, 0x77ABCCu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x77ABC4u, 0x77ABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ABCCu;
label_77abcc:
    // 0x77abcc: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x77ABCCu;
    SET_GPR_U32(ctx, 31, 0x77ABD4u);
    ctx->pc = 0x77ABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ABCCu;
    // 0x77abd0: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x77ABCCu, 0x77ABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ABD4u;
label_77abd4:
    // 0x77abd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77abd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77abd8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77abd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77abdc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x77abdcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x77abe0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77abe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77abe4: 0xc1de8e0  jal         func_77A380
    ctx->pc = 0x77ABE4u;
    SET_GPR_U32(ctx, 31, 0x77ABECu);
    ctx->pc = 0x77ABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ABE4u;
    // 0x77abe8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A380u, 0x77ABE4u, 0x77ABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ABECu;
label_77abec:
    // 0x77abec: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x77ABECu;
    SET_GPR_U32(ctx, 31, 0x77ABF4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x77ABECu, 0x77ABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ABF4u;
label_77abf4:
    // 0x77abf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77abf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77abf8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x77abf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x77abfc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x77abfcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x77ac00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77ac00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ac04: 0xc1de8e0  jal         func_77A380
    ctx->pc = 0x77AC04u;
    SET_GPR_U32(ctx, 31, 0x77AC0Cu);
    ctx->pc = 0x77AC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AC04u;
    // 0x77ac08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A380u, 0x77AC04u, 0x77AC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AC0Cu;
label_77ac0c:
    // 0x77ac0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77ac0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ac10: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x77ac10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77ac14: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x77ac14u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x77ac18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77ac18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ac1c: 0xc1de8e0  jal         func_77A380
    ctx->pc = 0x77AC1Cu;
    SET_GPR_U32(ctx, 31, 0x77AC24u);
    ctx->pc = 0x77AC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AC1Cu;
    // 0x77ac20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A380u, 0x77AC1Cu, 0x77AC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AC24u;
label_77ac24:
    // 0x77ac24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x77ac24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ac28: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x77ac28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ac2c: 0xc1de9ee  jal         func_77A7B8
    ctx->pc = 0x77AC2Cu;
    SET_GPR_U32(ctx, 31, 0x77AC34u);
    ctx->pc = 0x77AC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AC2Cu;
    // 0x77ac30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A7B8u, 0x77AC2Cu, 0x77AC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AC34u;
label_77ac34:
    // 0x77ac34: 0x9382d5a0  lbu         $v0, -0x2A60($gp)
    ctx->pc = 0x77ac34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956448)));
    // 0x77ac38: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x77AC38u;
    {
        const bool branch_taken_0x77ac38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77AC38u;
        // 0x77ac3c: 0x3c060090  lui         $a2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ac38) {
            ctx->pc = 0x77AC98u;
            goto label_77ac98;
        }
    }
    ctx->pc = 0x77AC40u;
    // 0x77ac40: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77ac44: 0x9042ad59  lbu         $v0, -0x52A7($v0)
    ctx->pc = 0x77ac44u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AD59u));
    // 0x77ac48: 0x9387d5e8  lbu         $a3, -0x2A18($gp)
    ctx->pc = 0x77ac48u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956520)));
    // 0x77ac4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77ac4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ac50: 0x210b8  dsll        $v0, $v0, 2
    ctx->pc = 0x77ac50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 2);
    // 0x77ac54: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x77ac54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x77ac58: 0x9063ad5a  lbu         $v1, -0x52A6($v1)
    ctx->pc = 0x77ac58u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AD5Au));
    // 0x77ac5c: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x77ac5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x77ac60: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x77ac60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x77ac64: 0x90a5ad5b  lbu         $a1, -0x52A5($a1)
    ctx->pc = 0x77ac64u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90AD5Bu));
    // 0x77ac68: 0x31938  dsll        $v1, $v1, 4
    ctx->pc = 0x77ac68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 4);
    // 0x77ac6c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77ac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77ac70: 0x9042ad5c  lbu         $v0, -0x52A4($v0)
    ctx->pc = 0x77ac70u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AD5Cu));
    // 0x77ac74: 0x529b8  dsll        $a1, $a1, 6
    ctx->pc = 0x77ac74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 6);
    // 0x77ac78: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x77ac78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x77ac7c: 0xe53825  or          $a3, $a3, $a1
    ctx->pc = 0x77ac7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x77ac80: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x77ac80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x77ac84: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x77ac84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x77ac88: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x77ac88u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x77ac8c: 0x24c6ee70  addiu       $a2, $a2, -0x1190
    ctx->pc = 0x77ac8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962800));
    // 0x77ac90: 0xc1de8e0  jal         func_77A380
    ctx->pc = 0x77AC90u;
    SET_GPR_U32(ctx, 31, 0x77AC98u);
    ctx->pc = 0x77AC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77AC90u;
    // 0x77ac94: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A380u, 0x77AC90u, 0x77AC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77AC98u;
label_77ac98:
    // 0x77ac98: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x77AC98u;
    SET_GPR_U32(ctx, 31, 0x77ACA0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x77AC98u, 0x77ACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ACA0u;
label_77aca0:
    // 0x77aca0: 0xc15e48c  jal         func_579230
    ctx->pc = 0x77ACA0u;
    SET_GPR_U32(ctx, 31, 0x77ACA8u);
    ctx->pc = 0x579230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579230u, 0x77ACA0u, 0x77ACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ACA8u;
label_77aca8:
    // 0x77aca8: 0xc1daaaa  jal         func_76AAA8
    ctx->pc = 0x77ACA8u;
    SET_GPR_U32(ctx, 31, 0x77ACB0u);
    ctx->pc = 0x76AAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AAA8u, 0x77ACA8u, 0x77ACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ACB0u;
label_77acb0:
    // 0x77acb0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x77acb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77acb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x77acb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77acb8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x77acb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77acbc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x77acbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77acc0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x77acc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77acc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x77acc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77acc8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x77acc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77accc: 0x3e00008  jr          $ra
    ctx->pc = 0x77ACCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77ACCCu;
        // 0x77acd0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77ACCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77ACD4u;
    // 0x77acd4: 0x0  nop
    ctx->pc = 0x77acd4u;
    // NOP
}
