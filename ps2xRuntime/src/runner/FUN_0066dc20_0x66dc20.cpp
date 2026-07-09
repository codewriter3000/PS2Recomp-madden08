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

// Function: FUN_0066dc20
// Address: 0x66dc20 - 0x66dc70
void FUN_0066dc20_0x66dc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066dc20_0x66dc20");
#endif

    switch (ctx->pc) {
        case 0x66dc40u: goto label_66dc40;
        case 0x66dc50u: goto label_66dc50;
        case 0x66dc5cu: goto label_66dc5c;
        default: break;
    }

    ctx->pc = 0x66dc20u;

    // 0x66dc20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66dc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66dc24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66dc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66dc28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66dc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66dc2c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x66DC2Cu;
    {
        const bool branch_taken_0x66dc2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DC2Cu;
        // 0x66dc30: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66dc2c) {
            ctx->pc = 0x66DC48u;
            goto label_66dc48;
        }
    }
    ctx->pc = 0x66DC34u;
    // 0x66dc34: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x66dc34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x66dc38: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x66DC38u;
    SET_GPR_U32(ctx, 31, 0x66DC40u);
    ctx->pc = 0x66DC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DC38u;
    // 0x66dc3c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x66DC38u, 0x66DC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DC40u;
label_66dc40:
    // 0x66dc40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66dc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66dc44: 0xaf82a480  sw          $v0, -0x5B80($gp)
    ctx->pc = 0x66dc44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943872), GPR_U32(ctx, 2));
label_66dc48:
    // 0x66dc48: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x66DC48u;
    SET_GPR_U32(ctx, 31, 0x66DC50u);
    ctx->pc = 0x66DC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DC48u;
    // 0x66dc4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x66DC48u, 0x66DC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DC50u;
label_66dc50:
    // 0x66dc50: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x66dc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66dc54: 0xc1fdd60  jal         func_7F7580
    ctx->pc = 0x66DC54u;
    SET_GPR_U32(ctx, 31, 0x66DC5Cu);
    ctx->pc = 0x66DC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DC54u;
    // 0x66dc58: 0xaf82a478  sw          $v0, -0x5B88($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943864), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7580u, 0x66DC54u, 0x66DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DC5Cu;
label_66dc5c:
    // 0x66dc5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66dc5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66dc60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66dc60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66dc64: 0xaf82a47c  sw          $v0, -0x5B84($gp)
    ctx->pc = 0x66dc64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943868), GPR_U32(ctx, 2));
    // 0x66dc68: 0x3e00008  jr          $ra
    ctx->pc = 0x66DC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DC68u;
        // 0x66dc6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DC70u;
}
