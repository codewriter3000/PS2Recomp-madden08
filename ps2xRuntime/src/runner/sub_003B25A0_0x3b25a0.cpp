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

// Function: sub_003B25A0
// Address: 0x3b25a0 - 0x3b2600
void sub_003B25A0_0x3b25a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B25A0_0x3b25a0");
#endif

    switch (ctx->pc) {
        case 0x3b25d4u: goto label_3b25d4;
        case 0x3b25e4u: goto label_3b25e4;
        default: break;
    }

    ctx->pc = 0x3b25a0u;

    // 0x3b25a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b25a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b25a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b25a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b25a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b25a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b25ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b25acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b25b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b25b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b25b4: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x3b25b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x3b25b8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3B25B8u;
    {
        const bool branch_taken_0x3b25b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B25BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B25B8u;
        // 0x3b25bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b25b8) {
            ctx->pc = 0x3B25ECu;
            goto label_3b25ec;
        }
    }
    ctx->pc = 0x3B25C0u;
    // 0x3b25c0: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b25c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b25c4: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x3b25c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x3b25c8: 0x8f855c28  lw          $a1, 0x5C28($gp)
    ctx->pc = 0x3b25c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23592)));
    // 0x3b25cc: 0xc0ec0de  jal         func_3B0378
    ctx->pc = 0x3B25CCu;
    SET_GPR_U32(ctx, 31, 0x3B25D4u);
    ctx->pc = 0x3B25D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B25CCu;
    // 0x3b25d0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0378u, 0x3B25CCu, 0x3B25D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B25D4u;
label_3b25d4:
    // 0x3b25d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b25d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b25d8: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x3b25d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x3b25dc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B25DCu;
    SET_GPR_U32(ctx, 31, 0x3B25E4u);
    ctx->pc = 0x3B25E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B25DCu;
    // 0x3b25e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B25DCu, 0x3B25E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B25E4u;
label_3b25e4:
    // 0x3b25e4: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x3b25e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
    // 0x3b25e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b25e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b25ec:
    // 0x3b25ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b25ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b25f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b25f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b25f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B25F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B25F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B25F4u;
        // 0x3b25f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B25F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B25FCu;
    // 0x3b25fc: 0x0  nop
    ctx->pc = 0x3b25fcu;
    // NOP
}
