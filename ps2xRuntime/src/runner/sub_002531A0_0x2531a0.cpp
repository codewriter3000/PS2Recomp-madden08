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

// Function: sub_002531A0
// Address: 0x2531a0 - 0x253210
void sub_002531A0_0x2531a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002531A0_0x2531a0");
#endif

    switch (ctx->pc) {
        case 0x2531c0u: goto label_2531c0;
        case 0x2531dcu: goto label_2531dc;
        case 0x2531f4u: goto label_2531f4;
        case 0x2531fcu: goto label_2531fc;
        default: break;
    }

    ctx->pc = 0x2531a0u;

    // 0x2531a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2531a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2531a4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2531a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2531a8: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x2531a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x2531ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2531acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2531b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2531b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2531b4: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x2531b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x2531b8: 0xc063156  jal         func_18C558
    ctx->pc = 0x2531B8u;
    SET_GPR_U32(ctx, 31, 0x2531C0u);
    ctx->pc = 0x2531BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2531B8u;
    // 0x2531bc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x2531B8u, 0x2531C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2531C0u;
label_2531c0:
    // 0x2531c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2531c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2531c4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2531c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2531c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2531c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2531cc: 0x24a53a60  addiu       $a1, $a1, 0x3A60
    ctx->pc = 0x2531ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14944));
    // 0x2531d0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2531d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2531d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2531D4u;
    SET_GPR_U32(ctx, 31, 0x2531DCu);
    ctx->pc = 0x2531D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2531D4u;
    // 0x2531d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2531D4u, 0x2531DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2531DCu;
label_2531dc:
    // 0x2531dc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2531dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2531e0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2531e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2531e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2531e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2531e8: 0x24a53a80  addiu       $a1, $a1, 0x3A80
    ctx->pc = 0x2531e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14976));
    // 0x2531ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2531ECu;
    SET_GPR_U32(ctx, 31, 0x2531F4u);
    ctx->pc = 0x2531F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2531ECu;
    // 0x2531f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2531ECu, 0x2531F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2531F4u;
label_2531f4:
    // 0x2531f4: 0xc063166  jal         func_18C598
    ctx->pc = 0x2531F4u;
    SET_GPR_U32(ctx, 31, 0x2531FCu);
    ctx->pc = 0x2531F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2531F4u;
    // 0x2531f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C598u, 0x2531F4u, 0x2531FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2531FCu;
label_2531fc:
    // 0x2531fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2531fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253200: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x253200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253204: 0x3e00008  jr          $ra
    ctx->pc = 0x253204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253204u;
        // 0x253208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25320Cu;
    // 0x25320c: 0x0  nop
    ctx->pc = 0x25320cu;
    // NOP
}
