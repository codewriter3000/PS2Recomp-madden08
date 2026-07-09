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

// Function: FUN_001eddf0
// Address: 0x1eddf0 - 0x1ede48
void FUN_001eddf0_0x1eddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001eddf0_0x1eddf0");
#endif

    switch (ctx->pc) {
        case 0x1ede0cu: goto label_1ede0c;
        case 0x1ede2cu: goto label_1ede2c;
        default: break;
    }

    ctx->pc = 0x1eddf0u;

    // 0x1eddf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1eddf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1eddf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1eddf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eddf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eddfc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eddfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ede00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ede04: 0xc07ad5a  jal         func_1EB568
    ctx->pc = 0x1EDE04u;
    SET_GPR_U32(ctx, 31, 0x1EDE0Cu);
    ctx->pc = 0x1EDE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE04u;
    // 0x1ede08: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB568u, 0x1EDE04u, 0x1EDE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE0Cu;
label_1ede0c:
    // 0x1ede0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ede0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede10: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EDE10u;
    {
        const bool branch_taken_0x1ede10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ede10) {
            ctx->pc = 0x1EDE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDE10u;
            // 0x1ede14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDE34u;
            goto label_1ede34;
        }
    }
    ctx->pc = 0x1EDE18u;
    // 0x1ede18: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1ede18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1ede1c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EDE1Cu;
    {
        const bool branch_taken_0x1ede1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EDE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDE1Cu;
        // 0x1ede20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ede1c) {
            ctx->pc = 0x1EDE34u;
            goto label_1ede34;
        }
    }
    ctx->pc = 0x1EDE24u;
    // 0x1ede24: 0xc07b600  jal         func_1ED800
    ctx->pc = 0x1EDE24u;
    SET_GPR_U32(ctx, 31, 0x1EDE2Cu);
    ctx->pc = 0x1EDE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE24u;
    // 0x1ede28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED800u, 0x1EDE24u, 0x1EDE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE2Cu;
label_1ede2c:
    // 0x1ede2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ede2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ede30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ede34:
    // 0x1ede34: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ede34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ede38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ede3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ede3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ede40: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDE40u;
        // 0x1ede44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDE40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDE48u;
}
