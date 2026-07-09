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

// Function: sub_0028B988
// Address: 0x28b988 - 0x28b9e0
void sub_0028B988_0x28b988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028B988_0x28b988");
#endif

    switch (ctx->pc) {
        case 0x28b99cu: goto label_28b99c;
        case 0x28b9b0u: goto label_28b9b0;
        default: break;
    }

    ctx->pc = 0x28b988u;

    // 0x28b988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28b988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28b98c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28b98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28b990: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28b990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28b994: 0xc0a32ec  jal         func_28CBB0
    ctx->pc = 0x28B994u;
    SET_GPR_U32(ctx, 31, 0x28B99Cu);
    ctx->pc = 0x28CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CBB0u, 0x28B994u, 0x28B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B99Cu;
label_28b99c:
    // 0x28b99c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28b99cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28b9a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28b9a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b9a4: 0x8c645ae0  lw          $a0, 0x5AE0($v1)
    ctx->pc = 0x28b9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x885AE0u));
    // 0x28b9a8: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x28B9A8u;
    SET_GPR_U32(ctx, 31, 0x28B9B0u);
    ctx->pc = 0x28B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B9A8u;
    // 0x28b9ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x28B9A8u, 0x28B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B9B0u;
label_28b9b0:
    // 0x28b9b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28b9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28b9b4: 0x16030005  bne         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28B9B4u;
    {
        const bool branch_taken_0x28b9b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x28B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B9B4u;
        // 0x28b9b8: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b9b4) {
            ctx->pc = 0x28B9CCu;
            goto label_28b9cc;
        }
    }
    ctx->pc = 0x28B9BCu;
    // 0x28b9bc: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x28b9bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b9c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x28b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x28b9c4: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x28b9c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x28b9c8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x28b9c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_28b9cc:
    // 0x28b9cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28b9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28b9d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28b9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28b9d4: 0x3e00008  jr          $ra
    ctx->pc = 0x28B9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B9D4u;
        // 0x28b9d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B9DCu;
    // 0x28b9dc: 0x0  nop
    ctx->pc = 0x28b9dcu;
    // NOP
}
