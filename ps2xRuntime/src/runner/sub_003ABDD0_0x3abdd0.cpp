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

// Function: sub_003ABDD0
// Address: 0x3abdd0 - 0x3abe38
void sub_003ABDD0_0x3abdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ABDD0_0x3abdd0");
#endif

    switch (ctx->pc) {
        case 0x3abe04u: goto label_3abe04;
        case 0x3abe20u: goto label_3abe20;
        default: break;
    }

    ctx->pc = 0x3abdd0u;

    // 0x3abdd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3abdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3abdd4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3abdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3abdd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3abdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3abddc: 0x24421258  addiu       $v0, $v0, 0x1258
    ctx->pc = 0x3abddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4696));
    // 0x3abde0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3abde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3abde4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3abde4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abde8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3abde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3abdec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3abdecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3abdf0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3abdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3abdf4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3ABDF4u;
    {
        const bool branch_taken_0x3abdf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ABDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABDF4u;
        // 0x3abdf8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3abdf4) {
            ctx->pc = 0x3ABE04u;
            goto label_3abe04;
        }
    }
    ctx->pc = 0x3ABDFCu;
    // 0x3abdfc: 0xc0eaf8e  jal         func_3ABE38
    ctx->pc = 0x3ABDFCu;
    SET_GPR_U32(ctx, 31, 0x3ABE04u);
    ctx->pc = 0x3ABE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABE38u, 0x3ABDFCu, 0x3ABE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABE04u;
label_3abe04:
    // 0x3abe04: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3abe04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3abe08: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3abe08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3abe0c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3abe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3abe10: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3ABE10u;
    {
        const bool branch_taken_0x3abe10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ABE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABE10u;
        // 0x3abe14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3abe10) {
            ctx->pc = 0x3ABE20u;
            goto label_3abe20;
        }
    }
    ctx->pc = 0x3ABE18u;
    // 0x3abe18: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3ABE18u;
    SET_GPR_U32(ctx, 31, 0x3ABE20u);
    ctx->pc = 0x3ABE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABE18u;
    // 0x3abe1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3ABE18u, 0x3ABE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABE20u;
label_3abe20:
    // 0x3abe20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3abe20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3abe24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3abe24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3abe28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3abe28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3abe2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3ABE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ABE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABE2Cu;
        // 0x3abe30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ABE34u;
    // 0x3abe34: 0x0  nop
    ctx->pc = 0x3abe34u;
    // NOP
}
