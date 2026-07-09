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

// Function: sub_002AA5A0
// Address: 0x2aa5a0 - 0x2aa5f0
void sub_002AA5A0_0x2aa5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AA5A0_0x2aa5a0");
#endif

    switch (ctx->pc) {
        case 0x2aa5c4u: goto label_2aa5c4;
        default: break;
    }

    ctx->pc = 0x2aa5a0u;

    // 0x2aa5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2aa5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2aa5a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2aa5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2aa5a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2aa5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2aa5ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2aa5acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa5b0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2aa5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2aa5b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AA5B4u;
    {
        const bool branch_taken_0x2aa5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa5b4) {
            ctx->pc = 0x2AA5C4u;
            goto label_2aa5c4;
        }
    }
    ctx->pc = 0x2AA5BCu;
    // 0x2aa5bc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2AA5BCu;
    SET_GPR_U32(ctx, 31, 0x2AA5C4u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2AA5BCu, 0x2AA5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA5C4u;
label_2aa5c4:
    // 0x2aa5c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2aa5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2aa5c8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2aa5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2aa5cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2aa5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2aa5d0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2aa5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2aa5d4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2aa5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2aa5d8: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2aa5d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2aa5dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2aa5dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aa5e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aa5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aa5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA5E4u;
        // 0x2aa5e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA5ECu;
    // 0x2aa5ec: 0x0  nop
    ctx->pc = 0x2aa5ecu;
    // NOP
}
