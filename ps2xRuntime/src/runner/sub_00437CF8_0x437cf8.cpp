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

// Function: sub_00437CF8
// Address: 0x437cf8 - 0x437d70
void sub_00437CF8_0x437cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00437CF8_0x437cf8");
#endif

    switch (ctx->pc) {
        case 0x437d38u: goto label_437d38;
        case 0x437d54u: goto label_437d54;
        default: break;
    }

    ctx->pc = 0x437cf8u;

    // 0x437cf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x437cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x437cfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x437cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437d00: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x437d00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x437d04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x437d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x437d08: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x437d08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x437d0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x437d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x437d10: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x437d10u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x437d14: 0x24900070  addiu       $s0, $a0, 0x70
    ctx->pc = 0x437d14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    // 0x437d18: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x437d18u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x437d1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x437d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x437d20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x437d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437d24: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x437d24u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x437d28: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x437d28u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x437d2c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x437d2cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x437d30: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x437D30u;
    SET_GPR_U32(ctx, 31, 0x437D38u);
    ctx->pc = 0x437D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437D30u;
    // 0x437d34: 0x4600abc6  mov.s       $f15, $f21 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x437D30u, 0x437D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437D38u;
label_437d38:
    // 0x437d38: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x437d38u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x437d3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x437d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437d40: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x437d40u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x437d44: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x437d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x437d48: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x437d48u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x437d4c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x437D4Cu;
    SET_GPR_U32(ctx, 31, 0x437D54u);
    ctx->pc = 0x437D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437D4Cu;
    // 0x437d50: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x437D4Cu, 0x437D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437D54u;
label_437d54:
    // 0x437d54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x437d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x437d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x437d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x437d5c: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x437d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x437d60: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x437d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x437d64: 0x3e00008  jr          $ra
    ctx->pc = 0x437D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437D64u;
        // 0x437d68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437D6Cu;
    // 0x437d6c: 0x0  nop
    ctx->pc = 0x437d6cu;
    // NOP
}
