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

// Function: FUN_007d3fd0
// Address: 0x7d3fd0 - 0x7d4028
void FUN_007d3fd0_0x7d3fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d3fd0_0x7d3fd0");
#endif

    switch (ctx->pc) {
        case 0x7d4000u: goto label_7d4000;
        default: break;
    }

    ctx->pc = 0x7d3fd0u;

    // 0x7d3fd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d3fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d3fd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d3fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d3fd8: 0x8c820084  lw          $v0, 0x84($a0)
    ctx->pc = 0x7d3fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x7d3fdc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7d3fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7d3fe0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d3fe0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d3fe4: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x7d3fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x7d3fe8: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D3FE8u;
    {
        const bool branch_taken_0x7d3fe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d3fe8) {
            ctx->pc = 0x7D3FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D3FE8u;
            // 0x7d3fec: 0x8c820074  lw          $v0, 0x74($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4008u;
            goto label_7d4008;
        }
    }
    ctx->pc = 0x7D3FF0u;
    // 0x7d3ff0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7d3ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3ff4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d3ff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3ff8: 0xc1f4f80  jal         func_7D3E00
    ctx->pc = 0x7D3FF8u;
    SET_GPR_U32(ctx, 31, 0x7D4000u);
    ctx->pc = 0x7D3FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3FF8u;
    // 0x7d3ffc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D3FF8u, 0x7D4000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4000u;
label_7d4000:
    // 0x7d4000: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7D4000u;
    {
        const bool branch_taken_0x7d4000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4000u;
        // 0x7d4004: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4000) {
            ctx->pc = 0x7D401Cu;
            goto label_7d401c;
        }
    }
    ctx->pc = 0x7D4008u;
label_7d4008:
    // 0x7d4008: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7d4008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7d400c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d400cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d4010: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7d4010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d4014: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7d4014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7d4018: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d4018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d401c:
    // 0x7d401c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d401cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d4020: 0x3e00008  jr          $ra
    ctx->pc = 0x7D4020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D4024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4020u;
        // 0x7d4024: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D4020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D4028u;
}
