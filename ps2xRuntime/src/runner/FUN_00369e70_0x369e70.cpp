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

// Function: FUN_00369e70
// Address: 0x369e70 - 0x369ec0
void FUN_00369e70_0x369e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369e70_0x369e70");
#endif

    switch (ctx->pc) {
        case 0x369e94u: goto label_369e94;
        default: break;
    }

    ctx->pc = 0x369e70u;

    // 0x369e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x369e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x369e74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x369e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x369e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x369e7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x369e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369e80: 0x8e0201f8  lw          $v0, 0x1F8($s0)
    ctx->pc = 0x369e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 504)));
    // 0x369e84: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x369E84u;
    {
        const bool branch_taken_0x369e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369e84) {
            ctx->pc = 0x369E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369E84u;
            // 0x369e88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369EB4u;
            goto label_369eb4;
        }
    }
    ctx->pc = 0x369E8Cu;
    // 0x369e8c: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x369E8Cu;
    SET_GPR_U32(ctx, 31, 0x369E94u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x369E8Cu, 0x369E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369E94u;
label_369e94:
    // 0x369e94: 0x8e0301f8  lw          $v1, 0x1F8($s0)
    ctx->pc = 0x369e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 504)));
    // 0x369e98: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x369e98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x369e9c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x369E9Cu;
    {
        const bool branch_taken_0x369e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x369e9c) {
            ctx->pc = 0x369EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369E9Cu;
            // 0x369ea0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369EB4u;
            goto label_369eb4;
        }
    }
    ctx->pc = 0x369EA4u;
    // 0x369ea4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x369ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x369ea8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x369ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x369eac: 0xae0201f8  sw          $v0, 0x1F8($s0)
    ctx->pc = 0x369eacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 504), GPR_U32(ctx, 2));
    // 0x369eb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x369eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_369eb4:
    // 0x369eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x369eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x369EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369EB8u;
        // 0x369ebc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369EC0u;
}
