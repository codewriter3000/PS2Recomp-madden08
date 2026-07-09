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

// Function: sub_006BCE08
// Address: 0x6bce08 - 0x6bcea8
void sub_006BCE08_0x6bce08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BCE08_0x6bce08");
#endif

    switch (ctx->pc) {
        case 0x6bce2cu: goto label_6bce2c;
        case 0x6bce64u: goto label_6bce64;
        case 0x6bce6cu: goto label_6bce6c;
        case 0x6bce7cu: goto label_6bce7c;
        default: break;
    }

    ctx->pc = 0x6bce08u;

    // 0x6bce08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6bce08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6bce0c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6bce0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6bce10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6bce10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6bce14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6bce14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bce18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6bce18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6bce1c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6bce1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6bce20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bce20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bce24: 0xc1af43a  jal         func_6BD0E8
    ctx->pc = 0x6BCE24u;
    SET_GPR_U32(ctx, 31, 0x6BCE2Cu);
    ctx->pc = 0x6BCE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCE24u;
    // 0x6bce28: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BD0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BD0E8u, 0x6BCE24u, 0x6BCE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCE2Cu;
label_6bce2c:
    // 0x6bce2c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6bce2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bce30: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bce30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bce34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6bce34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bce38: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x6bce38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x6bce3c: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x6bce3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x6bce40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BCE40u;
    {
        const bool branch_taken_0x6bce40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BCE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCE40u;
        // 0x6bce44: 0x3c110087  lui         $s1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bce40) {
            ctx->pc = 0x6BCE58u;
            goto label_6bce58;
        }
    }
    ctx->pc = 0x6BCE48u;
    // 0x6bce48: 0x2622c730  addiu       $v0, $s1, -0x38D0
    ctx->pc = 0x6bce48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952752));
    // 0x6bce4c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x6bce4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6bce50: 0x14a3000d  bne         $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x6BCE50u;
    {
        const bool branch_taken_0x6bce50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x6BCE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCE50u;
        // 0x6bce54: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bce50) {
            ctx->pc = 0x6BCE88u;
            goto label_6bce88;
        }
    }
    ctx->pc = 0x6BCE58u;
label_6bce58:
    // 0x6bce58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6bce58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bce5c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6BCE5Cu;
    SET_GPR_U32(ctx, 31, 0x6BCE64u);
    ctx->pc = 0x6BCE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCE5Cu;
    // 0x6bce60: 0x24843976  addiu       $a0, $a0, 0x3976 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14710));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6BCE5Cu, 0x6BCE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCE64u;
label_6bce64:
    // 0x6bce64: 0xc1af1e8  jal         func_6BC7A0
    ctx->pc = 0x6BCE64u;
    SET_GPR_U32(ctx, 31, 0x6BCE6Cu);
    ctx->pc = 0x6BCE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCE64u;
    // 0x6bce68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC7A0u, 0x6BCE64u, 0x6BCE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCE6Cu;
label_6bce6c:
    // 0x6bce6c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6bce6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bce70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bce70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bce74: 0xc1af43a  jal         func_6BD0E8
    ctx->pc = 0x6BCE74u;
    SET_GPR_U32(ctx, 31, 0x6BCE7Cu);
    ctx->pc = 0x6BCE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCE74u;
    // 0x6bce78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BD0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BD0E8u, 0x6BCE74u, 0x6BCE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCE7Cu;
label_6bce7c:
    // 0x6bce7c: 0x2623c730  addiu       $v1, $s1, -0x38D0
    ctx->pc = 0x6bce7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952752));
    // 0x6bce80: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x6bce80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x6bce84: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6bce84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6bce88:
    // 0x6bce88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6bce88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bce8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6bce8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bce90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6bce90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bce94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6bce94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bce98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bce98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bce9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BCE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BCEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCE9Cu;
        // 0x6bcea0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BCE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BCEA4u;
    // 0x6bcea4: 0x0  nop
    ctx->pc = 0x6bcea4u;
    // NOP
}
