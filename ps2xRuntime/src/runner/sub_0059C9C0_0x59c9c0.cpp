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

// Function: sub_0059C9C0
// Address: 0x59c9c0 - 0x59ca18
void sub_0059C9C0_0x59c9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059C9C0_0x59c9c0");
#endif

    switch (ctx->pc) {
        case 0x59c9c0u: goto label_59c9c0;
        case 0x59c9c4u: goto label_59c9c4;
        case 0x59c9c8u: goto label_59c9c8;
        case 0x59c9ccu: goto label_59c9cc;
        case 0x59c9d0u: goto label_59c9d0;
        case 0x59c9d4u: goto label_59c9d4;
        case 0x59c9d8u: goto label_59c9d8;
        case 0x59c9dcu: goto label_59c9dc;
        case 0x59c9e0u: goto label_59c9e0;
        case 0x59c9e4u: goto label_59c9e4;
        case 0x59c9e8u: goto label_59c9e8;
        case 0x59c9ecu: goto label_59c9ec;
        case 0x59c9f0u: goto label_59c9f0;
        case 0x59c9f4u: goto label_59c9f4;
        case 0x59c9f8u: goto label_59c9f8;
        case 0x59c9fcu: goto label_59c9fc;
        case 0x59ca00u: goto label_59ca00;
        case 0x59ca04u: goto label_59ca04;
        case 0x59ca08u: goto label_59ca08;
        case 0x59ca0cu: goto label_59ca0c;
        case 0x59ca10u: goto label_59ca10;
        case 0x59ca14u: goto label_59ca14;
        default: break;
    }

    ctx->pc = 0x59c9c0u;

label_59c9c0:
    // 0x59c9c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x59c9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_59c9c4:
    // 0x59c9c4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x59c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_59c9c8:
    // 0x59c9c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x59c9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_59c9cc:
    // 0x59c9cc: 0x244253a0  addiu       $v0, $v0, 0x53A0
    ctx->pc = 0x59c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21408));
label_59c9d0:
    // 0x59c9d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x59c9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_59c9d4:
    // 0x59c9d4: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x59c9d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_59c9d8:
    // 0x59c9d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59c9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_59c9dc:
    // 0x59c9dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x59c9dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_59c9e0:
    // 0x59c9e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x59c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_59c9e4:
    // 0x59c9e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_59c9e8:
    if (ctx->pc == 0x59C9E8u) {
        ctx->pc = 0x59C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C9E4u;
        // 0x59c9e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C9ECu;
        goto label_59c9ec;
    }
    ctx->pc = 0x59C9E4u;
    {
        const bool branch_taken_0x59c9e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C9E4u;
        // 0x59c9e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c9e4) {
            ctx->pc = 0x59C9F4u;
            goto label_59c9f4;
        }
    }
    ctx->pc = 0x59C9ECu;
label_59c9ec:
    // 0x59c9ec: 0x40f809  jalr        $v0
label_59c9f0:
    if (ctx->pc == 0x59C9F0u) {
        ctx->pc = 0x59C9F4u;
        goto label_59c9f4;
    }
    ctx->pc = 0x59C9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x59C9F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C9ECu, 0x59C9F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x59C9F4u;
label_59c9f4:
    // 0x59c9f4: 0x2e220007  sltiu       $v0, $s1, 0x7
    ctx->pc = 0x59c9f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_59c9f8:
    // 0x59c9f8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_59c9fc:
    if (ctx->pc == 0x59C9FCu) {
        ctx->pc = 0x59C9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C9F8u;
        // 0x59c9fc: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59CA00u;
        goto label_59ca00;
    }
    ctx->pc = 0x59C9F8u;
    {
        const bool branch_taken_0x59c9f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59C9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C9F8u;
        // 0x59c9fc: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c9f8) {
            ctx->pc = 0x59C9E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59c9e0;
        }
    }
    ctx->pc = 0x59CA00u;
label_59ca00:
    // 0x59ca00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x59ca00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_59ca04:
    // 0x59ca04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x59ca04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_59ca08:
    // 0x59ca08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59ca08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_59ca0c:
    // 0x59ca0c: 0x3e00008  jr          $ra
label_59ca10:
    if (ctx->pc == 0x59CA10u) {
        ctx->pc = 0x59CA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CA0Cu;
        // 0x59ca10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59CA14u;
        goto label_59ca14;
    }
    ctx->pc = 0x59CA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59CA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CA0Cu;
        // 0x59ca10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59CA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59CA14u;
label_59ca14:
    // 0x59ca14: 0x0  nop
    ctx->pc = 0x59ca14u;
    // NOP
}
