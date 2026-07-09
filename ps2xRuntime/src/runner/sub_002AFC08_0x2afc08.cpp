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

// Function: sub_002AFC08
// Address: 0x2afc08 - 0x2afc60
void sub_002AFC08_0x2afc08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AFC08_0x2afc08");
#endif

    switch (ctx->pc) {
        case 0x2afc44u: goto label_2afc44;
        case 0x2afc50u: goto label_2afc50;
        default: break;
    }

    ctx->pc = 0x2afc08u;

    // 0x2afc08: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2afc08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2afc0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2afc0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2afc10: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x2afc10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2afc14: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2afc14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2afc18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2afc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2afc1c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2afc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2afc20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2afc20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2afc24: 0x24846238  addiu       $a0, $a0, 0x6238
    ctx->pc = 0x2afc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25144));
    // 0x2afc28: 0xaf8201ec  sw          $v0, 0x1EC($gp)
    ctx->pc = 0x2afc28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 492), GPR_U32(ctx, 2));
    // 0x2afc2c: 0xaf8301f0  sw          $v1, 0x1F0($gp)
    ctx->pc = 0x2afc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 496), GPR_U32(ctx, 3));
    // 0x2afc30: 0xaf8501f8  sw          $a1, 0x1F8($gp)
    ctx->pc = 0x2afc30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 504), GPR_U32(ctx, 5));
    // 0x2afc34: 0xaf8501f4  sw          $a1, 0x1F4($gp)
    ctx->pc = 0x2afc34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 500), GPR_U32(ctx, 5));
    // 0x2afc38: 0xaf8001c8  sw          $zero, 0x1C8($gp)
    ctx->pc = 0x2afc38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 456), GPR_U32(ctx, 0));
    // 0x2afc3c: 0xc0abf58  jal         func_2AFD60
    ctx->pc = 0x2AFC3Cu;
    SET_GPR_U32(ctx, 31, 0x2AFC44u);
    ctx->pc = 0x2AFC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFC3Cu;
    // 0x2afc40: 0xaf8001cc  sw          $zero, 0x1CC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 460), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFD60u, 0x2AFC3Cu, 0x2AFC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFC44u;
label_2afc44:
    // 0x2afc44: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2afc44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2afc48: 0xc0abf58  jal         func_2AFD60
    ctx->pc = 0x2AFC48u;
    SET_GPR_U32(ctx, 31, 0x2AFC50u);
    ctx->pc = 0x2AFC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFC48u;
    // 0x2afc4c: 0x24846248  addiu       $a0, $a0, 0x6248 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFD60u, 0x2AFC48u, 0x2AFC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFC50u;
label_2afc50:
    // 0x2afc50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2afc50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2afc54: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFC54u;
        // 0x2afc58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFC5Cu;
    // 0x2afc5c: 0x0  nop
    ctx->pc = 0x2afc5cu;
    // NOP
}
