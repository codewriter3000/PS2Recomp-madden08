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

// Function: FUN_00193e18
// Address: 0x193e18 - 0x193e90
void FUN_00193e18_0x193e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193e18_0x193e18");
#endif

    switch (ctx->pc) {
        case 0x193e40u: goto label_193e40;
        case 0x193e4cu: goto label_193e4c;
        case 0x193e74u: goto label_193e74;
        default: break;
    }

    ctx->pc = 0x193e18u;

    // 0x193e18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193e1c: 0x3c056166  lui         $a1, 0x6166
    ctx->pc = 0x193e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24934 << 16));
    // 0x193e20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193e24: 0x34a56b73  ori         $a1, $a1, 0x6B73
    ctx->pc = 0x193e24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27507);
    // 0x193e28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193e2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193e30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x193e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x193e34: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x193e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x193e38: 0xc064a88  jal         func_192A20
    ctx->pc = 0x193E38u;
    SET_GPR_U32(ctx, 31, 0x193E40u);
    ctx->pc = 0x193E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193E38u;
    // 0x193e3c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x193E38u, 0x193E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193E40u;
label_193e40:
    // 0x193e40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x193e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193e44: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193E44u;
    SET_GPR_U32(ctx, 31, 0x193E4Cu);
    ctx->pc = 0x193E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193E44u;
    // 0x193e48: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193E44u, 0x193E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193E4Cu;
label_193e4c:
    // 0x193e4c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x193e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193e50: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193e50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193e54: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x193E54u;
    {
        const bool branch_taken_0x193e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E54u;
        // 0x193e58: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193e54) {
            ctx->pc = 0x193E78u;
            goto label_193e78;
        }
    }
    ctx->pc = 0x193E5Cu;
    // 0x193e5c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x193e5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193e60: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x193e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x193e64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x193e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193e68: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x193e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x193e6c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x193E6Cu;
    SET_GPR_U32(ctx, 31, 0x193E74u);
    ctx->pc = 0x193E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193E6Cu;
    // 0x193e70: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x193E6Cu, 0x193E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193E74u;
label_193e74:
    // 0x193e74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x193e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193e78:
    // 0x193e78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x193e78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193e7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193e7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193e80: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193e84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x193e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193e88: 0x3e00008  jr          $ra
    ctx->pc = 0x193E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E88u;
        // 0x193e8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193E90u;
}
