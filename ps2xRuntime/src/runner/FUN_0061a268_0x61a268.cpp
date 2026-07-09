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

// Function: FUN_0061a268
// Address: 0x61a268 - 0x61a2c8
void FUN_0061a268_0x61a268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061a268_0x61a268");
#endif

    switch (ctx->pc) {
        case 0x61a278u: goto label_61a278;
        default: break;
    }

    ctx->pc = 0x61a268u;

    // 0x61a268: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61a268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61a26c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61a26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61a270: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61A270u;
    SET_GPR_U32(ctx, 31, 0x61A278u);
    ctx->pc = 0x61A274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A270u;
    // 0x61a274: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61A270u, 0x61A278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A278u;
label_61a278:
    // 0x61a278: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a278u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a27c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a280: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x61A280u;
    {
        const bool branch_taken_0x61a280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A280u;
        // 0x61a284: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a280) {
            ctx->pc = 0x61A2BCu;
            goto label_61a2bc;
        }
    }
    ctx->pc = 0x61A288u;
    // 0x61a288: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A288u;
    {
        const bool branch_taken_0x61a288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A288u;
        // 0x61a28c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a288) {
            ctx->pc = 0x61A2A8u;
            goto label_61a2a8;
        }
    }
    ctx->pc = 0x61A290u;
    // 0x61a290: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A290u;
    {
        const bool branch_taken_0x61a290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A290u;
        // 0x61a294: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a290) {
            ctx->pc = 0x61A2B0u;
            goto label_61a2b0;
        }
    }
    ctx->pc = 0x61A298u;
    // 0x61a298: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A298u;
    {
        const bool branch_taken_0x61a298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A298u;
        // 0x61a29c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a298) {
            ctx->pc = 0x61A2B8u;
            goto label_61a2b8;
        }
    }
    ctx->pc = 0x61A2A0u;
    // 0x61a2a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61A2A0u;
    {
        const bool branch_taken_0x61a2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A2A0u;
        // 0x61a2a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a2a0) {
            ctx->pc = 0x61A2C0u;
            goto label_61a2c0;
        }
    }
    ctx->pc = 0x61A2A8u;
label_61a2a8:
    // 0x61a2a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61A2A8u;
    {
        const bool branch_taken_0x61a2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A2A8u;
        // 0x61a2ac: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a2a8) {
            ctx->pc = 0x61A2BCu;
            goto label_61a2bc;
        }
    }
    ctx->pc = 0x61A2B0u;
label_61a2b0:
    // 0x61a2b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61A2B0u;
    {
        const bool branch_taken_0x61a2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A2B0u;
        // 0x61a2b4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a2b0) {
            ctx->pc = 0x61A2BCu;
            goto label_61a2bc;
        }
    }
    ctx->pc = 0x61A2B8u;
label_61a2b8:
    // 0x61a2b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x61a2b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61a2bc:
    // 0x61a2bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61a2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61a2c0:
    // 0x61a2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x61A2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A2C0u;
        // 0x61a2c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A2C8u;
}
