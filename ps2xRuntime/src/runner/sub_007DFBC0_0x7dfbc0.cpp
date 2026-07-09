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

// Function: sub_007DFBC0
// Address: 0x7dfbc0 - 0x7dfd88
void sub_007DFBC0_0x7dfbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DFBC0_0x7dfbc0");
#endif

    switch (ctx->pc) {
        case 0x7dfc10u: goto label_7dfc10;
        case 0x7dfc34u: goto label_7dfc34;
        case 0x7dfc50u: goto label_7dfc50;
        case 0x7dfc68u: goto label_7dfc68;
        case 0x7dfcb4u: goto label_7dfcb4;
        case 0x7dfcd8u: goto label_7dfcd8;
        default: break;
    }

    ctx->pc = 0x7dfbc0u;

    // 0x7dfbc0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7dfbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7dfbc4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x7dfbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x7dfbc8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7dfbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7dfbcc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7dfbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7dfbd0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7dfbd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfbd4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7dfbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7dfbd8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7dfbd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfbdc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7dfbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7dfbe0: 0x5a603  sra         $s4, $a1, 24
    ctx->pc = 0x7dfbe0u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 5), 24));
    // 0x7dfbe4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7dfbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7dfbe8: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x7dfbe8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfbec: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7dfbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7dfbf0: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x7dfbf0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfbf4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7dfbf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7dfbf8: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x7dfbf8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfbfc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7dfbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7dfc00: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7dfc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7dfc04: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x7DFC04u;
    {
        const bool branch_taken_0x7dfc04 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFC04u;
        // 0x7dfc08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfc04) {
            ctx->pc = 0x7DFC2Cu;
            goto label_7dfc2c;
        }
    }
    ctx->pc = 0x7DFC0Cu;
    // 0x7dfc0c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7dfc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7dfc10:
    // 0x7dfc10: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7dfc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7dfc14: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7dfc14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7dfc18: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7dfc18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7dfc1c: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x7dfc1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x7dfc20: 0x0  nop
    ctx->pc = 0x7dfc20u;
    // NOP
    // 0x7dfc24: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7DFC24u;
    {
        const bool branch_taken_0x7dfc24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DFC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFC24u;
        // 0x7dfc28: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfc24) {
            ctx->pc = 0x7DFC10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dfc10;
        }
    }
    ctx->pc = 0x7DFC2Cu;
label_7dfc2c:
    // 0x7dfc2c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7DFC2Cu;
    SET_GPR_U32(ctx, 31, 0x7DFC34u);
    ctx->pc = 0x7DFC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFC2Cu;
    // 0x7dfc30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7DFC2Cu, 0x7DFC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFC34u;
label_7dfc34:
    // 0x7dfc34: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7dfc34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfc38: 0x12a00035  beqz        $s5, . + 4 + (0x35 << 2)
    ctx->pc = 0x7DFC38u;
    {
        const bool branch_taken_0x7dfc38 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFC38u;
        // 0x7dfc3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfc38) {
            ctx->pc = 0x7DFD10u;
            goto label_7dfd10;
        }
    }
    ctx->pc = 0x7DFC40u;
    // 0x7dfc40: 0x52600034  beql        $s3, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x7DFC40u;
    {
        const bool branch_taken_0x7dfc40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dfc40) {
            ctx->pc = 0x7DFC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DFC40u;
            // 0x7dfc44: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DFD14u;
            goto label_7dfd14;
        }
    }
    ctx->pc = 0x7DFC48u;
    // 0x7dfc48: 0x26160001  addiu       $s6, $s0, 0x1
    ctx->pc = 0x7dfc48u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7dfc4c: 0x0  nop
    ctx->pc = 0x7dfc4cu;
    // NOP
label_7dfc50:
    // 0x7dfc50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7dfc50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfc54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7dfc54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfc58: 0x12e0000c  beqz        $s7, . + 4 + (0xC << 2)
    ctx->pc = 0x7DFC58u;
    {
        const bool branch_taken_0x7dfc58 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFC58u;
        // 0x7dfc5c: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfc58) {
            ctx->pc = 0x7DFC8Cu;
            goto label_7dfc8c;
        }
    }
    ctx->pc = 0x7DFC60u;
    // 0x7dfc60: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x7DFC60u;
    {
        const bool branch_taken_0x7dfc60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFC60u;
        // 0x7dfc64: 0x2441021  addu        $v0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfc60) {
            ctx->pc = 0x7DFC8Cu;
            goto label_7dfc8c;
        }
    }
    ctx->pc = 0x7DFC68u;
label_7dfc68:
    // 0x7dfc68: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x7dfc68u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7dfc6c: 0x741826  xor         $v1, $v1, $s4
    ctx->pc = 0x7dfc6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 20));
    // 0x7dfc70: 0x83880a  movz        $s1, $a0, $v1
    ctx->pc = 0x7dfc70u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
    // 0x7dfc74: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7dfc74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7dfc78: 0x97102b  sltu        $v0, $a0, $s7
    ctx->pc = 0x7dfc78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x7dfc7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DFC7Cu;
    {
        const bool branch_taken_0x7dfc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFC7Cu;
        // 0x7dfc80: 0x93102b  sltu        $v0, $a0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfc7c) {
            ctx->pc = 0x7DFC8Cu;
            goto label_7dfc8c;
        }
    }
    ctx->pc = 0x7DFC84u;
    // 0x7dfc84: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7DFC84u;
    {
        const bool branch_taken_0x7dfc84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DFC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFC84u;
        // 0x7dfc88: 0x2441021  addu        $v0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfc84) {
            ctx->pc = 0x7DFC68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dfc68;
        }
    }
    ctx->pc = 0x7DFC8Cu;
label_7dfc8c:
    // 0x7dfc8c: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DFC8Cu;
    {
        const bool branch_taken_0x7dfc8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dfc8c) {
            ctx->pc = 0x7DFC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DFC8Cu;
            // 0x7dfc90: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DFCA0u;
            goto label_7dfca0;
        }
    }
    ctx->pc = 0x7DFC94u;
    // 0x7dfc94: 0x54930003  bnel        $a0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DFC94u;
    {
        const bool branch_taken_0x7dfc94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        if (branch_taken_0x7dfc94) {
            ctx->pc = 0x7DFC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DFC94u;
            // 0x7dfc98: 0x21e8021  addu        $s0, $s0, $fp (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DFCA4u;
            goto label_7dfca4;
        }
    }
    ctx->pc = 0x7DFC9Cu;
    // 0x7dfc9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dfc9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7dfca0:
    // 0x7dfca0: 0x21e8021  addu        $s0, $s0, $fp
    ctx->pc = 0x7dfca0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
label_7dfca4:
    // 0x7dfca4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7dfca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfca8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7dfca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7dfcac: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x7DFCACu;
    SET_GPR_U32(ctx, 31, 0x7DFCB4u);
    ctx->pc = 0x7DFCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFCACu;
    // 0x7dfcb0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x7DFCACu, 0x7DFCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFCB4u;
label_7dfcb4:
    // 0x7dfcb4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7dfcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7dfcb8: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x7dfcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x7dfcbc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7dfcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7dfcc0: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x7dfcc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7dfcc4: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7dfcc4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7dfcc8: 0x1454000b  bne         $v0, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x7DFCC8u;
    {
        const bool branch_taken_0x7dfcc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x7DFCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFCC8u;
        // 0x7dfccc: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfcc8) {
            ctx->pc = 0x7DFCF8u;
            goto label_7dfcf8;
        }
    }
    ctx->pc = 0x7DFCD0u;
    // 0x7dfcd0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7dfcd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7dfcd4: 0x0  nop
    ctx->pc = 0x7dfcd4u;
    // NOP
label_7dfcd8:
    // 0x7dfcd8: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x7dfcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x7dfcdc: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x7dfcdcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7dfce0: 0x0  nop
    ctx->pc = 0x7dfce0u;
    // NOP
    // 0x7dfce4: 0x0  nop
    ctx->pc = 0x7dfce4u;
    // NOP
    // 0x7dfce8: 0x0  nop
    ctx->pc = 0x7dfce8u;
    // NOP
    // 0x7dfcec: 0x5074fffa  beql        $v1, $s4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7DFCECu;
    {
        const bool branch_taken_0x7dfcec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x7dfcec) {
            ctx->pc = 0x7DFCF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DFCECu;
            // 0x7dfcf0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DFCD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dfcd8;
        }
    }
    ctx->pc = 0x7DFCF4u;
    // 0x7dfcf4: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x7dfcf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7dfcf8:
    // 0x7dfcf8: 0x2719823  subu        $s3, $s3, $s1
    ctx->pc = 0x7dfcf8u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x7dfcfc: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x7dfcfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x7dfd00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DFD00u;
    {
        const bool branch_taken_0x7dfd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFD00u;
        // 0x7dfd04: 0x2519021  addu        $s2, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfd00) {
            ctx->pc = 0x7DFD10u;
            goto label_7dfd10;
        }
    }
    ctx->pc = 0x7DFD08u;
    // 0x7dfd08: 0x1660ffd1  bnez        $s3, . + 4 + (-0x2F << 2)
    ctx->pc = 0x7DFD08u;
    {
        const bool branch_taken_0x7dfd08 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DFD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFD08u;
        // 0x7dfd0c: 0x26160001  addiu       $s6, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfd08) {
            ctx->pc = 0x7DFC50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dfc50;
        }
    }
    ctx->pc = 0x7DFD10u;
label_7dfd10:
    // 0x7dfd10: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7dfd10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7dfd14:
    // 0x7dfd14: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7dfd14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7dfd18: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7dfd18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7dfd1c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7dfd1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7dfd20: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7dfd20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7dfd24: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7dfd24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dfd28: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7dfd28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dfd2c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7dfd2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dfd30: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7dfd30u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dfd34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dfd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dfd38: 0x3e00008  jr          $ra
    ctx->pc = 0x7DFD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFD38u;
        // 0x7dfd3c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DFD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DFD40u;
    // 0x7dfd40: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x7dfd40u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7dfd44: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x7dfd44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x7dfd48: 0x3e00008  jr          $ra
    ctx->pc = 0x7DFD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DFD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFD48u;
        // 0x7dfd4c: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DFD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DFD50u;
    // 0x7dfd50: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7dfd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7dfd54: 0x0  nop
    ctx->pc = 0x7dfd54u;
    // NOP
    // 0x7dfd58: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7dfd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7dfd5c: 0x54450004  bnel        $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DFD5Cu;
    {
        const bool branch_taken_0x7dfd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7dfd5c) {
            ctx->pc = 0x7DFD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DFD5Cu;
            // 0x7dfd60: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DFD70u;
            goto label_7dfd70;
        }
    }
    ctx->pc = 0x7DFD64u;
    // 0x7dfd64: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x7dfd64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x7dfd68: 0x3e00008  jr          $ra
    ctx->pc = 0x7DFD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DFD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFD68u;
        // 0x7dfd6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DFD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DFD70u;
label_7dfd70:
    // 0x7dfd70: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x7dfd70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x7dfd74: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7dfd74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7dfd78: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7DFD78u;
    {
        const bool branch_taken_0x7dfd78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7dfd78) {
            ctx->pc = 0x7DFD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DFD78u;
            // 0x7dfd7c: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DFD80u;
            goto label_7dfd80;
        }
    }
    ctx->pc = 0x7DFD80u;
label_7dfd80:
    // 0x7dfd80: 0x3e00008  jr          $ra
    ctx->pc = 0x7DFD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DFD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFD80u;
        // 0x7dfd84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DFD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DFD88u;
}
