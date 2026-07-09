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

// Function: sub_005B0A58
// Address: 0x5b0a58 - 0x5b0b18
void sub_005B0A58_0x5b0a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0A58_0x5b0a58");
#endif

    switch (ctx->pc) {
        case 0x5b0ae4u: goto label_5b0ae4;
        case 0x5b0af8u: goto label_5b0af8;
        case 0x5b0b00u: goto label_5b0b00;
        default: break;
    }

    ctx->pc = 0x5b0a58u;

    // 0x5b0a58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b0a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b0a5c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b0a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b0a60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b0a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b0a64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b0a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b0a68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b0a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b0a6c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5b0a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x5b0a70: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x5b0a70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5b0a74: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x5b0a74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0a78: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x5b0a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x5b0a7c: 0xa2000058  sb          $zero, 0x58($s0)
    ctx->pc = 0x5b0a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0a80: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x5b0a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x5b0a84: 0xa2000060  sb          $zero, 0x60($s0)
    ctx->pc = 0x5b0a84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 96), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0a88: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x5b0a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x5b0a8c: 0xa2000068  sb          $zero, 0x68($s0)
    ctx->pc = 0x5b0a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0a90: 0xa2000069  sb          $zero, 0x69($s0)
    ctx->pc = 0x5b0a90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 105), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0a94: 0xa200006e  sb          $zero, 0x6E($s0)
    ctx->pc = 0x5b0a94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 110), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0a98: 0xa200006f  sb          $zero, 0x6F($s0)
    ctx->pc = 0x5b0a98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 111), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0a9c: 0xa2000070  sb          $zero, 0x70($s0)
    ctx->pc = 0x5b0a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0aa0: 0xa2000071  sb          $zero, 0x71($s0)
    ctx->pc = 0x5b0aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 113), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0aa4: 0xa2000072  sb          $zero, 0x72($s0)
    ctx->pc = 0x5b0aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 114), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0aa8: 0xa2000078  sb          $zero, 0x78($s0)
    ctx->pc = 0x5b0aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 120), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0aac: 0xae00007c  sw          $zero, 0x7C($s0)
    ctx->pc = 0x5b0aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 0));
    // 0x5b0ab0: 0xa2000050  sb          $zero, 0x50($s0)
    ctx->pc = 0x5b0ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0ab4: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x5b0ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x5b0ab8: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x5b0ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0abc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5b0abcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x5b0ac0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5b0ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x5b0ac4: 0xa20000d4  sb          $zero, 0xD4($s0)
    ctx->pc = 0x5b0ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 212), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0ac8: 0xa20000ac  sb          $zero, 0xAC($s0)
    ctx->pc = 0x5b0ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0acc: 0xa20000b8  sb          $zero, 0xB8($s0)
    ctx->pc = 0x5b0accu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0ad0: 0xa20000c0  sb          $zero, 0xC0($s0)
    ctx->pc = 0x5b0ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 192), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0ad4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B0AD4u;
    {
        const bool branch_taken_0x5b0ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B0AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0AD4u;
        // 0x5b0ad8: 0xae0000cc  sw          $zero, 0xCC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0ad4) {
            ctx->pc = 0x5B0AF0u;
            goto label_5b0af0;
        }
    }
    ctx->pc = 0x5B0ADCu;
    // 0x5b0adc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B0ADCu;
    SET_GPR_U32(ctx, 31, 0x5B0AE4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B0ADCu, 0x5B0AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0AE4u;
label_5b0ae4:
    // 0x5b0ae4: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x5b0ae4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5b0ae8: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B0AE8u;
    {
        const bool branch_taken_0x5b0ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5b0ae8) {
            ctx->pc = 0x5B0AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0AE8u;
            // 0x5b0aec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0B08u;
            goto label_5b0b08;
        }
    }
    ctx->pc = 0x5B0AF0u;
label_5b0af0:
    // 0x5b0af0: 0xc16c23e  jal         func_5B08F8
    ctx->pc = 0x5B0AF0u;
    SET_GPR_U32(ctx, 31, 0x5B0AF8u);
    ctx->pc = 0x5B0AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B0AF0u;
    // 0x5b0af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B08F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B08F8u, 0x5B0AF0u, 0x5B0AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0AF8u;
label_5b0af8:
    // 0x5b0af8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B0AF8u;
    SET_GPR_U32(ctx, 31, 0x5B0B00u);
    ctx->pc = 0x5B0AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B0AF8u;
    // 0x5b0afc: 0xae000074  sw          $zero, 0x74($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B0AF8u, 0x5B0B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0B00u;
label_5b0b00:
    // 0x5b0b00: 0xa2020010  sb          $v0, 0x10($s0)
    ctx->pc = 0x5b0b00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b0b04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b0b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b0b08:
    // 0x5b0b08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b0b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b0b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0B0Cu;
        // 0x5b0b10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0B14u;
    // 0x5b0b14: 0x0  nop
    ctx->pc = 0x5b0b14u;
    // NOP
}
