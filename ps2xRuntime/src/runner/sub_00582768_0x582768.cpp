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

// Function: sub_00582768
// Address: 0x582768 - 0x5827d8
void sub_00582768_0x582768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00582768_0x582768");
#endif

    switch (ctx->pc) {
        case 0x58279cu: goto label_58279c;
        case 0x5827b8u: goto label_5827b8;
        default: break;
    }

    ctx->pc = 0x582768u;

    // 0x582768: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x582768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58276c: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x58276cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x582770: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x582770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x582774: 0x3c080058  lui         $t0, 0x58
    ctx->pc = 0x582774u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)88 << 16));
    // 0x582778: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x582778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58277c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58277cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582780: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x582780u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x582784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x582784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x582788: 0x24e72808  addiu       $a3, $a3, 0x2808
    ctx->pc = 0x582788u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10248));
    // 0x58278c: 0x25082ae0  addiu       $t0, $t0, 0x2AE0
    ctx->pc = 0x58278cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 10976));
    // 0x582790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x582790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582794: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x582794u;
    SET_GPR_U32(ctx, 31, 0x58279Cu);
    ctx->pc = 0x582798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582794u;
    // 0x582798: 0x24050770  addiu       $a1, $zero, 0x770 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x582794u, 0x58279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58279Cu;
label_58279c:
    // 0x58279c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58279Cu;
    {
        const bool branch_taken_0x58279c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5827A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58279Cu;
        // 0x5827a0: 0x3c070058  lui         $a3, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58279c) {
            ctx->pc = 0x5827B8u;
            goto label_5827b8;
        }
    }
    ctx->pc = 0x5827A4u;
    // 0x5827a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5827a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5827a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5827a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5827ac: 0x24e72b10  addiu       $a3, $a3, 0x2B10
    ctx->pc = 0x5827acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11024));
    // 0x5827b0: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x5827B0u;
    SET_GPR_U32(ctx, 31, 0x5827B8u);
    ctx->pc = 0x5827B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5827B0u;
    // 0x5827b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x5827B0u, 0x5827B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5827B8u;
label_5827b8:
    // 0x5827b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5827b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5827bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5827bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5827c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5827c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5827c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5827c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5827c8: 0xa38293d8  sb          $v0, -0x6C28($gp)
    ctx->pc = 0x5827c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939608), (uint8_t)GPR_U32(ctx, 2));
    // 0x5827cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5827CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5827D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5827CCu;
        // 0x5827d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5827CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5827D4u;
    // 0x5827d4: 0x0  nop
    ctx->pc = 0x5827d4u;
    // NOP
}
