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

// Function: FUN_003e0ed0
// Address: 0x3e0ed0 - 0x3e0f30
void FUN_003e0ed0_0x3e0ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e0ed0_0x3e0ed0");
#endif

    switch (ctx->pc) {
        case 0x3e0eecu: goto label_3e0eec;
        default: break;
    }

    ctx->pc = 0x3e0ed0u;

    // 0x3e0ed0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e0ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e0ed4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3e0ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0ed8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e0ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e0edc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e0edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0ee0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e0ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3e0ee4: 0xc0f8308  jal         func_3E0C20
    ctx->pc = 0x3E0EE4u;
    SET_GPR_U32(ctx, 31, 0x3E0EECu);
    ctx->pc = 0x3E0EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0EE4u;
    // 0x3e0ee8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0C20u, 0x3E0EE4u, 0x3E0EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0EECu;
label_3e0eec:
    // 0x3e0eec: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3E0EECu;
    {
        const bool branch_taken_0x3e0eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E0EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0EECu;
        // 0x3e0ef0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0eec) {
            ctx->pc = 0x3E0F20u;
            goto label_3e0f20;
        }
    }
    ctx->pc = 0x3E0EF4u;
    // 0x3e0ef4: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x3e0ef4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3e0ef8: 0x93a30005  lbu         $v1, 0x5($sp)
    ctx->pc = 0x3e0ef8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x3e0efc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x3e0efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x3e0f00: 0x93a40006  lbu         $a0, 0x6($sp)
    ctx->pc = 0x3e0f00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x3e0f04: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3e0f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x3e0f08: 0x93a50007  lbu         $a1, 0x7($sp)
    ctx->pc = 0x3e0f08u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x3e0f0c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x3e0f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x3e0f10: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x3e0f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x3e0f14: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x3e0f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x3e0f18: 0x458025  or          $s0, $v0, $a1
    ctx->pc = 0x3e0f18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x3e0f1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3e0f1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e0f20:
    // 0x3e0f20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e0f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e0f24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e0f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e0f28: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0F28u;
        // 0x3e0f2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0F30u;
}
