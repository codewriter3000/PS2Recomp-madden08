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

// Function: sub_0051BF98
// Address: 0x51bf98 - 0x51cab0
void sub_0051BF98_0x51bf98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051BF98_0x51bf98");
#endif

    switch (ctx->pc) {
        case 0x51bff8u: goto label_51bff8;
        case 0x51c0a8u: goto label_51c0a8;
        case 0x51c0d0u: goto label_51c0d0;
        case 0x51c0f4u: goto label_51c0f4;
        case 0x51c110u: goto label_51c110;
        case 0x51c11cu: goto label_51c11c;
        case 0x51c148u: goto label_51c148;
        case 0x51c150u: goto label_51c150;
        case 0x51c170u: goto label_51c170;
        case 0x51c17cu: goto label_51c17c;
        case 0x51c188u: goto label_51c188;
        case 0x51c1b8u: goto label_51c1b8;
        case 0x51c220u: goto label_51c220;
        case 0x51c234u: goto label_51c234;
        case 0x51c2e8u: goto label_51c2e8;
        case 0x51c310u: goto label_51c310;
        case 0x51c344u: goto label_51c344;
        case 0x51c374u: goto label_51c374;
        case 0x51c388u: goto label_51c388;
        case 0x51c39cu: goto label_51c39c;
        case 0x51c3f0u: goto label_51c3f0;
        case 0x51c47cu: goto label_51c47c;
        case 0x51c4d4u: goto label_51c4d4;
        case 0x51c4e0u: goto label_51c4e0;
        case 0x51c4fcu: goto label_51c4fc;
        case 0x51c598u: goto label_51c598;
        case 0x51c5b8u: goto label_51c5b8;
        case 0x51c614u: goto label_51c614;
        case 0x51c6b0u: goto label_51c6b0;
        case 0x51c6c0u: goto label_51c6c0;
        case 0x51c6dcu: goto label_51c6dc;
        case 0x51c7d0u: goto label_51c7d0;
        case 0x51c7dcu: goto label_51c7dc;
        case 0x51c818u: goto label_51c818;
        case 0x51c85cu: goto label_51c85c;
        case 0x51c8c8u: goto label_51c8c8;
        case 0x51c908u: goto label_51c908;
        case 0x51c93cu: goto label_51c93c;
        case 0x51c9a8u: goto label_51c9a8;
        case 0x51c9c0u: goto label_51c9c0;
        case 0x51ca48u: goto label_51ca48;
        case 0x51ca6cu: goto label_51ca6c;
        default: break;
    }

    ctx->pc = 0x51bf98u;

    // 0x51bf98: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x51bf98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bf9c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x51bf9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x51bfa0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x51bfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x51bfa4: 0x24e80a78  addiu       $t0, $a3, 0xA78
    ctx->pc = 0x51bfa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 2680));
    // 0x51bfa8: 0x246abb28  addiu       $t2, $v1, -0x44D8
    ctx->pc = 0x51bfa8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949672));
    // 0x51bfac: 0x9104001c  lbu         $a0, 0x1C($t0)
    ctx->pc = 0x51bfacu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x51bfb0: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x51bfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x51bfb4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x51bfb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x51bfb8: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x51bfb8u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x51bfbc: 0x340cffff  ori         $t4, $zero, 0xFFFF
    ctx->pc = 0x51bfbcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x51bfc0: 0x14800028  bnez        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x51BFC0u;
    {
        const bool branch_taken_0x51bfc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x51BFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BFC0u;
        // 0x51bfc4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bfc0) {
            ctx->pc = 0x51C064u;
            goto label_51c064;
        }
    }
    ctx->pc = 0x51BFC8u;
    // 0x51bfc8: 0x90e20a78  lbu         $v0, 0xA78($a3)
    ctx->pc = 0x51bfc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2680)));
    // 0x51bfcc: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x51BFCCu;
    {
        const bool branch_taken_0x51bfcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BFCCu;
        // 0x51bfd0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bfcc) {
            ctx->pc = 0x51C060u;
            goto label_51c060;
        }
    }
    ctx->pc = 0x51BFD4u;
    // 0x51bfd4: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x51bfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x51bfd8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51bfd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51bfdc: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x51bfdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51bfe0: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x51BFE0u;
    {
        const bool branch_taken_0x51bfe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51BFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BFE0u;
        // 0x51bfe4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bfe0) {
            ctx->pc = 0x51C044u;
            goto label_51c044;
        }
    }
    ctx->pc = 0x51BFE8u;
    // 0x51bfe8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x51bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x51bfec: 0x2447bb40  addiu       $a3, $v0, -0x44C0
    ctx->pc = 0x51bfecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949696));
    // 0x51bff0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x51bff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x51bff4: 0x0  nop
    ctx->pc = 0x51bff4u;
    // NOP
label_51bff8:
    // 0x51bff8: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x51bff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x51bffc: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x51bffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x51c000: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x51c000u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x51c004: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51c004u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51c008: 0x2ca40008  sltiu       $a0, $a1, 0x8
    ctx->pc = 0x51c008u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x51c00c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x51c00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x51c010: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x51c010u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x51c014: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x51C014u;
    {
        const bool branch_taken_0x51c014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C014u;
        // 0x51c018: 0x1635821  addu        $t3, $t3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c014) {
            ctx->pc = 0x51C044u;
            goto label_51c044;
        }
    }
    ctx->pc = 0x51C01Cu;
    // 0x51c01c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x51c01cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x51c020: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x51c020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x51c024: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x51c024u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x51c028: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x51C028u;
    {
        const bool branch_taken_0x51c028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C028u;
        // 0x51c02c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c028) {
            ctx->pc = 0x51C044u;
            goto label_51c044;
        }
    }
    ctx->pc = 0x51C030u;
    // 0x51c030: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x51c030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x51c034: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x51c034u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x51c038: 0x123182b  sltu        $v1, $t1, $v1
    ctx->pc = 0x51c038u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x51c03c: 0x1060ffee  beqz        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x51C03Cu;
    {
        const bool branch_taken_0x51c03c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C03Cu;
        // 0x51c040: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c03c) {
            ctx->pc = 0x51BFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51bff8;
        }
    }
    ctx->pc = 0x51C044u;
label_51c044:
    // 0x51c044: 0xcb102b  sltu        $v0, $a2, $t3
    ctx->pc = 0x51c044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x51c048: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51C048u;
    {
        const bool branch_taken_0x51c048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C048u;
        // 0x51c04c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c048) {
            ctx->pc = 0x51C058u;
            goto label_51c058;
        }
    }
    ctx->pc = 0x51C050u;
    // 0x51c050: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51C050u;
    {
        const bool branch_taken_0x51c050 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x51c050) {
            ctx->pc = 0x51C064u;
            goto label_51c064;
        }
    }
    ctx->pc = 0x51C058u;
label_51c058:
    // 0x51c058: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x51C058u;
    {
        const bool branch_taken_0x51c058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C058u;
        // 0x51c05c: 0xa0602d  daddu       $t4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c058) {
            ctx->pc = 0x51C064u;
            goto label_51c064;
        }
    }
    ctx->pc = 0x51C060u;
label_51c060:
    // 0x51c060: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x51c060u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51c064:
    // 0x51c064: 0x3e00008  jr          $ra
    ctx->pc = 0x51C064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C064u;
        // 0x51c068: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C06Cu;
    // 0x51c06c: 0x0  nop
    ctx->pc = 0x51c06cu;
    // NOP
    // 0x51c070: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x51c070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x51c074: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x51c074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x51c078: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x51c078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x51c07c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x51c07cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c080: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x51c080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x51c084: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x51c084u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c088: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x51c088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x51c08c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x51c08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x51c090: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x51c090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x51c094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51c094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51c098: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x51c098u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x51c09c: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x51c09cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c0a0: 0xc153e20  jal         func_54F880
    ctx->pc = 0x51C0A0u;
    SET_GPR_U32(ctx, 31, 0x51C0A8u);
    ctx->pc = 0x51C0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C0A0u;
    // 0x51c0a4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F880u, 0x51C0A0u, 0x51C0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C0A8u;
label_51c0a8:
    // 0x51c0a8: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x51c0a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c0ac: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x51C0ACu;
    {
        const bool branch_taken_0x51c0ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C0ACu;
        // 0x51c0b0: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c0ac) {
            ctx->pc = 0x51C1CCu;
            goto label_51c1cc;
        }
    }
    ctx->pc = 0x51C0B4u;
    // 0x51c0b4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x51c0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x51c0b8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x51c0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x51c0bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51c0bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51c0c0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x51c0c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51c0c4: 0x2455ce98  addiu       $s5, $v0, -0x3168
    ctx->pc = 0x51c0c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954648));
    // 0x51c0c8: 0x2474bb58  addiu       $s4, $v1, -0x44A8
    ctx->pc = 0x51c0c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949720));
    // 0x51c0cc: 0x0  nop
    ctx->pc = 0x51c0ccu;
    // NOP
label_51c0d0:
    // 0x51c0d0: 0x240200f4  addiu       $v0, $zero, 0xF4
    ctx->pc = 0x51c0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51c0d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x51c0d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c0d8: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x51c0d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x51c0dc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x51c0dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x51c0e0: 0x240500f4  addiu       $a1, $zero, 0xF4
    ctx->pc = 0x51c0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51c0e4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x51c0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x51c0e8: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x51c0e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x51c0ec: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x51C0ECu;
    SET_GPR_U32(ctx, 31, 0x51C0F4u);
    ctx->pc = 0x51C0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C0ECu;
    // 0x51c0f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x51C0ECu, 0x51C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C0F4u;
label_51c0f4:
    // 0x51c0f4: 0xae0000a4  sw          $zero, 0xA4($s0)
    ctx->pc = 0x51c0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
    // 0x51c0f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51c0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c0fc: 0xae0000a8  sw          $zero, 0xA8($s0)
    ctx->pc = 0x51c0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 0));
    // 0x51c100: 0x260500b4  addiu       $a1, $s0, 0xB4
    ctx->pc = 0x51c100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    // 0x51c104: 0xae0000ac  sw          $zero, 0xAC($s0)
    ctx->pc = 0x51c104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 0));
    // 0x51c108: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51C108u;
    SET_GPR_U32(ctx, 31, 0x51C110u);
    ctx->pc = 0x51C10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C108u;
    // 0x51c10c: 0xae0000b0  sw          $zero, 0xB0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51C108u, 0x51C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C110u;
label_51c110:
    // 0x51c110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51c110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c114: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51C114u;
    SET_GPR_U32(ctx, 31, 0x51C11Cu);
    ctx->pc = 0x51C118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C114u;
    // 0x51c118: 0x260500cc  addiu       $a1, $s0, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51C114u, 0x51C11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C11Cu;
label_51c11c:
    // 0x51c11c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x51c11cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51c120: 0x3c07ffc0  lui         $a3, 0xFFC0
    ctx->pc = 0x51c120u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65472 << 16));
    // 0x51c124: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x51c124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x51c128: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51c128u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51c12c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51c12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c130: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x51c130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x51c134: 0x3c06ffc0  lui         $a2, 0xFFC0
    ctx->pc = 0x51c134u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65472 << 16));
    // 0x51c138: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x51c138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x51c13c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x51c13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x51c140: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51C140u;
    SET_GPR_U32(ctx, 31, 0x51C148u);
    ctx->pc = 0x51C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C140u;
    // 0x51c144: 0xe6010010  swc1        $f1, 0x10($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51C140u, 0x51C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C148u;
label_51c148:
    // 0x51c148: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x51C148u;
    SET_GPR_U32(ctx, 31, 0x51C150u);
    ctx->pc = 0x51C14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C148u;
    // 0x51c14c: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x51C148u, 0x51C150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C150u;
label_51c150:
    // 0x51c150: 0xae0000d4  sw          $zero, 0xD4($s0)
    ctx->pc = 0x51c150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 0));
    // 0x51c154: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x51c154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51c158: 0xae0000e8  sw          $zero, 0xE8($s0)
    ctx->pc = 0x51c158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 0));
    // 0x51c15c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51c15cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c160: 0xe61400ec  swc1        $f20, 0xEC($s0)
    ctx->pc = 0x51c160u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 236), bits); }
    // 0x51c164: 0xe61400f0  swc1        $f20, 0xF0($s0)
    ctx->pc = 0x51c164u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 240), bits); }
    // 0x51c168: 0xc153e7a  jal         func_54F9E8
    ctx->pc = 0x51C168u;
    SET_GPR_U32(ctx, 31, 0x51C170u);
    ctx->pc = 0x51C16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C168u;
    // 0x51c16c: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F9E8u, 0x51C168u, 0x51C170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C170u;
label_51c170:
    // 0x51c170: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x51c170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x51c174: 0xc11db18  jal         func_476C60
    ctx->pc = 0x51C174u;
    SET_GPR_U32(ctx, 31, 0x51C17Cu);
    ctx->pc = 0x51C178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C174u;
    // 0x51c178: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x51C174u, 0x51C17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C17Cu;
label_51c17c:
    // 0x51c17c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x51c17cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c180: 0xc15e1f2  jal         func_5787C8
    ctx->pc = 0x51C180u;
    SET_GPR_U32(ctx, 31, 0x51C188u);
    ctx->pc = 0x51C184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C180u;
    // 0x51c184: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5787C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5787C8u, 0x51C180u, 0x51C188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C188u;
label_51c188:
    // 0x51c188: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x51c188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c18c: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x51C18Cu;
    {
        const bool branch_taken_0x51c18c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x51c18c) {
            ctx->pc = 0x51C190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51C18Cu;
            // 0x51c190: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51C1BCu;
            goto label_51c1bc;
        }
    }
    ctx->pc = 0x51C194u;
    // 0x51c194: 0x56200009  bnel        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x51C194u;
    {
        const bool branch_taken_0x51c194 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x51c194) {
            ctx->pc = 0x51C198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51C194u;
            // 0x51c198: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51C1BCu;
            goto label_51c1bc;
        }
    }
    ctx->pc = 0x51C19Cu;
    // 0x51c19c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x51c19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x51c1a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x51c1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c1a4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x51c1a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51c1a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x51c1a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c1ac: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x51c1acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x51c1b0: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x51C1B0u;
    SET_GPR_U32(ctx, 31, 0x51C1B8u);
    ctx->pc = 0x51C1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C1B0u;
    // 0x51c1b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x51C1B0u, 0x51C1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C1B8u;
label_51c1b8:
    // 0x51c1b8: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x51c1b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_51c1bc:
    // 0x51c1bc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x51c1bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x51c1c0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x51c1c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51c1c4: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x51C1C4u;
    {
        const bool branch_taken_0x51c1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C1C4u;
        // 0x51c1c8: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c1c4) {
            ctx->pc = 0x51C0D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c0d0;
        }
    }
    ctx->pc = 0x51C1CCu;
label_51c1cc:
    // 0x51c1cc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x51c1ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51c1d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51c1d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c1d4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x51c1d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51c1d8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x51c1d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51c1dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x51c1dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c1e0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x51c1e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c1e4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x51c1e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51c1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51c1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51c1ec: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x51c1ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51c1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x51C1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C1F0u;
        // 0x51c1f4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C1F8u;
    // 0x51c1f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51c1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51c1fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51c1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51c200: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x51c200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51c204: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51c204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51c208: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x51c208u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c20c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51c20cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51c210: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x51c210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x51c214: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x51C214u;
    {
        const bool branch_taken_0x51c214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C214u;
        // 0x51c218: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c214) {
            ctx->pc = 0x51C248u;
            goto label_51c248;
        }
    }
    ctx->pc = 0x51C21Cu;
    // 0x51c21c: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x51c21cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_51c220:
    // 0x51c220: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x51c220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x51c224: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x51C224u;
    {
        const bool branch_taken_0x51c224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51c224) {
            ctx->pc = 0x51C228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51C224u;
            // 0x51c228: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51C238u;
            goto label_51c238;
        }
    }
    ctx->pc = 0x51C22Cu;
    // 0x51c22c: 0xc147df8  jal         func_51F7E0
    ctx->pc = 0x51C22Cu;
    SET_GPR_U32(ctx, 31, 0x51C234u);
    ctx->pc = 0x51C230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C22Cu;
    // 0x51c230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F7E0u, 0x51C22Cu, 0x51C234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C234u;
label_51c234:
    // 0x51c234: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x51c234u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_51c238:
    // 0x51c238: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x51c238u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x51c23c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x51c23cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51c240: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x51C240u;
    {
        const bool branch_taken_0x51c240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C240u;
        // 0x51c244: 0x261000f4  addiu       $s0, $s0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c240) {
            ctx->pc = 0x51C220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c220;
        }
    }
    ctx->pc = 0x51C248u;
label_51c248:
    // 0x51c248: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51c248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c24c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51c24cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c250: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51c250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c254: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51c254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51c258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51c258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51c25c: 0x3e00008  jr          $ra
    ctx->pc = 0x51C25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C25Cu;
        // 0x51c260: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C264u;
    // 0x51c264: 0x0  nop
    ctx->pc = 0x51c264u;
    // NOP
    // 0x51c268: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x51c268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x51c26c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x51c26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x51c270: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x51c270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x51c274: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x51c274u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c278: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x51c278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x51c27c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x51c27cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c280: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x51c280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x51c284: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x51c284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x51c288: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x51c288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x51c28c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x51c28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x51c290: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x51c290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x51c294: 0x12800032  beqz        $s4, . + 4 + (0x32 << 2)
    ctx->pc = 0x51C294u;
    {
        const bool branch_taken_0x51c294 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C294u;
        // 0x51c298: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c294) {
            ctx->pc = 0x51C360u;
            goto label_51c360;
        }
    }
    ctx->pc = 0x51C29Cu;
    // 0x51c29c: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x51c29cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c2a0: 0x92840000  lbu         $a0, 0x0($s4)
    ctx->pc = 0x51c2a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x51c2a4: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x51c2a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x51c2a8: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x51c2a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x51c2ac: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x51c2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x51c2b0: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x51c2b0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x51c2b4: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x51c2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x51c2b8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x51c2b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51c2bc: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x51c2bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x51c2c0: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x51C2C0u;
    {
        const bool branch_taken_0x51c2c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C2C0u;
        // 0x51c2c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c2c0) {
            ctx->pc = 0x51C3B4u;
            goto label_51c3b4;
        }
    }
    ctx->pc = 0x51C2C8u;
    // 0x51c2c8: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x51c2c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c2cc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x51c2ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51c2d0: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x51C2D0u;
    {
        const bool branch_taken_0x51c2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C2D0u;
        // 0x51c2d4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c2d0) {
            ctx->pc = 0x51C3B0u;
            goto label_51c3b0;
        }
    }
    ctx->pc = 0x51C2D8u;
    // 0x51c2d8: 0x26960010  addiu       $s6, $s4, 0x10
    ctx->pc = 0x51c2d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x51c2dc: 0x26750010  addiu       $s5, $s3, 0x10
    ctx->pc = 0x51c2dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x51c2e0: 0x26920008  addiu       $s2, $s4, 0x8
    ctx->pc = 0x51c2e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x51c2e4: 0x26710008  addiu       $s1, $s3, 0x8
    ctx->pc = 0x51c2e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_51c2e8:
    // 0x51c2e8: 0x8f828d10  lw          $v0, -0x72F0($gp)
    ctx->pc = 0x51c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51c2ec: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x51c2ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x51c2f0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x51c2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x51c2f4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x51c2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x51c2f8: 0x2822823  subu        $a1, $s4, $v0
    ctx->pc = 0x51c2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x51c2fc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x51c2fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c300: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x51c300u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x51c304: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x51c304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x51c308: 0xc153f0c  jal         func_54FC30
    ctx->pc = 0x51C308u;
    SET_GPR_U32(ctx, 31, 0x51C310u);
    ctx->pc = 0x51C30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C308u;
    // 0x51c30c: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FC30u, 0x51C308u, 0x51C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C310u;
label_51c310:
    // 0x51c310: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x51c310u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x51c314: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x51c314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x51c318: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x51c318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x51c31c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x51c31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c320: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x51c320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c324: 0x240600ec  addiu       $a2, $zero, 0xEC
    ctx->pc = 0x51c324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
    // 0x51c328: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x51c328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x51c32c: 0x26d600f4  addiu       $s6, $s6, 0xF4
    ctx->pc = 0x51c32cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 244));
    // 0x51c330: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x51c330u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x51c334: 0x26b500f4  addiu       $s5, $s5, 0xF4
    ctx->pc = 0x51c334u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 244));
    // 0x51c338: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x51c338u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x51c33c: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x51C33Cu;
    SET_GPR_U32(ctx, 31, 0x51C344u);
    ctx->pc = 0x51C340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C33Cu;
    // 0x51c340: 0x265200f4  addiu       $s2, $s2, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x51C33Cu, 0x51C344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C344u;
label_51c344:
    // 0x51c344: 0x263100f4  addiu       $s1, $s1, 0xF4
    ctx->pc = 0x51c344u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
    // 0x51c348: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x51c348u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c34c: 0x2e3182a  slt         $v1, $s7, $v1
    ctx->pc = 0x51c34cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x51c350: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x51C350u;
    {
        const bool branch_taken_0x51c350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C350u;
        // 0x51c354: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c350) {
            ctx->pc = 0x51C2E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c2e8;
        }
    }
    ctx->pc = 0x51C358u;
    // 0x51c358: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x51C358u;
    {
        const bool branch_taken_0x51c358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C358u;
        // 0x51c35c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c358) {
            ctx->pc = 0x51C3B4u;
            goto label_51c3b4;
        }
    }
    ctx->pc = 0x51C360u;
label_51c360:
    // 0x51c360: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51c360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c364: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x51c364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x51c368: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x51c368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c36c: 0xc206886  jal         func_81A218
    ctx->pc = 0x51C36Cu;
    SET_GPR_U32(ctx, 31, 0x51C374u);
    ctx->pc = 0x51C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C36Cu;
    // 0x51c370: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x51C36Cu, 0x51C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C374u;
label_51c374:
    // 0x51c374: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x51c374u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c378: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x51C378u;
    {
        const bool branch_taken_0x51c378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C378u;
        // 0x51c37c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c378) {
            ctx->pc = 0x51C3B0u;
            goto label_51c3b0;
        }
    }
    ctx->pc = 0x51C380u;
    // 0x51c380: 0x2671000c  addiu       $s1, $s3, 0xC
    ctx->pc = 0x51c380u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x51c384: 0x0  nop
    ctx->pc = 0x51c384u;
    // NOP
label_51c388:
    // 0x51c388: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51c388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c38c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51c38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c390: 0x240500f0  addiu       $a1, $zero, 0xF0
    ctx->pc = 0x51c390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x51c394: 0xc206886  jal         func_81A218
    ctx->pc = 0x51C394u;
    SET_GPR_U32(ctx, 31, 0x51C39Cu);
    ctx->pc = 0x51C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C394u;
    // 0x51c398: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x51C394u, 0x51C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C39Cu;
label_51c39c:
    // 0x51c39c: 0x263100f4  addiu       $s1, $s1, 0xF4
    ctx->pc = 0x51c39cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
    // 0x51c3a0: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x51c3a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c3a4: 0x2e3182a  slt         $v1, $s7, $v1
    ctx->pc = 0x51c3a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x51c3a8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x51C3A8u;
    {
        const bool branch_taken_0x51c3a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C3A8u;
        // 0x51c3ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c3a8) {
            ctx->pc = 0x51C388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c388;
        }
    }
    ctx->pc = 0x51C3B0u;
label_51c3b0:
    // 0x51c3b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x51c3b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_51c3b4:
    // 0x51c3b4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x51c3b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51c3b8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x51c3b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51c3bc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x51c3bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51c3c0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x51c3c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51c3c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x51c3c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51c3c8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x51c3c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c3cc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x51c3ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c3d0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x51c3d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51c3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51c3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51c3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x51C3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C3D8u;
        // 0x51c3dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C3E0u;
    // 0x51c3e0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51c3e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51c3e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x51C3E4u;
    {
        const bool branch_taken_0x51c3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C3E4u;
        // 0x51c3e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c3e4) {
            ctx->pc = 0x51C40Cu;
            goto label_51c40c;
        }
    }
    ctx->pc = 0x51C3ECu;
    // 0x51c3ec: 0x2483000c  addiu       $v1, $a0, 0xC
    ctx->pc = 0x51c3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_51c3f0:
    // 0x51c3f0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x51c3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x51c3f4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x51c3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x51c3f8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51c3f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51c3fc: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x51c3fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51c400: 0x0  nop
    ctx->pc = 0x51c400u;
    // NOP
    // 0x51c404: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x51C404u;
    {
        const bool branch_taken_0x51c404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C404u;
        // 0x51c408: 0x246300f4  addiu       $v1, $v1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c404) {
            ctx->pc = 0x51C3F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c3f0;
        }
    }
    ctx->pc = 0x51C40Cu;
label_51c40c:
    // 0x51c40c: 0x3e00008  jr          $ra
    ctx->pc = 0x51C40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C40Cu;
        // 0x51c410: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C414u;
    // 0x51c414: 0x0  nop
    ctx->pc = 0x51c414u;
    // NOP
    // 0x51c418: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x51c418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x51c41c: 0x240200f4  addiu       $v0, $zero, 0xF4
    ctx->pc = 0x51c41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51c420: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x51c420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x51c424: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x51c424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x51c428: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x51c428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x51c42c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51c42cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c430: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x51c430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x51c434: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x51c434u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51c438: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x51c438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x51c43c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x51c43cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c440: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x51c440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x51c444: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x51c444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c448: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x51c448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x51c44c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51c44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51c450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51c454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51c454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c458: 0x2613001c  addiu       $s3, $s0, 0x1C
    ctx->pc = 0x51c458u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x51c45c: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x51c45cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51c460: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x51c460u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x51c464: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x51c464u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x51c468: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x51c468u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x51c46c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x51c46cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x51c470: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x51c470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x51c474: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x51C474u;
    SET_GPR_U32(ctx, 31, 0x51C47Cu);
    ctx->pc = 0x51C478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C474u;
    // 0x51c478: 0x24c600fc  addiu       $a2, $a2, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x51C474u, 0x51C47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C47Cu;
label_51c47c:
    // 0x51c47c: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x51c47cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x51c480: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51c480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c484: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x51c484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51c488: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x51c488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51c48c: 0x6a23000f  ldl         $v1, 0xF($s1)
    ctx->pc = 0x51c48cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x51c490: 0x6e230008  ldr         $v1, 0x8($s1)
    ctx->pc = 0x51c490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x51c494: 0x6a250017  ldl         $a1, 0x17($s1)
    ctx->pc = 0x51c494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x51c498: 0x6e250010  ldr         $a1, 0x10($s1)
    ctx->pc = 0x51c498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x51c49c: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x51c49cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x51c4a0: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x51c4a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c4a4: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x51c4a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c4a8: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x51c4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c4ac: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x51c4acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c4b0: 0xb2050017  sdl         $a1, 0x17($s0)
    ctx->pc = 0x51c4b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c4b4: 0xb6050010  sdr         $a1, 0x10($s0)
    ctx->pc = 0x51c4b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c4b8: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x51c4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x51c4bc: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x51c4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x51c4c0: 0x26300014  addiu       $s0, $s1, 0x14
    ctx->pc = 0x51c4c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x51c4c4: 0xd20018  mult        $zero, $a2, $s2
    ctx->pc = 0x51c4c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x51c4c8: 0x3012  mflo        $a2
    ctx->pc = 0x51c4c8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x51c4cc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x51C4CCu;
    SET_GPR_U32(ctx, 31, 0x51C4D4u);
    ctx->pc = 0x51C4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C4CCu;
    // 0x51c4d0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x51C4CCu, 0x51C4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C4D4u;
label_51c4d4:
    // 0x51c4d4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x51c4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x51c4d8: 0x721018  mult        $v0, $v1, $s2
    ctx->pc = 0x51c4d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x51c4dc: 0x539821  addu        $s3, $v0, $s3
    ctx->pc = 0x51c4dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_51c4e0:
    // 0x51c4e0: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x51c4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51c4e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51c4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c4e8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x51c4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x51c4ec: 0xd50018  mult        $zero, $a2, $s5
    ctx->pc = 0x51c4ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x51c4f0: 0x3012  mflo        $a2
    ctx->pc = 0x51c4f0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x51c4f4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x51C4F4u;
    SET_GPR_U32(ctx, 31, 0x51C4FCu);
    ctx->pc = 0x51C4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C4F4u;
    // 0x51c4f8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x51C4F4u, 0x51C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C4FCu;
label_51c4fc:
    // 0x51c4fc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51c500: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x51c500u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c504: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x51c504u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x51c508: 0x296a021  addu        $s4, $s4, $s6
    ctx->pc = 0x51c508u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x51c50c: 0x552018  mult        $a0, $v0, $s5
    ctx->pc = 0x51c50cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x51c510: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x51c510u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x51c514: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x51C514u;
    {
        const bool branch_taken_0x51c514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C514u;
        // 0x51c518: 0x939821  addu        $s3, $a0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c514) {
            ctx->pc = 0x51C4E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c4e0;
        }
    }
    ctx->pc = 0x51C51Cu;
    // 0x51c51c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x51c51cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51c520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51c520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51c524: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x51c524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51c528: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x51c528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51c52c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x51c52cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51c530: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x51c530u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c534: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x51c534u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c538: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x51c538u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51c53c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51c53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51c540: 0x3e00008  jr          $ra
    ctx->pc = 0x51C540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C540u;
        // 0x51c544: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C548u;
    // 0x51c548: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x51c548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x51c54c: 0x24870008  addiu       $a3, $a0, 0x8
    ctx->pc = 0x51c54cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x51c550: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x51c550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x51c554: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x51c554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x51c558: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x51c558u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c55c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x51c55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x51c560: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x51c560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x51c564: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x51c564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x51c568: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x51c568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x51c56c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x51c56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x51c570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51c570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51c574: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x51c574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51c578: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x51c578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51c57c: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x51c57cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c580: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x51c580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c584: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51c584u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51c588: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x51C588u;
    {
        const bool branch_taken_0x51c588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C588u;
        // 0x51c58c: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c588) {
            ctx->pc = 0x51C67Cu;
            goto label_51c67c;
        }
    }
    ctx->pc = 0x51C590u;
    // 0x51c590: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x51c590u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x51c594: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x51c594u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
label_51c598:
    // 0x51c598: 0x24e60004  addiu       $a2, $a3, 0x4
    ctx->pc = 0x51c598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x51c59c: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x51c59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x51c5a0: 0x661025  or          $v0, $v1, $a2
    ctx->pc = 0x51c5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x51c5a4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x51c5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x51c5a8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x51C5A8u;
    {
        const bool branch_taken_0x51c5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C5A8u;
        // 0x51c5ac: 0x24a800f4  addiu       $t0, $a1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c5a8) {
            ctx->pc = 0x51C60Cu;
            goto label_51c60c;
        }
    }
    ctx->pc = 0x51C5B0u;
    // 0x51c5b0: 0x24e700f4  addiu       $a3, $a3, 0xF4
    ctx->pc = 0x51c5b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 244));
    // 0x51c5b4: 0x24a500e4  addiu       $a1, $a1, 0xE4
    ctx->pc = 0x51c5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 228));
label_51c5b8:
    // 0x51c5b8: 0x686b0007  ldl         $t3, 0x7($v1)
    ctx->pc = 0x51c5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x51c5bc: 0x6c6b0000  ldr         $t3, 0x0($v1)
    ctx->pc = 0x51c5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x51c5c0: 0x686c000f  ldl         $t4, 0xF($v1)
    ctx->pc = 0x51c5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x51c5c4: 0x6c6c0008  ldr         $t4, 0x8($v1)
    ctx->pc = 0x51c5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x51c5c8: 0x686d0017  ldl         $t5, 0x17($v1)
    ctx->pc = 0x51c5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x51c5cc: 0x6c6d0010  ldr         $t5, 0x10($v1)
    ctx->pc = 0x51c5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x51c5d0: 0x6862001f  ldl         $v0, 0x1F($v1)
    ctx->pc = 0x51c5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51c5d4: 0x6c620018  ldr         $v0, 0x18($v1)
    ctx->pc = 0x51c5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51c5d8: 0xb0cb0007  sdl         $t3, 0x7($a2)
    ctx->pc = 0x51c5d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5dc: 0xb4cb0000  sdr         $t3, 0x0($a2)
    ctx->pc = 0x51c5dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5e0: 0xb0cc000f  sdl         $t4, 0xF($a2)
    ctx->pc = 0x51c5e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5e4: 0xb4cc0008  sdr         $t4, 0x8($a2)
    ctx->pc = 0x51c5e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5e8: 0xb0cd0017  sdl         $t5, 0x17($a2)
    ctx->pc = 0x51c5e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5ec: 0xb4cd0010  sdr         $t5, 0x10($a2)
    ctx->pc = 0x51c5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5f0: 0xb0c2001f  sdl         $v0, 0x1F($a2)
    ctx->pc = 0x51c5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5f4: 0xb4c20018  sdr         $v0, 0x18($a2)
    ctx->pc = 0x51c5f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c5f8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x51c5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x51c5fc: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x51C5FCu;
    {
        const bool branch_taken_0x51c5fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x51C600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C5FCu;
        // 0x51c600: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c5fc) {
            ctx->pc = 0x51C5B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c5b8;
        }
    }
    ctx->pc = 0x51C604u;
    // 0x51c604: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x51C604u;
    {
        const bool branch_taken_0x51c604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x51c604) {
            ctx->pc = 0x51C640u;
            goto label_51c640;
        }
    }
    ctx->pc = 0x51C60Cu;
label_51c60c:
    // 0x51c60c: 0x24e700f4  addiu       $a3, $a3, 0xF4
    ctx->pc = 0x51c60cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 244));
    // 0x51c610: 0x24a500e4  addiu       $a1, $a1, 0xE4
    ctx->pc = 0x51c610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 228));
label_51c614:
    // 0x51c614: 0xdc6b0000  ld          $t3, 0x0($v1)
    ctx->pc = 0x51c614u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51c618: 0xdc6c0008  ld          $t4, 0x8($v1)
    ctx->pc = 0x51c618u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x51c61c: 0xdc6d0010  ld          $t5, 0x10($v1)
    ctx->pc = 0x51c61cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x51c620: 0xdc620018  ld          $v0, 0x18($v1)
    ctx->pc = 0x51c620u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x51c624: 0xfccb0000  sd          $t3, 0x0($a2)
    ctx->pc = 0x51c624u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 11));
    // 0x51c628: 0xfccc0008  sd          $t4, 0x8($a2)
    ctx->pc = 0x51c628u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 12));
    // 0x51c62c: 0xfccd0010  sd          $t5, 0x10($a2)
    ctx->pc = 0x51c62cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 13));
    // 0x51c630: 0xfcc20018  sd          $v0, 0x18($a2)
    ctx->pc = 0x51c630u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 2));
    // 0x51c634: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x51c634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x51c638: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x51C638u;
    {
        const bool branch_taken_0x51c638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x51C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C638u;
        // 0x51c63c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c638) {
            ctx->pc = 0x51C614u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c614;
        }
    }
    ctx->pc = 0x51C640u;
label_51c640:
    // 0x51c640: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x51c640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x51c644: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x51c644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x51c648: 0x686b000f  ldl         $t3, 0xF($v1)
    ctx->pc = 0x51c648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x51c64c: 0x6c6b0008  ldr         $t3, 0x8($v1)
    ctx->pc = 0x51c64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x51c650: 0xb0c50007  sdl         $a1, 0x7($a2)
    ctx->pc = 0x51c650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c654: 0xb4c50000  sdr         $a1, 0x0($a2)
    ctx->pc = 0x51c654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c658: 0xb0cb000f  sdl         $t3, 0xF($a2)
    ctx->pc = 0x51c658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c65c: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x51c65cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c660: 0xb4cb0008  sdr         $t3, 0x8($a2)
    ctx->pc = 0x51c660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c664: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x51c664u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x51c668: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x51c668u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x51c66c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51c66cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51c670: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x51c670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51c674: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x51C674u;
    {
        const bool branch_taken_0x51c674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C674u;
        // 0x51c678: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c674) {
            ctx->pc = 0x51C598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c598;
        }
    }
    ctx->pc = 0x51C67Cu;
label_51c67c:
    // 0x51c67c: 0x8c920004  lw          $s2, 0x4($a0)
    ctx->pc = 0x51c67cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x51c680: 0x24100030  addiu       $s0, $zero, 0x30
    ctx->pc = 0x51c680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51c684: 0x24b1001c  addiu       $s1, $a1, 0x1C
    ctx->pc = 0x51c684u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
    // 0x51c688: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x51c688u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51c68c: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x51c68cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x51c690: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51c690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c694: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x51c694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x51c698: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x51c698u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x51c69c: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x51c69cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x51c6a0: 0x26530014  addiu       $s3, $s2, 0x14
    ctx->pc = 0x51c6a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x51c6a4: 0x3012  mflo        $a2
    ctx->pc = 0x51c6a4u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x51c6a8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x51C6A8u;
    SET_GPR_U32(ctx, 31, 0x51C6B0u);
    ctx->pc = 0x51C6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C6A8u;
    // 0x51c6ac: 0x3c160001  lui         $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x51C6A8u, 0x51C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C6B0u;
label_51c6b0:
    // 0x51c6b0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x51c6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x51c6b4: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x51c6b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x51c6b8: 0x518821  addu        $s1, $v0, $s1
    ctx->pc = 0x51c6b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x51c6bc: 0x0  nop
    ctx->pc = 0x51c6bcu;
    // NOP
label_51c6c0:
    // 0x51c6c0: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x51c6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x51c6c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51c6c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c6c8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x51c6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c6cc: 0xd50018  mult        $zero, $a2, $s5
    ctx->pc = 0x51c6ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x51c6d0: 0x3012  mflo        $a2
    ctx->pc = 0x51c6d0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x51c6d4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x51C6D4u;
    SET_GPR_U32(ctx, 31, 0x51C6DCu);
    ctx->pc = 0x51C6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C6D4u;
    // 0x51c6d8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x51C6D4u, 0x51C6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C6DCu;
label_51c6dc:
    // 0x51c6dc: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x51c6dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c6e0: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x51c6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x51c6e4: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x51c6e4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x51c6e8: 0x296a021  addu        $s4, $s4, $s6
    ctx->pc = 0x51c6e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x51c6ec: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x51c6ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x51c6f0: 0x951818  mult        $v1, $a0, $s5
    ctx->pc = 0x51c6f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x51c6f4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x51C6F4u;
    {
        const bool branch_taken_0x51c6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C6F4u;
        // 0x51c6f8: 0x718821  addu        $s1, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c6f4) {
            ctx->pc = 0x51C6C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c6c0;
        }
    }
    ctx->pc = 0x51C6FCu;
    // 0x51c6fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x51c6fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51c700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51c700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51c704: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x51c704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51c708: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x51c708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51c70c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x51c70cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51c710: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x51c710u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c714: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x51c714u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c718: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x51c718u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51c71c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51c71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51c720: 0x3e00008  jr          $ra
    ctx->pc = 0x51C720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C720u;
        // 0x51c724: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C728u;
    // 0x51c728: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51c728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51c72c: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x51c72cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51c730: 0x240700f4  addiu       $a3, $zero, 0xF4
    ctx->pc = 0x51c730u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51c734: 0x24080060  addiu       $t0, $zero, 0x60
    ctx->pc = 0x51c734u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x51c738: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x51c738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x51c73c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51c73cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51c740: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x51c740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x51c744: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x51c744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x51c748: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x51c748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x51c74c: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x51c74cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x51c750: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x51c750u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x51c754: 0x882018  mult        $a0, $a0, $t0
    ctx->pc = 0x51c754u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x51c758: 0x24630118  addiu       $v1, $v1, 0x118
    ctx->pc = 0x51c758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 280));
    // 0x51c75c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x51c75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x51c760: 0x3e00008  jr          $ra
    ctx->pc = 0x51C760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C760u;
        // 0x51c764: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C768u;
    // 0x51c768: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x51c768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x51c76c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x51c76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x51c770: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x51c770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x51c774: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x51c774u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c778: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x51c778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x51c77c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x51c77cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c780: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x51c780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x51c784: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x51c784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x51c788: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x51c788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x51c78c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x51c78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x51c790: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x51c790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x51c794: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x51c794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x51c798: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x51c798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x51c79c: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x51c79cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x51c7a0: 0x9282002e  lbu         $v0, 0x2E($s4)
    ctx->pc = 0x51c7a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 46)));
    // 0x51c7a4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51C7A4u;
    {
        const bool branch_taken_0x51c7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C7A4u;
        // 0x51c7a8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c7a4) {
            ctx->pc = 0x51C7C4u;
            goto label_51c7c4;
        }
    }
    ctx->pc = 0x51C7ACu;
    // 0x51c7ac: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x51c7acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c7b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51c7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51c7b4: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x51c7b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c7b8: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x51c7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x51c7bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x51C7BCu;
    {
        const bool branch_taken_0x51c7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C7BCu;
        // 0x51c7c0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c7bc) {
            ctx->pc = 0x51C7C8u;
            goto label_51c7c8;
        }
    }
    ctx->pc = 0x51C7C4u;
label_51c7c4:
    // 0x51c7c4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x51c7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_51c7c8:
    // 0x51c7c8: 0xc14745a  jal         func_51D168
    ctx->pc = 0x51C7C8u;
    SET_GPR_U32(ctx, 31, 0x51C7D0u);
    ctx->pc = 0x51C7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C7C8u;
    // 0x51c7cc: 0x8e840028  lw          $a0, 0x28($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x51C7C8u, 0x51C7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C7D0u;
label_51c7d0:
    // 0x51c7d0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x51c7d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c7d4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51C7D4u;
    SET_GPR_U32(ctx, 31, 0x51C7DCu);
    ctx->pc = 0x51C7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C7D4u;
    // 0x51c7d8: 0x26a40028  addiu       $a0, $s5, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51C7D4u, 0x51C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C7DCu;
label_51c7dc:
    // 0x51c7dc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x51c7dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c7e0: 0x8ee2000c  lw          $v0, 0xC($s7)
    ctx->pc = 0x51c7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x51c7e4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x51c7e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x51c7e8: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x51C7E8u;
    {
        const bool branch_taken_0x51c7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C7E8u;
        // 0x51c7ec: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c7e8) {
            ctx->pc = 0x51C940u;
            goto label_51c940;
        }
    }
    ctx->pc = 0x51C7F0u;
    // 0x51c7f0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x51c7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c7f4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x51c7f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c7f8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x51c7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x51c7fc: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x51c7fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x51c800: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x51c800u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x51c804: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x51c804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51c808: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x51c808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x51c80c: 0x6000024  bltz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x51C80Cu;
    {
        const bool branch_taken_0x51c80c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x51C810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C80Cu;
        // 0x51c810: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c80c) {
            ctx->pc = 0x51C8A0u;
            goto label_51c8a0;
        }
    }
    ctx->pc = 0x51C814u;
    // 0x51c814: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x51c814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_51c818:
    // 0x51c818: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51c818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51c81c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x51C81Cu;
    {
        const bool branch_taken_0x51c81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C81Cu;
        // 0x51c820: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c81c) {
            ctx->pc = 0x51C834u;
            goto label_51c834;
        }
    }
    ctx->pc = 0x51C824u;
    // 0x51c824: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x51c824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x51c828: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x51c828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x51c82c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x51C82Cu;
    {
        const bool branch_taken_0x51c82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C82Cu;
        // 0x51c830: 0x9051000c  lbu         $s1, 0xC($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c82c) {
            ctx->pc = 0x51C840u;
            goto label_51c840;
        }
    }
    ctx->pc = 0x51C834u;
label_51c834:
    // 0x51c834: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x51c834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x51c838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x51c838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x51c83c: 0x9051000d  lbu         $s1, 0xD($v0)
    ctx->pc = 0x51c83cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
label_51c840:
    // 0x51c840: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x51c840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c844: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x51c844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c848: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x51c848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c84c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x51c84cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c850: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x51c850u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51c854: 0xc1479b8  jal         func_51E6E0
    ctx->pc = 0x51C854u;
    SET_GPR_U32(ctx, 31, 0x51C85Cu);
    ctx->pc = 0x51C858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C854u;
    // 0x51c858: 0x27a90020  addiu       $t1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E6E0u, 0x51C854u, 0x51C85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C85Cu;
label_51c85c:
    // 0x51c85c: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x51c85cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c860: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x51c860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51c864: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x51c864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x51c868: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x51C868u;
    {
        const bool branch_taken_0x51c868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51C86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C868u;
        // 0x51c86c: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c868) {
            ctx->pc = 0x51C894u;
            goto label_51c894;
        }
    }
    ctx->pc = 0x51C870u;
    // 0x51c870: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x51c870u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x51c874: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x51c874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51c878: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x51c878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51c87c: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x51c87cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c880: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x51c880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51c884: 0xafb10024  sw          $s1, 0x24($sp)
    ctx->pc = 0x51c884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 17));
    // 0x51c888: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x51c888u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51c88c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x51c88cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51c890: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x51c890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_51c894:
    // 0x51c894: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x51c894u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x51c898: 0x601ffdf  bgez        $s0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x51C898u;
    {
        const bool branch_taken_0x51c898 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x51C89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C898u;
        // 0x51c89c: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c898) {
            ctx->pc = 0x51C818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c818;
        }
    }
    ctx->pc = 0x51C8A0u;
label_51c8a0:
    // 0x51c8a0: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x51c8a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x51c8a4: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x51C8A4u;
    {
        const bool branch_taken_0x51c8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51c8a4) {
            ctx->pc = 0x51C8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51C8A4u;
            // 0x51c8a8: 0x8e620008  lw          $v0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51C91Cu;
            goto label_51c91c;
        }
    }
    ctx->pc = 0x51C8ACu;
    // 0x51c8ac: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x51c8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c8b0: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x51c8b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x51c8b4: 0x6000021  bltz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x51C8B4u;
    {
        const bool branch_taken_0x51c8b4 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x51C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C8B4u;
        // 0x51c8b8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c8b4) {
            ctx->pc = 0x51C93Cu;
            goto label_51c93c;
        }
    }
    ctx->pc = 0x51C8BCu;
    // 0x51c8bc: 0x109100  sll         $s2, $s0, 4
    ctx->pc = 0x51c8bcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x51c8c0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x51c8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x51c8c4: 0x0  nop
    ctx->pc = 0x51c8c4u;
    // NOP
label_51c8c8:
    // 0x51c8c8: 0x14540005  bne         $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x51C8C8u;
    {
        const bool branch_taken_0x51c8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x51C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C8C8u;
        // 0x51c8cc: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c8c8) {
            ctx->pc = 0x51C8E0u;
            goto label_51c8e0;
        }
    }
    ctx->pc = 0x51C8D0u;
    // 0x51c8d0: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x51c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x51c8d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x51c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x51c8d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x51C8D8u;
    {
        const bool branch_taken_0x51c8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C8D8u;
        // 0x51c8dc: 0x9051000c  lbu         $s1, 0xC($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c8d8) {
            ctx->pc = 0x51C8ECu;
            goto label_51c8ec;
        }
    }
    ctx->pc = 0x51C8E0u;
label_51c8e0:
    // 0x51c8e0: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x51c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x51c8e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x51c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x51c8e8: 0x9051000d  lbu         $s1, 0xD($v0)
    ctx->pc = 0x51c8e8u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
label_51c8ec:
    // 0x51c8ec: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x51c8ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x51c8f0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x51c8f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c8f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x51c8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c8f8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x51c8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c8fc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x51c8fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c900: 0xc14781c  jal         func_51E070
    ctx->pc = 0x51C900u;
    SET_GPR_U32(ctx, 31, 0x51C908u);
    ctx->pc = 0x51C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C900u;
    // 0x51c904: 0x2652fff0  addiu       $s2, $s2, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E070u, 0x51C900u, 0x51C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C908u;
label_51c908:
    // 0x51c908: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x51c908u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x51c90c: 0x601ffee  bgez        $s0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x51C90Cu;
    {
        const bool branch_taken_0x51c90c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x51C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C90Cu;
        // 0x51c910: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c90c) {
            ctx->pc = 0x51C8C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c8c8;
        }
    }
    ctx->pc = 0x51C914u;
    // 0x51c914: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x51C914u;
    {
        const bool branch_taken_0x51c914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C914u;
        // 0x51c918: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c914) {
            ctx->pc = 0x51C940u;
            goto label_51c940;
        }
    }
    ctx->pc = 0x51C91Cu;
label_51c91c:
    // 0x51c91c: 0x1e3100  sll         $a2, $fp, 4
    ctx->pc = 0x51c91cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x51c920: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x51c920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x51c924: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x51c924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c928: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x51c928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c92c: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x51c92cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x51c930: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x51c930u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x51c934: 0xc14781c  jal         func_51E070
    ctx->pc = 0x51C934u;
    SET_GPR_U32(ctx, 31, 0x51C93Cu);
    ctx->pc = 0x51C938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C934u;
    // 0x51c938: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E070u, 0x51C934u, 0x51C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C93Cu;
label_51c93c:
    // 0x51c93c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x51c93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_51c940:
    // 0x51c940: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x51c940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x51c944: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x51c944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x51c948: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x51c948u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51c94c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x51c94cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51c950: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x51c950u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51c954: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x51c954u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51c958: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x51c958u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51c95c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x51c95cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51c960: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x51c960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c964: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x51c964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51c968: 0x3e00008  jr          $ra
    ctx->pc = 0x51C968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C968u;
        // 0x51c96c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C970u;
    // 0x51c970: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x51c970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51c974: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51c974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51c978: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51c978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51c97c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x51c97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x51c980: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x51c980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c984: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x51c984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x51c988: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x51c988u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c98c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x51c98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x51c990: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51c990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51c994: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51c994u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51c998: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x51C998u;
    {
        const bool branch_taken_0x51c998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C998u;
        // 0x51c99c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c998) {
            ctx->pc = 0x51C9D4u;
            goto label_51c9d4;
        }
    }
    ctx->pc = 0x51C9A0u;
    // 0x51c9a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x51c9a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c9a4: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x51c9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_51c9a8:
    // 0x51c9a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x51c9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c9ac: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x51c9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x51c9b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51c9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c9b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x51c9b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x51c9b8: 0xc15de36  jal         func_5778D8
    ctx->pc = 0x51C9B8u;
    SET_GPR_U32(ctx, 31, 0x51C9C0u);
    ctx->pc = 0x51C9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C9B8u;
    // 0x51c9bc: 0x263100f4  addiu       $s1, $s1, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5778D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5778D8u, 0x51C9B8u, 0x51C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C9C0u;
label_51c9c0:
    // 0x51c9c0: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51c9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51c9c4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51c9c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51c9c8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x51c9c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51c9cc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x51C9CCu;
    {
        const bool branch_taken_0x51c9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C9CCu;
        // 0x51c9d0: 0x711021  addu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c9cc) {
            ctx->pc = 0x51C9A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c9a8;
        }
    }
    ctx->pc = 0x51C9D4u;
label_51c9d4:
    // 0x51c9d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51c9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51c9d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x51c9d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c9dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x51c9dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c9e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x51c9e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51c9e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51c9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51c9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x51C9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C9E8u;
        // 0x51c9ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C9F0u;
    // 0x51c9f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x51c9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x51c9f4: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51c9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51c9f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x51c9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x51c9fc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x51c9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x51ca00: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x51ca00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca04: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x51ca04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x51ca08: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x51ca08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca0c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x51ca0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x51ca10: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x51ca10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca14: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x51ca14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x51ca18: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x51ca18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca1c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x51ca1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x51ca20: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x51ca20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca24: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x51ca24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x51ca28: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x51ca28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca2c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x51ca2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x51ca30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51ca30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51ca34: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51ca34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51ca38: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x51CA38u;
    {
        const bool branch_taken_0x51ca38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CA38u;
        // 0x51ca3c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ca38) {
            ctx->pc = 0x51CA84u;
            goto label_51ca84;
        }
    }
    ctx->pc = 0x51CA40u;
    // 0x51ca40: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x51ca40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca44: 0x0  nop
    ctx->pc = 0x51ca44u;
    // NOP
label_51ca48:
    // 0x51ca48: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x51ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x51ca4c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51ca4cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51ca50: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x51ca50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x51ca54: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x51ca54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca58: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x51ca58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca5c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x51ca5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca60: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x51ca60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ca64: 0xc15deaa  jal         func_577AA8
    ctx->pc = 0x51CA64u;
    SET_GPR_U32(ctx, 31, 0x51CA6Cu);
    ctx->pc = 0x51CA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CA64u;
    // 0x51ca68: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577AA8u, 0x51CA64u, 0x51CA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CA6Cu;
label_51ca6c:
    // 0x51ca6c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x51ca6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x51ca70: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51ca70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51ca74: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51ca74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51ca78: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x51ca78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51ca7c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x51CA7Cu;
    {
        const bool branch_taken_0x51ca7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CA7Cu;
        // 0x51ca80: 0x263100f4  addiu       $s1, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ca7c) {
            ctx->pc = 0x51CA48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51ca48;
        }
    }
    ctx->pc = 0x51CA84u;
label_51ca84:
    // 0x51ca84: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x51ca84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51ca88: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x51ca88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51ca8c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x51ca8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51ca90: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x51ca90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51ca94: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x51ca94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51ca98: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x51ca98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51ca9c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x51ca9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51caa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51caa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51caa4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x51caa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51caa8: 0x3e00008  jr          $ra
    ctx->pc = 0x51CAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CAA8u;
        // 0x51caac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CAB0u;
}
