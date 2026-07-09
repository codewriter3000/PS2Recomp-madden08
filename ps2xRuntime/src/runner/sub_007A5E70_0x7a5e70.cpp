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

// Function: sub_007A5E70
// Address: 0x7a5e70 - 0x7a5ed0
void sub_007A5E70_0x7a5e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5E70_0x7a5e70");
#endif

    switch (ctx->pc) {
        case 0x7a5e90u: goto label_7a5e90;
        case 0x7a5e98u: goto label_7a5e98;
        case 0x7a5ea4u: goto label_7a5ea4;
        case 0x7a5eacu: goto label_7a5eac;
        case 0x7a5eb4u: goto label_7a5eb4;
        default: break;
    }

    ctx->pc = 0x7a5e70u;

    // 0x7a5e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7a5e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7a5e74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7a5e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7a5e78: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7a5e78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7a5e7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a5e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5e80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a5e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a5e84: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7a5e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5e88: 0xc1e9532  jal         func_7A54C8
    ctx->pc = 0x7A5E88u;
    SET_GPR_U32(ctx, 31, 0x7A5E90u);
    ctx->pc = 0x7A5E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5E88u;
    // 0x7a5e8c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A54C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A54C8u, 0x7A5E88u, 0x7A5E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5E90u;
label_7a5e90:
    // 0x7a5e90: 0xc1e9528  jal         func_7A54A0
    ctx->pc = 0x7A5E90u;
    SET_GPR_U32(ctx, 31, 0x7A5E98u);
    ctx->pc = 0x7A5E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5E90u;
    // 0x7a5e94: 0x96040008  lhu         $a0, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A54A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A54A0u, 0x7A5E90u, 0x7A5E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5E98u;
label_7a5e98:
    // 0x7a5e98: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7a5e98u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7a5e9c: 0xc1ea4fa  jal         func_7A93E8
    ctx->pc = 0x7A5E9Cu;
    SET_GPR_U32(ctx, 31, 0x7A5EA4u);
    ctx->pc = 0x7A5EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5E9Cu;
    // 0x7a5ea0: 0x2604004c  addiu       $a0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A93E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A93E8u, 0x7A5E9Cu, 0x7A5EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5EA4u;
label_7a5ea4:
    // 0x7a5ea4: 0xc1e953c  jal         func_7A54F0
    ctx->pc = 0x7A5EA4u;
    SET_GPR_U32(ctx, 31, 0x7A5EACu);
    ctx->pc = 0x7A5EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5EA4u;
    // 0x7a5ea8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A54F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A54F0u, 0x7A5EA4u, 0x7A5EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5EACu;
label_7a5eac:
    // 0x7a5eac: 0xc1e9540  jal         func_7A5500
    ctx->pc = 0x7A5EACu;
    SET_GPR_U32(ctx, 31, 0x7A5EB4u);
    ctx->pc = 0x7A5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5500u, 0x7A5EACu, 0x7A5EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5EB4u;
label_7a5eb4:
    // 0x7a5eb4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7a5eb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a5eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a5ebc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7a5ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a5ec0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7a5ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a5ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5EC4u;
        // 0x7a5ec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5ECCu;
    // 0x7a5ecc: 0x0  nop
    ctx->pc = 0x7a5eccu;
    // NOP
}
