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

// Function: sub_007669C0
// Address: 0x7669c0 - 0x766a88
void sub_007669C0_0x7669c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007669C0_0x7669c0");
#endif

    switch (ctx->pc) {
        case 0x7669f8u: goto label_7669f8;
        case 0x766a04u: goto label_766a04;
        case 0x766a10u: goto label_766a10;
        case 0x766a34u: goto label_766a34;
        case 0x766a40u: goto label_766a40;
        case 0x766a4cu: goto label_766a4c;
        case 0x766a68u: goto label_766a68;
        default: break;
    }

    ctx->pc = 0x7669c0u;

    // 0x7669c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7669c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7669c4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7669c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7669c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7669c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7669cc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7669ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7669d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7669d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7669d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7669d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7669d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7669d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7669dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7669dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7669e0: 0x2452e110  addiu       $s2, $v0, -0x1EF0
    ctx->pc = 0x7669e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959376));
    // 0x7669e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7669e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7669e8: 0x24e7a958  addiu       $a3, $a3, -0x56A8
    ctx->pc = 0x7669e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945112));
    // 0x7669ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7669ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7669f0: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x7669F0u;
    SET_GPR_U32(ctx, 31, 0x7669F8u);
    ctx->pc = 0x7669F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7669F0u;
    // 0x7669f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x7669F0u, 0x7669F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7669F8u;
label_7669f8:
    // 0x7669f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7669f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7669fc: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7669FCu;
    SET_GPR_U32(ctx, 31, 0x766A04u);
    ctx->pc = 0x766A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7669FCu;
    // 0x766a00: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7669FCu, 0x766A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766A04u;
label_766a04:
    // 0x766a04: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x766a04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x766a08: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x766A08u;
    SET_GPR_U32(ctx, 31, 0x766A10u);
    ctx->pc = 0x766A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766A08u;
    // 0x766a0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x766A08u, 0x766A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766A10u;
label_766a10:
    // 0x766a10: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x766a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x766a14: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x766A14u;
    {
        const bool branch_taken_0x766a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x766A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766A14u;
        // 0x766a18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766a14) {
            ctx->pc = 0x766A54u;
            goto label_766a54;
        }
    }
    ctx->pc = 0x766A1Cu;
    // 0x766a1c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x766a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x766a20: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x766a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766a24: 0x24e7a960  addiu       $a3, $a3, -0x56A0
    ctx->pc = 0x766a24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945120));
    // 0x766a28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x766a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766a2c: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x766A2Cu;
    SET_GPR_U32(ctx, 31, 0x766A34u);
    ctx->pc = 0x766A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766A2Cu;
    // 0x766a30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x766A2Cu, 0x766A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766A34u;
label_766a34:
    // 0x766a34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x766a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766a38: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x766A38u;
    SET_GPR_U32(ctx, 31, 0x766A40u);
    ctx->pc = 0x766A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766A38u;
    // 0x766a3c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x766A38u, 0x766A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766A40u;
label_766a40:
    // 0x766a40: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x766a40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x766a44: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x766A44u;
    SET_GPR_U32(ctx, 31, 0x766A4Cu);
    ctx->pc = 0x766A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766A44u;
    // 0x766a48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x766A44u, 0x766A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766A4Cu;
label_766a4c:
    // 0x766a4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x766A4Cu;
    {
        const bool branch_taken_0x766a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x766A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766A4Cu;
        // 0x766a50: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766a4c) {
            ctx->pc = 0x766A60u;
            goto label_766a60;
        }
    }
    ctx->pc = 0x766A54u;
label_766a54:
    // 0x766a54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x766a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x766a58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x766a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x766a5c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x766a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_766a60:
    // 0x766a60: 0xc1d9aa2  jal         func_766A88
    ctx->pc = 0x766A60u;
    SET_GPR_U32(ctx, 31, 0x766A68u);
    ctx->pc = 0x766A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766A60u;
    // 0x766a64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x766A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766A88u, 0x766A60u, 0x766A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766A68u;
label_766a68:
    // 0x766a68: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x766a68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766a6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x766a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x766a70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x766a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x766a74: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x766a74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x766a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x766a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x766a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x766A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x766A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766A7Cu;
        // 0x766a80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x766A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x766A84u;
    // 0x766a84: 0x0  nop
    ctx->pc = 0x766a84u;
    // NOP
}
