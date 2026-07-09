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

// Function: sub_007AA750
// Address: 0x7aa750 - 0x7aa788
void sub_007AA750_0x7aa750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AA750_0x7aa750");
#endif

    switch (ctx->pc) {
        case 0x7aa770u: goto label_7aa770;
        default: break;
    }

    ctx->pc = 0x7aa750u;

    // 0x7aa750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7aa750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7aa754: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7aa754u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7aa758: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7aa758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7aa75c: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7aa75cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7aa760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aa760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7aa764: 0x26101668  addiu       $s0, $s0, 0x1668
    ctx->pc = 0x7aa764u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5736));
    // 0x7aa768: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x7AA768u;
    SET_GPR_U32(ctx, 31, 0x7AA770u);
    ctx->pc = 0x7AA76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA768u;
    // 0x7aa76c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x7AA768u, 0x7AA770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA770u;
label_7aa770:
    // 0x7aa770: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7aa770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aa774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aa778: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7aa778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aa77c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA77Cu;
        // 0x7aa780: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA784u;
    // 0x7aa784: 0x0  nop
    ctx->pc = 0x7aa784u;
    // NOP
}
