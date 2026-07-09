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

// Function: FUN_003addf0
// Address: 0x3addf0 - 0x3ade54
void FUN_003addf0_0x3addf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003addf0_0x3addf0");
#endif

    switch (ctx->pc) {
        case 0x3ade20u: goto label_3ade20;
        case 0x3ade2cu: goto label_3ade2c;
        case 0x3ade40u: goto label_3ade40;
        default: break;
    }

    ctx->pc = 0x3addf0u;

    // 0x3addf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3addf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3addf4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3addf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3addf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3addf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3addfc: 0x24421410  addiu       $v0, $v0, 0x1410
    ctx->pc = 0x3addfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5136));
    // 0x3ade00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ade00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ade04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ade04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ade08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ade08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ade0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ade0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ade10: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ade10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3ade14: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3ade14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3ade18: 0xc0eb7da  jal         func_3ADF68
    ctx->pc = 0x3ADE18u;
    SET_GPR_U32(ctx, 31, 0x3ADE20u);
    ctx->pc = 0x3ADE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADE18u;
    // 0x3ade1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADF68u, 0x3ADE18u, 0x3ADE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADE20u;
label_3ade20:
    // 0x3ade20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ade20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ade24: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3ADE24u;
    SET_GPR_U32(ctx, 31, 0x3ADE2Cu);
    ctx->pc = 0x3ADE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADE24u;
    // 0x3ade28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3ADE24u, 0x3ADE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADE2Cu;
label_3ade2c:
    // 0x3ade2c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ade2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3ade30: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3ADE30u;
    {
        const bool branch_taken_0x3ade30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE30u;
        // 0x3ade34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ade30) {
            ctx->pc = 0x3ADE40u;
            goto label_3ade40;
        }
    }
    ctx->pc = 0x3ADE38u;
    // 0x3ade38: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3ADE38u;
    SET_GPR_U32(ctx, 31, 0x3ADE40u);
    ctx->pc = 0x3ADE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADE38u;
    // 0x3ade3c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3ADE38u, 0x3ADE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADE40u;
label_3ade40:
    // 0x3ade40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ade40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ade44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ade44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ade48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ade48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ade4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3ADE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE4Cu;
        // 0x3ade50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADE54u;
}
