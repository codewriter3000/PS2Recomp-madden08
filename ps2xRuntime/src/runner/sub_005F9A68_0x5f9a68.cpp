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

// Function: sub_005F9A68
// Address: 0x5f9a68 - 0x5f9dc8
void sub_005F9A68_0x5f9a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F9A68_0x5f9a68");
#endif

    switch (ctx->pc) {
        case 0x5f9a70u: goto label_5f9a70;
        case 0x5f9abcu: goto label_5f9abc;
        case 0x5f9aecu: goto label_5f9aec;
        case 0x5f9b1cu: goto label_5f9b1c;
        case 0x5f9b4cu: goto label_5f9b4c;
        case 0x5f9b7cu: goto label_5f9b7c;
        case 0x5f9bacu: goto label_5f9bac;
        case 0x5f9bdcu: goto label_5f9bdc;
        case 0x5f9c0cu: goto label_5f9c0c;
        case 0x5f9c3cu: goto label_5f9c3c;
        case 0x5f9c6cu: goto label_5f9c6c;
        case 0x5f9c9cu: goto label_5f9c9c;
        case 0x5f9cccu: goto label_5f9ccc;
        case 0x5f9cfcu: goto label_5f9cfc;
        case 0x5f9d2cu: goto label_5f9d2c;
        case 0x5f9d5cu: goto label_5f9d5c;
        case 0x5f9d8cu: goto label_5f9d8c;
        case 0x5f9dbcu: goto label_5f9dbc;
        default: break;
    }

    ctx->pc = 0x5f9a68u;

    // 0x5f9a68: 0x2484001c  addiu       $a0, $a0, 0x1C
    ctx->pc = 0x5f9a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x5f9a6c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5f9a6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f9a70:
    // 0x5f9a70: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x5f9a70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x5f9a74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5f9a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5f9a78: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x5f9a78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f9a7c: 0x0  nop
    ctx->pc = 0x5f9a7cu;
    // NOP
    // 0x5f9a80: 0x0  nop
    ctx->pc = 0x5f9a80u;
    // NOP
    // 0x5f9a84: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5F9A84u;
    {
        const bool branch_taken_0x5f9a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F9A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9A84u;
        // 0x5f9a88: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9a84) {
            ctx->pc = 0x5F9A70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f9a70;
        }
    }
    ctx->pc = 0x5F9A8Cu;
    // 0x5f9a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9A94u;
    // 0x5f9a94: 0x0  nop
    ctx->pc = 0x5f9a94u;
    // NOP
    // 0x5f9a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9a9c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9aa4: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9aa8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9aa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9aac: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9AACu;
    {
        const bool branch_taken_0x5f9aac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9AACu;
        // 0x5f9ab0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9aac) {
            ctx->pc = 0x5F9ABCu;
            goto label_5f9abc;
        }
    }
    ctx->pc = 0x5F9AB4u;
    // 0x5f9ab4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9AB4u;
    SET_GPR_U32(ctx, 31, 0x5F9ABCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9AB4u, 0x5F9ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9ABCu;
label_5f9abc:
    // 0x5f9abc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9AC0u;
        // 0x5f9ac4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9AC8u;
    // 0x5f9ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9acc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9ad4: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9ad8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9ad8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9adc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9ADCu;
    {
        const bool branch_taken_0x5f9adc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9ADCu;
        // 0x5f9ae0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9adc) {
            ctx->pc = 0x5F9AECu;
            goto label_5f9aec;
        }
    }
    ctx->pc = 0x5F9AE4u;
    // 0x5f9ae4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9AE4u;
    SET_GPR_U32(ctx, 31, 0x5F9AECu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9AE4u, 0x5F9AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9AECu;
label_5f9aec:
    // 0x5f9aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9af0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9AF0u;
        // 0x5f9af4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9AF8u;
    // 0x5f9af8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9afc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9b04: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9b08: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9b08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9b0c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9B0Cu;
    {
        const bool branch_taken_0x5f9b0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9B0Cu;
        // 0x5f9b10: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9b0c) {
            ctx->pc = 0x5F9B1Cu;
            goto label_5f9b1c;
        }
    }
    ctx->pc = 0x5F9B14u;
    // 0x5f9b14: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9B14u;
    SET_GPR_U32(ctx, 31, 0x5F9B1Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9B14u, 0x5F9B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9B1Cu;
label_5f9b1c:
    // 0x5f9b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9b20: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9B20u;
        // 0x5f9b24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9B28u;
    // 0x5f9b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9b2c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9b34: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9b38: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9b38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9b3c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9B3Cu;
    {
        const bool branch_taken_0x5f9b3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9B3Cu;
        // 0x5f9b40: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9b3c) {
            ctx->pc = 0x5F9B4Cu;
            goto label_5f9b4c;
        }
    }
    ctx->pc = 0x5F9B44u;
    // 0x5f9b44: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9B44u;
    SET_GPR_U32(ctx, 31, 0x5F9B4Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9B44u, 0x5F9B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9B4Cu;
label_5f9b4c:
    // 0x5f9b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9b50: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9B50u;
        // 0x5f9b54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9B58u;
    // 0x5f9b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9b5c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9b60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9b64: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9b68: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9b68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9b6c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9B6Cu;
    {
        const bool branch_taken_0x5f9b6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9B6Cu;
        // 0x5f9b70: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9b6c) {
            ctx->pc = 0x5F9B7Cu;
            goto label_5f9b7c;
        }
    }
    ctx->pc = 0x5F9B74u;
    // 0x5f9b74: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9B74u;
    SET_GPR_U32(ctx, 31, 0x5F9B7Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9B74u, 0x5F9B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9B7Cu;
label_5f9b7c:
    // 0x5f9b7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9b80: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9B80u;
        // 0x5f9b84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9B88u;
    // 0x5f9b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9b8c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9b90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9b94: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9b98: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9b98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9b9c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9B9Cu;
    {
        const bool branch_taken_0x5f9b9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9B9Cu;
        // 0x5f9ba0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9b9c) {
            ctx->pc = 0x5F9BACu;
            goto label_5f9bac;
        }
    }
    ctx->pc = 0x5F9BA4u;
    // 0x5f9ba4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9BA4u;
    SET_GPR_U32(ctx, 31, 0x5F9BACu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9BA4u, 0x5F9BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9BACu;
label_5f9bac:
    // 0x5f9bac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9BB0u;
        // 0x5f9bb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9BB8u;
    // 0x5f9bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9bbc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9bc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9bc4: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9bc8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9bc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9bcc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9BCCu;
    {
        const bool branch_taken_0x5f9bcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9BCCu;
        // 0x5f9bd0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9bcc) {
            ctx->pc = 0x5F9BDCu;
            goto label_5f9bdc;
        }
    }
    ctx->pc = 0x5F9BD4u;
    // 0x5f9bd4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9BD4u;
    SET_GPR_U32(ctx, 31, 0x5F9BDCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9BD4u, 0x5F9BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9BDCu;
label_5f9bdc:
    // 0x5f9bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9be0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9BE0u;
        // 0x5f9be4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9BE8u;
    // 0x5f9be8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9bec: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9bf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9bf4: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9bf8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9bf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9bfc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9BFCu;
    {
        const bool branch_taken_0x5f9bfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9BFCu;
        // 0x5f9c00: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9bfc) {
            ctx->pc = 0x5F9C0Cu;
            goto label_5f9c0c;
        }
    }
    ctx->pc = 0x5F9C04u;
    // 0x5f9c04: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9C04u;
    SET_GPR_U32(ctx, 31, 0x5F9C0Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9C04u, 0x5F9C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9C0Cu;
label_5f9c0c:
    // 0x5f9c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9c10: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9C10u;
        // 0x5f9c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9C18u;
    // 0x5f9c18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9c1c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9c20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9c24: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9c28: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9c28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9c2c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9C2Cu;
    {
        const bool branch_taken_0x5f9c2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9C2Cu;
        // 0x5f9c30: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9c2c) {
            ctx->pc = 0x5F9C3Cu;
            goto label_5f9c3c;
        }
    }
    ctx->pc = 0x5F9C34u;
    // 0x5f9c34: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9C34u;
    SET_GPR_U32(ctx, 31, 0x5F9C3Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9C34u, 0x5F9C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9C3Cu;
label_5f9c3c:
    // 0x5f9c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9c40: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9C40u;
        // 0x5f9c44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9C48u;
    // 0x5f9c48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9c4c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9c54: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9c58: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9c58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9c5c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9C5Cu;
    {
        const bool branch_taken_0x5f9c5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9C5Cu;
        // 0x5f9c60: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9c5c) {
            ctx->pc = 0x5F9C6Cu;
            goto label_5f9c6c;
        }
    }
    ctx->pc = 0x5F9C64u;
    // 0x5f9c64: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9C64u;
    SET_GPR_U32(ctx, 31, 0x5F9C6Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9C64u, 0x5F9C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9C6Cu;
label_5f9c6c:
    // 0x5f9c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9c70: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9C70u;
        // 0x5f9c74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9C78u;
    // 0x5f9c78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9c7c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9c84: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9c88: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9c88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9c8c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9C8Cu;
    {
        const bool branch_taken_0x5f9c8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9C8Cu;
        // 0x5f9c90: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9c8c) {
            ctx->pc = 0x5F9C9Cu;
            goto label_5f9c9c;
        }
    }
    ctx->pc = 0x5F9C94u;
    // 0x5f9c94: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9C94u;
    SET_GPR_U32(ctx, 31, 0x5F9C9Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9C94u, 0x5F9C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9C9Cu;
label_5f9c9c:
    // 0x5f9c9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9CA0u;
        // 0x5f9ca4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9CA8u;
    // 0x5f9ca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9cac: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9cb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9cb4: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9cb8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9cb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9cbc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9CBCu;
    {
        const bool branch_taken_0x5f9cbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9CBCu;
        // 0x5f9cc0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9cbc) {
            ctx->pc = 0x5F9CCCu;
            goto label_5f9ccc;
        }
    }
    ctx->pc = 0x5F9CC4u;
    // 0x5f9cc4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9CC4u;
    SET_GPR_U32(ctx, 31, 0x5F9CCCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9CC4u, 0x5F9CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9CCCu;
label_5f9ccc:
    // 0x5f9ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9CD0u;
        // 0x5f9cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9CD8u;
    // 0x5f9cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9cdc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9ce4: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9ce8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9ce8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9cec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9CECu;
    {
        const bool branch_taken_0x5f9cec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9CECu;
        // 0x5f9cf0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9cec) {
            ctx->pc = 0x5F9CFCu;
            goto label_5f9cfc;
        }
    }
    ctx->pc = 0x5F9CF4u;
    // 0x5f9cf4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9CF4u;
    SET_GPR_U32(ctx, 31, 0x5F9CFCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9CF4u, 0x5F9CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9CFCu;
label_5f9cfc:
    // 0x5f9cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9d00: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9D00u;
        // 0x5f9d04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9D08u;
    // 0x5f9d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9d0c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9d14: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9d18: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9d18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9d1c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9D1Cu;
    {
        const bool branch_taken_0x5f9d1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9D1Cu;
        // 0x5f9d20: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9d1c) {
            ctx->pc = 0x5F9D2Cu;
            goto label_5f9d2c;
        }
    }
    ctx->pc = 0x5F9D24u;
    // 0x5f9d24: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9D24u;
    SET_GPR_U32(ctx, 31, 0x5F9D2Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9D24u, 0x5F9D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9D2Cu;
label_5f9d2c:
    // 0x5f9d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9d30: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9D30u;
        // 0x5f9d34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9D38u;
    // 0x5f9d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9d3c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9d44: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9d48: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9d48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9d4c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9D4Cu;
    {
        const bool branch_taken_0x5f9d4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9D4Cu;
        // 0x5f9d50: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9d4c) {
            ctx->pc = 0x5F9D5Cu;
            goto label_5f9d5c;
        }
    }
    ctx->pc = 0x5F9D54u;
    // 0x5f9d54: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9D54u;
    SET_GPR_U32(ctx, 31, 0x5F9D5Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9D54u, 0x5F9D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9D5Cu;
label_5f9d5c:
    // 0x5f9d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9d60: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9D60u;
        // 0x5f9d64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9D68u;
    // 0x5f9d68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9d6c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9d70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9d74: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9d78: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9d78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9d7c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9D7Cu;
    {
        const bool branch_taken_0x5f9d7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9D7Cu;
        // 0x5f9d80: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9d7c) {
            ctx->pc = 0x5F9D8Cu;
            goto label_5f9d8c;
        }
    }
    ctx->pc = 0x5F9D84u;
    // 0x5f9d84: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9D84u;
    SET_GPR_U32(ctx, 31, 0x5F9D8Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9D84u, 0x5F9D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9D8Cu;
label_5f9d8c:
    // 0x5f9d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9d90: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9D90u;
        // 0x5f9d94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9D98u;
    // 0x5f9d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9d9c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9da0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9da4: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9da8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9da8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9dac: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9DACu;
    {
        const bool branch_taken_0x5f9dac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9DACu;
        // 0x5f9db0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9dac) {
            ctx->pc = 0x5F9DBCu;
            goto label_5f9dbc;
        }
    }
    ctx->pc = 0x5F9DB4u;
    // 0x5f9db4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9DB4u;
    SET_GPR_U32(ctx, 31, 0x5F9DBCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9DB4u, 0x5F9DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9DBCu;
label_5f9dbc:
    // 0x5f9dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9DC0u;
        // 0x5f9dc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9DC8u;
}
