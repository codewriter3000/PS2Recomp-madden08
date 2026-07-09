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

// Function: FUN_0076ba28
// Address: 0x76ba28 - 0x76ba90
void FUN_0076ba28_0x76ba28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076ba28_0x76ba28");
#endif

    switch (ctx->pc) {
        case 0x76ba50u: goto label_76ba50;
        default: break;
    }

    ctx->pc = 0x76ba28u;

    // 0x76ba28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x76ba28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76ba2c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x76ba2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ba30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x76ba30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x76ba34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76ba34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ba38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76ba38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ba3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76ba3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76ba40: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x76ba40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x76ba44: 0x26050170  addiu       $a1, $s0, 0x170
    ctx->pc = 0x76ba44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x76ba48: 0xc20571a  jal         func_815C68
    ctx->pc = 0x76BA48u;
    SET_GPR_U32(ctx, 31, 0x76BA50u);
    ctx->pc = 0x76BA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BA48u;
    // 0x76ba4c: 0x24848c50  addiu       $a0, $a0, -0x73B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815C68u, 0x76BA48u, 0x76BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BA50u;
label_76ba50:
    // 0x76ba50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76ba50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ba54: 0x3082203f  andi        $v0, $a0, 0x203F
    ctx->pc = 0x76ba54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8255);
    // 0x76ba58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76BA58u;
    {
        const bool branch_taken_0x76ba58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76BA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BA58u;
        // 0x76ba5c: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ba58) {
            ctx->pc = 0x76BA68u;
            goto label_76ba68;
        }
    }
    ctx->pc = 0x76BA60u;
    // 0x76ba60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x76BA60u;
    {
        const bool branch_taken_0x76ba60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BA60u;
        // 0x76ba64: 0x34420200  ori         $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ba60) {
            ctx->pc = 0x76BA70u;
            goto label_76ba70;
        }
    }
    ctx->pc = 0x76BA68u;
label_76ba68:
    // 0x76ba68: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x76ba68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x76ba6c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x76ba6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_76ba70:
    // 0x76ba70: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x76ba70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x76ba74: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x76ba74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x76ba78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x76ba78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76ba7c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x76ba7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x76ba80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76ba80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76ba84: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x76ba84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76ba88: 0x3e00008  jr          $ra
    ctx->pc = 0x76BA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BA88u;
        // 0x76ba8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76BA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76BA90u;
}
