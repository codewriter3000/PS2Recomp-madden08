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

// Function: FUN_00229068
// Address: 0x229068 - 0x229100
void FUN_00229068_0x229068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00229068_0x229068");
#endif

    switch (ctx->pc) {
        case 0x229080u: goto label_229080;
        case 0x229090u: goto label_229090;
        case 0x2290a0u: goto label_2290a0;
        case 0x2290b8u: goto label_2290b8;
        case 0x2290c4u: goto label_2290c4;
        case 0x2290d8u: goto label_2290d8;
        case 0x2290ecu: goto label_2290ec;
        default: break;
    }

    ctx->pc = 0x229068u;

    // 0x229068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x229068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22906c: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x22906cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x229070: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x229070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x229074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x229074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x229078: 0xc197a10  jal         func_65E840
    ctx->pc = 0x229078u;
    SET_GPR_U32(ctx, 31, 0x229080u);
    ctx->pc = 0x22907Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229078u;
    // 0x22907c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x229078u, 0x229080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229080u;
label_229080:
    // 0x229080: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x229080u;
    {
        const bool branch_taken_0x229080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229080u;
        // 0x229084: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229080) {
            ctx->pc = 0x2290A4u;
            goto label_2290a4;
        }
    }
    ctx->pc = 0x229088u;
    // 0x229088: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x229088u;
    SET_GPR_U32(ctx, 31, 0x229090u);
    ctx->pc = 0x22908Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229088u;
    // 0x22908c: 0x24040029  addiu       $a0, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x229088u, 0x229090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229090u;
label_229090:
    // 0x229090: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x229090u;
    {
        const bool branch_taken_0x229090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229090u;
        // 0x229094: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229090) {
            ctx->pc = 0x2290A4u;
            goto label_2290a4;
        }
    }
    ctx->pc = 0x229098u;
    // 0x229098: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x229098u;
    SET_GPR_U32(ctx, 31, 0x2290A0u);
    ctx->pc = 0x22909Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229098u;
    // 0x22909c: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x229098u, 0x2290A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2290A0u;
label_2290a0:
    // 0x2290a0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2290a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_2290a4:
    // 0x2290a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2290a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2290a8: 0x24a55e18  addiu       $a1, $a1, 0x5E18
    ctx->pc = 0x2290a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24088));
    // 0x2290ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2290acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2290b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2290B0u;
    SET_GPR_U32(ctx, 31, 0x2290B8u);
    ctx->pc = 0x2290B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2290B0u;
    // 0x2290b4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2290B0u, 0x2290B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2290B8u;
label_2290b8:
    // 0x2290b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2290b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2290bc: 0xc089c30  jal         func_2270C0
    ctx->pc = 0x2290BCu;
    SET_GPR_U32(ctx, 31, 0x2290C4u);
    ctx->pc = 0x2290C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2290BCu;
    // 0x2290c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2270C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2270C0u, 0x2290BCu, 0x2290C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2290C4u;
label_2290c4:
    // 0x2290c4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2290C4u;
    {
        const bool branch_taken_0x2290c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2290C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2290C4u;
        // 0x2290c8: 0x3c054444  lui         $a1, 0x4444 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17476 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2290c4) {
            ctx->pc = 0x2290E0u;
            goto label_2290e0;
        }
    }
    ctx->pc = 0x2290CCu;
    // 0x2290cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2290ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2290d0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2290D0u;
    SET_GPR_U32(ctx, 31, 0x2290D8u);
    ctx->pc = 0x2290D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2290D0u;
    // 0x2290d4: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2290D0u, 0x2290D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2290D8u;
label_2290d8:
    // 0x2290d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2290D8u;
    {
        const bool branch_taken_0x2290d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2290DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2290D8u;
        // 0x2290dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2290d8) {
            ctx->pc = 0x2290ECu;
            goto label_2290ec;
        }
    }
    ctx->pc = 0x2290E0u;
label_2290e0:
    // 0x2290e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2290e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2290e4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2290E4u;
    SET_GPR_U32(ctx, 31, 0x2290ECu);
    ctx->pc = 0x2290E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2290E4u;
    // 0x2290e8: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2290E4u, 0x2290ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2290ECu;
label_2290ec:
    // 0x2290ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2290ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2290f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2290f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2290f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2290f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2290f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2290F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2290FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2290F8u;
        // 0x2290fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2290F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229100u;
}
