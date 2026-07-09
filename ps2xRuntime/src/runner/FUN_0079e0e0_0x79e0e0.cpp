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

// Function: FUN_0079e0e0
// Address: 0x79e0e0 - 0x79e170
void FUN_0079e0e0_0x79e0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079e0e0_0x79e0e0");
#endif

    switch (ctx->pc) {
        case 0x79e12cu: goto label_79e12c;
        case 0x79e134u: goto label_79e134;
        case 0x79e15cu: goto label_79e15c;
        default: break;
    }

    ctx->pc = 0x79e0e0u;

    // 0x79e0e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x79e0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x79e0e4: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79e0e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x79e0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x79e0ec: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79e0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79e0f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x79e0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x79e0f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79e0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e0f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79e0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79e0fc: 0x2442e010  addiu       $v0, $v0, -0x1FF0
    ctx->pc = 0x79e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959120));
    // 0x79e100: 0x2463e0b8  addiu       $v1, $v1, -0x1F48
    ctx->pc = 0x79e100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959288));
    // 0x79e104: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79e104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x79e108: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x79e108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x79e10c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79e10cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e110: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x79e110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x79e114: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x79e114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x79e118: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x79e118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x79e11c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x79e11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x79e120: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x79e120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x79e124: 0xc1e7d16  jal         func_79F458
    ctx->pc = 0x79E124u;
    SET_GPR_U32(ctx, 31, 0x79E12Cu);
    ctx->pc = 0x79E128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E124u;
    // 0x79e128: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F458u, 0x79E124u, 0x79E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E12Cu;
label_79e12c:
    // 0x79e12c: 0xc1e7d2a  jal         func_79F4A8
    ctx->pc = 0x79E12Cu;
    SET_GPR_U32(ctx, 31, 0x79E134u);
    ctx->pc = 0x79E130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E12Cu;
    // 0x79e130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4A8u, 0x79E12Cu, 0x79E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E134u;
label_79e134:
    // 0x79e134: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79e134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79e138: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x79e138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x79e13c: 0x2463e0b0  addiu       $v1, $v1, -0x1F50
    ctx->pc = 0x79e13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959280));
    // 0x79e140: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x79e140u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x79e144: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x79e144u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x79e148: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x79e148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x79e14c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x79e14cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79e150: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e154: 0xc1e7d32  jal         func_79F4C8
    ctx->pc = 0x79E154u;
    SET_GPR_U32(ctx, 31, 0x79E15Cu);
    ctx->pc = 0x79E158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79E154u;
    // 0x79e158: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F4C8u, 0x79E154u, 0x79E15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E15Cu;
label_79e15c:
    // 0x79e15c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79e15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79e160: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x79e160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79e164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79e164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79e168: 0x3e00008  jr          $ra
    ctx->pc = 0x79E168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E168u;
        // 0x79e16c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E170u;
}
