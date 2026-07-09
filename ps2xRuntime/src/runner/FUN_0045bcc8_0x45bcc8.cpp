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

// Function: FUN_0045bcc8
// Address: 0x45bcc8 - 0x45bd18
void FUN_0045bcc8_0x45bcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045bcc8_0x45bcc8");
#endif

    switch (ctx->pc) {
        case 0x45bcf4u: goto label_45bcf4;
        case 0x45bd04u: goto label_45bd04;
        default: break;
    }

    ctx->pc = 0x45bcc8u;

    // 0x45bcc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45bcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x45bccc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45bcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x45bcd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45bcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x45bcd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45bcd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bcd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x45bcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x45bcdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45bcdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bce0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x45bce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bce4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x45BCE4u;
    {
        const bool branch_taken_0x45bce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BCE4u;
        // 0x45bce8: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45bce4) {
            ctx->pc = 0x45BCF4u;
            goto label_45bcf4;
        }
    }
    ctx->pc = 0x45BCECu;
    // 0x45bcec: 0xc115d28  jal         func_4574A0
    ctx->pc = 0x45BCECu;
    SET_GPR_U32(ctx, 31, 0x45BCF4u);
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x45BCECu, 0x45BCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BCF4u;
label_45bcf4:
    // 0x45bcf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45bcf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bcf8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45bcf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bcfc: 0xc11705a  jal         func_45C168
    ctx->pc = 0x45BCFCu;
    SET_GPR_U32(ctx, 31, 0x45BD04u);
    ctx->pc = 0x45BD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BCFCu;
    // 0x45bd00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C168u, 0x45BCFCu, 0x45BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BD04u;
label_45bd04:
    // 0x45bd04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45bd04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x45bd08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45bd08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45bd0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45bd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45bd10: 0x3e00008  jr          $ra
    ctx->pc = 0x45BD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BD10u;
        // 0x45bd14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BD18u;
}
