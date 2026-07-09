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

// Function: sub_00236018
// Address: 0x236018 - 0x236070
void sub_00236018_0x236018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236018_0x236018");
#endif

    switch (ctx->pc) {
        case 0x236040u: goto label_236040;
        default: break;
    }

    ctx->pc = 0x236018u;

    // 0x236018: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23601c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23601cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x236020: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x236020u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x236024: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x236028: 0x8e024820  lw          $v0, 0x4820($s0)
    ctx->pc = 0x236028u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884820u));
    // 0x23602c: 0x26114820  addiu       $s1, $s0, 0x4820
    ctx->pc = 0x23602cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18464));
    // 0x236030: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x236030u;
    {
        const bool branch_taken_0x236030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x236034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236030u;
        // 0x236034: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236030) {
            ctx->pc = 0x236058u;
            goto label_236058;
        }
    }
    ctx->pc = 0x236038u;
    // 0x236038: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x236038u;
    SET_GPR_U32(ctx, 31, 0x236040u);
    ctx->pc = 0x23603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236038u;
    // 0x23603c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x236038u, 0x236040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236040u;
label_236040:
    // 0x236040: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x236040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x236044: 0xae004820  sw          $zero, 0x4820($s0)
    ctx->pc = 0x236044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18464), GPR_U32(ctx, 0));
    // 0x236048: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x236048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x23604c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x23604cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x236050: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x236050u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x236054: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x236054u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_236058:
    // 0x236058: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x236058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23605c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23605cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236064: 0x3e00008  jr          $ra
    ctx->pc = 0x236064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236064u;
        // 0x236068: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23606Cu;
    // 0x23606c: 0x0  nop
    ctx->pc = 0x23606cu;
    // NOP
}
