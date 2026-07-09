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

// Function: sub_005D5E70
// Address: 0x5d5e70 - 0x5d5f00
void sub_005D5E70_0x5d5e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D5E70_0x5d5e70");
#endif

    switch (ctx->pc) {
        case 0x5d5e84u: goto label_5d5e84;
        case 0x5d5e8cu: goto label_5d5e8c;
        case 0x5d5ebcu: goto label_5d5ebc;
        case 0x5d5ed4u: goto label_5d5ed4;
        case 0x5d5ee4u: goto label_5d5ee4;
        default: break;
    }

    ctx->pc = 0x5d5e70u;

    // 0x5d5e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5d5e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5d5e74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5d5e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5d5e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d5e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d5e7c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D5E7Cu;
    SET_GPR_U32(ctx, 31, 0x5D5E84u);
    ctx->pc = 0x5D5E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5E7Cu;
    // 0x5d5e80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D5E7Cu, 0x5D5E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5E84u;
label_5d5e84:
    // 0x5d5e84: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D5E84u;
    SET_GPR_U32(ctx, 31, 0x5D5E8Cu);
    ctx->pc = 0x5D5E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5E84u;
    // 0x5d5e88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D5E84u, 0x5D5E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5E8Cu;
label_5d5e8c:
    // 0x5d5e8c: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x5d5e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5d5e90: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x5d5e90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5d5e94: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5D5E94u;
    {
        const bool branch_taken_0x5d5e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5E94u;
        // 0x5d5e98: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5e94) {
            ctx->pc = 0x5D5EE8u;
            goto label_5d5ee8;
        }
    }
    ctx->pc = 0x5D5E9Cu;
    // 0x5d5e9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5d5e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5d5ea0: 0x2442cf20  addiu       $v0, $v0, -0x30E0
    ctx->pc = 0x5d5ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954784));
    // 0x5d5ea4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d5ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d5ea8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d5ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d5eac: 0x800008  jr          $a0
    ctx->pc = 0x5D5EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D5EB4u: goto label_5d5eb4;
            case 0x5D5ECCu: goto label_5d5ecc;
            case 0x5D5EDCu: goto label_5d5edc;
            case 0x5D5EE8u: goto label_5d5ee8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5EACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D5EB4u;
label_5d5eb4:
    // 0x5d5eb4: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5D5EB4u;
    SET_GPR_U32(ctx, 31, 0x5D5EBCu);
    ctx->pc = 0x5D5EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5EB4u;
    // 0x5d5eb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5D5EB4u, 0x5D5EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5EBCu;
label_5d5ebc:
    // 0x5d5ebc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x5d5ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x5d5ec0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d5ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d5ec4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D5EC4u;
    {
        const bool branch_taken_0x5d5ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5EC4u;
        // 0x5d5ec8: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5ec4) {
            ctx->pc = 0x5D5EE8u;
            goto label_5d5ee8;
        }
    }
    ctx->pc = 0x5D5ECCu;
label_5d5ecc:
    // 0x5d5ecc: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5D5ECCu;
    SET_GPR_U32(ctx, 31, 0x5D5ED4u);
    ctx->pc = 0x5D5ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5ECCu;
    // 0x5d5ed0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5D5ECCu, 0x5D5ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5ED4u;
label_5d5ed4:
    // 0x5d5ed4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5D5ED4u;
    {
        const bool branch_taken_0x5d5ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5ED4u;
        // 0x5d5ed8: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5ed4) {
            ctx->pc = 0x5D5EE4u;
            goto label_5d5ee4;
        }
    }
    ctx->pc = 0x5D5EDCu;
label_5d5edc:
    // 0x5d5edc: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5D5EDCu;
    SET_GPR_U32(ctx, 31, 0x5D5EE4u);
    ctx->pc = 0x5D5EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5EDCu;
    // 0x5d5ee0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5D5EDCu, 0x5D5EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5EE4u;
label_5d5ee4:
    // 0x5d5ee4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x5d5ee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_5d5ee8:
    // 0x5d5ee8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5d5ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5eec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d5eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d5ef0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5d5ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d5ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5EF4u;
        // 0x5d5ef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5EFCu;
    // 0x5d5efc: 0x0  nop
    ctx->pc = 0x5d5efcu;
    // NOP
}
