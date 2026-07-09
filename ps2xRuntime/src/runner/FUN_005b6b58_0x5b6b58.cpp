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

// Function: FUN_005b6b58
// Address: 0x5b6b58 - 0x5b6bd8
void FUN_005b6b58_0x5b6b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6b58_0x5b6b58");
#endif

    switch (ctx->pc) {
        case 0x5b6b6cu: goto label_5b6b6c;
        case 0x5b6b74u: goto label_5b6b74;
        case 0x5b6b84u: goto label_5b6b84;
        case 0x5b6b8cu: goto label_5b6b8c;
        default: break;
    }

    ctx->pc = 0x5b6b58u;

    // 0x5b6b58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b6b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b6b5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b6b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b6b60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6b64: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B6B64u;
    SET_GPR_U32(ctx, 31, 0x5B6B6Cu);
    ctx->pc = 0x5B6B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6B64u;
    // 0x5b6b68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B6B64u, 0x5B6B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6B6Cu;
label_5b6b6c:
    // 0x5b6b6c: 0xc16b352  jal         func_5ACD48
    ctx->pc = 0x5B6B6Cu;
    SET_GPR_U32(ctx, 31, 0x5B6B74u);
    ctx->pc = 0x5B6B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6B6Cu;
    // 0x5b6b70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD48u, 0x5B6B6Cu, 0x5B6B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6B74u;
label_5b6b74:
    // 0x5b6b74: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5B6B74u;
    {
        const bool branch_taken_0x5b6b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B6B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6B74u;
        // 0x5b6b78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6b74) {
            ctx->pc = 0x5B6BC8u;
            goto label_5b6bc8;
        }
    }
    ctx->pc = 0x5B6B7Cu;
    // 0x5b6b7c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5B6B7Cu;
    SET_GPR_U32(ctx, 31, 0x5B6B84u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5B6B7Cu, 0x5B6B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6B84u;
label_5b6b84:
    // 0x5b6b84: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5B6B84u;
    SET_GPR_U32(ctx, 31, 0x5B6B8Cu);
    ctx->pc = 0x5B6B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6B84u;
    // 0x5b6b88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5B6B84u, 0x5B6B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6B8Cu;
label_5b6b8c:
    // 0x5b6b8c: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x5b6b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x5b6b90: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5b6b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5b6b94: 0x2c620117  sltiu       $v0, $v1, 0x117
    ctx->pc = 0x5b6b94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)279) ? 1 : 0);
    // 0x5b6b98: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5B6B98u;
    {
        const bool branch_taken_0x5b6b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6B98u;
        // 0x5b6b9c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6b98) {
            ctx->pc = 0x5B6BC4u;
            goto label_5b6bc4;
        }
    }
    ctx->pc = 0x5B6BA0u;
    // 0x5b6ba0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5b6ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5b6ba4: 0x2442ad40  addiu       $v0, $v0, -0x52C0
    ctx->pc = 0x5b6ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946112));
    // 0x5b6ba8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b6ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b6bac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5b6bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b6bb0: 0x800008  jr          $a0
    ctx->pc = 0x5B6BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5B6BB8u: goto label_5b6bb8;
            case 0x5B6BC0u: goto label_5b6bc0;
            case 0x5B6BC4u: goto label_5b6bc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6BB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5B6BB8u;
label_5b6bb8:
    // 0x5b6bb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B6BB8u;
    {
        const bool branch_taken_0x5b6bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6BB8u;
        // 0x5b6bbc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6bb8) {
            ctx->pc = 0x5B6BC4u;
            goto label_5b6bc4;
        }
    }
    ctx->pc = 0x5B6BC0u;
label_5b6bc0:
    // 0x5b6bc0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5b6bc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b6bc4:
    // 0x5b6bc4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5b6bc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b6bc8:
    // 0x5b6bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6bcc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b6bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b6bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6BD0u;
        // 0x5b6bd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6BD8u;
}
