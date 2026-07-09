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

// Function: sub_00349388
// Address: 0x349388 - 0x3493d0
void sub_00349388_0x349388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00349388_0x349388");
#endif

    switch (ctx->pc) {
        case 0x3493a4u: goto label_3493a4;
        default: break;
    }

    ctx->pc = 0x349388u;

    // 0x349388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x349388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x34938c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34938cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x349390: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x349390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349394: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x349394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x349398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34939c: 0xc0db2bc  jal         func_36CAF0
    ctx->pc = 0x34939Cu;
    SET_GPR_U32(ctx, 31, 0x3493A4u);
    ctx->pc = 0x3493A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34939Cu;
    // 0x3493a0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CAF0u, 0x34939Cu, 0x3493A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3493A4u;
label_3493a4:
    // 0x3493a4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3493a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3493a8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3493a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x3493ac: 0x24638520  addiu       $v1, $v1, -0x7AE0
    ctx->pc = 0x3493acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935840));
    // 0x3493b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3493b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3493b4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3493b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3493b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3493b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3493bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3493bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3493c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3493c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3493c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3493C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3493C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3493C4u;
        // 0x3493c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3493C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3493CCu;
    // 0x3493cc: 0x0  nop
    ctx->pc = 0x3493ccu;
    // NOP
}
