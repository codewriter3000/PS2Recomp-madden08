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

// Function: FUN_003e0e78
// Address: 0x3e0e78 - 0x3e0ed0
void FUN_003e0e78_0x3e0e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e0e78_0x3e0e78");
#endif

    switch (ctx->pc) {
        case 0x3e0ebcu: goto label_3e0ebc;
        default: break;
    }

    ctx->pc = 0x3e0e78u;

    // 0x3e0e78: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3e0e78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0e7c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e0e7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e0e80: 0x21a02  srl         $v1, $v0, 8
    ctx->pc = 0x3e0e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3e0e84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e0e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e0e88: 0xa3a30006  sb          $v1, 0x6($sp)
    ctx->pc = 0x3e0e88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x3e0e8c: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3e0e8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3e0e90: 0x21c02  srl         $v1, $v0, 16
    ctx->pc = 0x3e0e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x3e0e94: 0x26104ba8  addiu       $s0, $s0, 0x4BA8
    ctx->pc = 0x3e0e94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19368));
    // 0x3e0e98: 0xa3a30005  sb          $v1, 0x5($sp)
    ctx->pc = 0x3e0e98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x3e0e9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e0e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0ea0: 0x21e02  srl         $v1, $v0, 24
    ctx->pc = 0x3e0ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x3e0ea4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e0ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3e0ea8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e0ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0eac: 0xa3a20007  sb          $v0, 0x7($sp)
    ctx->pc = 0x3e0eacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x3e0eb0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3e0eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3e0eb4: 0xc0f8332  jal         func_3E0CC8
    ctx->pc = 0x3E0EB4u;
    SET_GPR_U32(ctx, 31, 0x3E0EBCu);
    ctx->pc = 0x3E0EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0EB4u;
    // 0x3e0eb8: 0xa3a30004  sb          $v1, 0x4($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0CC8u, 0x3E0EB4u, 0x3E0EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0EBCu;
label_3e0ebc:
    // 0x3e0ebc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3e0ebcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0ec0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e0ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e0ec4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e0ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e0ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0EC8u;
        // 0x3e0ecc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0ED0u;
}
