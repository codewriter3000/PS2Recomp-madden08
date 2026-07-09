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

// Function: sub_00254EE0
// Address: 0x254ee0 - 0x254f50
void sub_00254EE0_0x254ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254EE0_0x254ee0");
#endif

    switch (ctx->pc) {
        case 0x254ef8u: goto label_254ef8;
        case 0x254f08u: goto label_254f08;
        case 0x254f40u: goto label_254f40;
        default: break;
    }

    ctx->pc = 0x254ee0u;

    // 0x254ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x254ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x254ee4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x254ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x254ee8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x254ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x254eec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x254eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254ef0: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x254EF0u;
    SET_GPR_U32(ctx, 31, 0x254EF8u);
    ctx->pc = 0x254EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254EF0u;
    // 0x254ef4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x254EF0u, 0x254EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254EF8u;
label_254ef8:
    // 0x254ef8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254efc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x254efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254f00: 0xc095352  jal         func_254D48
    ctx->pc = 0x254F00u;
    SET_GPR_U32(ctx, 31, 0x254F08u);
    ctx->pc = 0x254F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F00u;
    // 0x254f04: 0xaf82e6e0  sw          $v0, -0x1920($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960864), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254D48u, 0x254F00u, 0x254F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F08u;
label_254f08:
    // 0x254f08: 0x8f83e6e0  lw          $v1, -0x1920($gp)
    ctx->pc = 0x254f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960864)));
    // 0x254f0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x254f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x254f10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x254f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x254f14: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254f14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254f18: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x254f18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x254f1c: 0x24a53fe8  addiu       $a1, $a1, 0x3FE8
    ctx->pc = 0x254f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16360));
    // 0x254f20: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x254f20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x254f24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254f28: 0xa4600008  sh          $zero, 0x8($v1)
    ctx->pc = 0x254f28u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x254f2c: 0x24660004  addiu       $a2, $v1, 0x4
    ctx->pc = 0x254f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x254f30: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x254f30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x254f34: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x254f34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x254f38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254F38u;
    SET_GPR_U32(ctx, 31, 0x254F40u);
    ctx->pc = 0x254F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F38u;
    // 0x254f3c: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254F38u, 0x254F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F40u;
label_254f40:
    // 0x254f40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x254f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254f44: 0x3e00008  jr          $ra
    ctx->pc = 0x254F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254F44u;
        // 0x254f48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254F4Cu;
    // 0x254f4c: 0x0  nop
    ctx->pc = 0x254f4cu;
    // NOP
}
