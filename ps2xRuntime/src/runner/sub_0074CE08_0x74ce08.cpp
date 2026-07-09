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

// Function: sub_0074CE08
// Address: 0x74ce08 - 0x74ce58
void sub_0074CE08_0x74ce08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074CE08_0x74ce08");
#endif

    switch (ctx->pc) {
        case 0x74ce34u: goto label_74ce34;
        default: break;
    }

    ctx->pc = 0x74ce08u;

    // 0x74ce08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x74ce08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x74ce0c: 0x8f82ced0  lw          $v0, -0x3130($gp)
    ctx->pc = 0x74ce0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954704)));
    // 0x74ce10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x74ce10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x74ce14: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x74CE14u;
    {
        const bool branch_taken_0x74ce14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CE14u;
        // 0x74ce18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ce14) {
            ctx->pc = 0x74CE44u;
            goto label_74ce44;
        }
    }
    ctx->pc = 0x74CE1Cu;
    // 0x74ce1c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x74ce1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x74ce20: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x74ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x74ce24: 0x26109f90  addiu       $s0, $s0, -0x6070
    ctx->pc = 0x74ce24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942608));
    // 0x74ce28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x74ce28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74ce2c: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x74CE2Cu;
    SET_GPR_U32(ctx, 31, 0x74CE34u);
    ctx->pc = 0x74CE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CE2Cu;
    // 0x74ce30: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x74CE2Cu, 0x74CE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CE34u;
label_74ce34:
    // 0x74ce34: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x74ce34u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x74ce38: 0x8f82ced0  lw          $v0, -0x3130($gp)
    ctx->pc = 0x74ce38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954704)));
    // 0x74ce3c: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x74ce3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x74ce40: 0xaf80ced0  sw          $zero, -0x3130($gp)
    ctx->pc = 0x74ce40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954704), GPR_U32(ctx, 0));
label_74ce44:
    // 0x74ce44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x74ce44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74ce48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74ce48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74ce4c: 0x3e00008  jr          $ra
    ctx->pc = 0x74CE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CE4Cu;
        // 0x74ce50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74CE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74CE54u;
    // 0x74ce54: 0x0  nop
    ctx->pc = 0x74ce54u;
    // NOP
}
