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

// Function: FUN_003fbe10
// Address: 0x3fbe10 - 0x3fbeb0
void FUN_003fbe10_0x3fbe10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fbe10_0x3fbe10");
#endif

    switch (ctx->pc) {
        case 0x3fbe40u: goto label_3fbe40;
        case 0x3fbe58u: goto label_3fbe58;
        case 0x3fbe84u: goto label_3fbe84;
        case 0x3fbe9cu: goto label_3fbe9c;
        default: break;
    }

    ctx->pc = 0x3fbe10u;

    // 0x3fbe10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3fbe10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3fbe14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3fbe14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3fbe18: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x3fbe18u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x3fbe1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3fbe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3fbe20: 0x8e224ee8  lw          $v0, 0x4EE8($s1)
    ctx->pc = 0x3fbe20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x894EE8u));
    // 0x3fbe24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fbe24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbe28: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3FBE28u;
    {
        const bool branch_taken_0x3fbe28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FBE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBE28u;
        // 0x3fbe2c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fbe28) {
            ctx->pc = 0x3FBE9Cu;
            goto label_3fbe9c;
        }
    }
    ctx->pc = 0x3FBE30u;
    // 0x3fbe30: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x3fbe30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x3fbe34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fbe34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbe38: 0xc0f486c  jal         func_3D21B0
    ctx->pc = 0x3FBE38u;
    SET_GPR_U32(ctx, 31, 0x3FBE40u);
    ctx->pc = 0x3FBE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBE38u;
    // 0x3fbe3c: 0x2484bc70  addiu       $a0, $a0, -0x4390 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D21B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D21B0u, 0x3FBE38u, 0x3FBE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBE40u;
label_3fbe40:
    // 0x3fbe40: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x3fbe40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
    // 0x3fbe44: 0x3c067368  lui         $a2, 0x7368
    ctx->pc = 0x3fbe44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29544 << 16));
    // 0x3fbe48: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fbe48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fbe4c: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x3fbe4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    // 0x3fbe50: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3FBE50u;
    SET_GPR_U32(ctx, 31, 0x3FBE58u);
    ctx->pc = 0x3FBE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBE50u;
    // 0x3fbe54: 0x34c67574  ori         $a2, $a2, 0x7574 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30068);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3FBE50u, 0x3FBE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBE58u;
label_3fbe58:
    // 0x3fbe58: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x3fbe58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3fbe5c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fbe5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fbe60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3fbe60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fbe64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fbe64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbe68: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3fbe68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbe6c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3fbe6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbe70: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3fbe70u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbe74: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3fbe74u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbe78: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3fbe78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3fbe7c: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3FBE7Cu;
    SET_GPR_U32(ctx, 31, 0x3FBE84u);
    ctx->pc = 0x3FBE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBE7Cu;
    // 0x3fbe80: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3FBE7Cu, 0x3FBE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBE84u;
label_3fbe84:
    // 0x3fbe84: 0xae204ee8  sw          $zero, 0x4EE8($s1)
    ctx->pc = 0x3fbe84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20200), GPR_U32(ctx, 0));
    // 0x3fbe88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fbe88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fbe8c: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x3fbe8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
    // 0x3fbe90: 0x8c860034  lw          $a2, 0x34($a0)
    ctx->pc = 0x3fbe90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x3fbe94: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FBE94u;
    SET_GPR_U32(ctx, 31, 0x3FBE9Cu);
    ctx->pc = 0x3FBE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FBE94u;
    // 0x3fbe98: 0x34a56970  ori         $a1, $a1, 0x6970 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FBE94u, 0x3FBE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FBE9Cu;
label_3fbe9c:
    // 0x3fbe9c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3fbe9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fbea0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3fbea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fbea4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3fbea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fbea8: 0x3e00008  jr          $ra
    ctx->pc = 0x3FBEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FBEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBEA8u;
        // 0x3fbeac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FBEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FBEB0u;
}
