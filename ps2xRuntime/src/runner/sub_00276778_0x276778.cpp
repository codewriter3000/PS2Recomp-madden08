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

// Function: sub_00276778
// Address: 0x276778 - 0x2767d0
void sub_00276778_0x276778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00276778_0x276778");
#endif

    switch (ctx->pc) {
        case 0x27679cu: goto label_27679c;
        case 0x2767a8u: goto label_2767a8;
        case 0x2767b0u: goto label_2767b0;
        default: break;
    }

    ctx->pc = 0x276778u;

    // 0x276778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x276778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27677c: 0x3c080027  lui         $t0, 0x27
    ctx->pc = 0x27677cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)39 << 16));
    // 0x276780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x276780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x276784: 0x25086768  addiu       $t0, $t0, 0x6768
    ctx->pc = 0x276784u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 26472));
    // 0x276788: 0xa380f14c  sb          $zero, -0xEB4($gp)
    ctx->pc = 0x276788u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294963532), (uint8_t)GPR_U32(ctx, 0));
    // 0x27678c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x27678cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x276790: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x276790u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x276794: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x276794u;
    SET_GPR_U32(ctx, 31, 0x27679Cu);
    ctx->pc = 0x276798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276794u;
    // 0x276798: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x276794u, 0x27679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27679Cu;
label_27679c:
    // 0x27679c: 0x9383f14c  lbu         $v1, -0xEB4($gp)
    ctx->pc = 0x27679cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294963532)));
    // 0x2767a0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2767A0u;
    {
        const bool branch_taken_0x2767a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2767A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767A0u;
        // 0x2767a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2767a0) {
            ctx->pc = 0x2767C4u;
            goto label_2767c4;
        }
    }
    ctx->pc = 0x2767A8u;
label_2767a8:
    // 0x2767a8: 0xc19b5aa  jal         func_66D6A8
    ctx->pc = 0x2767A8u;
    SET_GPR_U32(ctx, 31, 0x2767B0u);
    ctx->pc = 0x66D6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D6A8u, 0x2767A8u, 0x2767B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2767B0u;
label_2767b0:
    // 0x2767b0: 0x9383f14c  lbu         $v1, -0xEB4($gp)
    ctx->pc = 0x2767b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294963532)));
    // 0x2767b4: 0x0  nop
    ctx->pc = 0x2767b4u;
    // NOP
    // 0x2767b8: 0x0  nop
    ctx->pc = 0x2767b8u;
    // NOP
    // 0x2767bc: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2767BCu;
    {
        const bool branch_taken_0x2767bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2767C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767BCu;
        // 0x2767c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2767bc) {
            ctx->pc = 0x2767A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2767a8;
        }
    }
    ctx->pc = 0x2767C4u;
label_2767c4:
    // 0x2767c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2767C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2767C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767C4u;
        // 0x2767c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2767C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2767CCu;
    // 0x2767cc: 0x0  nop
    ctx->pc = 0x2767ccu;
    // NOP
}
