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

// Function: sub_002AED80
// Address: 0x2aed80 - 0x2aedd0
void sub_002AED80_0x2aed80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AED80_0x2aed80");
#endif

    switch (ctx->pc) {
        case 0x2aeda4u: goto label_2aeda4;
        default: break;
    }

    ctx->pc = 0x2aed80u;

    // 0x2aed80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2aed80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2aed84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2aed84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2aed88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2aed88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2aed8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2aed8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aed90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2aed90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2aed94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AED94u;
    {
        const bool branch_taken_0x2aed94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aed94) {
            ctx->pc = 0x2AEDA4u;
            goto label_2aeda4;
        }
    }
    ctx->pc = 0x2AED9Cu;
    // 0x2aed9c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2AED9Cu;
    SET_GPR_U32(ctx, 31, 0x2AEDA4u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2AED9Cu, 0x2AEDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEDA4u;
label_2aeda4:
    // 0x2aeda4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2aeda4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2aeda8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2aeda8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2aedac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2aedacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2aedb0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2aedb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2aedb4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2aedb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2aedb8: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2aedb8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2aedbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2aedbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aedc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aedc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aedc4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AEDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AEDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEDC4u;
        // 0x2aedc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEDC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AEDCCu;
    // 0x2aedcc: 0x0  nop
    ctx->pc = 0x2aedccu;
    // NOP
}
