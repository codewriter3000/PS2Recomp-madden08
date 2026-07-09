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

// Function: sub_00453B28
// Address: 0x453b28 - 0x453b90
void sub_00453B28_0x453b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00453B28_0x453b28");
#endif

    switch (ctx->pc) {
        case 0x453b58u: goto label_453b58;
        case 0x453b68u: goto label_453b68;
        case 0x453b78u: goto label_453b78;
        default: break;
    }

    ctx->pc = 0x453b28u;

    // 0x453b28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x453b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x453b2c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x453b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x453b30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x453b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x453b34: 0x244223f8  addiu       $v0, $v0, 0x23F8
    ctx->pc = 0x453b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9208));
    // 0x453b38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x453b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x453b3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x453b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x453b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x453b44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x453b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453b48: 0x3c050045  lui         $a1, 0x45
    ctx->pc = 0x453b48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x453b4c: 0xae0200f0  sw          $v0, 0xF0($s0)
    ctx->pc = 0x453b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
    // 0x453b50: 0xc1d0cc4  jal         func_743310
    ctx->pc = 0x453B50u;
    SET_GPR_U32(ctx, 31, 0x453B58u);
    ctx->pc = 0x453B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453B50u;
    // 0x453b54: 0x24a54040  addiu       $a1, $a1, 0x4040 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743310u, 0x453B50u, 0x453B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453B58u;
label_453b58:
    // 0x453b58: 0x3c050045  lui         $a1, 0x45
    ctx->pc = 0x453b58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x453b5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x453b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453b60: 0xc1d0ca0  jal         func_743280
    ctx->pc = 0x453B60u;
    SET_GPR_U32(ctx, 31, 0x453B68u);
    ctx->pc = 0x453B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453B60u;
    // 0x453b64: 0x24a54020  addiu       $a1, $a1, 0x4020 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743280u, 0x453B60u, 0x453B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453B68u;
label_453b68:
    // 0x453b68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x453b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453b6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x453b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453b70: 0xc1d1450  jal         func_745140
    ctx->pc = 0x453B70u;
    SET_GPR_U32(ctx, 31, 0x453B78u);
    ctx->pc = 0x453B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453B70u;
    // 0x453b74: 0xaf8019bc  sw          $zero, 0x19BC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 6588), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745140u, 0x453B70u, 0x453B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453B78u;
label_453b78:
    // 0x453b78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x453b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x453b7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x453b7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x453b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x453b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x453b84: 0x3e00008  jr          $ra
    ctx->pc = 0x453B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453B84u;
        // 0x453b88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453B8Cu;
    // 0x453b8c: 0x0  nop
    ctx->pc = 0x453b8cu;
    // NOP
}
