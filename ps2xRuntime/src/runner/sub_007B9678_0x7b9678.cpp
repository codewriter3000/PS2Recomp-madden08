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

// Function: sub_007B9678
// Address: 0x7b9678 - 0x7b96b8
void sub_007B9678_0x7b9678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B9678_0x7b9678");
#endif

    switch (ctx->pc) {
        case 0x7b968cu: goto label_7b968c;
        default: break;
    }

    ctx->pc = 0x7b9678u;

    // 0x7b9678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b9678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b967c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b967cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b9680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b9680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b9684: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x7B9684u;
    SET_GPR_U32(ctx, 31, 0x7B968Cu);
    ctx->pc = 0x7B9688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9684u;
    // 0x7b9688: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7B9684u, 0x7B968Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B968Cu;
label_7b968c:
    // 0x7b968c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B968Cu;
    {
        const bool branch_taken_0x7b968c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b968c) {
            ctx->pc = 0x7B9690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B968Cu;
            // 0x7b9690: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B96A8u;
            goto label_7b96a8;
        }
    }
    ctx->pc = 0x7B9694u;
    // 0x7b9694: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7b9694u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b9698: 0xa3825910  sb          $v0, 0x5910($gp)
    ctx->pc = 0x7b9698u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22800), (uint8_t)GPR_U32(ctx, 2));
    // 0x7b969c: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x7b969cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x7b96a0: 0xa3835911  sb          $v1, 0x5911($gp)
    ctx->pc = 0x7b96a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22801), (uint8_t)GPR_U32(ctx, 3));
    // 0x7b96a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b96a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b96a8:
    // 0x7b96a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b96a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b96ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7B96ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B96B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B96ACu;
        // 0x7b96b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B96ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B96B4u;
    // 0x7b96b4: 0x0  nop
    ctx->pc = 0x7b96b4u;
    // NOP
}
