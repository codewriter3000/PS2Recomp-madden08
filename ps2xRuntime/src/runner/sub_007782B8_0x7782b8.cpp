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

// Function: sub_007782B8
// Address: 0x7782b8 - 0x778320
void sub_007782B8_0x7782b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007782B8_0x7782b8");
#endif

    switch (ctx->pc) {
        case 0x7782e0u: goto label_7782e0;
        case 0x7782f8u: goto label_7782f8;
        default: break;
    }

    ctx->pc = 0x7782b8u;

    // 0x7782b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7782b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7782bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7782bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7782c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7782c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7782c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7782c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7782c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7782c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7782cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7782ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7782d0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7782D0u;
    {
        const bool branch_taken_0x7782d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7782D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7782D0u;
        // 0x7782d4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7782d0) {
            ctx->pc = 0x778308u;
            goto label_778308;
        }
    }
    ctx->pc = 0x7782D8u;
    // 0x7782d8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7782d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7782dc: 0x0  nop
    ctx->pc = 0x7782dcu;
    // NOP
label_7782e0:
    // 0x7782e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7782e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7782e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7782e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7782e8: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x7782e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7782ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7782ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7782f0: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x7782F0u;
    SET_GPR_U32(ctx, 31, 0x7782F8u);
    ctx->pc = 0x7782F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7782F0u;
    // 0x7782f4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x7782F0u, 0x7782F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7782F8u;
label_7782f8:
    // 0x7782f8: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x7782f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x7782fc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7782fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x778300: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x778300u;
    {
        const bool branch_taken_0x778300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x778300) {
            ctx->pc = 0x778304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x778300u;
            // 0x778304: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7782E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7782e0;
        }
    }
    ctx->pc = 0x778308u;
label_778308:
    // 0x778308: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x778308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77830c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x77830cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x778310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x778310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x778314: 0x3e00008  jr          $ra
    ctx->pc = 0x778314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x778318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778314u;
        // 0x778318: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x778314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77831Cu;
    // 0x77831c: 0x0  nop
    ctx->pc = 0x77831cu;
    // NOP
}
