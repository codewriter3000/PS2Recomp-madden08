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

// Function: FUN_00768f70
// Address: 0x768f70 - 0x768fd0
void FUN_00768f70_0x768f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00768f70_0x768f70");
#endif

    switch (ctx->pc) {
        case 0x768fa0u: goto label_768fa0;
        default: break;
    }

    ctx->pc = 0x768f70u;

    // 0x768f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x768f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x768f74: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x768F74u;
    {
        const bool branch_taken_0x768f74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x768F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768F74u;
        // 0x768f78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768f74) {
            ctx->pc = 0x768FBCu;
            goto label_768fbc;
        }
    }
    ctx->pc = 0x768F7Cu;
    // 0x768f7c: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x768f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x768f80: 0x2784d230  addiu       $a0, $gp, -0x2DD0
    ctx->pc = 0x768f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955568));
    // 0x768f84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x768f84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x768f88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x768f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x768f8c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x768f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x768f90: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x768F90u;
    {
        const bool branch_taken_0x768f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x768F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768F90u;
        // 0x768f94: 0xaf83d238  sw          $v1, -0x2DC8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294955576), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768f90) {
            ctx->pc = 0x768FC0u;
            goto label_768fc0;
        }
    }
    ctx->pc = 0x768F98u;
    // 0x768f98: 0xc2065ca  jal         func_819728
    ctx->pc = 0x768F98u;
    SET_GPR_U32(ctx, 31, 0x768FA0u);
    ctx->pc = 0x768F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768F98u;
    // 0x768f9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819728u, 0x768F98u, 0x768FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768FA0u;
label_768fa0:
    // 0x768fa0: 0xc4400024  lwc1        $f0, 0x24($v0)
    ctx->pc = 0x768fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x768fa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x768fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x768fa8: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x768fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x768fac: 0xe780d228  swc1        $f0, -0x2DD8($gp)
    ctx->pc = 0x768facu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294955560), bits); }
    // 0x768fb0: 0xe781d22c  swc1        $f1, -0x2DD4($gp)
    ctx->pc = 0x768fb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294955564), bits); }
    // 0x768fb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x768FB4u;
    {
        const bool branch_taken_0x768fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768FB4u;
        // 0x768fb8: 0xa383d221  sb          $v1, -0x2DDF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294955553), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768fb4) {
            ctx->pc = 0x768FC4u;
            goto label_768fc4;
        }
    }
    ctx->pc = 0x768FBCu;
label_768fbc:
    // 0x768fbc: 0xaf80d238  sw          $zero, -0x2DC8($gp)
    ctx->pc = 0x768fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955576), GPR_U32(ctx, 0));
label_768fc0:
    // 0x768fc0: 0xa380d221  sb          $zero, -0x2DDF($gp)
    ctx->pc = 0x768fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955553), (uint8_t)GPR_U32(ctx, 0));
label_768fc4:
    // 0x768fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x768fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x768fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x768FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768FC8u;
        // 0x768fcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768FD0u;
}
