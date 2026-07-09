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

// Function: sub_006EA738
// Address: 0x6ea738 - 0x6ea7d8
void sub_006EA738_0x6ea738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EA738_0x6ea738");
#endif

    switch (ctx->pc) {
        case 0x6ea754u: goto label_6ea754;
        case 0x6ea768u: goto label_6ea768;
        case 0x6ea778u: goto label_6ea778;
        case 0x6ea780u: goto label_6ea780;
        case 0x6ea790u: goto label_6ea790;
        default: break;
    }

    ctx->pc = 0x6ea738u;

    // 0x6ea738: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ea738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ea73c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x6ea73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6ea740: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ea740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ea744: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ea744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ea748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ea74c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x6EA74Cu;
    SET_GPR_U32(ctx, 31, 0x6EA754u);
    ctx->pc = 0x6EA750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA74Cu;
    // 0x6ea750: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x6EA74Cu, 0x6EA754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA754u;
label_6ea754:
    // 0x6ea754: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ea754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea758: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ea758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea75c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6ea75cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6ea760: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6EA760u;
    SET_GPR_U32(ctx, 31, 0x6EA768u);
    ctx->pc = 0x6EA764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA760u;
    // 0x6ea764: 0xaf82c684  sw          $v0, -0x397C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952580), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6EA760u, 0x6EA768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA768u;
label_6ea768:
    // 0x6ea768: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6ea768u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6ea76c: 0x261056b0  addiu       $s0, $s0, 0x56B0
    ctx->pc = 0x6ea76cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22192));
    // 0x6ea770: 0xc1ba836  jal         func_6EA0D8
    ctx->pc = 0x6EA770u;
    SET_GPR_U32(ctx, 31, 0x6EA778u);
    ctx->pc = 0x6EA774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA770u;
    // 0x6ea774: 0xa20000bc  sb          $zero, 0xBC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA0D8u, 0x6EA770u, 0x6EA778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA778u;
label_6ea778:
    // 0x6ea778: 0xc1ba856  jal         func_6EA158
    ctx->pc = 0x6EA778u;
    SET_GPR_U32(ctx, 31, 0x6EA780u);
    ctx->pc = 0x6EA158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA158u, 0x6EA778u, 0x6EA780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA780u;
label_6ea780:
    // 0x6ea780: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x6ea780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x6ea784: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6ea784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea788: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x6ea788u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x6ea78c: 0x0  nop
    ctx->pc = 0x6ea78cu;
    // NOP
label_6ea790:
    // 0x6ea790: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x6ea790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x6ea794: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6ea794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6ea798: 0x0  nop
    ctx->pc = 0x6ea798u;
    // NOP
    // 0x6ea79c: 0x0  nop
    ctx->pc = 0x6ea79cu;
    // NOP
    // 0x6ea7a0: 0x0  nop
    ctx->pc = 0x6ea7a0u;
    // NOP
    // 0x6ea7a4: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6EA7A4u;
    {
        const bool branch_taken_0x6ea7a4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x6EA7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA7A4u;
        // 0x6ea7a8: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea7a4) {
            ctx->pc = 0x6EA790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ea790;
        }
    }
    ctx->pc = 0x6EA7ACu;
    // 0x6ea7ac: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6ea7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6ea7b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ea7b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ea7b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ea7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ea7b8: 0xa380c692  sb          $zero, -0x396E($gp)
    ctx->pc = 0x6ea7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952594), (uint8_t)GPR_U32(ctx, 0));
    // 0x6ea7bc: 0xaf82c698  sw          $v0, -0x3968($gp)
    ctx->pc = 0x6ea7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952600), GPR_U32(ctx, 2));
    // 0x6ea7c0: 0xa380c693  sb          $zero, -0x396D($gp)
    ctx->pc = 0x6ea7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952595), (uint8_t)GPR_U32(ctx, 0));
    // 0x6ea7c4: 0xa380c69c  sb          $zero, -0x3964($gp)
    ctx->pc = 0x6ea7c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952604), (uint8_t)GPR_U32(ctx, 0));
    // 0x6ea7c8: 0xa380c695  sb          $zero, -0x396B($gp)
    ctx->pc = 0x6ea7c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952597), (uint8_t)GPR_U32(ctx, 0));
    // 0x6ea7cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA7CCu;
        // 0x6ea7d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA7CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA7D4u;
    // 0x6ea7d4: 0x0  nop
    ctx->pc = 0x6ea7d4u;
    // NOP
}
