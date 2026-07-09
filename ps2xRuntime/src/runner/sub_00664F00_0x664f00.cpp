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

// Function: sub_00664F00
// Address: 0x664f00 - 0x664f60
void sub_00664F00_0x664f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00664F00_0x664f00");
#endif

    switch (ctx->pc) {
        case 0x664f20u: goto label_664f20;
        case 0x664f40u: goto label_664f40;
        default: break;
    }

    ctx->pc = 0x664f00u;

    // 0x664f00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x664f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x664f04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x664f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x664f08: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x664f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664f0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x664f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664f10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x664f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x664f14: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x664f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x664f18: 0xc19939a  jal         func_664E68
    ctx->pc = 0x664F18u;
    SET_GPR_U32(ctx, 31, 0x664F20u);
    ctx->pc = 0x664F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664F18u;
    // 0x664f1c: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x664F18u, 0x664F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664F20u;
label_664f20:
    // 0x664f20: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x664F20u;
    {
        const bool branch_taken_0x664f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x664F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664F20u;
        // 0x664f24: 0x93a20004  lbu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664f20) {
            ctx->pc = 0x664F4Cu;
            goto label_664f4c;
        }
    }
    ctx->pc = 0x664F28u;
    // 0x664f28: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664f28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664f2c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x664f2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664f30: 0x24a51150  addiu       $a1, $a1, 0x1150
    ctx->pc = 0x664f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4432));
    // 0x664f34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664f38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664F38u;
    SET_GPR_U32(ctx, 31, 0x664F40u);
    ctx->pc = 0x664F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664F38u;
    // 0x664f3c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664F38u, 0x664F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664F40u;
label_664f40:
    // 0x664f40: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x664F40u;
    {
        const bool branch_taken_0x664f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x664f40) {
            ctx->pc = 0x664F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x664F40u;
            // 0x664f44: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x664F48u;
            goto label_664f48;
        }
    }
    ctx->pc = 0x664F48u;
label_664f48:
    // 0x664f48: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x664f48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
label_664f4c:
    // 0x664f4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x664f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x664f50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x664f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x664f54: 0x3e00008  jr          $ra
    ctx->pc = 0x664F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x664F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664F54u;
        // 0x664f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x664F5Cu;
    // 0x664f5c: 0x0  nop
    ctx->pc = 0x664f5cu;
    // NOP
}
