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

// Function: sub_005B19E8
// Address: 0x5b19e8 - 0x5b1b40
void sub_005B19E8_0x5b19e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B19E8_0x5b19e8");
#endif

    switch (ctx->pc) {
        case 0x5b1a18u: goto label_5b1a18;
        case 0x5b1a2cu: goto label_5b1a2c;
        case 0x5b1a68u: goto label_5b1a68;
        case 0x5b1ab0u: goto label_5b1ab0;
        default: break;
    }

    ctx->pc = 0x5b19e8u;

    // 0x5b19e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5b19e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5b19ec: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5b19ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5b19f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b19f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b19f4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5b19f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5b19f8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5b19f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5b19fc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5b19fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5b1a00: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5b1a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5b1a04: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5b1a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5b1a08: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5b1a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5b1a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b1a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b1a10: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B1A10u;
    SET_GPR_U32(ctx, 31, 0x5B1A18u);
    ctx->pc = 0x5B1A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B1A10u;
    // 0x5b1a14: 0x26300058  addiu       $s0, $s1, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B1A10u, 0x5B1A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1A18u;
label_5b1a18:
    // 0x5b1a18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5b1a18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1a1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b1a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1a20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b1a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1a24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B1A24u;
    SET_GPR_U32(ctx, 31, 0x5B1A2Cu);
    ctx->pc = 0x5B1A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B1A24u;
    // 0x5b1a28: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B1A24u, 0x5B1A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1A2Cu;
label_5b1a2c:
    // 0x5b1a2c: 0x24030dc0  addiu       $v1, $zero, 0xDC0
    ctx->pc = 0x5b1a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b1a30: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x5b1a30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1a34: 0x2437018  mult        $t6, $s2, $v1
    ctx->pc = 0x5b1a34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x5b1a38: 0x26380274  addiu       $t8, $s1, 0x274
    ctx->pc = 0x5b1a38u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 17), 628));
    // 0x5b1a3c: 0x262f026c  addiu       $t7, $s1, 0x26C
    ctx->pc = 0x5b1a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 620));
    // 0x5b1a40: 0x122040  sll         $a0, $s2, 1
    ctx->pc = 0x5b1a40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x5b1a44: 0x26220020  addiu       $v0, $s1, 0x20
    ctx->pc = 0x5b1a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x5b1a48: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x5b1a48u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b1a4c: 0x26340268  addiu       $s4, $s1, 0x268
    ctx->pc = 0x5b1a4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 616));
    // 0x5b1a50: 0x300982d  daddu       $s3, $t8, $zero
    ctx->pc = 0x5b1a50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1a54: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x5b1a54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1a58: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x5b1a58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5b1a5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b1a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1a60: 0x12fc821  addu        $t9, $t1, $t7
    ctx->pc = 0x5b1a60u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x5b1a64: 0xae1021  addu        $v0, $a1, $t6
    ctx->pc = 0x5b1a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
label_5b1a68:
    // 0x5b1a68: 0x3021021  addu        $v0, $t8, $v0
    ctx->pc = 0x5b1a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x5b1a6c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5b1a6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b1a70: 0x10760024  beq         $v1, $s6, . + 4 + (0x24 << 2)
    ctx->pc = 0x5B1A70u;
    {
        const bool branch_taken_0x5b1a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x5B1A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1A70u;
        // 0x5b1a74: 0x24ad0001  addiu       $t5, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1a70) {
            ctx->pc = 0x5B1B04u;
            goto label_5b1b04;
        }
    }
    ctx->pc = 0x5B1A78u;
    // 0x5b1a78: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x5b1a78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5b1a7c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5b1a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b1a80: 0x122040  sll         $a0, $s2, 1
    ctx->pc = 0x5b1a80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x5b1a84: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x5b1a84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5b1a88: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5B1A88u;
    {
        const bool branch_taken_0x5b1a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1A88u;
        // 0x5b1a8c: 0x26230020  addiu       $v1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1a88) {
            ctx->pc = 0x5B1B04u;
            goto label_5b1b04;
        }
    }
    ctx->pc = 0x5B1A90u;
    // 0x5b1a90: 0xa91021  addu        $v0, $a1, $t1
    ctx->pc = 0x5b1a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x5b1a94: 0x646021  addu        $t4, $v1, $a0
    ctx->pc = 0x5b1a94u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5b1a98: 0x2624021  addu        $t0, $s3, $v0
    ctx->pc = 0x5b1a98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x5b1a9c: 0x2a53021  addu        $a2, $s5, $a1
    ctx->pc = 0x5b1a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x5b1aa0: 0x2895821  addu        $t3, $s4, $t1
    ctx->pc = 0x5b1aa0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 9)));
    // 0x5b1aa4: 0x1e95021  addu        $t2, $t7, $t1
    ctx->pc = 0x5b1aa4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x5b1aa8: 0x2505002c  addiu       $a1, $t0, 0x2C
    ctx->pc = 0x5b1aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 44));
    // 0x5b1aac: 0x2724002c  addiu       $a0, $t9, 0x2C
    ctx->pc = 0x5b1aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 25), 44));
label_5b1ab0:
    // 0x5b1ab0: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x5b1ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x5b1ab4: 0x8c82fffc  lw          $v0, -0x4($a0)
    ctx->pc = 0x5b1ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
    // 0x5b1ab8: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B1AB8u;
    {
        const bool branch_taken_0x5b1ab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b1ab8) {
            ctx->pc = 0x5B1ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1AB8u;
            // 0x5b1abc: 0x95820000  lhu         $v0, 0x0($t4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1AF0u;
            goto label_5b1af0;
        }
    }
    ctx->pc = 0x5B1AC0u;
    // 0x5b1ac0: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x5b1ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x5b1ac4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5b1ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b1ac8: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B1AC8u;
    {
        const bool branch_taken_0x5b1ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b1ac8) {
            ctx->pc = 0x5B1ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1AC8u;
            // 0x5b1acc: 0x95820000  lhu         $v0, 0x0($t4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1AF0u;
            goto label_5b1af0;
        }
    }
    ctx->pc = 0x5B1AD0u;
    // 0x5b1ad0: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x5b1ad0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5b1ad4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5b1ad4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5b1ad8: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B1AD8u;
    {
        const bool branch_taken_0x5b1ad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b1ad8) {
            ctx->pc = 0x5B1ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1AD8u;
            // 0x5b1adc: 0x95820000  lhu         $v0, 0x0($t4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1AF0u;
            goto label_5b1af0;
        }
    }
    ctx->pc = 0x5B1AE0u;
    // 0x5b1ae0: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x5b1ae0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5b1ae4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5b1ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5b1ae8: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x5b1ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b1aec: 0x95820000  lhu         $v0, 0x0($t4)
    ctx->pc = 0x5b1aecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
label_5b1af0:
    // 0x5b1af0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x5b1af0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5b1af4: 0x24a5002c  addiu       $a1, $a1, 0x2C
    ctx->pc = 0x5b1af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 44));
    // 0x5b1af8: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x5b1af8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5b1afc: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5B1AFCu;
    {
        const bool branch_taken_0x5b1afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B1B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1AFCu;
        // 0x5b1b00: 0x2484002c  addiu       $a0, $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1afc) {
            ctx->pc = 0x5B1AB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b1ab0;
        }
    }
    ctx->pc = 0x5B1B04u;
label_5b1b04:
    // 0x5b1b04: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x5b1b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1b08: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x5b1b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5b1b0c: 0x5440ffd6  bnel        $v0, $zero, . + 4 + (-0x2A << 2)
    ctx->pc = 0x5B1B0Cu;
    {
        const bool branch_taken_0x5b1b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b1b0c) {
            ctx->pc = 0x5B1B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1B0Cu;
            // 0x5b1b10: 0xae1021  addu        $v0, $a1, $t6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b1a68;
        }
    }
    ctx->pc = 0x5B1B14u;
    // 0x5b1b14: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5b1b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b1b18: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5b1b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b1b1c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5b1b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b1b20: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5b1b20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b1b24: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5b1b24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b1b28: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5b1b28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b1b2c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5b1b2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b1b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b1b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b1b34: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1B34u;
        // 0x5b1b38: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1B3Cu;
    // 0x5b1b3c: 0x0  nop
    ctx->pc = 0x5b1b3cu;
    // NOP
}
