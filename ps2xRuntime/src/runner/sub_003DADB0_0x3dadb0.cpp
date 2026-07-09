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

// Function: sub_003DADB0
// Address: 0x3dadb0 - 0x3dae90
void sub_003DADB0_0x3dadb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DADB0_0x3dadb0");
#endif

    switch (ctx->pc) {
        case 0x3dadd4u: goto label_3dadd4;
        case 0x3dae08u: goto label_3dae08;
        case 0x3dae1cu: goto label_3dae1c;
        case 0x3dae38u: goto label_3dae38;
        case 0x3dae50u: goto label_3dae50;
        case 0x3dae6cu: goto label_3dae6c;
        default: break;
    }

    ctx->pc = 0x3dadb0u;

    // 0x3dadb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3dadb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3dadb4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3dadb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3dadb8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3dadb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3dadbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3dadbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dadc0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3dadc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3dadc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3dadc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3dadc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dadc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dadcc: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3DADCCu;
    SET_GPR_U32(ctx, 31, 0x3DADD4u);
    ctx->pc = 0x3DADD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DADCCu;
    // 0x3dadd0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DADCCu, 0x3DADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DADD4u;
label_3dadd4:
    // 0x3dadd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3dadd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dadd8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3dadd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3daddc: 0x13202a  slt         $a0, $zero, $s3
    ctx->pc = 0x3daddcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x3dade0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x3dade0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x3dade4: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x3dade4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x3dade8: 0xc4980a  movz        $s3, $a2, $a0
    ctx->pc = 0x3dade8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 6));
    // 0x3dadec: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x3dadecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3dadf0: 0x3c056c68  lui         $a1, 0x6C68
    ctx->pc = 0x3dadf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27752 << 16));
    // 0x3dadf4: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x3dadf4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x3dadf8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3dadf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x3dadfc: 0x34a57368  ori         $a1, $a1, 0x7368
    ctx->pc = 0x3dadfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29544);
    // 0x3dae00: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3DAE00u;
    SET_GPR_U32(ctx, 31, 0x3DAE08u);
    ctx->pc = 0x3DAE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DAE00u;
    // 0x3dae04: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DAE00u, 0x3DAE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DAE08u;
label_3dae08:
    // 0x3dae08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3dae08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dae0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3dae0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dae10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3dae10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dae14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DAE14u;
    SET_GPR_U32(ctx, 31, 0x3DAE1Cu);
    ctx->pc = 0x3DAE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DAE14u;
    // 0x3dae18: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DAE14u, 0x3DAE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DAE1Cu;
label_3dae1c:
    // 0x3dae1c: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x3dae1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x3dae20: 0x3c056c68  lui         $a1, 0x6C68
    ctx->pc = 0x3dae20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27752 << 16));
    // 0x3dae24: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x3dae24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
    // 0x3dae28: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3dae28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dae2c: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x3dae2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x3dae30: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3DAE30u;
    SET_GPR_U32(ctx, 31, 0x3DAE38u);
    ctx->pc = 0x3DAE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DAE30u;
    // 0x3dae34: 0x34a57368  ori         $a1, $a1, 0x7368 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29544);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DAE30u, 0x3DAE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DAE38u;
label_3dae38:
    // 0x3dae38: 0x8e460014  lw          $a2, 0x14($s2)
    ctx->pc = 0x3dae38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x3dae3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3dae3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dae40: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x3dae40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x3dae44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3dae44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dae48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DAE48u;
    SET_GPR_U32(ctx, 31, 0x3DAE50u);
    ctx->pc = 0x3DAE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DAE48u;
    // 0x3dae4c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DAE48u, 0x3DAE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DAE50u;
label_3dae50:
    // 0x3dae50: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x3dae50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x3dae54: 0x2463b550  addiu       $v1, $v1, -0x4AB0
    ctx->pc = 0x3dae54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948176));
    // 0x3dae58: 0x1a600004  blez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DAE58u;
    {
        const bool branch_taken_0x3dae58 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x3DAE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAE58u;
        // 0x3dae5c: 0xae430024  sw          $v1, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dae58) {
            ctx->pc = 0x3DAE6Cu;
            goto label_3dae6c;
        }
    }
    ctx->pc = 0x3DAE60u;
    // 0x3dae60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3dae60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dae64: 0xc0f6bc4  jal         func_3DAF10
    ctx->pc = 0x3DAE64u;
    SET_GPR_U32(ctx, 31, 0x3DAE6Cu);
    ctx->pc = 0x3DAE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DAE64u;
    // 0x3dae68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAF10u, 0x3DAE64u, 0x3DAE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DAE6Cu;
label_3dae6c:
    // 0x3dae6c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3dae6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dae70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3dae70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dae74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3dae74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dae78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3dae78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dae7c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3dae7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dae80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dae80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dae84: 0x3e00008  jr          $ra
    ctx->pc = 0x3DAE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DAE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAE84u;
        // 0x3dae88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAE8Cu;
    // 0x3dae8c: 0x0  nop
    ctx->pc = 0x3dae8cu;
    // NOP
}
