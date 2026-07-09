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

// Function: FUN_006c9e08
// Address: 0x6c9e08 - 0x6c9e90
void FUN_006c9e08_0x6c9e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c9e08_0x6c9e08");
#endif

    switch (ctx->pc) {
        case 0x6c9e48u: goto label_6c9e48;
        case 0x6c9e60u: goto label_6c9e60;
        case 0x6c9e7cu: goto label_6c9e7c;
        default: break;
    }

    ctx->pc = 0x6c9e08u;

    // 0x6c9e08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6c9e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6c9e0c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6c9e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6c9e10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6c9e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6c9e14: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x6c9e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6c9e18: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6c9e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6c9e1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6c9e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9e20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c9e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9e24: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c9e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c9e28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6c9e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6c9e2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c9e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9e30: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x6c9e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x6c9e34: 0x24a57918  addiu       $a1, $a1, 0x7918
    ctx->pc = 0x6c9e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31000));
    // 0x6c9e38: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x6c9e38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c9e3c: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x6c9e3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c9e40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C9E40u;
    SET_GPR_U32(ctx, 31, 0x6C9E48u);
    ctx->pc = 0x6C9E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9E40u;
    // 0x6c9e44: 0xa7a00014  sh          $zero, 0x14($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C9E40u, 0x6C9E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9E48u;
label_6c9e48:
    // 0x6c9e48: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x6c9e48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6c9e4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c9e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9e50: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6c9e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c9e54: 0x27a70012  addiu       $a3, $sp, 0x12
    ctx->pc = 0x6c9e54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x6c9e58: 0xc1b2274  jal         func_6C89D0
    ctx->pc = 0x6C9E58u;
    SET_GPR_U32(ctx, 31, 0x6C9E60u);
    ctx->pc = 0x6C9E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9E58u;
    // 0x6c9e5c: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C89D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C89D0u, 0x6C9E58u, 0x6C9E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9E60u;
label_6c9e60:
    // 0x6c9e60: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c9e60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c9e64: 0x97a60010  lhu         $a2, 0x10($sp)
    ctx->pc = 0x6c9e64u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c9e68: 0x97a70012  lhu         $a3, 0x12($sp)
    ctx->pc = 0x6c9e68u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x6c9e6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c9e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9e70: 0x97a80014  lhu         $t0, 0x14($sp)
    ctx->pc = 0x6c9e70u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6c9e74: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C9E74u;
    SET_GPR_U32(ctx, 31, 0x6C9E7Cu);
    ctx->pc = 0x6C9E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9E74u;
    // 0x6c9e78: 0x24a574f8  addiu       $a1, $a1, 0x74F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C9E74u, 0x6C9E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9E7Cu;
label_6c9e7c:
    // 0x6c9e7c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6c9e7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c9e80: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6c9e80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c9e84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6c9e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c9e88: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9E88u;
        // 0x6c9e8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9E90u;
}
