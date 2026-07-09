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

// Function: sub_007186F8
// Address: 0x7186f8 - 0x718770
void sub_007186F8_0x7186f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007186F8_0x7186f8");
#endif

    switch (ctx->pc) {
        case 0x71871cu: goto label_71871c;
        case 0x718724u: goto label_718724;
        case 0x718738u: goto label_718738;
        default: break;
    }

    ctx->pc = 0x7186f8u;

    // 0x7186f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7186f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7186fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7186fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x718700: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x718700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x718704: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x718704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718708: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x718708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x71870c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x71870cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x718710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x718714: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x718714u;
    SET_GPR_U32(ctx, 31, 0x71871Cu);
    ctx->pc = 0x718718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718714u;
    // 0x718718: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x718714u, 0x71871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71871Cu;
label_71871c:
    // 0x71871c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x71871Cu;
    SET_GPR_U32(ctx, 31, 0x718724u);
    ctx->pc = 0x718720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71871Cu;
    // 0x718720: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x71871Cu, 0x718724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718724u;
label_718724:
    // 0x718724: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x718724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x718728: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x718728u;
    {
        const bool branch_taken_0x718728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718728u;
        // 0x71872c: 0x2631fffe  addiu       $s1, $s1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718728) {
            ctx->pc = 0x718754u;
            goto label_718754;
        }
    }
    ctx->pc = 0x718730u;
    // 0x718730: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x718730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x718734: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x718734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_718738:
    // 0x718738: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x718738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x71873c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x71873cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x718740: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x718740u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x718744: 0x0  nop
    ctx->pc = 0x718744u;
    // NOP
    // 0x718748: 0x0  nop
    ctx->pc = 0x718748u;
    // NOP
    // 0x71874c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x71874Cu;
    {
        const bool branch_taken_0x71874c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x718750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71874Cu;
        // 0x718750: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71874c) {
            ctx->pc = 0x718738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_718738;
        }
    }
    ctx->pc = 0x718754u;
label_718754:
    // 0x718754: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x718754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x718758: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x718758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71875c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x71875cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x718760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x718760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x718764: 0x3e00008  jr          $ra
    ctx->pc = 0x718764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718764u;
        // 0x718768: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71876Cu;
    // 0x71876c: 0x0  nop
    ctx->pc = 0x71876cu;
    // NOP
}
