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

// Function: FUN_0072e278
// Address: 0x72e278 - 0x72e300
void FUN_0072e278_0x72e278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072e278_0x72e278");
#endif

    switch (ctx->pc) {
        case 0x72e290u: goto label_72e290;
        case 0x72e2b0u: goto label_72e2b0;
        case 0x72e2b8u: goto label_72e2b8;
        default: break;
    }

    ctx->pc = 0x72e278u;

    // 0x72e278: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x72e278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72e27c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x72e27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x72e280: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72e280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x72e284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72e284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72e288: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x72E288u;
    SET_GPR_U32(ctx, 31, 0x72E290u);
    ctx->pc = 0x72E28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E288u;
    // 0x72e28c: 0x3c110001  lui         $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x72E288u, 0x72E290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E290u;
label_72e290:
    // 0x72e290: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72e290u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72e294: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72e294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72e298: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72E298u;
    {
        const bool branch_taken_0x72e298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E298u;
        // 0x72e29c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e298) {
            ctx->pc = 0x72E2A8u;
            goto label_72e2a8;
        }
    }
    ctx->pc = 0x72E2A0u;
    // 0x72e2a0: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x72E2A0u;
    {
        const bool branch_taken_0x72e2a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E2A0u;
        // 0x72e2a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e2a0) {
            ctx->pc = 0x72E2ECu;
            goto label_72e2ec;
        }
    }
    ctx->pc = 0x72E2A8u;
label_72e2a8:
    // 0x72e2a8: 0xc1a0da8  jal         func_6836A0
    ctx->pc = 0x72E2A8u;
    SET_GPR_U32(ctx, 31, 0x72E2B0u);
    ctx->pc = 0x6836A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6836A0u, 0x72E2A8u, 0x72E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E2B0u;
label_72e2b0:
    // 0x72e2b0: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x72E2B0u;
    SET_GPR_U32(ctx, 31, 0x72E2B8u);
    ctx->pc = 0x72E2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72E2B0u;
    // 0x72e2b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x72E2B0u, 0x72E2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E2B8u;
label_72e2b8:
    // 0x72e2b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72e2b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72e2bc: 0x2e020010  sltiu       $v0, $s0, 0x10
    ctx->pc = 0x72e2bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x72e2c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72E2C0u;
    {
        const bool branch_taken_0x72e2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E2C0u;
        // 0x72e2c4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e2c0) {
            ctx->pc = 0x72E2E8u;
            goto label_72e2e8;
        }
    }
    ctx->pc = 0x72E2C8u;
    // 0x72e2c8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72E2C8u;
    {
        const bool branch_taken_0x72e2c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E2C8u;
        // 0x72e2cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e2c8) {
            ctx->pc = 0x72E2ECu;
            goto label_72e2ec;
        }
    }
    ctx->pc = 0x72E2D0u;
    // 0x72e2d0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x72e2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x72e2d4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x72e2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x72e2d8: 0x24420e40  addiu       $v0, $v0, 0xE40
    ctx->pc = 0x72e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3648));
    // 0x72e2dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72e2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72e2e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72e2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72e2e4: 0x918825  or          $s1, $a0, $s1
    ctx->pc = 0x72e2e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) | GPR_U64(ctx, 17));
label_72e2e8:
    // 0x72e2e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x72e2e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_72e2ec:
    // 0x72e2ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x72e2ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72e2f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x72e2f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72e2f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72e2f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72e2f8: 0x3e00008  jr          $ra
    ctx->pc = 0x72E2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E2F8u;
        // 0x72e2fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72E2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72E300u;
}
