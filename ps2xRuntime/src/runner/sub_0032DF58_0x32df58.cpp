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

// Function: sub_0032DF58
// Address: 0x32df58 - 0x32e068
void sub_0032DF58_0x32df58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032DF58_0x32df58");
#endif

    switch (ctx->pc) {
        case 0x32df78u: goto label_32df78;
        case 0x32df90u: goto label_32df90;
        case 0x32dfc8u: goto label_32dfc8;
        case 0x32dfe0u: goto label_32dfe0;
        default: break;
    }

    ctx->pc = 0x32df58u;

    // 0x32df58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32df58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32df5c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x32df5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x32df60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x32df60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32df64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32df64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x32df68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32df68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32df6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32df6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32df70: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x32DF70u;
    SET_GPR_U32(ctx, 31, 0x32DF78u);
    ctx->pc = 0x32DF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DF70u;
    // 0x32df74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x32DF70u, 0x32DF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DF78u;
label_32df78:
    // 0x32df78: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x32df78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32df7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32df7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32df80: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x32DF80u;
    {
        const bool branch_taken_0x32df80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DF80u;
        // 0x32df84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32df80) {
            ctx->pc = 0x32DFB8u;
            goto label_32dfb8;
        }
    }
    ctx->pc = 0x32DF88u;
    // 0x32df88: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x32df88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x32df8c: 0x0  nop
    ctx->pc = 0x32df8cu;
    // NOP
label_32df90:
    // 0x32df90: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x32df90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32df94: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x32df94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x32df98: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32DF98u;
    {
        const bool branch_taken_0x32df98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DF98u;
        // 0x32df9c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32df98) {
            ctx->pc = 0x32DFA4u;
            goto label_32dfa4;
        }
    }
    ctx->pc = 0x32DFA0u;
    // 0x32dfa0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x32dfa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_32dfa4:
    // 0x32dfa4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x32dfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x32dfa8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x32dfa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32dfac: 0x91182b  sltu        $v1, $a0, $s1
    ctx->pc = 0x32dfacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x32dfb0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x32DFB0u;
    {
        const bool branch_taken_0x32dfb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x32DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DFB0u;
        // 0x32dfb4: 0x2441821  addu        $v1, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dfb0) {
            ctx->pc = 0x32DF90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32df90;
        }
    }
    ctx->pc = 0x32DFB8u;
label_32dfb8:
    // 0x32dfb8: 0x10a00023  beqz        $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x32DFB8u;
    {
        const bool branch_taken_0x32dfb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DFB8u;
        // 0x32dfbc: 0x2252021  addu        $a0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dfb8) {
            ctx->pc = 0x32E048u;
            goto label_32e048;
        }
    }
    ctx->pc = 0x32DFC0u;
    // 0x32dfc0: 0xc0cae30  jal         func_32B8C0
    ctx->pc = 0x32DFC0u;
    SET_GPR_U32(ctx, 31, 0x32DFC8u);
    ctx->pc = 0x32DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DFC0u;
    // 0x32dfc4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B8C0u, 0x32DFC0u, 0x32DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DFC8u;
label_32dfc8:
    // 0x32dfc8: 0x2409ffc0  addiu       $t1, $zero, -0x40
    ctx->pc = 0x32dfc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x32dfcc: 0x2408ff80  addiu       $t0, $zero, -0x80
    ctx->pc = 0x32dfccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x32dfd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32dfd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dfd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32dfd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dfd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x32dfd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dfdc: 0x0  nop
    ctx->pc = 0x32dfdcu;
    // NOP
label_32dfe0:
    // 0x32dfe0: 0x2471021  addu        $v0, $s2, $a3
    ctx->pc = 0x32dfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x32dfe4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x32dfe4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32dfe8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x32dfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x32dfec: 0x32e03  sra         $a1, $v1, 24
    ctx->pc = 0x32dfecu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 24));
    // 0x32dff0: 0x30a20080  andi        $v0, $a1, 0x80
    ctx->pc = 0x32dff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x32dff4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x32DFF4u;
    {
        const bool branch_taken_0x32dff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DFF4u;
        // 0x32dff8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dff4) {
            ctx->pc = 0x32E028u;
            goto label_32e028;
        }
    }
    ctx->pc = 0x32DFFCu;
    // 0x32dffc: 0x32782  srl         $a0, $v1, 30
    ctx->pc = 0x32dffcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 30));
    // 0x32e000: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x32e000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x32e004: 0x892025  or          $a0, $a0, $t1
    ctx->pc = 0x32e004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 9));
    // 0x32e008: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x32e008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32e00c: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x32e00cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x32e010: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x32e010u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x32e014: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x32e014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x32e018: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x32e018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x32e01c: 0x2061021  addu        $v0, $s0, $a2
    ctx->pc = 0x32e01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x32e020: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32E020u;
    {
        const bool branch_taken_0x32e020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E020u;
        // 0x32e024: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e020) {
            ctx->pc = 0x32E030u;
            goto label_32e030;
        }
    }
    ctx->pc = 0x32E028u;
label_32e028:
    // 0x32e028: 0x2061021  addu        $v0, $s0, $a2
    ctx->pc = 0x32e028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x32e02c: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x32e02cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
label_32e030:
    // 0x32e030: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x32e030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x32e034: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x32e034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x32e038: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x32e038u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32e03c: 0x227102b  sltu        $v0, $s1, $a3
    ctx->pc = 0x32e03cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x32e040: 0x1040ffe7  beqz        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x32E040u;
    {
        const bool branch_taken_0x32e040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E040u;
        // 0x32e044: 0x3066ffff  andi        $a2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e040) {
            ctx->pc = 0x32DFE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32dfe0;
        }
    }
    ctx->pc = 0x32E048u;
label_32e048:
    // 0x32e048: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x32e048u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e04c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32e04cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32e050: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32e050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32e054: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x32e054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32e058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32e058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32e05c: 0x3e00008  jr          $ra
    ctx->pc = 0x32E05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E05Cu;
        // 0x32e060: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E064u;
    // 0x32e064: 0x0  nop
    ctx->pc = 0x32e064u;
    // NOP
}
