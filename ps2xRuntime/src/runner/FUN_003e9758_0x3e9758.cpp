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

// Function: FUN_003e9758
// Address: 0x3e9758 - 0x3e97a0
void FUN_003e9758_0x3e9758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9758_0x3e9758");
#endif

    switch (ctx->pc) {
        case 0x3e9788u: goto label_3e9788;
        default: break;
    }

    ctx->pc = 0x3e9758u;

    // 0x3e9758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e9758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e975c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e975cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e9760: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e9760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9764: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E9764u;
    {
        const bool branch_taken_0x3e9764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9764u;
        // 0x3e9768: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9764) {
            ctx->pc = 0x3E9778u;
            goto label_3e9778;
        }
    }
    ctx->pc = 0x3E976Cu;
    // 0x3e976c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3e976cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3e9770: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E9770u;
    {
        const bool branch_taken_0x3e9770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e9770) {
            ctx->pc = 0x3E9774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9770u;
            // 0x3e9774: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9780u;
            goto label_3e9780;
        }
    }
    ctx->pc = 0x3E9778u;
label_3e9778:
    // 0x3e9778: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3E9778u;
    {
        const bool branch_taken_0x3e9778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9778u;
        // 0x3e977c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9778) {
            ctx->pc = 0x3E9790u;
            goto label_3e9790;
        }
    }
    ctx->pc = 0x3E9780u;
label_3e9780:
    // 0x3e9780: 0xc101d5a  jal         func_407568
    ctx->pc = 0x3E9780u;
    SET_GPR_U32(ctx, 31, 0x3E9788u);
    ctx->pc = 0x3E9784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9780u;
    // 0x3e9784: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407568u, 0x3E9780u, 0x3E9788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9788u;
label_3e9788:
    // 0x3e9788: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3e9788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e978c: 0x24420071  addiu       $v0, $v0, 0x71
    ctx->pc = 0x3e978cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 113));
label_3e9790:
    // 0x3e9790: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e9790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9798: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9798u;
        // 0x3e979c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E97A0u;
}
