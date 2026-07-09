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

// Function: FUN_0045b7c0
// Address: 0x45b7c0 - 0x45b860
void FUN_0045b7c0_0x45b7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045b7c0_0x45b7c0");
#endif

    switch (ctx->pc) {
        case 0x45b7d8u: goto label_45b7d8;
        case 0x45b7ecu: goto label_45b7ec;
        case 0x45b7f4u: goto label_45b7f4;
        case 0x45b814u: goto label_45b814;
        case 0x45b81cu: goto label_45b81c;
        case 0x45b824u: goto label_45b824;
        case 0x45b840u: goto label_45b840;
        case 0x45b848u: goto label_45b848;
        default: break;
    }

    ctx->pc = 0x45b7c0u;

    // 0x45b7c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45b7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45b7c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45b7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45b7c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45b7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45b7cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45b7d0: 0xc116e86  jal         func_45BA18
    ctx->pc = 0x45B7D0u;
    SET_GPR_U32(ctx, 31, 0x45B7D8u);
    ctx->pc = 0x45B7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B7D0u;
    // 0x45b7d4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BA18u, 0x45B7D0u, 0x45B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B7D8u;
label_45b7d8:
    // 0x45b7d8: 0x8c4300a8  lw          $v1, 0xA8($v0)
    ctx->pc = 0x45b7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x45b7dc: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x45B7DCu;
    {
        const bool branch_taken_0x45b7dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B7DCu;
        // 0x45b7e0: 0x3c04696e  lui         $a0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b7dc) {
            ctx->pc = 0x45B840u;
            goto label_45b840;
        }
    }
    ctx->pc = 0x45B7E4u;
    // 0x45b7e4: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x45B7E4u;
    SET_GPR_U32(ctx, 31, 0x45B7ECu);
    ctx->pc = 0x45B7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B7E4u;
    // 0x45b7e8: 0x3484676d  ori         $a0, $a0, 0x676D (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x45B7E4u, 0x45B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B7ECu;
label_45b7ec:
    // 0x45b7ec: 0xc116e86  jal         func_45BA18
    ctx->pc = 0x45B7ECu;
    SET_GPR_U32(ctx, 31, 0x45B7F4u);
    ctx->pc = 0x45B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B7ECu;
    // 0x45b7f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BA18u, 0x45B7ECu, 0x45B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B7F4u;
label_45b7f4:
    // 0x45b7f4: 0x8c4400a4  lw          $a0, 0xA4($v0)
    ctx->pc = 0x45b7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x45b7f8: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x45b7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x45b7fc: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x45b7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x45b800: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x45b800u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x45b804: 0x24a53560  addiu       $a1, $a1, 0x3560
    ctx->pc = 0x45b804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13664));
    // 0x45b808: 0x24c638b0  addiu       $a2, $a2, 0x38B0
    ctx->pc = 0x45b808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14512));
    // 0x45b80c: 0xc0f4ffa  jal         func_3D3FE8
    ctx->pc = 0x45B80Cu;
    SET_GPR_U32(ctx, 31, 0x45B814u);
    ctx->pc = 0x45B810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B80Cu;
    // 0x45b810: 0x24e73718  addiu       $a3, $a3, 0x3718 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D3FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3FE8u, 0x45B80Cu, 0x45B814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B814u;
label_45b814:
    // 0x45b814: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x45B814u;
    SET_GPR_U32(ctx, 31, 0x45B81Cu);
    ctx->pc = 0x45B818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B814u;
    // 0x45b818: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x45B814u, 0x45B81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B81Cu;
label_45b81c:
    // 0x45b81c: 0xc116e5a  jal         func_45B968
    ctx->pc = 0x45B81Cu;
    SET_GPR_U32(ctx, 31, 0x45B824u);
    ctx->pc = 0x45B820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B81Cu;
    // 0x45b820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B968u, 0x45B81Cu, 0x45B824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B824u;
label_45b824:
    // 0x45b824: 0x3c056469  lui         $a1, 0x6469
    ctx->pc = 0x45b824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25705 << 16));
    // 0x45b828: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x45b828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x45b82c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45b82cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45b830: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x45b830u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45b834: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x45b834u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x45b838: 0xc0f8be2  jal         func_3E2F88
    ctx->pc = 0x45B838u;
    SET_GPR_U32(ctx, 31, 0x45B840u);
    ctx->pc = 0x45B83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B838u;
    // 0x45b83c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2F88u, 0x45B838u, 0x45B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B840u;
label_45b840:
    // 0x45b840: 0xc116e86  jal         func_45BA18
    ctx->pc = 0x45B840u;
    SET_GPR_U32(ctx, 31, 0x45B848u);
    ctx->pc = 0x45B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B840u;
    // 0x45b844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BA18u, 0x45B840u, 0x45B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B848u;
label_45b848:
    // 0x45b848: 0x8c4200a8  lw          $v0, 0xA8($v0)
    ctx->pc = 0x45b848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x45b84c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45b84cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45b850: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45b850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45b854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45b858: 0x3e00008  jr          $ra
    ctx->pc = 0x45B858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B858u;
        // 0x45b85c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B860u;
}
