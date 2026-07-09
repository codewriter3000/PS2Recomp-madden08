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

// Function: sub_0055B6F0
// Address: 0x55b6f0 - 0x55b790
void sub_0055B6F0_0x55b6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055B6F0_0x55b6f0");
#endif

    switch (ctx->pc) {
        case 0x55b718u: goto label_55b718;
        case 0x55b720u: goto label_55b720;
        case 0x55b750u: goto label_55b750;
        case 0x55b760u: goto label_55b760;
        case 0x55b774u: goto label_55b774;
        default: break;
    }

    ctx->pc = 0x55b6f0u;

    // 0x55b6f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x55b6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55b6f4: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x55b6f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x55b6f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55b6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55b6fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55b6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55b700: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x55b700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55b704: 0x3c01433e  lui         $at, 0x433E
    ctx->pc = 0x55b704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17214 << 16));
    // 0x55b708: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x55b708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x55b70c: 0x2411fffe  addiu       $s1, $zero, -0x2
    ctx->pc = 0x55b70cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x55b710: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x55B710u;
    {
        const bool branch_taken_0x55b710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B710u;
        // 0x55b714: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b710) {
            ctx->pc = 0x55B758u;
            goto label_55b758;
        }
    }
    ctx->pc = 0x55B718u;
label_55b718:
    // 0x55b718: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x55B718u;
    SET_GPR_U32(ctx, 31, 0x55B720u);
    ctx->pc = 0x55B71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B718u;
    // 0x55b71c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x55B718u, 0x55B720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B720u;
label_55b720:
    // 0x55b720: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x55B720u;
    {
        const bool branch_taken_0x55b720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B720u;
        // 0x55b724: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b720) {
            ctx->pc = 0x55B750u;
            goto label_55b750;
        }
    }
    ctx->pc = 0x55B728u;
    // 0x55b728: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x55b728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x55b72c: 0xe45401b0  swc1        $f20, 0x1B0($v0)
    ctx->pc = 0x55b72cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
    // 0x55b730: 0xe45401b4  swc1        $f20, 0x1B4($v0)
    ctx->pc = 0x55b730u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 436), bits); }
    // 0x55b734: 0x24640004  addiu       $a0, $v1, 0x4
    ctx->pc = 0x55b734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x55b738: 0xe4740004  swc1        $f20, 0x4($v1)
    ctx->pc = 0x55b738u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x55b73c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x55b73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x55b740: 0xe4740008  swc1        $f20, 0x8($v1)
    ctx->pc = 0x55b740u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x55b744: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x55b744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x55b748: 0xc1dabb4  jal         func_76AED0
    ctx->pc = 0x55B748u;
    SET_GPR_U32(ctx, 31, 0x55B750u);
    ctx->pc = 0x55B74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B748u;
    // 0x55b74c: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AED0u, 0x55B748u, 0x55B750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B750u;
label_55b750:
    // 0x55b750: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x55b750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x55b754: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x55b754u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55b758:
    // 0x55b758: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x55B758u;
    SET_GPR_U32(ctx, 31, 0x55B760u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x55B758u, 0x55B760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B760u;
label_55b760:
    // 0x55b760: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x55b760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x55b764: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x55B764u;
    {
        const bool branch_taken_0x55b764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55b764) {
            ctx->pc = 0x55B718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55b718;
        }
    }
    ctx->pc = 0x55B76Cu;
    // 0x55b76c: 0xc152d20  jal         func_54B480
    ctx->pc = 0x55B76Cu;
    SET_GPR_U32(ctx, 31, 0x55B774u);
    ctx->pc = 0x55B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B76Cu;
    // 0x55b770: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B480u, 0x55B76Cu, 0x55B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B774u;
label_55b774:
    // 0x55b774: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55b774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55b778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55b778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55b77c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55b77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55b780: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x55b780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55b784: 0x3e00008  jr          $ra
    ctx->pc = 0x55B784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B784u;
        // 0x55b788: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55B784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55B78Cu;
    // 0x55b78c: 0x0  nop
    ctx->pc = 0x55b78cu;
    // NOP
}
