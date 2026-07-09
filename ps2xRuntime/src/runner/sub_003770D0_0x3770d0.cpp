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

// Function: sub_003770D0
// Address: 0x3770d0 - 0x377128
void sub_003770D0_0x3770d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003770D0_0x3770d0");
#endif

    switch (ctx->pc) {
        case 0x3770fcu: goto label_3770fc;
        case 0x377110u: goto label_377110;
        default: break;
    }

    ctx->pc = 0x3770d0u;

    // 0x3770d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3770d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3770d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3770d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3770d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3770d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3770dc: 0x2442d240  addiu       $v0, $v0, -0x2DC0
    ctx->pc = 0x3770dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955584));
    // 0x3770e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3770e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3770e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3770e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3770e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3770e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3770ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3770ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3770f0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3770f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3770f4: 0xc115cda  jal         func_457368
    ctx->pc = 0x3770F4u;
    SET_GPR_U32(ctx, 31, 0x3770FCu);
    ctx->pc = 0x3770F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3770F4u;
    // 0x3770f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3770F4u, 0x3770FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3770FCu;
label_3770fc:
    // 0x3770fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3770fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x377100: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x377100u;
    {
        const bool branch_taken_0x377100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x377104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377100u;
        // 0x377104: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377100) {
            ctx->pc = 0x377114u;
            goto label_377114;
        }
    }
    ctx->pc = 0x377108u;
    // 0x377108: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x377108u;
    SET_GPR_U32(ctx, 31, 0x377110u);
    ctx->pc = 0x37710Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377108u;
    // 0x37710c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x377108u, 0x377110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377110u;
label_377110:
    // 0x377110: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x377110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_377114:
    // 0x377114: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x377114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x377118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37711c: 0x3e00008  jr          $ra
    ctx->pc = 0x37711Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37711Cu;
        // 0x377120: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37711Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377124u;
    // 0x377124: 0x0  nop
    ctx->pc = 0x377124u;
    // NOP
}
