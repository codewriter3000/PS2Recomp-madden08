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

// Function: FUN_0032b8c0
// Address: 0x32b8c0 - 0x32b940
void FUN_0032b8c0_0x32b8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032b8c0_0x32b8c0");
#endif

    switch (ctx->pc) {
        case 0x32b924u: goto label_32b924;
        default: break;
    }

    ctx->pc = 0x32b8c0u;

    // 0x32b8c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32b8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32b8c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32b8c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32b8c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32b8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32b8cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x32b8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b8d0: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32b8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x892F50u));
    // 0x32b8d4: 0x2ca40081  sltiu       $a0, $a1, 0x81
    ctx->pc = 0x32b8d4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x32b8d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32b8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32b8dc: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x32B8DCu;
    {
        const bool branch_taken_0x32b8dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B8DCu;
        // 0x32b8e0: 0x8c430190  lw          $v1, 0x190($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b8dc) {
            ctx->pc = 0x32B914u;
            goto label_32b914;
        }
    }
    ctx->pc = 0x32B8E4u;
    // 0x32b8e4: 0x30a40003  andi        $a0, $a1, 0x3
    ctx->pc = 0x32b8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x32b8e8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32B8E8u;
    {
        const bool branch_taken_0x32b8e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B8E8u;
        // 0x32b8ec: 0x24a20004  addiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b8e8) {
            ctx->pc = 0x32B8F4u;
            goto label_32b8f4;
        }
    }
    ctx->pc = 0x32B8F0u;
    // 0x32b8f0: 0x442823  subu        $a1, $v0, $a0
    ctx->pc = 0x32b8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_32b8f4:
    // 0x32b8f4: 0x51082  srl         $v0, $a1, 2
    ctx->pc = 0x32b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 2));
    // 0x32b8f8: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x32b8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x32b8fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x32b8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x32b900: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32b900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32b904: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32b904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32b908: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x32b908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32b90c: 0x54800007  bnel        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x32B90Cu;
    {
        const bool branch_taken_0x32b90c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b90c) {
            ctx->pc = 0x32B910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B90Cu;
            // 0x32b910: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B92Cu;
            goto label_32b92c;
        }
    }
    ctx->pc = 0x32B914u;
label_32b914:
    // 0x32b914: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x32b914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b918: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32b918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b91c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x32B91Cu;
    SET_GPR_U32(ctx, 31, 0x32B924u);
    ctx->pc = 0x32B920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B91Cu;
    // 0x32b920: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x32B91Cu, 0x32B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B924u;
label_32b924:
    // 0x32b924: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32B924u;
    {
        const bool branch_taken_0x32b924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B924u;
        // 0x32b928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b924) {
            ctx->pc = 0x32B930u;
            goto label_32b930;
        }
    }
    ctx->pc = 0x32B92Cu;
label_32b92c:
    // 0x32b92c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x32b92cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_32b930:
    // 0x32b930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32b930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32b934: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x32b934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b938: 0x3e00008  jr          $ra
    ctx->pc = 0x32B938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B938u;
        // 0x32b93c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B940u;
}
