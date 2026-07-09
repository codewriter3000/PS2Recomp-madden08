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

// Function: sub_003779F0
// Address: 0x3779f0 - 0x377a58
void sub_003779F0_0x3779f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003779F0_0x3779f0");
#endif

    switch (ctx->pc) {
        case 0x377a20u: goto label_377a20;
        case 0x377a2cu: goto label_377a2c;
        case 0x377a40u: goto label_377a40;
        default: break;
    }

    ctx->pc = 0x3779f0u;

    // 0x3779f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3779f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3779f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3779f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3779f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3779f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3779fc: 0x2442d3b0  addiu       $v0, $v0, -0x2C50
    ctx->pc = 0x3779fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955952));
    // 0x377a00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x377a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x377a04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x377a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x377a0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x377a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377a10: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x377a10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x377a14: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x377a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x377a18: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x377A18u;
    SET_GPR_U32(ctx, 31, 0x377A20u);
    ctx->pc = 0x377A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377A18u;
    // 0x377a1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x377A18u, 0x377A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377A20u;
label_377a20:
    // 0x377a20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x377a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377a24: 0xc115cda  jal         func_457368
    ctx->pc = 0x377A24u;
    SET_GPR_U32(ctx, 31, 0x377A2Cu);
    ctx->pc = 0x377A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377A24u;
    // 0x377a28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x377A24u, 0x377A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377A2Cu;
label_377a2c:
    // 0x377a2c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x377a2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x377a30: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x377A30u;
    {
        const bool branch_taken_0x377a30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x377A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377A30u;
        // 0x377a34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377a30) {
            ctx->pc = 0x377A44u;
            goto label_377a44;
        }
    }
    ctx->pc = 0x377A38u;
    // 0x377a38: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x377A38u;
    SET_GPR_U32(ctx, 31, 0x377A40u);
    ctx->pc = 0x377A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377A38u;
    // 0x377a3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x377A38u, 0x377A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377A40u;
label_377a40:
    // 0x377a40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x377a40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_377a44:
    // 0x377a44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x377a44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x377a48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x377a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x377A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377A4Cu;
        // 0x377a50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377A54u;
    // 0x377a54: 0x0  nop
    ctx->pc = 0x377a54u;
    // NOP
}
