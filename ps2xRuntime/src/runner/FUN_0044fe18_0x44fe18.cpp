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

// Function: FUN_0044fe18
// Address: 0x44fe18 - 0x44fe8c
void FUN_0044fe18_0x44fe18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044fe18_0x44fe18");
#endif

    switch (ctx->pc) {
        case 0x44fe40u: goto label_44fe40;
        case 0x44fe50u: goto label_44fe50;
        case 0x44fe64u: goto label_44fe64;
        case 0x44fe74u: goto label_44fe74;
        default: break;
    }

    ctx->pc = 0x44fe18u;

    // 0x44fe18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44fe18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44fe1c: 0x8f831438  lw          $v1, 0x1438($gp)
    ctx->pc = 0x44fe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    // 0x44fe20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44fe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44fe24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44fe24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44fe28: 0x8c6202fc  lw          $v0, 0x2FC($v1)
    ctx->pc = 0x44fe28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 764)));
    // 0x44fe2c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x44fe2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x44fe30: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x44FE30u;
    {
        const bool branch_taken_0x44fe30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE30u;
        // 0x44fe34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fe30) {
            ctx->pc = 0x44FE78u;
            goto label_44fe78;
        }
    }
    ctx->pc = 0x44FE38u;
    // 0x44fe38: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x44FE38u;
    SET_GPR_U32(ctx, 31, 0x44FE40u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x44FE38u, 0x44FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FE40u;
label_44fe40:
    // 0x44fe40: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x44FE40u;
    {
        const bool branch_taken_0x44fe40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x44fe40) {
            ctx->pc = 0x44FE5Cu;
            goto label_44fe5c;
        }
    }
    ctx->pc = 0x44FE48u;
    // 0x44fe48: 0xc15709a  jal         func_55C268
    ctx->pc = 0x44FE48u;
    SET_GPR_U32(ctx, 31, 0x44FE50u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x44FE48u, 0x44FE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FE50u;
label_44fe50:
    // 0x44fe50: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x44fe50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x44fe54: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x44FE54u;
    {
        const bool branch_taken_0x44fe54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x44FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE54u;
        // 0x44fe58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fe54) {
            ctx->pc = 0x44FE7Cu;
            goto label_44fe7c;
        }
    }
    ctx->pc = 0x44FE5Cu;
label_44fe5c:
    // 0x44fe5c: 0xc16fbfa  jal         func_5BEFE8
    ctx->pc = 0x44FE5Cu;
    SET_GPR_U32(ctx, 31, 0x44FE64u);
    ctx->pc = 0x44FE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FE5Cu;
    // 0x44fe60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEFE8u, 0x44FE5Cu, 0x44FE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FE64u;
label_44fe64:
    // 0x44fe64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x44FE64u;
    {
        const bool branch_taken_0x44fe64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE64u;
        // 0x44fe68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fe64) {
            ctx->pc = 0x44FE7Cu;
            goto label_44fe7c;
        }
    }
    ctx->pc = 0x44FE6Cu;
    // 0x44fe6c: 0xc1702ae  jal         func_5C0AB8
    ctx->pc = 0x44FE6Cu;
    SET_GPR_U32(ctx, 31, 0x44FE74u);
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x44FE6Cu, 0x44FE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FE74u;
label_44fe74:
    // 0x44fe74: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x44fe74u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_44fe78:
    // 0x44fe78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44fe78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44fe7c:
    // 0x44fe7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44fe7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44fe80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44fe80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44fe84: 0x3e00008  jr          $ra
    ctx->pc = 0x44FE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE84u;
        // 0x44fe88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FE8Cu;
}
