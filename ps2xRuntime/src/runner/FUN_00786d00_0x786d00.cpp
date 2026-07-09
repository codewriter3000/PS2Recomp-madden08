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

// Function: FUN_00786d00
// Address: 0x786d00 - 0x786d50
void FUN_00786d00_0x786d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00786d00_0x786d00");
#endif

    switch (ctx->pc) {
        case 0x786d24u: goto label_786d24;
        case 0x786d3cu: goto label_786d3c;
        default: break;
    }

    ctx->pc = 0x786d00u;

    // 0x786d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x786d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x786d04: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x786d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x786d08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x786d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x786d0c: 0x8c622020  lw          $v0, 0x2020($v1)
    ctx->pc = 0x786d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982020u));
    // 0x786d10: 0x24702020  addiu       $s0, $v1, 0x2020
    ctx->pc = 0x786d10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8224));
    // 0x786d14: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x786D14u;
    {
        const bool branch_taken_0x786d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786D14u;
        // 0x786d18: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786d14) {
            ctx->pc = 0x786D3Cu;
            goto label_786d3c;
        }
    }
    ctx->pc = 0x786D1Cu;
    // 0x786d1c: 0xc1e15ce  jal         func_785738
    ctx->pc = 0x786D1Cu;
    SET_GPR_U32(ctx, 31, 0x786D24u);
    ctx->pc = 0x785738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785738u, 0x786D1Cu, 0x786D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786D24u;
label_786d24:
    // 0x786d24: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x786d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x786d28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x786d28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x786d2c: 0x24a5f330  addiu       $a1, $a1, -0xCD0
    ctx->pc = 0x786d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964016));
    // 0x786d30: 0x24c63340  addiu       $a2, $a2, 0x3340
    ctx->pc = 0x786d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13120));
    // 0x786d34: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x786D34u;
    SET_GPR_U32(ctx, 31, 0x786D3Cu);
    ctx->pc = 0x786D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786D34u;
    // 0x786d38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x786D34u, 0x786D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786D3Cu;
label_786d3c:
    // 0x786d3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x786d3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786d40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x786d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x786d44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786d44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786d48: 0x3e00008  jr          $ra
    ctx->pc = 0x786D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786D48u;
        // 0x786d4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786D50u;
}
