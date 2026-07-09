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

// Function: sub_006BEDE0
// Address: 0x6bede0 - 0x6bee40
void sub_006BEDE0_0x6bede0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BEDE0_0x6bede0");
#endif

    switch (ctx->pc) {
        case 0x6bee0cu: goto label_6bee0c;
        default: break;
    }

    ctx->pc = 0x6bede0u;

    // 0x6bede0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6bede0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6bede4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6bede4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bede8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6bede8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6bedec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6bedecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bedf0: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x6BEDF0u;
    {
        const bool branch_taken_0x6bedf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEDF0u;
        // 0x6bedf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bedf0) {
            ctx->pc = 0x6BEE28u;
            goto label_6bee28;
        }
    }
    ctx->pc = 0x6BEDF8u;
    // 0x6bedf8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6bedf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6bedfc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6BEDFCu;
    {
        const bool branch_taken_0x6bedfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bedfc) {
            ctx->pc = 0x6BEE10u;
            goto label_6bee10;
        }
    }
    ctx->pc = 0x6BEE04u;
    // 0x6bee04: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6BEE04u;
    SET_GPR_U32(ctx, 31, 0x6BEE0Cu);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6BEE04u, 0x6BEE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEE0Cu;
label_6bee0c:
    // 0x6bee0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6bee0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6bee10:
    // 0x6bee10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6bee10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6bee14: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x6bee14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x6bee18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6bee18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6bee1c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x6bee1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x6bee20: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6bee20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x6bee24: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x6bee24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
label_6bee28:
    // 0x6bee28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6bee28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bee2c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6bee2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bee30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bee30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bee34: 0x3e00008  jr          $ra
    ctx->pc = 0x6BEE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BEE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEE34u;
        // 0x6bee38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BEE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BEE3Cu;
    // 0x6bee3c: 0x0  nop
    ctx->pc = 0x6bee3cu;
    // NOP
}
