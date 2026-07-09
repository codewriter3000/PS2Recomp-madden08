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

// Function: sub_002B8000
// Address: 0x2b8000 - 0x2b8048
void sub_002B8000_0x2b8000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8000_0x2b8000");
#endif

    switch (ctx->pc) {
        case 0x2b802cu: goto label_2b802c;
        default: break;
    }

    ctx->pc = 0x2b8000u;

    // 0x2b8000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b8000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b8004: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b8004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b8008: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b8008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b800c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b800cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8010: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x2b8010u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2b8014: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B8014u;
    {
        const bool branch_taken_0x2b8014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8014u;
        // 0x2b8018: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8014) {
            ctx->pc = 0x2B8030u;
            goto label_2b8030;
        }
    }
    ctx->pc = 0x2B801Cu;
    // 0x2b801c: 0x6020005  bltzl       $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B801Cu;
    {
        const bool branch_taken_0x2b801c = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x2b801c) {
            ctx->pc = 0x2B8020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B801Cu;
            // 0x2b8020: 0xaf900354  sw          $s0, 0x354($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 852), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B8034u;
            goto label_2b8034;
        }
    }
    ctx->pc = 0x2B8024u;
    // 0x2b8024: 0xc0aded4  jal         func_2B7B50
    ctx->pc = 0x2B8024u;
    SET_GPR_U32(ctx, 31, 0x2B802Cu);
    ctx->pc = 0x2B7B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7B50u, 0x2B8024u, 0x2B802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B802Cu;
label_2b802c:
    // 0x2b802c: 0xaf820350  sw          $v0, 0x350($gp)
    ctx->pc = 0x2b802cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 848), GPR_U32(ctx, 2));
label_2b8030:
    // 0x2b8030: 0xaf900354  sw          $s0, 0x354($gp)
    ctx->pc = 0x2b8030u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 852), GPR_U32(ctx, 16));
label_2b8034:
    // 0x2b8034: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b8034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b803c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B803Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B803Cu;
        // 0x2b8040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B803Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8044u;
    // 0x2b8044: 0x0  nop
    ctx->pc = 0x2b8044u;
    // NOP
}
