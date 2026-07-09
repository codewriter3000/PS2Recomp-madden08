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

// Function: FUN_0069e5a0
// Address: 0x69e5a0 - 0x69e608
void FUN_0069e5a0_0x69e5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069e5a0_0x69e5a0");
#endif

    switch (ctx->pc) {
        case 0x69e5b4u: goto label_69e5b4;
        case 0x69e5dcu: goto label_69e5dc;
        case 0x69e5f0u: goto label_69e5f0;
        default: break;
    }

    ctx->pc = 0x69e5a0u;

    // 0x69e5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69e5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69e5a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69e5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69e5a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69e5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69e5ac: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69E5ACu;
    SET_GPR_U32(ctx, 31, 0x69E5B4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69E5ACu, 0x69E5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E5B4u;
label_69e5b4:
    // 0x69e5b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x69e5b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e5b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x69e5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69e5bc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69E5BCu;
    {
        const bool branch_taken_0x69e5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E5BCu;
        // 0x69e5c0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e5bc) {
            ctx->pc = 0x69E5D4u;
            goto label_69e5d4;
        }
    }
    ctx->pc = 0x69E5C4u;
    // 0x69e5c4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69E5C4u;
    {
        const bool branch_taken_0x69e5c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69E5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E5C4u;
        // 0x69e5c8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e5c4) {
            ctx->pc = 0x69E5D4u;
            goto label_69e5d4;
        }
    }
    ctx->pc = 0x69E5CCu;
    // 0x69e5cc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x69E5CCu;
    {
        const bool branch_taken_0x69e5cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x69E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E5CCu;
        // 0x69e5d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e5cc) {
            ctx->pc = 0x69E5F8u;
            goto label_69e5f8;
        }
    }
    ctx->pc = 0x69E5D4u;
label_69e5d4:
    // 0x69e5d4: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x69E5D4u;
    SET_GPR_U32(ctx, 31, 0x69E5DCu);
    ctx->pc = 0x69E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E5D4u;
    // 0x69e5d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x69E5D4u, 0x69E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E5DCu;
label_69e5dc:
    // 0x69e5dc: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x69e5dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x69e5e0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x69E5E0u;
    {
        const bool branch_taken_0x69e5e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69e5e0) {
            ctx->pc = 0x69E5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E5E0u;
            // 0x69e5e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E5F8u;
            goto label_69e5f8;
        }
    }
    ctx->pc = 0x69E5E8u;
    // 0x69e5e8: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x69E5E8u;
    SET_GPR_U32(ctx, 31, 0x69E5F0u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x69E5E8u, 0x69E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E5F0u;
label_69e5f0:
    // 0x69e5f0: 0x2c50001b  sltiu       $s0, $v0, 0x1B
    ctx->pc = 0x69e5f0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x69e5f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x69e5f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_69e5f8:
    // 0x69e5f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69e5f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e5fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69e5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69e600: 0x3e00008  jr          $ra
    ctx->pc = 0x69E600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E600u;
        // 0x69e604: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E608u;
}
