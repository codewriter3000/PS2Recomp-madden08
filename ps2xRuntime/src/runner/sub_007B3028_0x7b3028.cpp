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

// Function: sub_007B3028
// Address: 0x7b3028 - 0x7b3078
void sub_007B3028_0x7b3028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3028_0x7b3028");
#endif

    switch (ctx->pc) {
        case 0x7b3058u: goto label_7b3058;
        default: break;
    }

    ctx->pc = 0x7b3028u;

    // 0x7b3028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b3028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b302c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b302cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b3030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b3034: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b3034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3038: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b3038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b303c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B303Cu;
    {
        const bool branch_taken_0x7b303c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b303c) {
            ctx->pc = 0x7B3040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B303Cu;
            // 0x7b3040: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B305Cu;
            goto label_7b305c;
        }
    }
    ctx->pc = 0x7B3044u;
    // 0x7b3044: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7b3044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7b3048: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B3048u;
    {
        const bool branch_taken_0x7b3048 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b3048) {
            ctx->pc = 0x7B304Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B3048u;
            // 0x7b304c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B305Cu;
            goto label_7b305c;
        }
    }
    ctx->pc = 0x7B3050u;
    // 0x7b3050: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B3050u;
    SET_GPR_U32(ctx, 31, 0x7B3058u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B3050u, 0x7B3058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3058u;
label_7b3058:
    // 0x7b3058: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7b3058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_7b305c:
    // 0x7b305c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x7b305cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x7b3060: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7b3060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x7b3064: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b3064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b3068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b306c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B306Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B306Cu;
        // 0x7b3070: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B306Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3074u;
    // 0x7b3074: 0x0  nop
    ctx->pc = 0x7b3074u;
    // NOP
}
