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

// Function: sub_003769F8
// Address: 0x3769f8 - 0x376a60
void sub_003769F8_0x3769f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003769F8_0x3769f8");
#endif

    switch (ctx->pc) {
        case 0x376a28u: goto label_376a28;
        case 0x376a34u: goto label_376a34;
        case 0x376a48u: goto label_376a48;
        default: break;
    }

    ctx->pc = 0x3769f8u;

    // 0x3769f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3769f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3769fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3769fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x376a00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x376a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x376a04: 0x2442cf90  addiu       $v0, $v0, -0x3070
    ctx->pc = 0x376a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954896));
    // 0x376a08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x376a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x376a0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x376a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x376a14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x376a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376a18: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376a18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x376a1c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x376a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x376a20: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x376A20u;
    SET_GPR_U32(ctx, 31, 0x376A28u);
    ctx->pc = 0x376A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376A20u;
    // 0x376a24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x376A20u, 0x376A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376A28u;
label_376a28:
    // 0x376a28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x376a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376a2c: 0xc115cda  jal         func_457368
    ctx->pc = 0x376A2Cu;
    SET_GPR_U32(ctx, 31, 0x376A34u);
    ctx->pc = 0x376A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376A2Cu;
    // 0x376a30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x376A2Cu, 0x376A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376A34u;
label_376a34:
    // 0x376a34: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x376a34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x376a38: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x376A38u;
    {
        const bool branch_taken_0x376a38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x376A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376A38u;
        // 0x376a3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376a38) {
            ctx->pc = 0x376A4Cu;
            goto label_376a4c;
        }
    }
    ctx->pc = 0x376A40u;
    // 0x376a40: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x376A40u;
    SET_GPR_U32(ctx, 31, 0x376A48u);
    ctx->pc = 0x376A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376A40u;
    // 0x376a44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x376A40u, 0x376A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376A48u;
label_376a48:
    // 0x376a48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x376a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_376a4c:
    // 0x376a4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x376a4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376a50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376a54: 0x3e00008  jr          $ra
    ctx->pc = 0x376A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376A54u;
        // 0x376a58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376A5Cu;
    // 0x376a5c: 0x0  nop
    ctx->pc = 0x376a5cu;
    // NOP
}
