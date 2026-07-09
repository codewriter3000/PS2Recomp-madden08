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

// Function: sub_007CD850
// Address: 0x7cd850 - 0x7cd8a0
void sub_007CD850_0x7cd850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CD850_0x7cd850");
#endif

    switch (ctx->pc) {
        case 0x7cd874u: goto label_7cd874;
        case 0x7cd884u: goto label_7cd884;
        default: break;
    }

    ctx->pc = 0x7cd850u;

    // 0x7cd850: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7cd850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7cd854: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7cd854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7cd858: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7cd858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7cd85c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7cd85cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd860: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7cd860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7cd864: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7cd864u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd86c: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x7CD86Cu;
    SET_GPR_U32(ctx, 31, 0x7CD874u);
    ctx->pc = 0x7CD870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD86Cu;
    // 0x7cd870: 0x30d2ffff  andi        $s2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x7CD86Cu, 0x7CD874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD874u;
label_7cd874:
    // 0x7cd874: 0xa6120010  sh          $s2, 0x10($s0)
    ctx->pc = 0x7cd874u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 18));
    // 0x7cd878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cd878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd87c: 0xc1f3598  jal         func_7CD660
    ctx->pc = 0x7CD87Cu;
    SET_GPR_U32(ctx, 31, 0x7CD884u);
    ctx->pc = 0x7CD880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD87Cu;
    // 0x7cd880: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD660u, 0x7CD87Cu, 0x7CD884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD884u;
label_7cd884:
    // 0x7cd884: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7cd884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cd888: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7cd888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cd88c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7cd88cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd894: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD894u;
        // 0x7cd898: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD89Cu;
    // 0x7cd89c: 0x0  nop
    ctx->pc = 0x7cd89cu;
    // NOP
}
