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

// Function: FUN_0077da18
// Address: 0x77da18 - 0x77da80
void FUN_0077da18_0x77da18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077da18_0x77da18");
#endif

    switch (ctx->pc) {
        case 0x77da40u: goto label_77da40;
        default: break;
    }

    ctx->pc = 0x77da18u;

    // 0x77da18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x77da18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x77da1c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x77da1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77da20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x77da20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x77da24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77da24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77da28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77da28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77da2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77da2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77da30: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x77da30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x77da34: 0x26050170  addiu       $a1, $s0, 0x170
    ctx->pc = 0x77da34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x77da38: 0xc20571a  jal         func_815C68
    ctx->pc = 0x77DA38u;
    SET_GPR_U32(ctx, 31, 0x77DA40u);
    ctx->pc = 0x77DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DA38u;
    // 0x77da3c: 0x24842bd0  addiu       $a0, $a0, 0x2BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815C68u, 0x77DA38u, 0x77DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DA40u;
label_77da40:
    // 0x77da40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x77da40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77da44: 0x3082203f  andi        $v0, $a0, 0x203F
    ctx->pc = 0x77da44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8255);
    // 0x77da48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x77DA48u;
    {
        const bool branch_taken_0x77da48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DA48u;
        // 0x77da4c: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77da48) {
            ctx->pc = 0x77DA58u;
            goto label_77da58;
        }
    }
    ctx->pc = 0x77DA50u;
    // 0x77da50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x77DA50u;
    {
        const bool branch_taken_0x77da50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DA50u;
        // 0x77da54: 0x34420200  ori         $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77da50) {
            ctx->pc = 0x77DA60u;
            goto label_77da60;
        }
    }
    ctx->pc = 0x77DA58u;
label_77da58:
    // 0x77da58: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x77da58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x77da5c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x77da5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_77da60:
    // 0x77da60: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x77da60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x77da64: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x77da64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x77da68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x77da68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77da6c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x77da6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x77da70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77da70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77da74: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x77da74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77da78: 0x3e00008  jr          $ra
    ctx->pc = 0x77DA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DA78u;
        // 0x77da7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77DA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77DA80u;
}
