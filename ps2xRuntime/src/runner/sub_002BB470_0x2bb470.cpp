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

// Function: sub_002BB470
// Address: 0x2bb470 - 0x2bb4c0
void sub_002BB470_0x2bb470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB470_0x2bb470");
#endif

    switch (ctx->pc) {
        case 0x2bb494u: goto label_2bb494;
        default: break;
    }

    ctx->pc = 0x2bb470u;

    // 0x2bb470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2bb470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2bb474: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2bb474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2bb478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bb478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bb47c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2bb47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb480: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2bb480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2bb484: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BB484u;
    {
        const bool branch_taken_0x2bb484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bb484) {
            ctx->pc = 0x2BB494u;
            goto label_2bb494;
        }
    }
    ctx->pc = 0x2BB48Cu;
    // 0x2bb48c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2BB48Cu;
    SET_GPR_U32(ctx, 31, 0x2BB494u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2BB48Cu, 0x2BB494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB494u;
label_2bb494:
    // 0x2bb494: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2bb494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2bb498: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2bb498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2bb49c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2bb49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2bb4a0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2bb4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2bb4a4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2bb4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2bb4a8: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2bb4a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2bb4ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2bb4acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb4b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bb4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB4B4u;
        // 0x2bb4b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB4BCu;
    // 0x2bb4bc: 0x0  nop
    ctx->pc = 0x2bb4bcu;
    // NOP
}
