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

// Function: sub_007B0AA0
// Address: 0x7b0aa0 - 0x7b0b50
void sub_007B0AA0_0x7b0aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B0AA0_0x7b0aa0");
#endif

    switch (ctx->pc) {
        case 0x7b0aecu: goto label_7b0aec;
        case 0x7b0b08u: goto label_7b0b08;
        default: break;
    }

    ctx->pc = 0x7b0aa0u;

    // 0x7b0aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b0aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b0aa4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b0aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b0aa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b0aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b0aac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b0aacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0ab0: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7b0ab0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7b0ab4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7b0ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7b0ab8: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x7B0AB8u;
    {
        const bool branch_taken_0x7b0ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b0ab8) {
            ctx->pc = 0x7B0ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0AB8u;
            // 0x7b0abc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0B40u;
            goto label_7b0b40;
        }
    }
    ctx->pc = 0x7B0AC0u;
    // 0x7b0ac0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7b0ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7b0ac4: 0x3c05007b  lui         $a1, 0x7B
    ctx->pc = 0x7b0ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)123 << 16));
    // 0x7b0ac8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7b0ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7b0acc: 0x24a50988  addiu       $a1, $a1, 0x988
    ctx->pc = 0x7b0accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2440));
    // 0x7b0ad0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7b0ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7b0ad4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7b0ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0ad8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7b0ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7b0adc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x7b0adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x7b0ae0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b0ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0ae4: 0xc1ec274  jal         func_7B09D0
    ctx->pc = 0x7B0AE4u;
    SET_GPR_U32(ctx, 31, 0x7B0AECu);
    ctx->pc = 0x7B0AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0AE4u;
    // 0x7b0ae8: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B09D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B09D0u, 0x7B0AE4u, 0x7B0AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0AECu;
label_7b0aec:
    // 0x7b0aec: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7b0aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7b0af0: 0xac630004  sw          $v1, 0x4($v1)
    ctx->pc = 0x7b0af0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 3));
    // 0x7b0af4: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7b0af4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7b0af8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7B0AF8u;
    {
        const bool branch_taken_0x7b0af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0AF8u;
        // 0x7b0afc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0af8) {
            ctx->pc = 0x7B0B30u;
            goto label_7b0b30;
        }
    }
    ctx->pc = 0x7B0B00u;
    // 0x7b0b00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b0b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0b04: 0x0  nop
    ctx->pc = 0x7b0b04u;
    // NOP
label_7b0b08:
    // 0x7b0b08: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7b0b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7b0b0c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7b0b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7b0b10: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x7b0b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x7b0b14: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7b0b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b0b18: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7b0b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7b0b1c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7b0b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x7b0b20: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7b0b20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7b0b24: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7b0b24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7b0b28: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7B0B28u;
    {
        const bool branch_taken_0x7b0b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B0B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0B28u;
        // 0x7b0b2c: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0b28) {
            ctx->pc = 0x7B0B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0b08;
        }
    }
    ctx->pc = 0x7B0B30u;
label_7b0b30:
    // 0x7b0b30: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7b0b30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7b0b34: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7b0b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x7b0b38: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x7b0b38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7b0b3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b0b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b0b40:
    // 0x7b0b40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b0b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b0b44: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0B44u;
        // 0x7b0b48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0B4Cu;
    // 0x7b0b4c: 0x0  nop
    ctx->pc = 0x7b0b4cu;
    // NOP
}
