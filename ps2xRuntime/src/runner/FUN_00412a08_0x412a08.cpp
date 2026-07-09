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

// Function: FUN_00412a08
// Address: 0x412a08 - 0x412a58
void FUN_00412a08_0x412a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00412a08_0x412a08");
#endif

    switch (ctx->pc) {
        case 0x412a1cu: goto label_412a1c;
        case 0x412a2cu: goto label_412a2c;
        default: break;
    }

    ctx->pc = 0x412a08u;

    // 0x412a08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x412a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x412a0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x412a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x412a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x412a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x412a14: 0xc10430a  jal         func_410C28
    ctx->pc = 0x412A14u;
    SET_GPR_U32(ctx, 31, 0x412A1Cu);
    ctx->pc = 0x412A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412A14u;
    // 0x412a18: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410C28u, 0x412A14u, 0x412A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412A1Cu;
label_412a1c:
    // 0x412a1c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x412A1Cu;
    {
        const bool branch_taken_0x412a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x412A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412A1Cu;
        // 0x412a20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412a1c) {
            ctx->pc = 0x412A48u;
            goto label_412a48;
        }
    }
    ctx->pc = 0x412A24u;
    // 0x412a24: 0xc10484c  jal         func_412130
    ctx->pc = 0x412A24u;
    SET_GPR_U32(ctx, 31, 0x412A2Cu);
    ctx->pc = 0x412A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412A24u;
    // 0x412a28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412130u, 0x412A24u, 0x412A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412A2Cu;
label_412a2c:
    // 0x412a2c: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x412a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x412a30: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x412a30u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x412a34: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x412A34u;
    {
        const bool branch_taken_0x412a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x412a34) {
            ctx->pc = 0x412A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x412A34u;
            // 0x412a38: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x412A3Cu;
            goto label_412a3c;
        }
    }
    ctx->pc = 0x412A3Cu;
label_412a3c:
    // 0x412a3c: 0x1012  mflo        $v0
    ctx->pc = 0x412a3cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x412a40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x412a40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412a44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x412a44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_412a48:
    // 0x412a48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x412a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x412a4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x412a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412a50: 0x3e00008  jr          $ra
    ctx->pc = 0x412A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412A50u;
        // 0x412a54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412A58u;
}
