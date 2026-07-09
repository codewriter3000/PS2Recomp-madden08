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

// Function: FUN_00731b38
// Address: 0x731b38 - 0x731c18
void FUN_00731b38_0x731b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00731b38_0x731b38");
#endif

    switch (ctx->pc) {
        case 0x731b54u: goto label_731b54;
        case 0x731b5cu: goto label_731b5c;
        case 0x731b68u: goto label_731b68;
        case 0x731b7cu: goto label_731b7c;
        case 0x731ba0u: goto label_731ba0;
        case 0x731ba8u: goto label_731ba8;
        case 0x731bb0u: goto label_731bb0;
        case 0x731bc0u: goto label_731bc0;
        case 0x731be4u: goto label_731be4;
        case 0x731bfcu: goto label_731bfc;
        default: break;
    }

    ctx->pc = 0x731b38u;

    // 0x731b38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x731b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x731b3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x731b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x731b40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x731b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x731b44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x731b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x731b48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x731b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x731b4c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x731B4Cu;
    SET_GPR_U32(ctx, 31, 0x731B54u);
    ctx->pc = 0x731B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731B4Cu;
    // 0x731b50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x731B4Cu, 0x731B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731B54u;
label_731b54:
    // 0x731b54: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x731B54u;
    SET_GPR_U32(ctx, 31, 0x731B5Cu);
    ctx->pc = 0x731B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731B54u;
    // 0x731b58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x731B54u, 0x731B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731B5Cu;
label_731b5c:
    // 0x731b5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x731b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731b60: 0xc12688e  jal         func_49A238
    ctx->pc = 0x731B60u;
    SET_GPR_U32(ctx, 31, 0x731B68u);
    ctx->pc = 0x731B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731B60u;
    // 0x731b64: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x731B60u, 0x731B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731B68u;
label_731b68:
    // 0x731b68: 0x3c056167  lui         $a1, 0x6167
    ctx->pc = 0x731b68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24935 << 16));
    // 0x731b6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x731b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731b70: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x731b70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x731b74: 0xc190256  jal         func_640958
    ctx->pc = 0x731B74u;
    SET_GPR_U32(ctx, 31, 0x731B7Cu);
    ctx->pc = 0x731B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731B74u;
    // 0x731b78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x731B74u, 0x731B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731B7Cu;
label_731b7c:
    // 0x731b7c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x731b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x731b80: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x731B80u;
    {
        const bool branch_taken_0x731b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x731B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731B80u;
        // 0x731b84: 0x2622fffd  addiu       $v0, $s1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731b80) {
            ctx->pc = 0x731B98u;
            goto label_731b98;
        }
    }
    ctx->pc = 0x731B88u;
    // 0x731b88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x731b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x731b8c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x731b8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x731b90: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x731b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x731b94: 0x83900a  movz        $s2, $a0, $v1
    ctx->pc = 0x731b94u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
label_731b98:
    // 0x731b98: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x731B98u;
    SET_GPR_U32(ctx, 31, 0x731BA0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x731B98u, 0x731BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731BA0u;
label_731ba0:
    // 0x731ba0: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x731BA0u;
    SET_GPR_U32(ctx, 31, 0x731BA8u);
    ctx->pc = 0x731BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731BA0u;
    // 0x731ba4: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x731BA0u, 0x731BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731BA8u;
label_731ba8:
    // 0x731ba8: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x731BA8u;
    SET_GPR_U32(ctx, 31, 0x731BB0u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x731BA8u, 0x731BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731BB0u;
label_731bb0:
    // 0x731bb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x731bb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731bb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x731bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731bb8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x731BB8u;
    SET_GPR_U32(ctx, 31, 0x731BC0u);
    ctx->pc = 0x731BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731BB8u;
    // 0x731bbc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x731BB8u, 0x731BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731BC0u;
label_731bc0:
    // 0x731bc0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x731bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x731bc4: 0x2e100004  sltiu       $s0, $s0, 0x4
    ctx->pc = 0x731bc4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x731bc8: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x731BC8u;
    {
        const bool branch_taken_0x731bc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x731BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731BC8u;
        // 0x731bcc: 0x2442fffd  addiu       $v0, $v0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731bc8) {
            ctx->pc = 0x731BF4u;
            goto label_731bf4;
        }
    }
    ctx->pc = 0x731BD0u;
    // 0x731bd0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x731bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x731bd4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x731BD4u;
    {
        const bool branch_taken_0x731bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x731bd4) {
            ctx->pc = 0x731BF4u;
            goto label_731bf4;
        }
    }
    ctx->pc = 0x731BDCu;
    // 0x731bdc: 0xc1766fc  jal         func_5D9BF0
    ctx->pc = 0x731BDCu;
    SET_GPR_U32(ctx, 31, 0x731BE4u);
    ctx->pc = 0x5D9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9BF0u, 0x731BDCu, 0x731BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731BE4u;
label_731be4:
    // 0x731be4: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x731be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x731be8: 0x36440004  ori         $a0, $s2, 0x4
    ctx->pc = 0x731be8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
    // 0x731bec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x731becu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x731bf0: 0x83900a  movz        $s2, $a0, $v1
    ctx->pc = 0x731bf0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
label_731bf4:
    // 0x731bf4: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x731BF4u;
    SET_GPR_U32(ctx, 31, 0x731BFCu);
    ctx->pc = 0x731BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731BF4u;
    // 0x731bf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x731BF4u, 0x731BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731BFCu;
label_731bfc:
    // 0x731bfc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x731bfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731c00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x731c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x731c04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x731c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x731c08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x731c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x731c0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x731c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x731c10: 0x3e00008  jr          $ra
    ctx->pc = 0x731C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731C10u;
        // 0x731c14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731C18u;
}
