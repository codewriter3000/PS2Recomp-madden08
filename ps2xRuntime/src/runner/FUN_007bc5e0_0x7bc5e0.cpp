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

// Function: FUN_007bc5e0
// Address: 0x7bc5e0 - 0x7bc628
void FUN_007bc5e0_0x7bc5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bc5e0_0x7bc5e0");
#endif

    switch (ctx->pc) {
        case 0x7bc608u: goto label_7bc608;
        case 0x7bc614u: goto label_7bc614;
        default: break;
    }

    ctx->pc = 0x7bc5e0u;

    // 0x7bc5e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bc5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bc5e4: 0x93821b98  lbu         $v0, 0x1B98($gp)
    ctx->pc = 0x7bc5e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7064)));
    // 0x7bc5e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bc5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bc5ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BC5ECu;
    {
        const bool branch_taken_0x7bc5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BC5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC5ECu;
        // 0x7bc5f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc5ec) {
            ctx->pc = 0x7BC600u;
            goto label_7bc600;
        }
    }
    ctx->pc = 0x7BC5F4u;
    // 0x7bc5f4: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x7bc5f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x7bc5f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BC5F8u;
    {
        const bool branch_taken_0x7bc5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC5F8u;
        // 0x7bc5fc: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc5f8) {
            ctx->pc = 0x7BC60Cu;
            goto label_7bc60c;
        }
    }
    ctx->pc = 0x7BC600u;
label_7bc600:
    // 0x7bc600: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x7BC600u;
    SET_GPR_U32(ctx, 31, 0x7BC608u);
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x7BC600u, 0x7BC608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC608u;
label_7bc608:
    // 0x7bc608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bc608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7bc60c:
    // 0x7bc60c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BC60Cu;
    SET_GPR_U32(ctx, 31, 0x7BC614u);
    ctx->pc = 0x7BC610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC60Cu;
    // 0x7bc610: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BC60Cu, 0x7BC614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC614u;
label_7bc614:
    // 0x7bc614: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7bc614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bc618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bc61c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bc61cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bc620: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC620u;
        // 0x7bc624: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC628u;
}
