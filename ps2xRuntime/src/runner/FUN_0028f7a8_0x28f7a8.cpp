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

// Function: FUN_0028f7a8
// Address: 0x28f7a8 - 0x28f868
void FUN_0028f7a8_0x28f7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028f7a8_0x28f7a8");
#endif

    switch (ctx->pc) {
        case 0x28f7d0u: goto label_28f7d0;
        default: break;
    }

    ctx->pc = 0x28f7a8u;

    // 0x28f7a8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28f7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28f7ac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x28f7acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f7b0: 0x24425bf8  addiu       $v0, $v0, 0x5BF8
    ctx->pc = 0x28f7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23544));
    // 0x28f7b4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x28f7b4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f7b8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x28f7b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f7bc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x28f7bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f7c0: 0x250efff0  addiu       $t6, $t0, -0x10
    ctx->pc = 0x28f7c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967280));
    // 0x28f7c4: 0x244b0028  addiu       $t3, $v0, 0x28
    ctx->pc = 0x28f7c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x28f7c8: 0x244a001c  addiu       $t2, $v0, 0x1C
    ctx->pc = 0x28f7c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x28f7cc: 0x2449000c  addiu       $t1, $v0, 0xC
    ctx->pc = 0x28f7ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_28f7d0:
    // 0x28f7d0: 0x14c0000c  bnez        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x28F7D0u;
    {
        const bool branch_taken_0x28f7d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28f7d0) {
            ctx->pc = 0x28F804u;
            goto label_28f804;
        }
    }
    ctx->pc = 0x28F7D8u;
    // 0x28f7d8: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x28f7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x28f7dc: 0x54a20018  bnel        $a1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x28F7DCu;
    {
        const bool branch_taken_0x28f7dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x28f7dc) {
            ctx->pc = 0x28F7E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F7DCu;
            // 0x28f7e0: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F840u;
            goto label_28f840;
        }
    }
    ctx->pc = 0x28F7E4u;
    // 0x28f7e4: 0x14e00003  bnez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x28F7E4u;
    {
        const bool branch_taken_0x28f7e4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x28f7e4) {
            ctx->pc = 0x28F7F4u;
            goto label_28f7f4;
        }
    }
    ctx->pc = 0x28F7ECu;
    // 0x28f7ec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x28F7ECu;
    {
        const bool branch_taken_0x28f7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F7ECu;
        // 0x28f7f0: 0x8d020000  lw          $v0, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f7ec) {
            ctx->pc = 0x28F834u;
            goto label_28f834;
        }
    }
    ctx->pc = 0x28F7F4u;
label_28f7f4:
    // 0x28f7f4: 0x54ed0012  bnel        $a3, $t5, . + 4 + (0x12 << 2)
    ctx->pc = 0x28F7F4u;
    {
        const bool branch_taken_0x28f7f4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 13));
        if (branch_taken_0x28f7f4) {
            ctx->pc = 0x28F7F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F7F4u;
            // 0x28f7f8: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F840u;
            goto label_28f840;
        }
    }
    ctx->pc = 0x28F7FCu;
    // 0x28f7fc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28F7FCu;
    {
        const bool branch_taken_0x28f7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F7FCu;
        // 0x28f800: 0x8d220000  lw          $v0, 0x0($t1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f7fc) {
            ctx->pc = 0x28F834u;
            goto label_28f834;
        }
    }
    ctx->pc = 0x28F804u;
label_28f804:
    // 0x28f804: 0x54cd000e  bnel        $a2, $t5, . + 4 + (0xE << 2)
    ctx->pc = 0x28F804u;
    {
        const bool branch_taken_0x28f804 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 13));
        if (branch_taken_0x28f804) {
            ctx->pc = 0x28F808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F804u;
            // 0x28f808: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F840u;
            goto label_28f840;
        }
    }
    ctx->pc = 0x28F80Cu;
    // 0x28f80c: 0x8dc20028  lw          $v0, 0x28($t6)
    ctx->pc = 0x28f80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x28f810: 0x54a2000b  bnel        $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x28F810u;
    {
        const bool branch_taken_0x28f810 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x28f810) {
            ctx->pc = 0x28F814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F810u;
            // 0x28f814: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F840u;
            goto label_28f840;
        }
    }
    ctx->pc = 0x28F818u;
    // 0x28f818: 0x14e00003  bnez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x28F818u;
    {
        const bool branch_taken_0x28f818 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x28f818) {
            ctx->pc = 0x28F828u;
            goto label_28f828;
        }
    }
    ctx->pc = 0x28F820u;
    // 0x28f820: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28F820u;
    {
        const bool branch_taken_0x28f820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F820u;
        // 0x28f824: 0x8d420000  lw          $v0, 0x0($t2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f820) {
            ctx->pc = 0x28F834u;
            goto label_28f834;
        }
    }
    ctx->pc = 0x28F828u;
label_28f828:
    // 0x28f828: 0x54e60005  bnel        $a3, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x28F828u;
    {
        const bool branch_taken_0x28f828 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x28f828) {
            ctx->pc = 0x28F82Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F828u;
            // 0x28f82c: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F840u;
            goto label_28f840;
        }
    }
    ctx->pc = 0x28F830u;
    // 0x28f830: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x28f830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_28f834:
    // 0x28f834: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x28f834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x28f838: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x28f838u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x28f83c: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x28f83cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
label_28f840:
    // 0x28f840: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x28f840u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x28f844: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x28f844u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x28f848: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x28f848u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x28f84c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28F84Cu;
    {
        const bool branch_taken_0x28f84c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F84Cu;
        // 0x28f850: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f84c) {
            ctx->pc = 0x28F860u;
            goto label_28f860;
        }
    }
    ctx->pc = 0x28F854u;
    // 0x28f854: 0x29820003  slti        $v0, $t4, 0x3
    ctx->pc = 0x28f854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x28f858: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x28F858u;
    {
        const bool branch_taken_0x28f858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28f858) {
            ctx->pc = 0x28F7D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28f7d0;
        }
    }
    ctx->pc = 0x28F860u;
label_28f860:
    // 0x28f860: 0x3e00008  jr          $ra
    ctx->pc = 0x28F860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F860u;
        // 0x28f864: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F868u;
}
