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

// Function: sub_00373AE0
// Address: 0x373ae0 - 0x373b18
void sub_00373AE0_0x373ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00373AE0_0x373ae0");
#endif

    switch (ctx->pc) {
        case 0x373af4u: goto label_373af4;
        default: break;
    }

    ctx->pc = 0x373ae0u;

    // 0x373ae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x373ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x373ae4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x373ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x373ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x373aec: 0xc115cd0  jal         func_457340
    ctx->pc = 0x373AECu;
    SET_GPR_U32(ctx, 31, 0x373AF4u);
    ctx->pc = 0x373AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373AECu;
    // 0x373af0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x373AECu, 0x373AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373AF4u;
label_373af4:
    // 0x373af4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x373af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x373af8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x373af8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373afc: 0x2463c490  addiu       $v1, $v1, -0x3B70
    ctx->pc = 0x373afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952080));
    // 0x373b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x373b04: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x373b04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x373b08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x373b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x373b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x373B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373B0Cu;
        // 0x373b10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373B14u;
    // 0x373b14: 0x0  nop
    ctx->pc = 0x373b14u;
    // NOP
}
