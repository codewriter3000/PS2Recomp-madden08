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

// Function: sub_003A8A20
// Address: 0x3a8a20 - 0x3a8b28
void sub_003A8A20_0x3a8a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A8A20_0x3a8a20");
#endif

    switch (ctx->pc) {
        case 0x3a8a54u: goto label_3a8a54;
        case 0x3a8a70u: goto label_3a8a70;
        case 0x3a8aa0u: goto label_3a8aa0;
        case 0x3a8ae0u: goto label_3a8ae0;
        case 0x3a8aecu: goto label_3a8aec;
        case 0x3a8b00u: goto label_3a8b00;
        default: break;
    }

    ctx->pc = 0x3a8a20u;

    // 0x3a8a20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a8a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a8a24: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a8a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8a28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a8a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a8a2c: 0x244202c8  addiu       $v0, $v0, 0x2C8
    ctx->pc = 0x3a8a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 712));
    // 0x3a8a30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a8a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a8a34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a8a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8a3c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a8a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a8a40: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3a8a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3a8a44: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A8A44u;
    {
        const bool branch_taken_0x3a8a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8A44u;
        // 0x3a8a48: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8a44) {
            ctx->pc = 0x3A8A54u;
            goto label_3a8a54;
        }
    }
    ctx->pc = 0x3A8A4Cu;
    // 0x3a8a4c: 0xc0e7ee2  jal         func_39FB88
    ctx->pc = 0x3A8A4Cu;
    SET_GPR_U32(ctx, 31, 0x3A8A54u);
    ctx->pc = 0x39FB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FB88u, 0x3A8A4Cu, 0x3A8A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8A54u;
label_3a8a54:
    // 0x3a8a54: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a8a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8a58: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a8a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a8a5c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a8a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a8a60: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A8A60u;
    {
        const bool branch_taken_0x3a8a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8A60u;
        // 0x3a8a64: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8a60) {
            ctx->pc = 0x3A8A70u;
            goto label_3a8a70;
        }
    }
    ctx->pc = 0x3A8A68u;
    // 0x3a8a68: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A8A68u;
    SET_GPR_U32(ctx, 31, 0x3A8A70u);
    ctx->pc = 0x3A8A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8A68u;
    // 0x3a8a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A8A68u, 0x3A8A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8A70u;
label_3a8a70:
    // 0x3a8a70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a8a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a8a74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a8a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a8a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8A7Cu;
        // 0x3a8a80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8A84u;
    // 0x3a8a84: 0x0  nop
    ctx->pc = 0x3a8a84u;
    // NOP
    // 0x3a8a88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a8a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a8a8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8a90: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a8a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a8a94: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a8a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8a98: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A8A98u;
    SET_GPR_U32(ctx, 31, 0x3A8AA0u);
    ctx->pc = 0x3A8A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8A98u;
    // 0x3a8a9c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A8A98u, 0x3A8AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8AA0u;
label_3a8aa0:
    // 0x3a8aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8AA4u;
        // 0x3a8aa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8AACu;
    // 0x3a8aac: 0x0  nop
    ctx->pc = 0x3a8aacu;
    // NOP
    // 0x3a8ab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a8ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a8ab4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a8ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8ab8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a8ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a8abc: 0x244202e8  addiu       $v0, $v0, 0x2E8
    ctx->pc = 0x3a8abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 744));
    // 0x3a8ac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a8ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a8ac4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a8ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8acc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a8accu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8ad0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a8ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a8ad4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a8ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a8ad8: 0xc0ea2d0  jal         func_3A8B40
    ctx->pc = 0x3A8AD8u;
    SET_GPR_U32(ctx, 31, 0x3A8AE0u);
    ctx->pc = 0x3A8ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8AD8u;
    // 0x3a8adc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8B40u, 0x3A8AD8u, 0x3A8AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8AE0u;
label_3a8ae0:
    // 0x3a8ae0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a8ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8ae4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A8AE4u;
    SET_GPR_U32(ctx, 31, 0x3A8AECu);
    ctx->pc = 0x3A8AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8AE4u;
    // 0x3a8ae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A8AE4u, 0x3A8AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8AECu;
label_3a8aec:
    // 0x3a8aec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a8aecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a8af0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A8AF0u;
    {
        const bool branch_taken_0x3a8af0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8AF0u;
        // 0x3a8af4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8af0) {
            ctx->pc = 0x3A8B00u;
            goto label_3a8b00;
        }
    }
    ctx->pc = 0x3A8AF8u;
    // 0x3a8af8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A8AF8u;
    SET_GPR_U32(ctx, 31, 0x3A8B00u);
    ctx->pc = 0x3A8AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8AF8u;
    // 0x3a8afc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A8AF8u, 0x3A8B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8B00u;
label_3a8b00:
    // 0x3a8b00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a8b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a8b04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a8b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a8b08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8B0Cu;
        // 0x3a8b10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8B14u;
    // 0x3a8b14: 0x0  nop
    ctx->pc = 0x3a8b14u;
    // NOP
    // 0x3a8b18: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a8b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a8b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8B1Cu;
        // 0x3a8b20: 0x24424f88  addiu       $v0, $v0, 0x4F88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20360));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8B24u;
    // 0x3a8b24: 0x0  nop
    ctx->pc = 0x3a8b24u;
    // NOP
}
