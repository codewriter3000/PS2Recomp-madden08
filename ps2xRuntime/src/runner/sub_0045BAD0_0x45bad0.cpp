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

// Function: sub_0045BAD0
// Address: 0x45bad0 - 0x45bb38
void sub_0045BAD0_0x45bad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045BAD0_0x45bad0");
#endif

    switch (ctx->pc) {
        case 0x45bb00u: goto label_45bb00;
        case 0x45bb0cu: goto label_45bb0c;
        case 0x45bb20u: goto label_45bb20;
        default: break;
    }

    ctx->pc = 0x45bad0u;

    // 0x45bad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45bad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45bad4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45bad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45bad8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45bad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45badc: 0x244258e0  addiu       $v0, $v0, 0x58E0
    ctx->pc = 0x45badcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22752));
    // 0x45bae0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45bae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45bae4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45bae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45bae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45baec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45baecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45baf0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x45baf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x45baf4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x45baf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x45baf8: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x45BAF8u;
    SET_GPR_U32(ctx, 31, 0x45BB00u);
    ctx->pc = 0x45BAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BAF8u;
    // 0x45bafc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x45BAF8u, 0x45BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BB00u;
label_45bb00:
    // 0x45bb00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45bb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bb04: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x45BB04u;
    SET_GPR_U32(ctx, 31, 0x45BB0Cu);
    ctx->pc = 0x45BB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BB04u;
    // 0x45bb08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45BB04u, 0x45BB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BB0Cu;
label_45bb0c:
    // 0x45bb0c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45bb0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x45bb10: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x45BB10u;
    {
        const bool branch_taken_0x45bb10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BB10u;
        // 0x45bb14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45bb10) {
            ctx->pc = 0x45BB24u;
            goto label_45bb24;
        }
    }
    ctx->pc = 0x45BB18u;
    // 0x45bb18: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45BB18u;
    SET_GPR_U32(ctx, 31, 0x45BB20u);
    ctx->pc = 0x45BB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BB18u;
    // 0x45bb1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45BB18u, 0x45BB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BB20u;
label_45bb20:
    // 0x45bb20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45bb20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45bb24:
    // 0x45bb24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45bb24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45bb28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45bb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45bb2c: 0x3e00008  jr          $ra
    ctx->pc = 0x45BB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BB2Cu;
        // 0x45bb30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BB34u;
    // 0x45bb34: 0x0  nop
    ctx->pc = 0x45bb34u;
    // NOP
}
