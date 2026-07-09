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

// Function: FUN_00537c20
// Address: 0x537c20 - 0x537c80
void FUN_00537c20_0x537c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00537c20_0x537c20");
#endif

    switch (ctx->pc) {
        case 0x537c3cu: goto label_537c3c;
        case 0x537c44u: goto label_537c44;
        case 0x537c70u: goto label_537c70;
        default: break;
    }

    ctx->pc = 0x537c20u;

    // 0x537c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x537c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x537c24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x537c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537c28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x537c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x537c2c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x537c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x537c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x537c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x537c34: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x537C34u;
    SET_GPR_U32(ctx, 31, 0x537C3Cu);
    ctx->pc = 0x537C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537C34u;
    // 0x537c38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x537C34u, 0x537C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537C3Cu;
label_537c3c:
    // 0x537c3c: 0xc123eb6  jal         func_48FAD8
    ctx->pc = 0x537C3Cu;
    SET_GPR_U32(ctx, 31, 0x537C44u);
    ctx->pc = 0x537C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537C3Cu;
    // 0x537c40: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FAD8u, 0x537C3Cu, 0x537C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537C44u;
label_537c44:
    // 0x537c44: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x537c44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x537c48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x537c48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x537c4c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x537c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x537c50: 0xae000124  sw          $zero, 0x124($s0)
    ctx->pc = 0x537c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 0));
    // 0x537c54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x537c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537c58: 0xa2000318  sb          $zero, 0x318($s0)
    ctx->pc = 0x537c58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 792), (uint8_t)GPR_U32(ctx, 0));
    // 0x537c5c: 0xa2000319  sb          $zero, 0x319($s0)
    ctx->pc = 0x537c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 793), (uint8_t)GPR_U32(ctx, 0));
    // 0x537c60: 0xe6000314  swc1        $f0, 0x314($s0)
    ctx->pc = 0x537c60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    // 0x537c64: 0xa602031a  sh          $v0, 0x31A($s0)
    ctx->pc = 0x537c64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 794), (uint16_t)GPR_U32(ctx, 2));
    // 0x537c68: 0xc12695a  jal         func_49A568
    ctx->pc = 0x537C68u;
    SET_GPR_U32(ctx, 31, 0x537C70u);
    ctx->pc = 0x537C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537C68u;
    // 0x537c6c: 0xe6000310  swc1        $f0, 0x310($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 784), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A568u, 0x537C68u, 0x537C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537C70u;
label_537c70:
    // 0x537c70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x537c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x537c74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x537c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x537c78: 0x3e00008  jr          $ra
    ctx->pc = 0x537C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537C78u;
        // 0x537c7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537C80u;
}
