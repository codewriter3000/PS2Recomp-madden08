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

// Function: FUN_0023d750
// Address: 0x23d750 - 0x23d7b0
void FUN_0023d750_0x23d750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023d750_0x23d750");
#endif

    switch (ctx->pc) {
        case 0x23d790u: goto label_23d790;
        case 0x23d79cu: goto label_23d79c;
        case 0x23d7a4u: goto label_23d7a4;
        default: break;
    }

    ctx->pc = 0x23d750u;

    // 0x23d750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23d750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23d754: 0x8f83df0c  lw          $v1, -0x20F4($gp)
    ctx->pc = 0x23d754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d758: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23d758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23d75c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x23d75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x23d760: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23d760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23d764: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x23d764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x23d768: 0x94620038  lhu         $v0, 0x38($v1)
    ctx->pc = 0x23d768u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x23d76c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23d76cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23d770: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x23d770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x23d774: 0x24660008  addiu       $a2, $v1, 0x8
    ctx->pc = 0x23d774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x23d778: 0xa462000c  sh          $v0, 0xC($v1)
    ctx->pc = 0x23d778u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x23d77c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x23d77cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d780: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x23d780u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x23d784: 0x24a5c6b0  addiu       $a1, $a1, -0x3950
    ctx->pc = 0x23d784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952624));
    // 0x23d788: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23D788u;
    SET_GPR_U32(ctx, 31, 0x23D790u);
    ctx->pc = 0x23D78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D788u;
    // 0x23d78c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23D788u, 0x23D790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D790u;
label_23d790:
    // 0x23d790: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x23d790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23d794: 0xc074f6e  jal         func_1D3DB8
    ctx->pc = 0x23D794u;
    SET_GPR_U32(ctx, 31, 0x23D79Cu);
    ctx->pc = 0x23D798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D794u;
    // 0x23d798: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB8u, 0x23D794u, 0x23D79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D79Cu;
label_23d79c:
    // 0x23d79c: 0xc08f58c  jal         func_23D630
    ctx->pc = 0x23D79Cu;
    SET_GPR_U32(ctx, 31, 0x23D7A4u);
    ctx->pc = 0x23D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D630u, 0x23D79Cu, 0x23D7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D7A4u;
label_23d7a4:
    // 0x23d7a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23d7a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x23D7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D7A8u;
        // 0x23d7ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D7B0u;
}
