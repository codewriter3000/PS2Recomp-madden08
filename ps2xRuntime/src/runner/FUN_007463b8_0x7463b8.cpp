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

// Function: FUN_007463b8
// Address: 0x7463b8 - 0x74641c
void FUN_007463b8_0x7463b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007463b8_0x7463b8");
#endif

    switch (ctx->pc) {
        case 0x7463b8u: goto label_7463b8;
        case 0x7463bcu: goto label_7463bc;
        case 0x7463c0u: goto label_7463c0;
        case 0x7463c4u: goto label_7463c4;
        case 0x7463c8u: goto label_7463c8;
        case 0x7463ccu: goto label_7463cc;
        case 0x7463d0u: goto label_7463d0;
        case 0x7463d4u: goto label_7463d4;
        case 0x7463d8u: goto label_7463d8;
        case 0x7463dcu: goto label_7463dc;
        case 0x7463e0u: goto label_7463e0;
        case 0x7463e4u: goto label_7463e4;
        case 0x7463e8u: goto label_7463e8;
        case 0x7463ecu: goto label_7463ec;
        case 0x7463f0u: goto label_7463f0;
        case 0x7463f4u: goto label_7463f4;
        case 0x7463f8u: goto label_7463f8;
        case 0x7463fcu: goto label_7463fc;
        case 0x746400u: goto label_746400;
        case 0x746404u: goto label_746404;
        case 0x746408u: goto label_746408;
        case 0x74640cu: goto label_74640c;
        case 0x746410u: goto label_746410;
        case 0x746414u: goto label_746414;
        case 0x746418u: goto label_746418;
        default: break;
    }

    ctx->pc = 0x7463b8u;

label_7463b8:
    // 0x7463b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7463b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7463bc:
    // 0x7463bc: 0x28c60002  slti        $a2, $a2, 0x2
    ctx->pc = 0x7463bcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_7463c0:
    // 0x7463c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7463c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7463c4:
    // 0x7463c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7463c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7463c8:
    // 0x7463c8: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
label_7463cc:
    if (ctx->pc == 0x7463CCu) {
        ctx->pc = 0x7463CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463C8u;
        // 0x7463cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7463D0u;
        goto label_7463d0;
    }
    ctx->pc = 0x7463C8u;
    {
        const bool branch_taken_0x7463c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7463CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463C8u;
        // 0x7463cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7463c8) {
            ctx->pc = 0x74640Cu;
            goto label_74640c;
        }
    }
    ctx->pc = 0x7463D0u;
label_7463d0:
    // 0x7463d0: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x7463d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_7463d4:
    // 0x7463d4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_7463d8:
    if (ctx->pc == 0x7463D8u) {
        ctx->pc = 0x7463D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463D4u;
        // 0x7463d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7463DCu;
        goto label_7463dc;
    }
    ctx->pc = 0x7463D4u;
    {
        const bool branch_taken_0x7463d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7463d4) {
            ctx->pc = 0x7463D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7463D4u;
            // 0x7463d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x746410u;
            goto label_746410;
        }
    }
    ctx->pc = 0x7463DCu;
label_7463dc:
    // 0x7463dc: 0xc115ad6  jal         func_456B58
label_7463e0:
    if (ctx->pc == 0x7463E0u) {
        ctx->pc = 0x7463E4u;
        goto label_7463e4;
    }
    ctx->pc = 0x7463DCu;
    SET_GPR_U32(ctx, 31, 0x7463E4u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x7463DCu, 0x7463E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7463E4u;
label_7463e4:
    // 0x7463e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7463e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7463e8:
    // 0x7463e8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x7463e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_7463ec:
    // 0x7463ec: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x7463ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_7463f0:
    // 0x7463f0: 0xa0f809  jalr        $a1
label_7463f4:
    if (ctx->pc == 0x7463F4u) {
        ctx->pc = 0x7463F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463F0u;
        // 0x7463f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7463F8u;
        goto label_7463f8;
    }
    ctx->pc = 0x7463F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7463F8u);
        ctx->pc = 0x7463F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7463F0u;
        // 0x7463f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7463F0u, 0x7463F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7463F8u;
label_7463f8:
    // 0x7463f8: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x7463f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_7463fc:
    // 0x7463fc: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x7463fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_746400:
    // 0x746400: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x746400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_746404:
    // 0x746404: 0xc117028  jal         func_45C0A0
label_746408:
    if (ctx->pc == 0x746408u) {
        ctx->pc = 0x746408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746404u;
        // 0x746408: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74640Cu;
        goto label_74640c;
    }
    ctx->pc = 0x746404u;
    SET_GPR_U32(ctx, 31, 0x74640Cu);
    ctx->pc = 0x746408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746404u;
    // 0x746408: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x746404u, 0x74640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74640Cu;
label_74640c:
    // 0x74640c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x74640cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_746410:
    // 0x746410: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x746410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_746414:
    // 0x746414: 0x3e00008  jr          $ra
label_746418:
    if (ctx->pc == 0x746418u) {
        ctx->pc = 0x746418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746414u;
        // 0x746418: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74641Cu;
        goto label_fallthrough_0x746414;
    }
    ctx->pc = 0x746414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746414u;
        // 0x746418: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x746414:
    ctx->pc = 0x74641Cu;
}
