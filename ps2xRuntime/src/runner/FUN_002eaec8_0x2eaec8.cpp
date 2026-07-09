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

// Function: FUN_002eaec8
// Address: 0x2eaec8 - 0x2eaf2c
void FUN_002eaec8_0x2eaec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eaec8_0x2eaec8");
#endif

    switch (ctx->pc) {
        case 0x2eaee4u: goto label_2eaee4;
        case 0x2eaef0u: goto label_2eaef0;
        case 0x2eaf18u: goto label_2eaf18;
        default: break;
    }

    ctx->pc = 0x2eaec8u;

    // 0x2eaec8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2eaec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2eaecc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2eaeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2eaed0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eaed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eaed4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2eaed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eaed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eaed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2eaedc: 0xc0b892a  jal         func_2E24A8
    ctx->pc = 0x2EAEDCu;
    SET_GPR_U32(ctx, 31, 0x2EAEE4u);
    ctx->pc = 0x2EAEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAEDCu;
    // 0x2eaee0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E24A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E24A8u, 0x2EAEDCu, 0x2EAEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAEE4u;
label_2eaee4:
    // 0x2eaee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eaee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eaee8: 0xc0b8354  jal         func_2E0D50
    ctx->pc = 0x2EAEE8u;
    SET_GPR_U32(ctx, 31, 0x2EAEF0u);
    ctx->pc = 0x2EAEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAEE8u;
    // 0x2eaeec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0D50u, 0x2EAEE8u, 0x2EAEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAEF0u;
label_2eaef0:
    // 0x2eaef0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eaef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x2eaef4: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2eaef4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x891634u));
    // 0x2eaef8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2eaef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2eaefc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2EAEFCu;
    {
        const bool branch_taken_0x2eaefc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAEFCu;
        // 0x2eaf00: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaefc) {
            ctx->pc = 0x2EAF1Cu;
            goto label_2eaf1c;
        }
    }
    ctx->pc = 0x2EAF04u;
    // 0x2eaf04: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2eaf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2eaf08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EAF08u;
    {
        const bool branch_taken_0x2eaf08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF08u;
        // 0x2eaf0c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaf08) {
            ctx->pc = 0x2EAF20u;
            goto label_2eaf20;
        }
    }
    ctx->pc = 0x2EAF10u;
    // 0x2eaf10: 0xc0c7b1e  jal         func_31EC78
    ctx->pc = 0x2EAF10u;
    SET_GPR_U32(ctx, 31, 0x2EAF18u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2EAF10u, 0x2EAF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAF18u;
label_2eaf18:
    // 0x2eaf18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2eaf18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eaf1c:
    // 0x2eaf1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eaf1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eaf20:
    // 0x2eaf20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eaf20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eaf24: 0x3e00008  jr          $ra
    ctx->pc = 0x2EAF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EAF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF24u;
        // 0x2eaf28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EAF2Cu;
}
