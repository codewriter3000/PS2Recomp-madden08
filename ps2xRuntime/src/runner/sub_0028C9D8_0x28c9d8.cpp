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

// Function: sub_0028C9D8
// Address: 0x28c9d8 - 0x28ca28
void sub_0028C9D8_0x28c9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028C9D8_0x28c9d8");
#endif

    switch (ctx->pc) {
        case 0x28c9f4u: goto label_28c9f4;
        default: break;
    }

    ctx->pc = 0x28c9d8u;

    // 0x28c9d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28c9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28c9dc: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x28c9dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28c9e0: 0x2ca20013  sltiu       $v0, $a1, 0x13
    ctx->pc = 0x28c9e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x28c9e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28C9E4u;
    {
        const bool branch_taken_0x28c9e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C9E4u;
        // 0x28c9e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c9e4) {
            ctx->pc = 0x28C9FCu;
            goto label_28c9fc;
        }
    }
    ctx->pc = 0x28C9ECu;
    // 0x28c9ec: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x28C9ECu;
    SET_GPR_U32(ctx, 31, 0x28C9F4u);
    ctx->pc = 0x28C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C9ECu;
    // 0x28c9f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x28C9ECu, 0x28C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C9F4u;
label_28c9f4:
    // 0x28c9f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28C9F4u;
    {
        const bool branch_taken_0x28c9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C9F4u;
        // 0x28c9f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c9f4) {
            ctx->pc = 0x28CA1Cu;
            goto label_28ca1c;
        }
    }
    ctx->pc = 0x28C9FCu;
label_28c9fc:
    // 0x28c9fc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x28c9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x28ca00: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28CA00u;
    {
        const bool branch_taken_0x28ca00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x28CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA00u;
        // 0x28ca04: 0x8f82f868  lw          $v0, -0x798($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca00) {
            ctx->pc = 0x28CA18u;
            goto label_28ca18;
        }
    }
    ctx->pc = 0x28CA08u;
    // 0x28ca08: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x28ca08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x28ca0c: 0x8c42cfdc  lw          $v0, -0x3024($v0)
    ctx->pc = 0x28ca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90CFDCu));
    // 0x28ca10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28CA10u;
    {
        const bool branch_taken_0x28ca10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA10u;
        // 0x28ca14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca10) {
            ctx->pc = 0x28CA1Cu;
            goto label_28ca1c;
        }
    }
    ctx->pc = 0x28CA18u;
label_28ca18:
    // 0x28ca18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28ca18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_28ca1c:
    // 0x28ca1c: 0x3e00008  jr          $ra
    ctx->pc = 0x28CA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA1Cu;
        // 0x28ca20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28CA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28CA24u;
    // 0x28ca24: 0x0  nop
    ctx->pc = 0x28ca24u;
    // NOP
}
