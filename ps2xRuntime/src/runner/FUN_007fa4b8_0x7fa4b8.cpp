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

// Function: FUN_007fa4b8
// Address: 0x7fa4b8 - 0x7fa538
void FUN_007fa4b8_0x7fa4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fa4b8_0x7fa4b8");
#endif

    switch (ctx->pc) {
        case 0x7fa4d4u: goto label_7fa4d4;
        case 0x7fa4f8u: goto label_7fa4f8;
        case 0x7fa520u: goto label_7fa520;
        default: break;
    }

    ctx->pc = 0x7fa4b8u;

    // 0x7fa4b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7fa4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7fa4bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7fa4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7fa4c0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x7fa4c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7fa4c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7fa4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa4c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fa4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7fa4cc: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7FA4CCu;
    SET_GPR_U32(ctx, 31, 0x7FA4D4u);
    ctx->pc = 0x7FA4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA4CCu;
    // 0x7fa4d0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7FA4CCu, 0x7FA4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA4D4u;
label_7fa4d4:
    // 0x7fa4d4: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x7FA4D4u;
    {
        const bool branch_taken_0x7fa4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fa4d4) {
            ctx->pc = 0x7FA4D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA4D4u;
            // 0x7fa4d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA52Cu;
            goto label_7fa52c;
        }
    }
    ctx->pc = 0x7FA4DCu;
    // 0x7fa4dc: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7FA4DCu;
    {
        const bool branch_taken_0x7fa4dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA4DCu;
        // 0x7fa4e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa4dc) {
            ctx->pc = 0x7FA528u;
            goto label_7fa528;
        }
    }
    ctx->pc = 0x7FA4E4u;
    // 0x7fa4e4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7fa4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fa4e8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x7fa4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7fa4ec: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FA4ECu;
    {
        const bool branch_taken_0x7fa4ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fa4ec) {
            ctx->pc = 0x7FA4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA4ECu;
            // 0x7fa4f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA510u;
            goto label_7fa510;
        }
    }
    ctx->pc = 0x7FA4F4u;
    // 0x7fa4f4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7fa4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_7fa4f8:
    // 0x7fa4f8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FA4F8u;
    {
        const bool branch_taken_0x7fa4f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x7fa4f8) {
            ctx->pc = 0x7FA510u;
            goto label_7fa510;
        }
    }
    ctx->pc = 0x7FA500u;
    // 0x7fa500: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x7fa500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7fa504: 0x5480fffc  bnel        $a0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7FA504u;
    {
        const bool branch_taken_0x7fa504 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fa504) {
            ctx->pc = 0x7FA508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA504u;
            // 0x7fa508: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA4F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fa4f8;
        }
    }
    ctx->pc = 0x7FA50Cu;
    // 0x7fa50c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7fa50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fa510:
    // 0x7fa510: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FA510u;
    {
        const bool branch_taken_0x7fa510 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA510u;
        // 0x7fa514: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa510) {
            ctx->pc = 0x7FA528u;
            goto label_7fa528;
        }
    }
    ctx->pc = 0x7FA518u;
    // 0x7fa518: 0xc2011d4  jal         func_804750
    ctx->pc = 0x7FA518u;
    SET_GPR_U32(ctx, 31, 0x7FA520u);
    ctx->pc = 0x804750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804750u, 0x7FA518u, 0x7FA520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA520u;
label_7fa520:
    // 0x7fa520: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7FA520u;
    {
        const bool branch_taken_0x7fa520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA520u;
        // 0x7fa524: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa520) {
            ctx->pc = 0x7FA52Cu;
            goto label_7fa52c;
        }
    }
    ctx->pc = 0x7FA528u;
label_7fa528:
    // 0x7fa528: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7fa528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7fa52c:
    // 0x7fa52c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fa52cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fa530: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA530u;
        // 0x7fa534: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA538u;
}
