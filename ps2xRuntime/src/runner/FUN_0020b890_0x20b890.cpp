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

// Function: FUN_0020b890
// Address: 0x20b890 - 0x20b950
void FUN_0020b890_0x20b890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020b890_0x20b890");
#endif

    switch (ctx->pc) {
        case 0x20b8b4u: goto label_20b8b4;
        case 0x20b8d8u: goto label_20b8d8;
        case 0x20b900u: goto label_20b900;
        case 0x20b938u: goto label_20b938;
        default: break;
    }

    ctx->pc = 0x20b890u;

    // 0x20b890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20b890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20b894: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20b894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20b898: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x20b898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x20b89c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20b89cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b8a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20b8a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b8a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20b8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20b8a8: 0x24a584a0  addiu       $a1, $a1, -0x7B60
    ctx->pc = 0x20b8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935712));
    // 0x20b8ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20B8ACu;
    SET_GPR_U32(ctx, 31, 0x20B8B4u);
    ctx->pc = 0x20B8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B8ACu;
    // 0x20b8b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20B8ACu, 0x20B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B8B4u;
label_20b8b4:
    // 0x20b8b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x20b8b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b8b8: 0x54c00021  bnel        $a2, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x20B8B8u;
    {
        const bool branch_taken_0x20b8b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b8b8) {
            ctx->pc = 0x20B8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B8B8u;
            // 0x20b8bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B940u;
            goto label_20b940;
        }
    }
    ctx->pc = 0x20B8C0u;
    // 0x20b8c0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x20b8c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b8c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20b8c8: 0x5462001d  bnel        $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x20B8C8u;
    {
        const bool branch_taken_0x20b8c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20b8c8) {
            ctx->pc = 0x20B8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B8C8u;
            // 0x20b8cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B940u;
            goto label_20b940;
        }
    }
    ctx->pc = 0x20B8D0u;
    // 0x20b8d0: 0xc082016  jal         func_208058
    ctx->pc = 0x20B8D0u;
    SET_GPR_U32(ctx, 31, 0x20B8D8u);
    ctx->pc = 0x208058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208058u, 0x20B8D0u, 0x20B8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B8D8u;
label_20b8d8:
    // 0x20b8d8: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x20b8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x20b8dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x20b8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b8e0: 0x14c00016  bnez        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x20B8E0u;
    {
        const bool branch_taken_0x20b8e0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B8E0u;
        // 0x20b8e4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b8e0) {
            ctx->pc = 0x20B93Cu;
            goto label_20b93c;
        }
    }
    ctx->pc = 0x20B8E8u;
    // 0x20b8e8: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20B8E8u;
    {
        const bool branch_taken_0x20b8e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B8E8u;
        // 0x20b8ec: 0x8f82d8f4  lw          $v0, -0x270C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b8e8) {
            ctx->pc = 0x20B904u;
            goto label_20b904;
        }
    }
    ctx->pc = 0x20B8F0u;
    // 0x20b8f0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x20b8f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x20b8f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20b8f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b8f8: 0xc081f7a  jal         func_207DE8
    ctx->pc = 0x20B8F8u;
    SET_GPR_U32(ctx, 31, 0x20B900u);
    ctx->pc = 0x20B8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B8F8u;
    // 0x20b8fc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207DE8u, 0x20B8F8u, 0x20B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B900u;
label_20b900:
    // 0x20b900: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x20b900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20b904:
    // 0x20b904: 0x54c0000e  bnel        $a2, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x20B904u;
    {
        const bool branch_taken_0x20b904 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b904) {
            ctx->pc = 0x20B908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B904u;
            // 0x20b908: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B940u;
            goto label_20b940;
        }
    }
    ctx->pc = 0x20B90Cu;
    // 0x20b90c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20B90Cu;
    {
        const bool branch_taken_0x20b90c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B90Cu;
        // 0x20b910: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b90c) {
            ctx->pc = 0x20B920u;
            goto label_20b920;
        }
    }
    ctx->pc = 0x20B914u;
    // 0x20b914: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x20b914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x20b918: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20B918u;
    {
        const bool branch_taken_0x20b918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B918u;
        // 0x20b91c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b918) {
            ctx->pc = 0x20B940u;
            goto label_20b940;
        }
    }
    ctx->pc = 0x20B920u;
label_20b920:
    // 0x20b920: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20b920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20b924: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20b924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20b928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b92c: 0x24a584c8  addiu       $a1, $a1, -0x7B38
    ctx->pc = 0x20b92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935752));
    // 0x20b930: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20B930u;
    SET_GPR_U32(ctx, 31, 0x20B938u);
    ctx->pc = 0x20B934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B930u;
    // 0x20b934: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20B930u, 0x20B938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B938u;
label_20b938:
    // 0x20b938: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x20b938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20b93c:
    // 0x20b93c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x20b93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_20b940:
    // 0x20b940: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x20b940u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b944: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20b944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b948: 0x3e00008  jr          $ra
    ctx->pc = 0x20B948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B948u;
        // 0x20b94c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B950u;
}
