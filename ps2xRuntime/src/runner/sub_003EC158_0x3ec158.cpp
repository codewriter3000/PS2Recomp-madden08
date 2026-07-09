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

// Function: sub_003EC158
// Address: 0x3ec158 - 0x3ec1a0
void sub_003EC158_0x3ec158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EC158_0x3ec158");
#endif

    switch (ctx->pc) {
        case 0x3ec170u: goto label_3ec170;
        default: break;
    }

    ctx->pc = 0x3ec158u;

    // 0x3ec158: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3ec158u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3ec15c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3EC15Cu;
    {
        const bool branch_taken_0x3ec15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC15Cu;
        // 0x3ec160: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec15c) {
            ctx->pc = 0x3EC194u;
            goto label_3ec194;
        }
    }
    ctx->pc = 0x3EC164u;
    // 0x3ec164: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3ec164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec168: 0x3c07f800  lui         $a3, 0xF800
    ctx->pc = 0x3ec168u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63488 << 16));
    // 0x3ec16c: 0x0  nop
    ctx->pc = 0x3ec16cu;
    // NOP
label_3ec170:
    // 0x3ec170: 0xc71024  and         $v0, $a2, $a3
    ctx->pc = 0x3ec170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
    // 0x3ec174: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x3ec174u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3ec178: 0x216c3  sra         $v0, $v0, 27
    ctx->pc = 0x3ec178u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 27));
    // 0x3ec17c: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x3ec17cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x3ec180: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3ec180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3ec184: 0xc23026  xor         $a2, $a2, $v0
    ctx->pc = 0x3ec184u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 2));
    // 0x3ec188: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x3ec188u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3ec18c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3EC18Cu;
    {
        const bool branch_taken_0x3ec18c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC18Cu;
        // 0x3ec190: 0xc43026  xor         $a2, $a2, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec18c) {
            ctx->pc = 0x3EC170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ec170;
        }
    }
    ctx->pc = 0x3EC194u;
label_3ec194:
    // 0x3ec194: 0x3e00008  jr          $ra
    ctx->pc = 0x3EC194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EC198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC194u;
        // 0x3ec198: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EC194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EC19Cu;
    // 0x3ec19c: 0x0  nop
    ctx->pc = 0x3ec19cu;
    // NOP
}
