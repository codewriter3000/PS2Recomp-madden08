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

// Function: FUN_0025e668
// Address: 0x25e668 - 0x25e6b8
void FUN_0025e668_0x25e668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025e668_0x25e668");
#endif

    switch (ctx->pc) {
        case 0x25e694u: goto label_25e694;
        case 0x25e6a4u: goto label_25e6a4;
        default: break;
    }

    ctx->pc = 0x25e668u;

    // 0x25e668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e66c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x25e66cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e670: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x25E670u;
    {
        const bool branch_taken_0x25e670 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E670u;
        // 0x25e674: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e670) {
            ctx->pc = 0x25E68Cu;
            goto label_25e68c;
        }
    }
    ctx->pc = 0x25E678u;
    // 0x25e678: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25e678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e67c: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25E67Cu;
    {
        const bool branch_taken_0x25e67c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x25E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E67Cu;
        // 0x25e680: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e67c) {
            ctx->pc = 0x25E69Cu;
            goto label_25e69c;
        }
    }
    ctx->pc = 0x25E684u;
    // 0x25e684: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x25E684u;
    {
        const bool branch_taken_0x25e684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E684u;
        // 0x25e688: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e684) {
            ctx->pc = 0x25E6B0u;
            goto label_25e6b0;
        }
    }
    ctx->pc = 0x25E68Cu;
label_25e68c:
    // 0x25e68c: 0xc097912  jal         func_25E448
    ctx->pc = 0x25E68Cu;
    SET_GPR_U32(ctx, 31, 0x25E694u);
    ctx->pc = 0x25E448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E448u, 0x25E68Cu, 0x25E694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E694u;
label_25e694:
    // 0x25e694: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25E694u;
    {
        const bool branch_taken_0x25e694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E694u;
        // 0x25e698: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e694) {
            ctx->pc = 0x25E6A8u;
            goto label_25e6a8;
        }
    }
    ctx->pc = 0x25E69Cu;
label_25e69c:
    // 0x25e69c: 0xc09793e  jal         func_25E4F8
    ctx->pc = 0x25E69Cu;
    SET_GPR_U32(ctx, 31, 0x25E6A4u);
    ctx->pc = 0x25E4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E4F8u, 0x25E69Cu, 0x25E6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E6A4u;
label_25e6a4:
    // 0x25e6a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25e6a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e6a8:
    // 0x25e6a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e6ac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x25e6acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_25e6b0:
    // 0x25e6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x25E6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E6B0u;
        // 0x25e6b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E6B8u;
}
