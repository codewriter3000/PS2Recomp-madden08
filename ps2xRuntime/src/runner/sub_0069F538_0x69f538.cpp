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

// Function: sub_0069F538
// Address: 0x69f538 - 0x69f598
void sub_0069F538_0x69f538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069F538_0x69f538");
#endif

    switch (ctx->pc) {
        case 0x69f54cu: goto label_69f54c;
        case 0x69f554u: goto label_69f554;
        case 0x69f564u: goto label_69f564;
        case 0x69f57cu: goto label_69f57c;
        default: break;
    }

    ctx->pc = 0x69f538u;

    // 0x69f538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69f538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69f53c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69f53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69f540: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69f540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f544: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69F544u;
    {
        const bool branch_taken_0x69f544 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x69F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F544u;
        // 0x69f548: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f544) {
            ctx->pc = 0x69F55Cu;
            goto label_69f55c;
        }
    }
    ctx->pc = 0x69F54Cu;
label_69f54c:
    // 0x69f54c: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x69F54Cu;
    SET_GPR_U32(ctx, 31, 0x69F554u);
    ctx->pc = 0x69F550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F54Cu;
    // 0x69f550: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x69F54Cu, 0x69F554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F554u;
label_69f554:
    // 0x69f554: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x69F554u;
    {
        const bool branch_taken_0x69f554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F554u;
        // 0x69f558: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f554) {
            ctx->pc = 0x69F584u;
            goto label_69f584;
        }
    }
    ctx->pc = 0x69F55Cu;
label_69f55c:
    // 0x69f55c: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69F55Cu;
    SET_GPR_U32(ctx, 31, 0x69F564u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F55Cu, 0x69F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F564u;
label_69f564:
    // 0x69f564: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x69f564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x69f568: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x69f568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x69f56c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69F56Cu;
    {
        const bool branch_taken_0x69f56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F56Cu;
        // 0x69f570: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f56c) {
            ctx->pc = 0x69F584u;
            goto label_69f584;
        }
    }
    ctx->pc = 0x69F574u;
    // 0x69f574: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x69F574u;
    SET_GPR_U32(ctx, 31, 0x69F57Cu);
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69F574u, 0x69F57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F57Cu;
label_69f57c:
    // 0x69f57c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x69F57Cu;
    {
        const bool branch_taken_0x69f57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69f57c) {
            ctx->pc = 0x69F54Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69f54c;
        }
    }
    ctx->pc = 0x69F584u;
label_69f584:
    // 0x69f584: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69f584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69f588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69f588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69f58c: 0x3e00008  jr          $ra
    ctx->pc = 0x69F58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F58Cu;
        // 0x69f590: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F594u;
    // 0x69f594: 0x0  nop
    ctx->pc = 0x69f594u;
    // NOP
}
