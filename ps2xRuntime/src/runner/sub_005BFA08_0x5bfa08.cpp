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

// Function: sub_005BFA08
// Address: 0x5bfa08 - 0x5bfa48
void sub_005BFA08_0x5bfa08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BFA08_0x5bfa08");
#endif

    ctx->pc = 0x5bfa08u;

    // 0x5bfa08: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5bfa08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5bfa0c: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x5bfa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x5bfa10: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x5bfa10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5bfa14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BFA14u;
    {
        const bool branch_taken_0x5bfa14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BFA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFA14u;
        // 0x5bfa18: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bfa14) {
            ctx->pc = 0x5BFA3Cu;
            goto label_5bfa3c;
        }
    }
    ctx->pc = 0x5BFA1Cu;
    // 0x5bfa1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5bfa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5bfa20: 0x2442bf60  addiu       $v0, $v0, -0x40A0
    ctx->pc = 0x5bfa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950752));
    // 0x5bfa24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5bfa24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5bfa28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5bfa28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bfa2c: 0x800008  jr          $a0
    ctx->pc = 0x5BFA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5BFA34u: goto label_5bfa34;
            case 0x5BFA3Cu: goto label_5bfa3c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BFA2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5BFA34u;
label_5bfa34:
    // 0x5bfa34: 0x3e00008  jr          $ra
    ctx->pc = 0x5BFA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BFA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFA34u;
        // 0x5bfa38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BFA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BFA3Cu;
label_5bfa3c:
    // 0x5bfa3c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BFA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BFA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFA3Cu;
        // 0x5bfa40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BFA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BFA44u;
    // 0x5bfa44: 0x0  nop
    ctx->pc = 0x5bfa44u;
    // NOP
}
