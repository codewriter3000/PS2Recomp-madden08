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

// Function: FUN_0052c308
// Address: 0x52c308 - 0x52c35c
void FUN_0052c308_0x52c308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052c308_0x52c308");
#endif

    switch (ctx->pc) {
        case 0x52c340u: goto label_52c340;
        case 0x52c350u: goto label_52c350;
        default: break;
    }

    ctx->pc = 0x52c308u;

    // 0x52c308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x52c308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52c30c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x52c30cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c310: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x52c310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x52c314: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x52C314u;
    {
        const bool branch_taken_0x52c314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C314u;
        // 0x52c318: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c314) {
            ctx->pc = 0x52C350u;
            goto label_52c350;
        }
    }
    ctx->pc = 0x52C31Cu;
    // 0x52c31c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52c31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x52c320: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x52c320u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x52c324: 0x24422730  addiu       $v0, $v0, 0x2730
    ctx->pc = 0x52c324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10032));
    // 0x52c328: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52c328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52c32c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52c32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52c330: 0x800008  jr          $a0
    ctx->pc = 0x52C330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52C338u: goto label_52c338;
            case 0x52C348u: goto label_52c348;
            case 0x52C350u: goto label_52c350;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C330u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52C338u;
label_52c338:
    // 0x52c338: 0xc14b0b2  jal         func_52C2C8
    ctx->pc = 0x52C338u;
    SET_GPR_U32(ctx, 31, 0x52C340u);
    ctx->pc = 0x52C33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C338u;
    // 0x52c33c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C2C8u, 0x52C338u, 0x52C340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C340u;
label_52c340:
    // 0x52c340: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x52C340u;
    {
        const bool branch_taken_0x52c340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C340u;
        // 0x52c344: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c340) {
            ctx->pc = 0x52C354u;
            goto label_52c354;
        }
    }
    ctx->pc = 0x52C348u;
label_52c348:
    // 0x52c348: 0xc14b0d8  jal         func_52C360
    ctx->pc = 0x52C348u;
    SET_GPR_U32(ctx, 31, 0x52C350u);
    ctx->pc = 0x52C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C348u;
    // 0x52c34c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C360u, 0x52C348u, 0x52C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C350u;
label_52c350:
    // 0x52c350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52c350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_52c354:
    // 0x52c354: 0x3e00008  jr          $ra
    ctx->pc = 0x52C354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C354u;
        // 0x52c358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C35Cu;
}
