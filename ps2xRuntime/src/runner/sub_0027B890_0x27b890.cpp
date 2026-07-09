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

// Function: sub_0027B890
// Address: 0x27b890 - 0x27b910
void sub_0027B890_0x27b890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027B890_0x27b890");
#endif

    switch (ctx->pc) {
        case 0x27b8bcu: goto label_27b8bc;
        case 0x27b8c4u: goto label_27b8c4;
        case 0x27b8d8u: goto label_27b8d8;
        case 0x27b8e8u: goto label_27b8e8;
        default: break;
    }

    ctx->pc = 0x27b890u;

    // 0x27b890: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x27b890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b894: 0x27bdf9d0  addiu       $sp, $sp, -0x630
    ctx->pc = 0x27b894u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965712));
    // 0x27b898: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x27b898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b89c: 0x7fb00620  sq          $s0, 0x620($sp)
    ctx->pc = 0x27b89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1568), GPR_VEC(ctx, 16));
    // 0x27b8a0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x27b8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27b8a4: 0x7fb10610  sq          $s1, 0x610($sp)
    ctx->pc = 0x27b8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1552), GPR_VEC(ctx, 17));
    // 0x27b8a8: 0xffbf0600  sd          $ra, 0x600($sp)
    ctx->pc = 0x27b8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 31));
    // 0x27b8ac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x27b8acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b8b0: 0x24080600  addiu       $t0, $zero, 0x600
    ctx->pc = 0x27b8b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x27b8b4: 0xc09edd8  jal         func_27B760
    ctx->pc = 0x27B8B4u;
    SET_GPR_U32(ctx, 31, 0x27B8BCu);
    ctx->pc = 0x27B8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B8B4u;
    // 0x27b8b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27B760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27B760u, 0x27B8B4u, 0x27B8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B8BCu;
label_27b8bc:
    // 0x27b8bc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x27B8BCu;
    SET_GPR_U32(ctx, 31, 0x27B8C4u);
    ctx->pc = 0x27B8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B8BCu;
    // 0x27b8c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x27B8BCu, 0x27B8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B8C4u;
label_27b8c4:
    // 0x27b8c4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x27B8C4u;
    {
        const bool branch_taken_0x27b8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B8C4u;
        // 0x27b8c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b8c4) {
            ctx->pc = 0x27B8F4u;
            goto label_27b8f4;
        }
    }
    ctx->pc = 0x27B8CCu;
    // 0x27b8cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27b8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b8d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27B8D0u;
    {
        const bool branch_taken_0x27b8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B8D0u;
        // 0x27b8d4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b8d0) {
            ctx->pc = 0x27B8DCu;
            goto label_27b8dc;
        }
    }
    ctx->pc = 0x27B8D8u;
label_27b8d8:
    // 0x27b8d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27b8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27b8dc:
    // 0x27b8dc: 0x2785f038  addiu       $a1, $gp, -0xFC8
    ctx->pc = 0x27b8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294963256));
    // 0x27b8e0: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x27B8E0u;
    SET_GPR_U32(ctx, 31, 0x27B8E8u);
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x27B8E0u, 0x27B8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B8E8u;
label_27b8e8:
    // 0x27b8e8: 0x0  nop
    ctx->pc = 0x27b8e8u;
    // NOP
    // 0x27b8ec: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x27B8ECu;
    {
        const bool branch_taken_0x27b8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b8ec) {
            ctx->pc = 0x27B8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B8ECu;
            // 0x27b8f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B8D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27b8d8;
        }
    }
    ctx->pc = 0x27B8F4u;
label_27b8f4:
    // 0x27b8f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x27b8f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b8f8: 0x7bb10610  lq          $s1, 0x610($sp)
    ctx->pc = 0x27b8f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1552)));
    // 0x27b8fc: 0x7bb00620  lq          $s0, 0x620($sp)
    ctx->pc = 0x27b8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x27b900: 0xdfbf0600  ld          $ra, 0x600($sp)
    ctx->pc = 0x27b900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x27b904: 0x3e00008  jr          $ra
    ctx->pc = 0x27B904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27B908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B904u;
        // 0x27b908: 0x27bd0630  addiu       $sp, $sp, 0x630 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27B904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27B90Cu;
    // 0x27b90c: 0x0  nop
    ctx->pc = 0x27b90cu;
    // NOP
}
