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

// Function: sub_00376CD8
// Address: 0x376cd8 - 0x376d30
void sub_00376CD8_0x376cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376CD8_0x376cd8");
#endif

    switch (ctx->pc) {
        case 0x376d04u: goto label_376d04;
        case 0x376d18u: goto label_376d18;
        default: break;
    }

    ctx->pc = 0x376cd8u;

    // 0x376cd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x376cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x376cdc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x376cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x376ce0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x376ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x376ce4: 0x2442d080  addiu       $v0, $v0, -0x2F80
    ctx->pc = 0x376ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955136));
    // 0x376ce8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x376ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x376cec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x376cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376cf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x376cf4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x376cf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376cf8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x376cfc: 0xc119a76  jal         func_4669D8
    ctx->pc = 0x376CFCu;
    SET_GPR_U32(ctx, 31, 0x376D04u);
    ctx->pc = 0x376D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376CFCu;
    // 0x376d00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4669D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4669D8u, 0x376CFCu, 0x376D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376D04u;
label_376d04:
    // 0x376d04: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x376d04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x376d08: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x376D08u;
    {
        const bool branch_taken_0x376d08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x376D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376D08u;
        // 0x376d0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376d08) {
            ctx->pc = 0x376D1Cu;
            goto label_376d1c;
        }
    }
    ctx->pc = 0x376D10u;
    // 0x376d10: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x376D10u;
    SET_GPR_U32(ctx, 31, 0x376D18u);
    ctx->pc = 0x376D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376D10u;
    // 0x376d14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x376D10u, 0x376D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376D18u;
label_376d18:
    // 0x376d18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x376d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_376d1c:
    // 0x376d1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x376d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376d24: 0x3e00008  jr          $ra
    ctx->pc = 0x376D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376D24u;
        // 0x376d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376D2Cu;
    // 0x376d2c: 0x0  nop
    ctx->pc = 0x376d2cu;
    // NOP
}
