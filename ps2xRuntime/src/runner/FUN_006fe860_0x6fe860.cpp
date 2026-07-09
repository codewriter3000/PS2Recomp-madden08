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

// Function: FUN_006fe860
// Address: 0x6fe860 - 0x6fe8ac
void FUN_006fe860_0x6fe860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe860_0x6fe860");
#endif

    switch (ctx->pc) {
        case 0x6fe860u: goto label_6fe860;
        case 0x6fe864u: goto label_6fe864;
        case 0x6fe868u: goto label_6fe868;
        case 0x6fe86cu: goto label_6fe86c;
        case 0x6fe870u: goto label_6fe870;
        case 0x6fe874u: goto label_6fe874;
        case 0x6fe878u: goto label_6fe878;
        case 0x6fe87cu: goto label_6fe87c;
        case 0x6fe880u: goto label_6fe880;
        case 0x6fe884u: goto label_6fe884;
        case 0x6fe888u: goto label_6fe888;
        case 0x6fe88cu: goto label_6fe88c;
        case 0x6fe890u: goto label_6fe890;
        case 0x6fe894u: goto label_6fe894;
        case 0x6fe898u: goto label_6fe898;
        case 0x6fe89cu: goto label_6fe89c;
        case 0x6fe8a0u: goto label_6fe8a0;
        case 0x6fe8a4u: goto label_6fe8a4;
        case 0x6fe8a8u: goto label_6fe8a8;
        default: break;
    }

    ctx->pc = 0x6fe860u;

label_6fe860:
    // 0x6fe860: 0x8f83c84c  lw          $v1, -0x37B4($gp)
    ctx->pc = 0x6fe860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe864:
    // 0x6fe864: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe864u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe868:
    // 0x6fe868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe86c:
    // 0x6fe86c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6fe86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe870:
    // 0x6fe870: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe874:
    if (ctx->pc == 0x6FE874u) {
        ctx->pc = 0x6FE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE870u;
        // 0x6fe874: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE878u;
        goto label_6fe878;
    }
    ctx->pc = 0x6FE870u;
    {
        const bool branch_taken_0x6fe870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE870u;
        // 0x6fe874: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe870) {
            ctx->pc = 0x6FE89Cu;
            goto label_6fe89c;
        }
    }
    ctx->pc = 0x6FE878u;
label_6fe878:
    // 0x6fe878: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe87c:
    // 0x6fe87c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe87cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe880:
    // 0x6fe880: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe884:
    // 0x6fe884: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe888:
    // 0x6fe888: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe88c:
    // 0x6fe88c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x6fe88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_6fe890:
    // 0x6fe890: 0x40f809  jalr        $v0
label_6fe894:
    if (ctx->pc == 0x6FE894u) {
        ctx->pc = 0x6FE898u;
        goto label_6fe898;
    }
    ctx->pc = 0x6FE890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE898u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE890u, 0x6FE898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE898u;
label_6fe898:
    // 0x6fe898: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6fe898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe89c:
    // 0x6fe89c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe8a0:
    // 0x6fe8a0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6fe8a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6fe8a4:
    // 0x6fe8a4: 0x3e00008  jr          $ra
label_6fe8a8:
    if (ctx->pc == 0x6FE8A8u) {
        ctx->pc = 0x6FE8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE8A4u;
        // 0x6fe8a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE8ACu;
        goto label_fallthrough_0x6fe8a4;
    }
    ctx->pc = 0x6FE8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE8A4u;
        // 0x6fe8a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe8a4:
    ctx->pc = 0x6FE8ACu;
}
