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

// Function: sub_0046E270
// Address: 0x46e270 - 0x46e2d8
void sub_0046E270_0x46e270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046E270_0x46e270");
#endif

    ctx->pc = 0x46e270u;

    // 0x46e270: 0x3c023154  lui         $v0, 0x3154
    ctx->pc = 0x46e270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12628 << 16));
    // 0x46e274: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x46e274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x46e278: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x46E278u;
    {
        const bool branch_taken_0x46e278 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E278u;
        // 0x46e27c: 0x24030016  addiu       $v1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e278) {
            ctx->pc = 0x46E2BCu;
            goto label_46e2bc;
        }
    }
    ctx->pc = 0x46E280u;
    // 0x46e280: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x46e280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x46e284: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46E284u;
    {
        const bool branch_taken_0x46e284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E284u;
        // 0x46e288: 0x3c023244  lui         $v0, 0x3244 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12868 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e284) {
            ctx->pc = 0x46E2A4u;
            goto label_46e2a4;
        }
    }
    ctx->pc = 0x46E28Cu;
    // 0x46e28c: 0x3c023144  lui         $v0, 0x3144
    ctx->pc = 0x46e28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12612 << 16));
    // 0x46e290: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x46e290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x46e294: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x46E294u;
    {
        const bool branch_taken_0x46e294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E294u;
        // 0x46e298: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e294) {
            ctx->pc = 0x46E2C4u;
            goto label_46e2c4;
        }
    }
    ctx->pc = 0x46E29Cu;
    // 0x46e29c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x46E29Cu;
    {
        const bool branch_taken_0x46e29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46e29c) {
            ctx->pc = 0x46E2CCu;
            goto label_46e2cc;
        }
    }
    ctx->pc = 0x46E2A4u;
label_46e2a4:
    // 0x46e2a4: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x46e2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x46e2a8: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46E2A8u;
    {
        const bool branch_taken_0x46e2a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E2A8u;
        // 0x46e2ac: 0x3c023254  lui         $v0, 0x3254 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12884 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e2a8) {
            ctx->pc = 0x46E2C4u;
            goto label_46e2c4;
        }
    }
    ctx->pc = 0x46E2B0u;
    // 0x46e2b0: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x46e2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x46e2b4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46E2B4u;
    {
        const bool branch_taken_0x46e2b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x46E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E2B4u;
        // 0x46e2b8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e2b4) {
            ctx->pc = 0x46E2CCu;
            goto label_46e2cc;
        }
    }
    ctx->pc = 0x46E2BCu;
label_46e2bc:
    // 0x46e2bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x46E2BCu;
    {
        const bool branch_taken_0x46e2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E2BCu;
        // 0x46e2c0: 0x2403000d  addiu       $v1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e2bc) {
            ctx->pc = 0x46E2C8u;
            goto label_46e2c8;
        }
    }
    ctx->pc = 0x46E2C4u;
label_46e2c4:
    // 0x46e2c4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x46e2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_46e2c8:
    // 0x46e2c8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x46e2c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_46e2cc:
    // 0x46e2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x46E2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46E2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46E2D4u;
    // 0x46e2d4: 0x0  nop
    ctx->pc = 0x46e2d4u;
    // NOP
}
