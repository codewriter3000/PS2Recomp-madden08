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

// Function: sub_006AACC0
// Address: 0x6aacc0 - 0x6aae50
void sub_006AACC0_0x6aacc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AACC0_0x6aacc0");
#endif

    switch (ctx->pc) {
        case 0x6aacf8u: goto label_6aacf8;
        case 0x6aad38u: goto label_6aad38;
        case 0x6aad70u: goto label_6aad70;
        case 0x6aadc0u: goto label_6aadc0;
        case 0x6aade8u: goto label_6aade8;
        case 0x6aae10u: goto label_6aae10;
        default: break;
    }

    ctx->pc = 0x6aacc0u;

    // 0x6aacc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6aacc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6aacc4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6aacc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aacc8: 0x7fb10000  sq          $s1, 0x0($sp)
    ctx->pc = 0x6aacc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 17));
    // 0x6aaccc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6aacccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6aacd0: 0x18a00034  blez        $a1, . + 4 + (0x34 << 2)
    ctx->pc = 0x6AACD0u;
    {
        const bool branch_taken_0x6aacd0 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x6AACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AACD0u;
        // 0x6aacd4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aacd0) {
            ctx->pc = 0x6AADA4u;
            goto label_6aada4;
        }
    }
    ctx->pc = 0x6AACD8u;
    // 0x6aacd8: 0x241000c0  addiu       $s0, $zero, 0xC0
    ctx->pc = 0x6aacd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x6aacdc: 0x24d90030  addiu       $t9, $a2, 0x30
    ctx->pc = 0x6aacdcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x6aace0: 0x24d8002c  addiu       $t8, $a2, 0x2C
    ctx->pc = 0x6aace0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 6), 44));
    // 0x6aace4: 0x240d00c0  addiu       $t5, $zero, 0xC0
    ctx->pc = 0x6aace4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x6aace8: 0x262f002c  addiu       $t7, $s1, 0x2C
    ctx->pc = 0x6aace8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x6aacec: 0x262e0018  addiu       $t6, $s1, 0x18
    ctx->pc = 0x6aacecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x6aacf0: 0x1301018  mult        $v0, $t1, $s0
    ctx->pc = 0x6aacf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6aacf4: 0x0  nop
    ctx->pc = 0x6aacf4u;
    // NOP
label_6aacf8:
    // 0x6aacf8: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x6aacf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6aacfc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x6aacfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6aad00: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x6aad00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6aad04: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6aad04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6aad08: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6AAD08u;
    {
        const bool branch_taken_0x6aad08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AAD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAD08u;
        // 0x6aad0c: 0x252c0001  addiu       $t4, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aad08) {
            ctx->pc = 0x6AAD94u;
            goto label_6aad94;
        }
    }
    ctx->pc = 0x6AAD10u;
    // 0x6aad10: 0x12d1018  mult        $v0, $t1, $t5
    ctx->pc = 0x6aad10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6aad14: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x6aad14u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x6aad18: 0x24cb0014  addiu       $t3, $a2, 0x14
    ctx->pc = 0x6aad18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x6aad1c: 0x24ca0018  addiu       $t2, $a2, 0x18
    ctx->pc = 0x6aad1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x6aad20: 0x320182d  daddu       $v1, $t9, $zero
    ctx->pc = 0x6aad20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aad24: 0x24080011  addiu       $t0, $zero, 0x11
    ctx->pc = 0x6aad24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x6aad28: 0x4f3821  addu        $a3, $v0, $t7
    ctx->pc = 0x6aad28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x6aad2c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6aad2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6aad30: 0x300202d  daddu       $a0, $t8, $zero
    ctx->pc = 0x6aad30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aad34: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6aad34u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_6aad38:
    // 0x6aad38: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x6aad38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x6aad3c: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x6aad3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x6aad40: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6aad40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6aad44: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x6aad44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x6aad48: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6aad48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6aad4c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x6aad4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x6aad50: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6aad50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x6aad54: 0x501fff8  bgez        $t0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6AAD54u;
    {
        const bool branch_taken_0x6aad54 = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x6AAD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAD54u;
        // 0x6aad58: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aad54) {
            ctx->pc = 0x6AAD38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aad38;
        }
    }
    ctx->pc = 0x6AAD5Cu;
    // 0x6aad5c: 0x12d1018  mult        $v0, $t1, $t5
    ctx->pc = 0x6aad5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6aad60: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x6aad60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aad64: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x6aad64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aad68: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x6aad68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6aad6c: 0x4e1821  addu        $v1, $v0, $t6
    ctx->pc = 0x6aad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
label_6aad70:
    // 0x6aad70: 0x8c62fffc  lw          $v0, -0x4($v1)
    ctx->pc = 0x6aad70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x6aad74: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x6aad74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x6aad78: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6aad78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x6aad7c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6aad7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6aad80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6aad80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aad84: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x6aad84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x6aad88: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x6aad88u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x6aad8c: 0x501fff8  bgez        $t0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6AAD8Cu;
    {
        const bool branch_taken_0x6aad8c = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x6AAD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAD8Cu;
        // 0x6aad90: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aad8c) {
            ctx->pc = 0x6AAD70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aad70;
        }
    }
    ctx->pc = 0x6AAD94u;
label_6aad94:
    // 0x6aad94: 0x180482d  daddu       $t1, $t4, $zero
    ctx->pc = 0x6aad94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aad98: 0x125102a  slt         $v0, $t1, $a1
    ctx->pc = 0x6aad98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6aad9c: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x6AAD9Cu;
    {
        const bool branch_taken_0x6aad9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAD9Cu;
        // 0x6aada0: 0x1301018  mult        $v0, $t1, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aad9c) {
            ctx->pc = 0x6AACF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aacf8;
        }
    }
    ctx->pc = 0x6AADA4u;
label_6aada4:
    // 0x6aada4: 0x18a00025  blez        $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x6AADA4u;
    {
        const bool branch_taken_0x6aada4 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x6AADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AADA4u;
        // 0x6aada8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aada4) {
            ctx->pc = 0x6AAE3Cu;
            goto label_6aae3c;
        }
    }
    ctx->pc = 0x6AADACu;
    // 0x6aadac: 0x240c00c0  addiu       $t4, $zero, 0xC0
    ctx->pc = 0x6aadacu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x6aadb0: 0x240900c0  addiu       $t1, $zero, 0xC0
    ctx->pc = 0x6aadb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x6aadb4: 0x262b002c  addiu       $t3, $s1, 0x2C
    ctx->pc = 0x6aadb4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x6aadb8: 0x262a0018  addiu       $t2, $s1, 0x18
    ctx->pc = 0x6aadb8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x6aadbc: 0xec1018  mult        $v0, $a3, $t4
    ctx->pc = 0x6aadbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6aadc0:
    // 0x6aadc0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6aadc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6aadc4: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x6aadc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6aadc8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6aadc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6aadcc: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6AADCCu;
    {
        const bool branch_taken_0x6aadcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AADCCu;
        // 0x6aadd0: 0x24e80001  addiu       $t0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aadcc) {
            ctx->pc = 0x6AAE2Cu;
            goto label_6aae2c;
        }
    }
    ctx->pc = 0x6AADD4u;
    // 0x6aadd4: 0xe91818  mult        $v1, $a3, $t1
    ctx->pc = 0x6aadd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6aadd8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x6aadd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x6aaddc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x6aaddcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x6aade0: 0x6b1021  addu        $v0, $v1, $t3
    ctx->pc = 0x6aade0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x6aade4: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x6aade4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_6aade8:
    // 0x6aade8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x6aade8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x6aadec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6aadecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6aadf0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6aadf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6aadf4: 0x0  nop
    ctx->pc = 0x6aadf4u;
    // NOP
    // 0x6aadf8: 0x0  nop
    ctx->pc = 0x6aadf8u;
    // NOP
    // 0x6aadfc: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6AADFCu;
    {
        const bool branch_taken_0x6aadfc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6AAE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AADFCu;
        // 0x6aae00: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aadfc) {
            ctx->pc = 0x6AADE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aade8;
        }
    }
    ctx->pc = 0x6AAE04u;
    // 0x6aae04: 0xe91818  mult        $v1, $a3, $t1
    ctx->pc = 0x6aae04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6aae08: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x6aae08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x6aae0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6aae0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6aae10:
    // 0x6aae10: 0xac40fffc  sw          $zero, -0x4($v0)
    ctx->pc = 0x6aae10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967292), GPR_U32(ctx, 0));
    // 0x6aae14: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6aae14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6aae18: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6aae18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6aae1c: 0x0  nop
    ctx->pc = 0x6aae1cu;
    // NOP
    // 0x6aae20: 0x0  nop
    ctx->pc = 0x6aae20u;
    // NOP
    // 0x6aae24: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6AAE24u;
    {
        const bool branch_taken_0x6aae24 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6AAE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAE24u;
        // 0x6aae28: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aae24) {
            ctx->pc = 0x6AAE10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aae10;
        }
    }
    ctx->pc = 0x6AAE2Cu;
label_6aae2c:
    // 0x6aae2c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x6aae2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aae30: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x6aae30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6aae34: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x6AAE34u;
    {
        const bool branch_taken_0x6aae34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AAE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAE34u;
        // 0x6aae38: 0xec1018  mult        $v0, $a3, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aae34) {
            ctx->pc = 0x6AADC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aadc0;
        }
    }
    ctx->pc = 0x6AAE3Cu;
label_6aae3c:
    // 0x6aae3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6aae3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6aae40: 0x7bb10000  lq          $s1, 0x0($sp)
    ctx->pc = 0x6aae40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aae44: 0x3e00008  jr          $ra
    ctx->pc = 0x6AAE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAE44u;
        // 0x6aae48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AAE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AAE4Cu;
    // 0x6aae4c: 0x0  nop
    ctx->pc = 0x6aae4cu;
    // NOP
}
