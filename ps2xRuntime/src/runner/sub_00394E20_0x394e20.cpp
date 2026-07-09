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

// Function: sub_00394E20
// Address: 0x394e20 - 0x394ea8
void sub_00394E20_0x394e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00394E20_0x394e20");
#endif

    switch (ctx->pc) {
        case 0x394e20u: goto label_394e20;
        case 0x394e24u: goto label_394e24;
        case 0x394e28u: goto label_394e28;
        case 0x394e2cu: goto label_394e2c;
        case 0x394e30u: goto label_394e30;
        case 0x394e34u: goto label_394e34;
        case 0x394e38u: goto label_394e38;
        case 0x394e3cu: goto label_394e3c;
        case 0x394e40u: goto label_394e40;
        case 0x394e44u: goto label_394e44;
        case 0x394e48u: goto label_394e48;
        case 0x394e4cu: goto label_394e4c;
        case 0x394e50u: goto label_394e50;
        case 0x394e54u: goto label_394e54;
        case 0x394e58u: goto label_394e58;
        case 0x394e5cu: goto label_394e5c;
        case 0x394e60u: goto label_394e60;
        case 0x394e64u: goto label_394e64;
        case 0x394e68u: goto label_394e68;
        case 0x394e6cu: goto label_394e6c;
        case 0x394e70u: goto label_394e70;
        case 0x394e74u: goto label_394e74;
        case 0x394e78u: goto label_394e78;
        case 0x394e7cu: goto label_394e7c;
        case 0x394e80u: goto label_394e80;
        case 0x394e84u: goto label_394e84;
        case 0x394e88u: goto label_394e88;
        case 0x394e8cu: goto label_394e8c;
        case 0x394e90u: goto label_394e90;
        case 0x394e94u: goto label_394e94;
        case 0x394e98u: goto label_394e98;
        case 0x394e9cu: goto label_394e9c;
        case 0x394ea0u: goto label_394ea0;
        case 0x394ea4u: goto label_394ea4;
        default: break;
    }

    ctx->pc = 0x394e20u;

label_394e20:
    // 0x394e20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_394e24:
    // 0x394e24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_394e28:
    // 0x394e28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_394e2c:
    // 0x394e2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394e30:
    // 0x394e30: 0xc115ad6  jal         func_456B58
label_394e34:
    if (ctx->pc == 0x394E34u) {
        ctx->pc = 0x394E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394E30u;
        // 0x394e34: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394E38u;
        goto label_394e38;
    }
    ctx->pc = 0x394E30u;
    SET_GPR_U32(ctx, 31, 0x394E38u);
    ctx->pc = 0x394E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394E30u;
    // 0x394e34: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x394E30u, 0x394E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394E38u;
label_394e38:
    // 0x394e38: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x394e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_394e3c:
    // 0x394e3c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x394e3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_394e40:
    // 0x394e40: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x394e40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_394e44:
    // 0x394e44: 0xa0f809  jalr        $a1
label_394e48:
    if (ctx->pc == 0x394E48u) {
        ctx->pc = 0x394E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394E44u;
        // 0x394e48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394E4Cu;
        goto label_394e4c;
    }
    ctx->pc = 0x394E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x394E4Cu);
        ctx->pc = 0x394E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394E44u;
        // 0x394e48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394E44u, 0x394E4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394E4Cu;
label_394e4c:
    // 0x394e4c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x394e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_394e50:
    // 0x394e50: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x394e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_394e54:
    // 0x394e54: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x394e54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_394e58:
    // 0x394e58: 0xa0f809  jalr        $a1
label_394e5c:
    if (ctx->pc == 0x394E5Cu) {
        ctx->pc = 0x394E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394E58u;
        // 0x394e5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394E60u;
        goto label_394e60;
    }
    ctx->pc = 0x394E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x394E60u);
        ctx->pc = 0x394E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394E58u;
        // 0x394e5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394E58u, 0x394E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394E60u;
label_394e60:
    // 0x394e60: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x394e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_394e64:
    // 0x394e64: 0x26260028  addiu       $a2, $s1, 0x28
    ctx->pc = 0x394e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_394e68:
    // 0x394e68: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x394e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_394e6c:
    // 0x394e6c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x394e6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_394e70:
    // 0x394e70: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x394e70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_394e74:
    // 0x394e74: 0xe0f809  jalr        $a3
label_394e78:
    if (ctx->pc == 0x394E78u) {
        ctx->pc = 0x394E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394E74u;
        // 0x394e78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394E7Cu;
        goto label_394e7c;
    }
    ctx->pc = 0x394E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x394E7Cu);
        ctx->pc = 0x394E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394E74u;
        // 0x394e78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394E74u, 0x394E7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394E7Cu;
label_394e7c:
    // 0x394e7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x394e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_394e80:
    // 0x394e80: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x394e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_394e84:
    // 0x394e84: 0xc115d5a  jal         func_457568
label_394e88:
    if (ctx->pc == 0x394E88u) {
        ctx->pc = 0x394E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394E84u;
        // 0x394e88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394E8Cu;
        goto label_394e8c;
    }
    ctx->pc = 0x394E84u;
    SET_GPR_U32(ctx, 31, 0x394E8Cu);
    ctx->pc = 0x394E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394E84u;
    // 0x394e88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394E84u, 0x394E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394E8Cu;
label_394e8c:
    // 0x394e8c: 0xae300040  sw          $s0, 0x40($s1)
    ctx->pc = 0x394e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
label_394e90:
    // 0x394e90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394e94:
    // 0x394e94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394e98:
    // 0x394e98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394e9c:
    // 0x394e9c: 0x3e00008  jr          $ra
label_394ea0:
    if (ctx->pc == 0x394EA0u) {
        ctx->pc = 0x394EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394E9Cu;
        // 0x394ea0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394EA4u;
        goto label_394ea4;
    }
    ctx->pc = 0x394E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394E9Cu;
        // 0x394ea0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394EA4u;
label_394ea4:
    // 0x394ea4: 0x0  nop
    ctx->pc = 0x394ea4u;
    // NOP
}
