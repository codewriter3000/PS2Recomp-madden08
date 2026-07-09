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

// Function: FUN_006a1f68
// Address: 0x6a1f68 - 0x6a1fb0
void FUN_006a1f68_0x6a1f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a1f68_0x6a1f68");
#endif

    switch (ctx->pc) {
        case 0x6a1f98u: goto label_6a1f98;
        default: break;
    }

    ctx->pc = 0x6a1f68u;

    // 0x6a1f68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a1f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a1f6c: 0x8382b3a8  lb          $v0, -0x4C58($gp)
    ctx->pc = 0x6a1f6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947752)));
    // 0x6a1f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a1f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a1f74: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6A1F74u;
    {
        const bool branch_taken_0x6a1f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1F74u;
        // 0x6a1f78: 0xaf84b3a0  sw          $a0, -0x4C60($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947744), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1f74) {
            ctx->pc = 0x6A1FA0u;
            goto label_6a1fa0;
        }
    }
    ctx->pc = 0x6A1F7Cu;
    // 0x6a1f7c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a1f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a1f80: 0x8f83b3a4  lw          $v1, -0x4C5C($gp)
    ctx->pc = 0x6a1f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947748)));
    // 0x6a1f84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a1f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a1f88: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A1F88u;
    {
        const bool branch_taken_0x6a1f88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A1F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1F88u;
        // 0x6a1f8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1f88) {
            ctx->pc = 0x6A1FA4u;
            goto label_6a1fa4;
        }
    }
    ctx->pc = 0x6A1F90u;
    // 0x6a1f90: 0xc11c5d4  jal         func_471750
    ctx->pc = 0x6A1F90u;
    SET_GPR_U32(ctx, 31, 0x6A1F98u);
    ctx->pc = 0x471750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471750u, 0x6A1F90u, 0x6A1F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1F98u;
label_6a1f98:
    // 0x6a1f98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A1F98u;
    {
        const bool branch_taken_0x6a1f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1F98u;
        // 0x6a1f9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1f98) {
            ctx->pc = 0x6A1FA8u;
            goto label_6a1fa8;
        }
    }
    ctx->pc = 0x6A1FA0u;
label_6a1fa0:
    // 0x6a1fa0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6a1fa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6a1fa4:
    // 0x6a1fa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a1fa8:
    // 0x6a1fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1FA8u;
        // 0x6a1fac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1FB0u;
}
