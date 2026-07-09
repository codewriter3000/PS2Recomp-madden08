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

// Function: FUN_006fe678
// Address: 0x6fe678 - 0x6fe6c8
void FUN_006fe678_0x6fe678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe678_0x6fe678");
#endif

    switch (ctx->pc) {
        case 0x6fe678u: goto label_6fe678;
        case 0x6fe67cu: goto label_6fe67c;
        case 0x6fe680u: goto label_6fe680;
        case 0x6fe684u: goto label_6fe684;
        case 0x6fe688u: goto label_6fe688;
        case 0x6fe68cu: goto label_6fe68c;
        case 0x6fe690u: goto label_6fe690;
        case 0x6fe694u: goto label_6fe694;
        case 0x6fe698u: goto label_6fe698;
        case 0x6fe69cu: goto label_6fe69c;
        case 0x6fe6a0u: goto label_6fe6a0;
        case 0x6fe6a4u: goto label_6fe6a4;
        case 0x6fe6a8u: goto label_6fe6a8;
        case 0x6fe6acu: goto label_6fe6ac;
        case 0x6fe6b0u: goto label_6fe6b0;
        case 0x6fe6b4u: goto label_6fe6b4;
        case 0x6fe6b8u: goto label_6fe6b8;
        case 0x6fe6bcu: goto label_6fe6bc;
        case 0x6fe6c0u: goto label_6fe6c0;
        case 0x6fe6c4u: goto label_6fe6c4;
        default: break;
    }

    ctx->pc = 0x6fe678u;

label_6fe678:
    // 0x6fe678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe67c:
    // 0x6fe67c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe680:
    // 0x6fe680: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6fe680u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6fe684:
    // 0x6fe684: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fe684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6fe688:
    // 0x6fe688: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_6fe68c:
    if (ctx->pc == 0x6FE68Cu) {
        ctx->pc = 0x6FE68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE688u;
        // 0x6fe68c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE690u;
        goto label_6fe690;
    }
    ctx->pc = 0x6FE688u;
    {
        const bool branch_taken_0x6fe688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE688u;
        // 0x6fe68c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe688) {
            ctx->pc = 0x6FE6B8u;
            goto label_6fe6b8;
        }
    }
    ctx->pc = 0x6FE690u;
label_6fe690:
    // 0x6fe690: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe694:
    // 0x6fe694: 0x2442e100  addiu       $v0, $v0, -0x1F00
    ctx->pc = 0x6fe694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
label_6fe698:
    // 0x6fe698: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe69c:
    // 0x6fe69c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe6a0:
    // 0x6fe6a0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x6fe6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_6fe6a4:
    // 0x6fe6a4: 0x40f809  jalr        $v0
label_6fe6a8:
    if (ctx->pc == 0x6FE6A8u) {
        ctx->pc = 0x6FE6ACu;
        goto label_6fe6ac;
    }
    ctx->pc = 0x6FE6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE6ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE6A4u, 0x6FE6ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE6ACu;
label_6fe6ac:
    // 0x6fe6ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fe6acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe6b0:
    // 0x6fe6b0: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
label_6fe6b4:
    if (ctx->pc == 0x6FE6B4u) {
        ctx->pc = 0x6FE6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE6B0u;
        // 0x6fe6b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE6B8u;
        goto label_6fe6b8;
    }
    ctx->pc = 0x6FE6B0u;
    {
        const bool branch_taken_0x6fe6b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FE6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE6B0u;
        // 0x6fe6b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe6b0) {
            ctx->pc = 0x6FE6BCu;
            goto label_6fe6bc;
        }
    }
    ctx->pc = 0x6FE6B8u;
label_6fe6b8:
    // 0x6fe6b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fe6b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fe6bc:
    // 0x6fe6bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe6bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe6c0:
    // 0x6fe6c0: 0x3e00008  jr          $ra
label_6fe6c4:
    if (ctx->pc == 0x6FE6C4u) {
        ctx->pc = 0x6FE6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE6C0u;
        // 0x6fe6c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE6C8u;
        goto label_fallthrough_0x6fe6c0;
    }
    ctx->pc = 0x6FE6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE6C0u;
        // 0x6fe6c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe6c0:
    ctx->pc = 0x6FE6C8u;
}
