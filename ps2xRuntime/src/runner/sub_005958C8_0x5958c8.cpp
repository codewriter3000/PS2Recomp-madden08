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

// Function: sub_005958C8
// Address: 0x5958c8 - 0x595928
void sub_005958C8_0x5958c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005958C8_0x5958c8");
#endif

    switch (ctx->pc) {
        case 0x5958f0u: goto label_5958f0;
        case 0x5958f8u: goto label_5958f8;
        default: break;
    }

    ctx->pc = 0x5958c8u;

    // 0x5958c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5958c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5958cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5958ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5958d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5958d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5958d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5958d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5958d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5958d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5958dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5958dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5958e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5958e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5958e4: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5958E4u;
    {
        const bool branch_taken_0x5958e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5958E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5958E4u;
        // 0x5958e8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5958e4) {
            ctx->pc = 0x59590Cu;
            goto label_59590c;
        }
    }
    ctx->pc = 0x5958ECu;
    // 0x5958ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5958ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5958f0:
    // 0x5958f0: 0xc1f3bea  jal         func_7CEFA8
    ctx->pc = 0x5958F0u;
    SET_GPR_U32(ctx, 31, 0x5958F8u);
    ctx->pc = 0x5958F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5958F0u;
    // 0x5958f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CEFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CEFA8u, 0x5958F0u, 0x5958F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5958F8u;
label_5958f8:
    // 0x5958f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5958f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5958fc: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x5958fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x595900: 0x0  nop
    ctx->pc = 0x595900u;
    // NOP
    // 0x595904: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x595904u;
    {
        const bool branch_taken_0x595904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x595908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595904u;
        // 0x595908: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595904) {
            ctx->pc = 0x5958F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5958f0;
        }
    }
    ctx->pc = 0x59590Cu;
label_59590c:
    // 0x59590c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x59590cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x595910: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x595910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x595914: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x595914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x595918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x595918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59591c: 0x3e00008  jr          $ra
    ctx->pc = 0x59591Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59591Cu;
        // 0x595920: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59591Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595924u;
    // 0x595924: 0x0  nop
    ctx->pc = 0x595924u;
    // NOP
}
