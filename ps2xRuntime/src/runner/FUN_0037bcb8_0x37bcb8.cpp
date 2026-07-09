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

// Function: FUN_0037bcb8
// Address: 0x37bcb8 - 0x37bd18
void FUN_0037bcb8_0x37bcb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037bcb8_0x37bcb8");
#endif

    switch (ctx->pc) {
        case 0x37bcf0u: goto label_37bcf0;
        case 0x37bd04u: goto label_37bd04;
        default: break;
    }

    ctx->pc = 0x37bcb8u;

    // 0x37bcb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37bcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37bcbc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37bcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37bcc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37bcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37bcc4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37bcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37bcc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37bcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37bccc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37bcccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bcd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37bcd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37bcd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37bcd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bcd8: 0x2442a1f8  addiu       $v0, $v0, -0x5E08
    ctx->pc = 0x37bcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943224));
    // 0x37bcdc: 0x2463a228  addiu       $v1, $v1, -0x5DD8
    ctx->pc = 0x37bcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943272));
    // 0x37bce0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37bce0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37bce4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37bce4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37bce8: 0xc119704  jal         func_465C10
    ctx->pc = 0x37BCE8u;
    SET_GPR_U32(ctx, 31, 0x37BCF0u);
    ctx->pc = 0x37BCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BCE8u;
    // 0x37bcec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x37BCE8u, 0x37BCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BCF0u;
label_37bcf0:
    // 0x37bcf0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37bcf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37bcf4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37BCF4u;
    {
        const bool branch_taken_0x37bcf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BCF4u;
        // 0x37bcf8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37bcf4) {
            ctx->pc = 0x37BD08u;
            goto label_37bd08;
        }
    }
    ctx->pc = 0x37BCFCu;
    // 0x37bcfc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37BCFCu;
    SET_GPR_U32(ctx, 31, 0x37BD04u);
    ctx->pc = 0x37BD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BCFCu;
    // 0x37bd00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37BCFCu, 0x37BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BD04u;
label_37bd04:
    // 0x37bd04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37bd04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37bd08:
    // 0x37bd08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37bd08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37bd0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37bd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37bd10: 0x3e00008  jr          $ra
    ctx->pc = 0x37BD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BD10u;
        // 0x37bd14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37BD18u;
}
