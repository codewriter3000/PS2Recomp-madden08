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

// Function: sub_0024D4F8
// Address: 0x24d4f8 - 0x24d560
void sub_0024D4F8_0x24d4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D4F8_0x24d4f8");
#endif

    switch (ctx->pc) {
        case 0x24d538u: goto label_24d538;
        case 0x24d548u: goto label_24d548;
        default: break;
    }

    ctx->pc = 0x24d4f8u;

    // 0x24d4f8: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x24d4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x24d4fc: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24d4fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24d500: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x24d500u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x24d504: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x24d504u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x24d508: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24d508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24d50c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x24d50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x24d510: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x24d510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x24d514: 0x24426cc8  addiu       $v0, $v0, 0x6CC8
    ctx->pc = 0x24d514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27848));
    // 0x24d518: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24d518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24d51c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24d51cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d520: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x24d520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x24d524: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x24d524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d528: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x24d528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x24d52c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24d52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d530: 0xc1a12fc  jal         func_684BF0
    ctx->pc = 0x24D530u;
    SET_GPR_U32(ctx, 31, 0x24D538u);
    ctx->pc = 0x24D534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D530u;
    // 0x24d534: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684BF0u, 0x24D530u, 0x24D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D538u;
label_24d538:
    // 0x24d538: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24d538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d53c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d53cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d540: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24D540u;
    SET_GPR_U32(ctx, 31, 0x24D548u);
    ctx->pc = 0x24D544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D540u;
    // 0x24d544: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24D540u, 0x24D548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D548u;
label_24d548:
    // 0x24d548: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x24d548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d54c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x24d54cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d550: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24d550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d554: 0x3e00008  jr          $ra
    ctx->pc = 0x24D554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D554u;
        // 0x24d558: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D55Cu;
    // 0x24d55c: 0x0  nop
    ctx->pc = 0x24d55cu;
    // NOP
}
