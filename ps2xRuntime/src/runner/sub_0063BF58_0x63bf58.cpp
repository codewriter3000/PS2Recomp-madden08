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

// Function: sub_0063BF58
// Address: 0x63bf58 - 0x63c210
void sub_0063BF58_0x63bf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063BF58_0x63bf58");
#endif

    switch (ctx->pc) {
        case 0x63bf98u: goto label_63bf98;
        case 0x63bfd8u: goto label_63bfd8;
        case 0x63c050u: goto label_63c050;
        case 0x63c098u: goto label_63c098;
        case 0x63c0d0u: goto label_63c0d0;
        case 0x63c150u: goto label_63c150;
        case 0x63c1b4u: goto label_63c1b4;
        case 0x63c1c0u: goto label_63c1c0;
        default: break;
    }

    ctx->pc = 0x63bf58u;

    // 0x63bf58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x63bf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x63bf5c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x63bf5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63bf60: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x63bf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x63bf64: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x63bf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x63bf68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x63bf68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bf6c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x63bf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x63bf70: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x63bf70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bf74: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x63bf74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bf78: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x63bf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x63bf7c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x63bf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x63bf80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x63bf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bf84: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x63bf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x63bf88: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x63bf88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x63bf8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x63bf8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63bf90: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x63BF90u;
    SET_GPR_U32(ctx, 31, 0x63BF98u);
    ctx->pc = 0x63BF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BF90u;
    // 0x63bf94: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x63BF90u, 0x63BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BF98u;
label_63bf98:
    // 0x63bf98: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x63bf98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63bf9c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x63bf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x63bfa0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x63bfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x63bfa4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63bfa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bfa8: 0x244203c0  addiu       $v0, $v0, 0x3C0
    ctx->pc = 0x63bfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 960));
    // 0x63bfac: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x63bfacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63bfb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63bfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63bfb4: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x63bfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x63bfb8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x63bfb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63bfbc: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x63bfbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63bfc0: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x63BFC0u;
    {
        const bool branch_taken_0x63bfc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BFC0u;
        // 0x63bfc4: 0x3c15008d  lui         $s5, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bfc0) {
            ctx->pc = 0x63C014u;
            goto label_63c014;
        }
    }
    ctx->pc = 0x63BFC8u;
    // 0x63bfc8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x63bfc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bfcc: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x63bfccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x63bfd0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x63bfd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63bfd4: 0x0  nop
    ctx->pc = 0x63bfd4u;
    // NOP
label_63bfd8:
    // 0x63bfd8: 0x126102a  slt         $v0, $t1, $a2
    ctx->pc = 0x63bfd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63bfdc: 0x24c30007  addiu       $v1, $a2, 0x7
    ctx->pc = 0x63bfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x63bfe0: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x63bfe0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x63bfe4: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x63bfe4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x63bfe8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x63bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x63bfec: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x63bfecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x63bff0: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x63bff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x63bff4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x63bff4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63bff8: 0x481004  sllv        $v0, $t0, $v0
    ctx->pc = 0x63bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 2) & 0x1F));
    // 0x63bffc: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x63bffcu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x63c000: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x63c000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63c004: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x63c004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x63c008: 0xe6282a  slt         $a1, $a3, $a2
    ctx->pc = 0x63c008u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63c00c: 0x10a0fff2  beqz        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x63C00Cu;
    {
        const bool branch_taken_0x63c00c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C00Cu;
        // 0x63c010: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c00c) {
            ctx->pc = 0x63BFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63bfd8;
        }
    }
    ctx->pc = 0x63C014u;
label_63c014:
    // 0x63c014: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x63c014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x63c018: 0x26a30468  addiu       $v1, $s5, 0x468
    ctx->pc = 0x63c018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1128));
    // 0x63c01c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63c01cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c020: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x63c020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63c024: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x63c024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63c028: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x63C028u;
    {
        const bool branch_taken_0x63c028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C028u;
        // 0x63c02c: 0x701821  addu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c028) {
            ctx->pc = 0x63C08Cu;
            goto label_63c08c;
        }
    }
    ctx->pc = 0x63C030u;
    // 0x63c030: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x63c030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c034: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x63c034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x63c038: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x63c038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63c03c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x63C03Cu;
    {
        const bool branch_taken_0x63c03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C03Cu;
        // 0x63c040: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c03c) {
            ctx->pc = 0x63C090u;
            goto label_63c090;
        }
    }
    ctx->pc = 0x63C044u;
    // 0x63c044: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x63c044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c048: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x63c048u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x63c04c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x63c04cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c050:
    // 0x63c050: 0x126102a  slt         $v0, $t1, $a2
    ctx->pc = 0x63c050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63c054: 0x24c30007  addiu       $v1, $a2, 0x7
    ctx->pc = 0x63c054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x63c058: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x63c058u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x63c05c: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x63c05cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x63c060: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x63c060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x63c064: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x63c064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x63c068: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x63c068u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x63c06c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x63c06cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63c070: 0x481004  sllv        $v0, $t0, $v0
    ctx->pc = 0x63c070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 2) & 0x1F));
    // 0x63c074: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x63c074u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x63c078: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x63c078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63c07c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x63c07cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x63c080: 0xe6282a  slt         $a1, $a3, $a2
    ctx->pc = 0x63c080u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63c084: 0x10a0fff2  beqz        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x63C084u;
    {
        const bool branch_taken_0x63c084 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C084u;
        // 0x63c088: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c084) {
            ctx->pc = 0x63C050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c050;
        }
    }
    ctx->pc = 0x63C08Cu;
label_63c08c:
    // 0x63c08c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x63c08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_63c090:
    // 0x63c090: 0xc18ef82  jal         func_63BE08
    ctx->pc = 0x63C090u;
    SET_GPR_U32(ctx, 31, 0x63C098u);
    ctx->pc = 0x63C094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63C090u;
    // 0x63c094: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BE08u, 0x63C090u, 0x63C098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63C098u;
label_63c098:
    // 0x63c098: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x63c098u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c09c: 0x268203c0  addiu       $v0, $s4, 0x3C0
    ctx->pc = 0x63c09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 960));
    // 0x63c0a0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x63c0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x63c0a4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x63c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x63c0a8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x63c0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x63c0ac: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x63c0acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63c0b0: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x63c0b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63c0b4: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x63C0B4u;
    {
        const bool branch_taken_0x63c0b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C0B4u;
        // 0x63c0b8: 0x26a30468  addiu       $v1, $s5, 0x468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c0b4) {
            ctx->pc = 0x63C118u;
            goto label_63c118;
        }
    }
    ctx->pc = 0x63C0BCu;
    // 0x63c0bc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x63c0bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c0c0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x63c0c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x63c0c4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x63c0c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63c0c8: 0x126182a  slt         $v1, $t1, $a2
    ctx->pc = 0x63c0c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63c0cc: 0x0  nop
    ctx->pc = 0x63c0ccu;
    // NOP
label_63c0d0:
    // 0x63c0d0: 0x24c20007  addiu       $v0, $a2, 0x7
    ctx->pc = 0x63c0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x63c0d4: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x63c0d4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x63c0d8: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x63c0d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x63c0dc: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x63c0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x63c0e0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x63c0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x63c0e4: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x63c0e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63c0e8: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x63c0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x63c0ec: 0x882004  sllv        $a0, $t0, $a0
    ctx->pc = 0x63c0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 4) & 0x1F));
    // 0x63c0f0: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x63c0f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x63c0f4: 0x14a40002  bne         $a1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x63C0F4u;
    {
        const bool branch_taken_0x63c0f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x63C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C0F4u;
        // 0x63c0f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c0f4) {
            ctx->pc = 0x63C100u;
            goto label_63c100;
        }
    }
    ctx->pc = 0x63C0FCu;
    // 0x63c0fc: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x63c0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_63c100:
    // 0x63c100: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x63c100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63c104: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63c104u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c108: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x63c108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63c10c: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x63C10Cu;
    {
        const bool branch_taken_0x63c10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C10Cu;
        // 0x63c110: 0x126182a  slt         $v1, $t1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c10c) {
            ctx->pc = 0x63C0D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c0d0;
        }
    }
    ctx->pc = 0x63C114u;
    // 0x63c114: 0x26a30468  addiu       $v1, $s5, 0x468
    ctx->pc = 0x63c114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1128));
label_63c118:
    // 0x63c118: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x63c118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x63c11c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x63c11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63c120: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x63C120u;
    {
        const bool branch_taken_0x63c120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C120u;
        // 0x63c124: 0x701821  addu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c120) {
            ctx->pc = 0x63C194u;
            goto label_63c194;
        }
    }
    ctx->pc = 0x63C128u;
    // 0x63c128: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x63c128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c12c: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x63c12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x63c130: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x63c130u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63c134: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x63C134u;
    {
        const bool branch_taken_0x63c134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63c134) {
            ctx->pc = 0x63C138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63C134u;
            // 0x63c138: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63C198u;
            goto label_63c198;
        }
    }
    ctx->pc = 0x63C13Cu;
    // 0x63c13c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x63c13cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c140: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x63c140u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x63c144: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x63c144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63c148: 0x126182a  slt         $v1, $t1, $a2
    ctx->pc = 0x63c148u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63c14c: 0x0  nop
    ctx->pc = 0x63c14cu;
    // NOP
label_63c150:
    // 0x63c150: 0x24c20007  addiu       $v0, $a2, 0x7
    ctx->pc = 0x63c150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x63c154: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x63c154u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x63c158: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x63c158u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x63c15c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x63c15cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x63c160: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x63c160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x63c164: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x63c164u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63c168: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x63c168u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x63c16c: 0x882004  sllv        $a0, $t0, $a0
    ctx->pc = 0x63c16cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 4) & 0x1F));
    // 0x63c170: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x63c170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x63c174: 0x14a40002  bne         $a1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x63C174u;
    {
        const bool branch_taken_0x63c174 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x63C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C174u;
        // 0x63c178: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c174) {
            ctx->pc = 0x63C180u;
            goto label_63c180;
        }
    }
    ctx->pc = 0x63C17Cu;
    // 0x63c17c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x63c17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_63c180:
    // 0x63c180: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x63c180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63c184: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63c184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c188: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x63c188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x63c18c: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x63C18Cu;
    {
        const bool branch_taken_0x63c18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C18Cu;
        // 0x63c190: 0x126182a  slt         $v1, $t1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c18c) {
            ctx->pc = 0x63C150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c150;
        }
    }
    ctx->pc = 0x63C194u;
label_63c194:
    // 0x63c194: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63c194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c198:
    // 0x63c198: 0x56420007  bnel        $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63C198u;
    {
        const bool branch_taken_0x63c198 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x63c198) {
            ctx->pc = 0x63C19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63C198u;
            // 0x63c19c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63C1B8u;
            goto label_63c1b8;
        }
    }
    ctx->pc = 0x63C1A0u;
    // 0x63c1a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x63c1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c1a4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x63c1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x63c1a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63c1a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c1ac: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x63C1ACu;
    SET_GPR_U32(ctx, 31, 0x63C1B4u);
    ctx->pc = 0x63C1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63C1ACu;
    // 0x63c1b0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x63C1ACu, 0x63C1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63C1B4u;
label_63c1b4:
    // 0x63c1b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x63c1b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_63c1b8:
    // 0x63c1b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x63c1b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c1bc: 0x0  nop
    ctx->pc = 0x63c1bcu;
    // NOP
label_63c1c0:
    // 0x63c1c0: 0x3a51821  addu        $v1, $sp, $a1
    ctx->pc = 0x63c1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x63c1c4: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x63c1c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x63c1c8: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x63c1c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63c1cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x63c1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x63c1d0: 0x2ca3000d  sltiu       $v1, $a1, 0xD
    ctx->pc = 0x63c1d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x63c1d4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x63c1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x63c1d8: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x63c1d8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x63c1dc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x63C1DCu;
    {
        const bool branch_taken_0x63c1dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C1DCu;
        // 0x63c1e0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c1dc) {
            ctx->pc = 0x63C1C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c1c0;
        }
    }
    ctx->pc = 0x63C1E4u;
    // 0x63c1e4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x63c1e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c1e8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x63c1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63c1ec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x63c1ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63c1f0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x63c1f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63c1f4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x63c1f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63c1f8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x63c1f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63c1fc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x63c1fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63c200: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63c200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63c204: 0x3e00008  jr          $ra
    ctx->pc = 0x63C204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C204u;
        // 0x63c208: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63C204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63C20Cu;
    // 0x63c20c: 0x0  nop
    ctx->pc = 0x63c20cu;
    // NOP
}
