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

// Function: sub_0068C170
// Address: 0x68c170 - 0x68c1c0
void sub_0068C170_0x68c170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068C170_0x68c170");
#endif

    switch (ctx->pc) {
        case 0x68c194u: goto label_68c194;
        default: break;
    }

    ctx->pc = 0x68c170u;

    // 0x68c170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68c170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68c174: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68c174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68c178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68c178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68c17c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68c17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c180: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x68c180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68c184: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68C184u;
    {
        const bool branch_taken_0x68c184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68c184) {
            ctx->pc = 0x68C194u;
            goto label_68c194;
        }
    }
    ctx->pc = 0x68C18Cu;
    // 0x68c18c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x68C18Cu;
    SET_GPR_U32(ctx, 31, 0x68C194u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x68C18Cu, 0x68C194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C194u;
label_68c194:
    // 0x68c194: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x68c194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x68c198: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x68c198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x68c19c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x68c19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x68c1a0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x68c1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x68c1a4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x68c1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x68c1a8: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x68c1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x68c1ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68c1acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68c1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68c1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68c1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x68C1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C1B4u;
        // 0x68c1b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C1BCu;
    // 0x68c1bc: 0x0  nop
    ctx->pc = 0x68c1bcu;
    // NOP
}
