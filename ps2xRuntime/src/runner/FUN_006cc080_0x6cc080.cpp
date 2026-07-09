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

// Function: FUN_006cc080
// Address: 0x6cc080 - 0x6cc130
void FUN_006cc080_0x6cc080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cc080_0x6cc080");
#endif

    switch (ctx->pc) {
        case 0x6cc0f8u: goto label_6cc0f8;
        case 0x6cc120u: goto label_6cc120;
        default: break;
    }

    ctx->pc = 0x6cc080u;

    // 0x6cc080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cc080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cc084: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6cc084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6cc088: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6CC088u;
    {
        const bool branch_taken_0x6cc088 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CC08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC088u;
        // 0x6cc08c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc088) {
            ctx->pc = 0x6CC0D8u;
            goto label_6cc0d8;
        }
    }
    ctx->pc = 0x6CC090u;
    // 0x6cc090: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x6cc090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6cc094: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CC094u;
    {
        const bool branch_taken_0x6cc094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC094u;
        // 0x6cc098: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc094) {
            ctx->pc = 0x6CC0ACu;
            goto label_6cc0ac;
        }
    }
    ctx->pc = 0x6CC09Cu;
    // 0x6cc09c: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CC09Cu;
    {
        const bool branch_taken_0x6cc09c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CC0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC09Cu;
        // 0x6cc0a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc09c) {
            ctx->pc = 0x6CC0C0u;
            goto label_6cc0c0;
        }
    }
    ctx->pc = 0x6CC0A4u;
    // 0x6cc0a4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6CC0A4u;
    {
        const bool branch_taken_0x6cc0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC0A4u;
        // 0x6cc0a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc0a4) {
            ctx->pc = 0x6CC128u;
            goto label_6cc128;
        }
    }
    ctx->pc = 0x6CC0ACu;
label_6cc0ac:
    // 0x6cc0ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6cc0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6cc0b0: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6CC0B0u;
    {
        const bool branch_taken_0x6cc0b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CC0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC0B0u;
        // 0x6cc0b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc0b0) {
            ctx->pc = 0x6CC100u;
            goto label_6cc100;
        }
    }
    ctx->pc = 0x6CC0B8u;
    // 0x6cc0b8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6CC0B8u;
    {
        const bool branch_taken_0x6cc0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC0B8u;
        // 0x6cc0bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc0b8) {
            ctx->pc = 0x6CC128u;
            goto label_6cc128;
        }
    }
    ctx->pc = 0x6CC0C0u;
label_6cc0c0:
    // 0x6cc0c0: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6cc0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6cc0c4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cc0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cc0c8: 0x248449a0  addiu       $a0, $a0, 0x49A0
    ctx->pc = 0x6cc0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18848));
    // 0x6cc0cc: 0x24a580c0  addiu       $a1, $a1, -0x7F40
    ctx->pc = 0x6cc0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934720));
    // 0x6cc0d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6CC0D0u;
    {
        const bool branch_taken_0x6cc0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC0D0u;
        // 0x6cc0d4: 0xaf80be34  sw          $zero, -0x41CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950452), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc0d0) {
            ctx->pc = 0x6CC0F0u;
            goto label_6cc0f0;
        }
    }
    ctx->pc = 0x6CC0D8u;
label_6cc0d8:
    // 0x6cc0d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cc0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cc0dc: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6cc0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6cc0e0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cc0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cc0e4: 0xaf82be34  sw          $v0, -0x41CC($gp)
    ctx->pc = 0x6cc0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950452), GPR_U32(ctx, 2));
    // 0x6cc0e8: 0x248449a0  addiu       $a0, $a0, 0x49A0
    ctx->pc = 0x6cc0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18848));
    // 0x6cc0ec: 0x24a580d8  addiu       $a1, $a1, -0x7F28
    ctx->pc = 0x6cc0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934744));
label_6cc0f0:
    // 0x6cc0f0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CC0F0u;
    SET_GPR_U32(ctx, 31, 0x6CC0F8u);
    ctx->pc = 0x6CC0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC0F0u;
    // 0x6cc0f4: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CC0F0u, 0x6CC0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC0F8u;
label_6cc0f8:
    // 0x6cc0f8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6CC0F8u;
    {
        const bool branch_taken_0x6cc0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC0F8u;
        // 0x6cc0fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc0f8) {
            ctx->pc = 0x6CC124u;
            goto label_6cc124;
        }
    }
    ctx->pc = 0x6CC100u;
label_6cc100:
    // 0x6cc100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cc100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cc104: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6cc104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6cc108: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cc108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cc10c: 0xaf82be34  sw          $v0, -0x41CC($gp)
    ctx->pc = 0x6cc10cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950452), GPR_U32(ctx, 2));
    // 0x6cc110: 0x248449a0  addiu       $a0, $a0, 0x49A0
    ctx->pc = 0x6cc110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18848));
    // 0x6cc114: 0x24a580f8  addiu       $a1, $a1, -0x7F08
    ctx->pc = 0x6cc114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934776));
    // 0x6cc118: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CC118u;
    SET_GPR_U32(ctx, 31, 0x6CC120u);
    ctx->pc = 0x6CC11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC118u;
    // 0x6cc11c: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CC118u, 0x6CC120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC120u;
label_6cc120:
    // 0x6cc120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cc120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6cc124:
    // 0x6cc124: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6cc124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6cc128:
    // 0x6cc128: 0x3e00008  jr          $ra
    ctx->pc = 0x6CC128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CC12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC128u;
        // 0x6cc12c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CC128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CC130u;
}
