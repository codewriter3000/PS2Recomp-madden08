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

// Function: sub_0023B840
// Address: 0x23b840 - 0x23b8b0
void sub_0023B840_0x23b840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B840_0x23b840");
#endif

    switch (ctx->pc) {
        case 0x23b864u: goto label_23b864;
        case 0x23b878u: goto label_23b878;
        case 0x23b890u: goto label_23b890;
        case 0x23b8a0u: goto label_23b8a0;
        default: break;
    }

    ctx->pc = 0x23b840u;

    // 0x23b840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23b840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23b844: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x23b844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x23b848: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x23B848u;
    {
        const bool branch_taken_0x23b848 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B848u;
        // 0x23b84c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b848) {
            ctx->pc = 0x23B880u;
            goto label_23b880;
        }
    }
    ctx->pc = 0x23B850u;
    // 0x23b850: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23b850u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23b854: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x23b854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x23b858: 0x2484a0b8  addiu       $a0, $a0, -0x5F48
    ctx->pc = 0x23b858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942904));
    // 0x23b85c: 0xc19b598  jal         func_66D660
    ctx->pc = 0x23B85Cu;
    SET_GPR_U32(ctx, 31, 0x23B864u);
    ctx->pc = 0x23B860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B85Cu;
    // 0x23b860: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D660u, 0x23B85Cu, 0x23B864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B864u;
label_23b864:
    // 0x23b864: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23b864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23b868: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x23b868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x23b86c: 0x2484a170  addiu       $a0, $a0, -0x5E90
    ctx->pc = 0x23b86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943088));
    // 0x23b870: 0xc19b59c  jal         func_66D670
    ctx->pc = 0x23B870u;
    SET_GPR_U32(ctx, 31, 0x23B878u);
    ctx->pc = 0x23B874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B870u;
    // 0x23b874: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D670u, 0x23B870u, 0x23B878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B878u;
label_23b878:
    // 0x23b878: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23B878u;
    {
        const bool branch_taken_0x23b878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B878u;
        // 0x23b87c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b878) {
            ctx->pc = 0x23B8A4u;
            goto label_23b8a4;
        }
    }
    ctx->pc = 0x23B880u;
label_23b880:
    // 0x23b880: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x23b880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x23b884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b888: 0xc19b598  jal         func_66D660
    ctx->pc = 0x23B888u;
    SET_GPR_U32(ctx, 31, 0x23B890u);
    ctx->pc = 0x23B88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B888u;
    // 0x23b88c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D660u, 0x23B888u, 0x23B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B890u;
label_23b890:
    // 0x23b890: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x23b890u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x23b894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b898: 0xc19b59c  jal         func_66D670
    ctx->pc = 0x23B898u;
    SET_GPR_U32(ctx, 31, 0x23B8A0u);
    ctx->pc = 0x23B89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B898u;
    // 0x23b89c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D670u, 0x23B898u, 0x23B8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8A0u;
label_23b8a0:
    // 0x23b8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23b8a4:
    // 0x23b8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x23B8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B8A4u;
        // 0x23b8a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B8ACu;
    // 0x23b8ac: 0x0  nop
    ctx->pc = 0x23b8acu;
    // NOP
}
