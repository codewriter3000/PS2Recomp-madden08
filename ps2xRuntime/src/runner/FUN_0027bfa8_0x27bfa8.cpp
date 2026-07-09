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

// Function: FUN_0027bfa8
// Address: 0x27bfa8 - 0x27c0b8
void FUN_0027bfa8_0x27bfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027bfa8_0x27bfa8");
#endif

    switch (ctx->pc) {
        case 0x27bff0u: goto label_27bff0;
        case 0x27c018u: goto label_27c018;
        case 0x27c048u: goto label_27c048;
        case 0x27c054u: goto label_27c054;
        default: break;
    }

    ctx->pc = 0x27bfa8u;

    // 0x27bfa8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x27bfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x27bfac: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x27bfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x27bfb0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x27bfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x27bfb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27bfb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bfb8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x27bfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x27bfbc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x27bfbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bfc0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x27bfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x27bfc4: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x27bfc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bfc8: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x27bfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x27bfcc: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x27bfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x27bfd0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x27bfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x27bfd4: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x27bfd4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27bfd8: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x27BFD8u;
    {
        const bool branch_taken_0x27bfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BFD8u;
        // 0x27bfdc: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bfd8) {
            ctx->pc = 0x27C094u;
            goto label_27c094;
        }
    }
    ctx->pc = 0x27BFE0u;
    // 0x27bfe0: 0x24150020  addiu       $s5, $zero, 0x20
    ctx->pc = 0x27bfe0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x27bfe4: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x27bfe4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27bfe8: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x27bfe8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27bfec: 0x0  nop
    ctx->pc = 0x27bfecu;
    // NOP
label_27bff0:
    // 0x27bff0: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x27bff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x27bff4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x27bff4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x27bff8: 0x1055000f  beq         $v0, $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x27BFF8u;
    {
        const bool branch_taken_0x27bff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x27BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BFF8u;
        // 0x27bffc: 0x2123023  subu        $a2, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bff8) {
            ctx->pc = 0x27C038u;
            goto label_27c038;
        }
    }
    ctx->pc = 0x27C000u;
    // 0x27c000: 0x1053000e  beq         $v0, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x27C000u;
    {
        const bool branch_taken_0x27c000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x27C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C000u;
        // 0x27c004: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c000) {
            ctx->pc = 0x27C03Cu;
            goto label_27c03c;
        }
    }
    ctx->pc = 0x27C008u;
    // 0x27c008: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x27C008u;
    {
        const bool branch_taken_0x27c008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C008u;
        // 0x27c00c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c008) {
            ctx->pc = 0x27C038u;
            goto label_27c038;
        }
    }
    ctx->pc = 0x27C010u;
    // 0x27c010: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x27c010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27c014: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x27c014u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_27c018:
    // 0x27c018: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x27c018u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27c01c: 0x50440006  beql        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27C01Cu;
    {
        const bool branch_taken_0x27c01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x27c01c) {
            ctx->pc = 0x27C020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C01Cu;
            // 0x27c020: 0x2123023  subu        $a2, $s0, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C038u;
            goto label_27c038;
        }
    }
    ctx->pc = 0x27C024u;
    // 0x27c024: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x27C024u;
    {
        const bool branch_taken_0x27c024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x27c024) {
            ctx->pc = 0x27C028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C024u;
            // 0x27c028: 0x2123023  subu        $a2, $s0, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C038u;
            goto label_27c038;
        }
    }
    ctx->pc = 0x27C02Cu;
    // 0x27c02c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x27C02Cu;
    {
        const bool branch_taken_0x27c02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27c02c) {
            ctx->pc = 0x27C030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C02Cu;
            // 0x27c030: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27c018;
        }
    }
    ctx->pc = 0x27C034u;
    // 0x27c034: 0x2123023  subu        $a2, $s0, $s2
    ctx->pc = 0x27c034u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_27c038:
    // 0x27c038: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27c038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_27c03c:
    // 0x27c03c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x27c03cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x27c040: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27C040u;
    SET_GPR_U32(ctx, 31, 0x27C048u);
    ctx->pc = 0x27C044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C040u;
    // 0x27c044: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27C040u, 0x27C048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C048u;
label_27c048:
    // 0x27c048: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27c048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27c04c: 0xc1b90c8  jal         func_6E4320
    ctx->pc = 0x27C04Cu;
    SET_GPR_U32(ctx, 31, 0x27C054u);
    ctx->pc = 0x27C050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C04Cu;
    // 0x27c050: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4320u, 0x27C04Cu, 0x27C054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C054u;
label_27c054:
    // 0x27c054: 0x2c420213  sltiu       $v0, $v0, 0x213
    ctx->pc = 0x27c054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)531) ? 1 : 0);
    // 0x27c058: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x27C058u;
    {
        const bool branch_taken_0x27c058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27c058) {
            ctx->pc = 0x27C05Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C058u;
            // 0x27c05c: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C070u;
            goto label_27c070;
        }
    }
    ctx->pc = 0x27C060u;
    // 0x27c060: 0xa2340000  sb          $s4, 0x0($s1)
    ctx->pc = 0x27c060u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x27c064: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x27c064u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x27c068: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x27C068u;
    {
        const bool branch_taken_0x27c068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C068u;
        // 0x27c06c: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c068) {
            ctx->pc = 0x27C084u;
            goto label_27c084;
        }
    }
    ctx->pc = 0x27C070u;
label_27c070:
    // 0x27c070: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x27C070u;
    {
        const bool branch_taken_0x27c070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x27C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C070u;
        // 0x27c074: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c070) {
            ctx->pc = 0x27C084u;
            goto label_27c084;
        }
    }
    ctx->pc = 0x27C078u;
    // 0x27c078: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x27c078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x27c07c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x27c07cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c080: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x27c080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_27c084:
    // 0x27c084: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x27c084u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x27c088: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x27c088u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27c08c: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x27C08Cu;
    {
        const bool branch_taken_0x27c08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C08Cu;
        // 0x27c090: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c08c) {
            ctx->pc = 0x27BFF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27bff0;
        }
    }
    ctx->pc = 0x27C094u;
label_27c094:
    // 0x27c094: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x27c094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x27c098: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x27c098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x27c09c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x27c09cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x27c0a0: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x27c0a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x27c0a4: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x27c0a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x27c0a8: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x27c0a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x27c0ac: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x27c0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x27c0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x27C0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C0B0u;
        // 0x27c0b4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C0B8u;
}
