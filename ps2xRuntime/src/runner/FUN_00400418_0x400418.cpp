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

// Function: FUN_00400418
// Address: 0x400418 - 0x400470
void FUN_00400418_0x400418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00400418_0x400418");
#endif

    switch (ctx->pc) {
        case 0x400440u: goto label_400440;
        case 0x40045cu: goto label_40045c;
        default: break;
    }

    ctx->pc = 0x400418u;

    // 0x400418: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x400418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40041c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40041cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x400420: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x400420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400424: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x400424u;
    {
        const bool branch_taken_0x400424 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x400428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400424u;
        // 0x400428: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400424) {
            ctx->pc = 0x40045Cu;
            goto label_40045c;
        }
    }
    ctx->pc = 0x40042Cu;
    // 0x40042c: 0x8e042344  lw          $a0, 0x2344($s0)
    ctx->pc = 0x40042cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9028)));
    // 0x400430: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x400430u;
    {
        const bool branch_taken_0x400430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x400430) {
            ctx->pc = 0x400434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x400430u;
            // 0x400434: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x400444u;
            goto label_400444;
        }
    }
    ctx->pc = 0x400438u;
    // 0x400438: 0xc0fe3b6  jal         func_3F8ED8
    ctx->pc = 0x400438u;
    SET_GPR_U32(ctx, 31, 0x400440u);
    ctx->pc = 0x3F8ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8ED8u, 0x400438u, 0x400440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400440u;
label_400440:
    // 0x400440: 0x8e040108  lw          $a0, 0x108($s0)
    ctx->pc = 0x400440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
label_400444:
    // 0x400444: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x400444u;
    {
        const bool branch_taken_0x400444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x400444) {
            ctx->pc = 0x400448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x400444u;
            // 0x400448: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x400460u;
            goto label_400460;
        }
    }
    ctx->pc = 0x40044Cu;
    // 0x40044c: 0x3c057765  lui         $a1, 0x7765
    ctx->pc = 0x40044cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30565 << 16));
    // 0x400450: 0x8e06010c  lw          $a2, 0x10C($s0)
    ctx->pc = 0x400450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 268)));
    // 0x400454: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x400454u;
    SET_GPR_U32(ctx, 31, 0x40045Cu);
    ctx->pc = 0x400458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400454u;
    // 0x400458: 0x34a5626f  ori         $a1, $a1, 0x626F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25199);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x400454u, 0x40045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40045Cu;
label_40045c:
    // 0x40045c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40045cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_400460:
    // 0x400460: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x400460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x400464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x400468: 0x3e00008  jr          $ra
    ctx->pc = 0x400468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400468u;
        // 0x40046c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x400468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x400470u;
}
