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

// Function: sub_002B21A8
// Address: 0x2b21a8 - 0x2b21f8
void sub_002B21A8_0x2b21a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B21A8_0x2b21a8");
#endif

    switch (ctx->pc) {
        case 0x2b21d8u: goto label_2b21d8;
        case 0x2b21e8u: goto label_2b21e8;
        default: break;
    }

    ctx->pc = 0x2b21a8u;

    // 0x2b21a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b21a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b21ac: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b21acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b21b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b21b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b21b4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B21B4u;
    {
        const bool branch_taken_0x2b21b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B21B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B21B4u;
        // 0x2b21b8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b21b4) {
            ctx->pc = 0x2B21D0u;
            goto label_2b21d0;
        }
    }
    ctx->pc = 0x2B21BCu;
    // 0x2b21bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b21bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b21c0: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B21C0u;
    {
        const bool branch_taken_0x2b21c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B21C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B21C0u;
        // 0x2b21c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b21c0) {
            ctx->pc = 0x2B21E0u;
            goto label_2b21e0;
        }
    }
    ctx->pc = 0x2B21C8u;
    // 0x2b21c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B21C8u;
    {
        const bool branch_taken_0x2b21c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b21c8) {
            ctx->pc = 0x2B21ECu;
            goto label_2b21ec;
        }
    }
    ctx->pc = 0x2B21D0u;
label_2b21d0:
    // 0x2b21d0: 0xc0ac530  jal         func_2B14C0
    ctx->pc = 0x2B21D0u;
    SET_GPR_U32(ctx, 31, 0x2B21D8u);
    ctx->pc = 0x2B21D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B21D0u;
    // 0x2b21d4: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B14C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B14C0u, 0x2B21D0u, 0x2B21D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B21D8u;
label_2b21d8:
    // 0x2b21d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B21D8u;
    {
        const bool branch_taken_0x2b21d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B21DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B21D8u;
        // 0x2b21dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b21d8) {
            ctx->pc = 0x2B21ECu;
            goto label_2b21ec;
        }
    }
    ctx->pc = 0x2B21E0u;
label_2b21e0:
    // 0x2b21e0: 0xc0ac548  jal         func_2B1520
    ctx->pc = 0x2B21E0u;
    SET_GPR_U32(ctx, 31, 0x2B21E8u);
    ctx->pc = 0x2B21E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B21E0u;
    // 0x2b21e4: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1520u, 0x2B21E0u, 0x2B21E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B21E8u;
label_2b21e8:
    // 0x2b21e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b21e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b21ec:
    // 0x2b21ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2B21ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B21F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B21ECu;
        // 0x2b21f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B21ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B21F4u;
    // 0x2b21f4: 0x0  nop
    ctx->pc = 0x2b21f4u;
    // NOP
}
