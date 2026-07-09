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

// Function: FUN_007425b0
// Address: 0x7425b0 - 0x742608
void FUN_007425b0_0x7425b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007425b0_0x7425b0");
#endif

    switch (ctx->pc) {
        case 0x7425b0u: goto label_7425b0;
        case 0x7425b4u: goto label_7425b4;
        case 0x7425b8u: goto label_7425b8;
        case 0x7425bcu: goto label_7425bc;
        case 0x7425c0u: goto label_7425c0;
        case 0x7425c4u: goto label_7425c4;
        case 0x7425c8u: goto label_7425c8;
        case 0x7425ccu: goto label_7425cc;
        case 0x7425d0u: goto label_7425d0;
        case 0x7425d4u: goto label_7425d4;
        case 0x7425d8u: goto label_7425d8;
        case 0x7425dcu: goto label_7425dc;
        case 0x7425e0u: goto label_7425e0;
        case 0x7425e4u: goto label_7425e4;
        case 0x7425e8u: goto label_7425e8;
        case 0x7425ecu: goto label_7425ec;
        case 0x7425f0u: goto label_7425f0;
        case 0x7425f4u: goto label_7425f4;
        case 0x7425f8u: goto label_7425f8;
        case 0x7425fcu: goto label_7425fc;
        case 0x742600u: goto label_742600;
        case 0x742604u: goto label_742604;
        default: break;
    }

    ctx->pc = 0x7425b0u;

label_7425b0:
    // 0x7425b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7425b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7425b4:
    // 0x7425b4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7425b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7425b8:
    // 0x7425b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7425b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7425bc:
    // 0x7425bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7425bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7425c0:
    // 0x7425c0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
label_7425c4:
    if (ctx->pc == 0x7425C4u) {
        ctx->pc = 0x7425C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7425C0u;
        // 0x7425c4: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7425C8u;
        goto label_7425c8;
    }
    ctx->pc = 0x7425C0u;
    {
        const bool branch_taken_0x7425c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7425C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7425C0u;
        // 0x7425c4: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7425c0) {
            ctx->pc = 0x7425FCu;
            goto label_7425fc;
        }
    }
    ctx->pc = 0x7425C8u;
label_7425c8:
    // 0x7425c8: 0x8c84009c  lw          $a0, 0x9C($a0)
    ctx->pc = 0x7425c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
label_7425cc:
    // 0x7425cc: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
label_7425d0:
    if (ctx->pc == 0x7425D0u) {
        ctx->pc = 0x7425D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7425CCu;
        // 0x7425d0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7425D4u;
        goto label_7425d4;
    }
    ctx->pc = 0x7425CCu;
    {
        const bool branch_taken_0x7425cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7425D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7425CCu;
        // 0x7425d0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7425cc) {
            ctx->pc = 0x742600u;
            goto label_742600;
        }
    }
    ctx->pc = 0x7425D4u;
label_7425d4:
    // 0x7425d4: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
label_7425d8:
    if (ctx->pc == 0x7425D8u) {
        ctx->pc = 0x7425D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7425D4u;
        // 0x7425d8: 0x8c82003c  lw          $v0, 0x3C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7425DCu;
        goto label_7425dc;
    }
    ctx->pc = 0x7425D4u;
    {
        const bool branch_taken_0x7425d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7425D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7425D4u;
        // 0x7425d8: 0x8c82003c  lw          $v0, 0x3C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7425d4) {
            ctx->pc = 0x7425E4u;
            goto label_7425e4;
        }
    }
    ctx->pc = 0x7425DCu;
label_7425dc:
    // 0x7425dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7425dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7425e0:
    // 0x7425e0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x7425e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7425e4:
    // 0x7425e4: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x7425e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_7425e8:
    // 0x7425e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7425ec:
    if (ctx->pc == 0x7425ECu) {
        ctx->pc = 0x7425ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7425E8u;
        // 0x7425ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7425F0u;
        goto label_7425f0;
    }
    ctx->pc = 0x7425E8u;
    {
        const bool branch_taken_0x7425e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7425ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7425E8u;
        // 0x7425ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7425e8) {
            ctx->pc = 0x742600u;
            goto label_742600;
        }
    }
    ctx->pc = 0x7425F0u;
label_7425f0:
    // 0x7425f0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7425f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_7425f4:
    // 0x7425f4: 0x40f809  jalr        $v0
label_7425f8:
    if (ctx->pc == 0x7425F8u) {
        ctx->pc = 0x7425FCu;
        goto label_7425fc;
    }
    ctx->pc = 0x7425F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7425FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7425F4u, 0x7425FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7425FCu;
label_7425fc:
    // 0x7425fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7425fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_742600:
    // 0x742600: 0x3e00008  jr          $ra
label_742604:
    if (ctx->pc == 0x742604u) {
        ctx->pc = 0x742604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742600u;
        // 0x742604: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742608u;
        goto label_fallthrough_0x742600;
    }
    ctx->pc = 0x742600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742600u;
        // 0x742604: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x742600:
    ctx->pc = 0x742608u;
}
