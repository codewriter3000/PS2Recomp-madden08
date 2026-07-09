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

// Function: FUN_006fe380
// Address: 0x6fe380 - 0x6fe3cc
void FUN_006fe380_0x6fe380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe380_0x6fe380");
#endif

    switch (ctx->pc) {
        case 0x6fe380u: goto label_6fe380;
        case 0x6fe384u: goto label_6fe384;
        case 0x6fe388u: goto label_6fe388;
        case 0x6fe38cu: goto label_6fe38c;
        case 0x6fe390u: goto label_6fe390;
        case 0x6fe394u: goto label_6fe394;
        case 0x6fe398u: goto label_6fe398;
        case 0x6fe39cu: goto label_6fe39c;
        case 0x6fe3a0u: goto label_6fe3a0;
        case 0x6fe3a4u: goto label_6fe3a4;
        case 0x6fe3a8u: goto label_6fe3a8;
        case 0x6fe3acu: goto label_6fe3ac;
        case 0x6fe3b0u: goto label_6fe3b0;
        case 0x6fe3b4u: goto label_6fe3b4;
        case 0x6fe3b8u: goto label_6fe3b8;
        case 0x6fe3bcu: goto label_6fe3bc;
        case 0x6fe3c0u: goto label_6fe3c0;
        case 0x6fe3c4u: goto label_6fe3c4;
        case 0x6fe3c8u: goto label_6fe3c8;
        default: break;
    }

    ctx->pc = 0x6fe380u;

label_6fe380:
    // 0x6fe380: 0x8f83c848  lw          $v1, -0x37B8($gp)
    ctx->pc = 0x6fe380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe384:
    // 0x6fe384: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe384u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe388:
    // 0x6fe388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe38c:
    // 0x6fe38c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fe38cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe390:
    // 0x6fe390: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe394:
    if (ctx->pc == 0x6FE394u) {
        ctx->pc = 0x6FE394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE390u;
        // 0x6fe394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE398u;
        goto label_6fe398;
    }
    ctx->pc = 0x6FE390u;
    {
        const bool branch_taken_0x6fe390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE390u;
        // 0x6fe394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe390) {
            ctx->pc = 0x6FE3BCu;
            goto label_6fe3bc;
        }
    }
    ctx->pc = 0x6FE398u;
label_6fe398:
    // 0x6fe398: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe39c:
    // 0x6fe39c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe3a0:
    // 0x6fe3a0: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe3a4:
    // 0x6fe3a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe3a8:
    // 0x6fe3a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe3ac:
    // 0x6fe3ac: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6fe3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_6fe3b0:
    // 0x6fe3b0: 0x40f809  jalr        $v0
label_6fe3b4:
    if (ctx->pc == 0x6FE3B4u) {
        ctx->pc = 0x6FE3B8u;
        goto label_6fe3b8;
    }
    ctx->pc = 0x6FE3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE3B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE3B0u, 0x6FE3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE3B8u;
label_6fe3b8:
    // 0x6fe3b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6fe3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe3bc:
    // 0x6fe3bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe3bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe3c0:
    // 0x6fe3c0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6fe3c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6fe3c4:
    // 0x6fe3c4: 0x3e00008  jr          $ra
label_6fe3c8:
    if (ctx->pc == 0x6FE3C8u) {
        ctx->pc = 0x6FE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE3C4u;
        // 0x6fe3c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE3CCu;
        goto label_fallthrough_0x6fe3c4;
    }
    ctx->pc = 0x6FE3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE3C4u;
        // 0x6fe3c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe3c4:
    ctx->pc = 0x6FE3CCu;
}
