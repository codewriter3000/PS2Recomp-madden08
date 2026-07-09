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

// Function: FUN_007e87f0
// Address: 0x7e87f0 - 0x7e8ad8
void FUN_007e87f0_0x7e87f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e87f0_0x7e87f0");
#endif

    switch (ctx->pc) {
        case 0x7e8860u: goto label_7e8860;
        case 0x7e88c0u: goto label_7e88c0;
        case 0x7e8928u: goto label_7e8928;
        case 0x7e89f4u: goto label_7e89f4;
        case 0x7e8a24u: goto label_7e8a24;
        case 0x7e8a50u: goto label_7e8a50;
        case 0x7e8a7cu: goto label_7e8a7c;
        default: break;
    }

    ctx->pc = 0x7e87f0u;

    // 0x7e87f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7e87f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7e87f4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7e87f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e87f8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7e87f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7e87fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7e87fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7e8800: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7e8800u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8804: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7e8804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7e8808: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7e8808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e880c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7e880cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7e8810: 0x2859021  addu        $s2, $s4, $a1
    ctx->pc = 0x7e8810u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x7e8814: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7e8814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7e8818: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7e8818u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e881c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7e881cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7e8820: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7e8820u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8824: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E8824u;
    {
        const bool branch_taken_0x7e8824 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8824u;
        // 0x7e8828: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8824) {
            ctx->pc = 0x7E883Cu;
            goto label_7e883c;
        }
    }
    ctx->pc = 0x7E882Cu;
    // 0x7e882c: 0x10a000a1  beqz        $a1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x7E882Cu;
    {
        const bool branch_taken_0x7e882c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E882Cu;
        // 0x7e8830: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e882c) {
            ctx->pc = 0x7E8AB4u;
            goto label_7e8ab4;
        }
    }
    ctx->pc = 0x7E8834u;
    // 0x7e8834: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E8834u;
    {
        const bool branch_taken_0x7e8834 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e8834) {
            ctx->pc = 0x7E8838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8834u;
            // 0x7e8838: 0x82050000  lb          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8844u;
            goto label_7e8844;
        }
    }
    ctx->pc = 0x7E883Cu;
label_7e883c:
    // 0x7e883c: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x7E883Cu;
    {
        const bool branch_taken_0x7e883c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E883Cu;
        // 0x7e8840: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e883c) {
            ctx->pc = 0x7E8AB4u;
            goto label_7e8ab4;
        }
    }
    ctx->pc = 0x7E8844u;
label_7e8844:
    // 0x7e8844: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7e8844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8848: 0x10a00098  beqz        $a1, . + 4 + (0x98 << 2)
    ctx->pc = 0x7E8848u;
    {
        const bool branch_taken_0x7e8848 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8848u;
        // 0x7e884c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8848) {
            ctx->pc = 0x7E8AACu;
            goto label_7e8aac;
        }
    }
    ctx->pc = 0x7E8850u;
    // 0x7e8850: 0x292102b  sltu        $v0, $s4, $s2
    ctx->pc = 0x7e8850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7e8854: 0x50400096  beql        $v0, $zero, . + 4 + (0x96 << 2)
    ctx->pc = 0x7E8854u;
    {
        const bool branch_taken_0x7e8854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e8854) {
            ctx->pc = 0x7E8858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8854u;
            // 0x7e8858: 0xa0e00000  sb          $zero, 0x0($a3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8AB0u;
            goto label_7e8ab0;
        }
    }
    ctx->pc = 0x7E885Cu;
    // 0x7e885c: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x7e885cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_7e8860:
    // 0x7e8860: 0x14a20088  bne         $a1, $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x7E8860u;
    {
        const bool branch_taken_0x7e8860 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E8864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8860u;
        // 0x7e8864: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8860) {
            ctx->pc = 0x7E8A84u;
            goto label_7e8a84;
        }
    }
    ctx->pc = 0x7E8868u;
    // 0x7e8868: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7e8868u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e886c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e886cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8870: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x7e8870u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e8874: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x7e8874u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7e8878: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x7e8878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x7e887c: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E887Cu;
    {
        const bool branch_taken_0x7e887c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E8880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E887Cu;
        // 0x7e8880: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e887c) {
            ctx->pc = 0x7E8890u;
            goto label_7e8890;
        }
    }
    ctx->pc = 0x7E8884u;
    // 0x7e8884: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7e8884u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e8888: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7e8888u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e888c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7e888cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7e8890:
    // 0x7e8890: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x7e8890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7e8894: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E8894u;
    {
        const bool branch_taken_0x7e8894 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E8898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8894u;
        // 0x7e8898: 0x24a2ffd0  addiu       $v0, $a1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8894) {
            ctx->pc = 0x7E88ACu;
            goto label_7e88ac;
        }
    }
    ctx->pc = 0x7E889Cu;
    // 0x7e889c: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7e889cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e88a0: 0x240b0030  addiu       $t3, $zero, 0x30
    ctx->pc = 0x7e88a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7e88a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7e88a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7e88a8: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x7e88a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_7e88ac:
    // 0x7e88ac: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x7e88acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7e88b0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7E88B0u;
    {
        const bool branch_taken_0x7e88b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E88B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E88B0u;
        // 0x7e88b4: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e88b0) {
            ctx->pc = 0x7E88E4u;
            goto label_7e88e4;
        }
    }
    ctx->pc = 0x7E88B8u;
    // 0x7e88b8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x7e88b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7e88bc: 0x0  nop
    ctx->pc = 0x7e88bcu;
    // NOP
label_7e88c0:
    // 0x7e88c0: 0xc41018  mult        $v0, $a2, $a0
    ctx->pc = 0x7e88c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e88c4: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x7e88c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7e88c8: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7e88c8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e88cc: 0x2466ffd0  addiu       $a2, $v1, -0x30
    ctx->pc = 0x7e88ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x7e88d0: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x7e88d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x7e88d4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x7e88d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7e88d8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7E88D8u;
    {
        const bool branch_taken_0x7e88d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E88DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E88D8u;
        // 0x7e88dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e88d8) {
            ctx->pc = 0x7E88C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e88c0;
        }
    }
    ctx->pc = 0x7E88E0u;
    // 0x7e88e0: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x7e88e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_7e88e4:
    // 0x7e88e4: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E88E4u;
    {
        const bool branch_taken_0x7e88e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E88E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E88E4u;
        // 0x7e88e8: 0x24a3ffd0  addiu       $v1, $a1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e88e4) {
            ctx->pc = 0x7E88F8u;
            goto label_7e88f8;
        }
    }
    ctx->pc = 0x7E88ECu;
    // 0x7e88ec: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7e88ecu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e88f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7e88f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7e88f4: 0x24a3ffd0  addiu       $v1, $a1, -0x30
    ctx->pc = 0x7e88f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_7e88f8:
    // 0x7e88f8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x7e88f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7e88fc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x7e88fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7e8900: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7E8900u;
    {
        const bool branch_taken_0x7e8900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8900u;
        // 0x7e8904: 0x24a4ffbf  addiu       $a0, $a1, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8900) {
            ctx->pc = 0x7E894Cu;
            goto label_7e894c;
        }
    }
    ctx->pc = 0x7E8908u;
    // 0x7e8908: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7e8908u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e890c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x7e890cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8910: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x7e8910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x7e8914: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x7e8914u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7e8918: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7E8918u;
    {
        const bool branch_taken_0x7e8918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8918u;
        // 0x7e891c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8918) {
            ctx->pc = 0x7E8948u;
            goto label_7e8948;
        }
    }
    ctx->pc = 0x7E8920u;
    // 0x7e8920: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x7e8920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7e8924: 0x0  nop
    ctx->pc = 0x7e8924u;
    // NOP
label_7e8928:
    // 0x7e8928: 0x1041018  mult        $v0, $t0, $a0
    ctx->pc = 0x7e8928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e892c: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x7e892cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7e8930: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7e8930u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e8934: 0x2468ffd0  addiu       $t0, $v1, -0x30
    ctx->pc = 0x7e8934u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x7e8938: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x7e8938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x7e893c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x7e893cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7e8940: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7E8940u;
    {
        const bool branch_taken_0x7e8940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8940u;
        // 0x7e8944: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8940) {
            ctx->pc = 0x7E8928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8928;
        }
    }
    ctx->pc = 0x7E8948u;
label_7e8948:
    // 0x7e8948: 0x24a4ffbf  addiu       $a0, $a1, -0x41
    ctx->pc = 0x7e8948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967231));
label_7e894c:
    // 0x7e894c: 0x24a2ffa8  addiu       $v0, $a1, -0x58
    ctx->pc = 0x7e894cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967208));
    // 0x7e8950: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7e8950u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7e8954: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7e8954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7e8958: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x7e8958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x7e895c: 0x25603  sra         $t2, $v0, 24
    ctx->pc = 0x7e895cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7e8960: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x7e8960u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7e8964: 0x2409ffe0  addiu       $t1, $zero, -0x20
    ctx->pc = 0x7e8964u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x7e8968: 0x2d420021  sltiu       $v0, $t2, 0x21
    ctx->pc = 0x7e8968u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x7e896c: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x7E896Cu;
    {
        const bool branch_taken_0x7e896c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E896Cu;
        // 0x7e8970: 0x3480b  movn        $t1, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e896c) {
            ctx->pc = 0x7E8A84u;
            goto label_7e8a84;
        }
    }
    ctx->pc = 0x7E8974u;
    // 0x7e8974: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7e8974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7e8978: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x7e8978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x7e897c: 0x24421640  addiu       $v0, $v0, 0x1640
    ctx->pc = 0x7e897cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5696));
    // 0x7e8980: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e8980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e8984: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e8984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e8988: 0x800008  jr          $a0
    ctx->pc = 0x7E8988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7E8990u: goto label_7e8990;
            case 0x7E89A8u: goto label_7e89a8;
            case 0x7E89FCu: goto label_7e89fc;
            case 0x7E8A00u: goto label_7e8a00;
            case 0x7E8A30u: goto label_7e8a30;
            case 0x7E8A58u: goto label_7e8a58;
            case 0x7E8A84u: goto label_7e8a84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8988u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7E8990u;
label_7e8990:
    // 0x7e8990: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7e8990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7e8994: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7e8994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7e8998: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7e8998u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7e899c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7e899cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e89a0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x7E89A0u;
    {
        const bool branch_taken_0x7e89a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E89A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E89A0u;
        // 0x7e89a4: 0xa0e30000  sb          $v1, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e89a0) {
            ctx->pc = 0x7E8A90u;
            goto label_7e8a90;
        }
    }
    ctx->pc = 0x7E89A8u;
label_7e89a8:
    // 0x7e89a8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7e89a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7e89ac: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7e89acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7e89b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e89b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e89b4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x7e89b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7e89b8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E89B8u;
    {
        const bool branch_taken_0x7e89b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E89BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E89B8u;
        // 0x7e89bc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e89b8) {
            ctx->pc = 0x7E89D4u;
            goto label_7e89d4;
        }
    }
    ctx->pc = 0x7E89C0u;
    // 0x7e89c0: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7e89c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e89c4: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x7e89c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e89c8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7e89c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e89cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7E89CCu;
    {
        const bool branch_taken_0x7e89cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E89CCu;
        // 0x7e89d0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e89cc) {
            ctx->pc = 0x7E89ECu;
            goto label_7e89ec;
        }
    }
    ctx->pc = 0x7E89D4u;
label_7e89d4:
    // 0x7e89d4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7e89d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e89d8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7e89d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7e89dc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7e89dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e89e0: 0x2484f6c8  addiu       $a0, $a0, -0x938
    ctx->pc = 0x7e89e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964936));
    // 0x7e89e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7e89e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e89e8: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x7e89e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e89ec:
    // 0x7e89ec: 0xc1fa1b4  jal         func_7E86D0
    ctx->pc = 0x7E89ECu;
    SET_GPR_U32(ctx, 31, 0x7E89F4u);
    ctx->pc = 0x7E86D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E86D0u, 0x7E89ECu, 0x7E89F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E89F4u;
label_7e89f4:
    // 0x7e89f4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7E89F4u;
    {
        const bool branch_taken_0x7e89f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E89F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E89F4u;
        // 0x7e89f8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e89f4) {
            ctx->pc = 0x7E8A94u;
            goto label_7e8a94;
        }
    }
    ctx->pc = 0x7E89FCu;
label_7e89fc:
    // 0x7e89fc: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x7e89fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e8a00:
    // 0x7e8a00: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7e8a00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7e8a04: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7e8a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8a08: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7e8a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7e8a0c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x7e8a0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8a10: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7e8a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e8a14: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x7e8a14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8a18: 0x39890001  xori        $t1, $t4, 0x1
    ctx->pc = 0x7e8a18u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)1);
    // 0x7e8a1c: 0xc1fa0da  jal         func_7E8368
    ctx->pc = 0x7E8A1Cu;
    SET_GPR_U32(ctx, 31, 0x7E8A24u);
    ctx->pc = 0x7E8A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E8A1Cu;
    // 0x7e8a20: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8368u, 0x7E8A1Cu, 0x7E8A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E8A24u;
label_7e8a24:
    // 0x7e8a24: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7e8a24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7e8a28: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7E8A28u;
    {
        const bool branch_taken_0x7e8a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8A28u;
        // 0x7e8a2c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8a28) {
            ctx->pc = 0x7E8A94u;
            goto label_7e8a94;
        }
    }
    ctx->pc = 0x7E8A30u;
label_7e8a30:
    // 0x7e8a30: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7e8a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7e8a34: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x7e8a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8a38: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7e8a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7e8a3c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x7e8a3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8a40: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x7e8a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7e8a44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7e8a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8a48: 0xc1fa114  jal         func_7E8450
    ctx->pc = 0x7E8A48u;
    SET_GPR_U32(ctx, 31, 0x7E8A50u);
    ctx->pc = 0x7E8A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E8A48u;
    // 0x7e8a4c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8450u, 0x7E8A48u, 0x7E8A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E8A50u;
label_7e8a50:
    // 0x7e8a50: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7E8A50u;
    {
        const bool branch_taken_0x7e8a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8A50u;
        // 0x7e8a54: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8a50) {
            ctx->pc = 0x7E8A94u;
            goto label_7e8a94;
        }
    }
    ctx->pc = 0x7E8A58u;
label_7e8a58:
    // 0x7e8a58: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7e8a58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7e8a5c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7e8a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8a60: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7e8a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7e8a64: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7e8a64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8a68: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7e8a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e8a6c: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x7e8a6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8a70: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7e8a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8a74: 0xc1fa186  jal         func_7E8618
    ctx->pc = 0x7E8A74u;
    SET_GPR_U32(ctx, 31, 0x7E8A7Cu);
    ctx->pc = 0x7E8A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E8A74u;
    // 0x7e8a78: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8618u, 0x7E8A74u, 0x7E8A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E8A7Cu;
label_7e8a7c:
    // 0x7e8a7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7E8A7Cu;
    {
        const bool branch_taken_0x7e8a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8A7Cu;
        // 0x7e8a80: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8a7c) {
            ctx->pc = 0x7E8A94u;
            goto label_7e8a94;
        }
    }
    ctx->pc = 0x7E8A84u;
label_7e8a84:
    // 0x7e8a84: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E8A84u;
    {
        const bool branch_taken_0x7e8a84 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e8a84) {
            ctx->pc = 0x7E8A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8A84u;
            // 0x7e8a88: 0x82050000  lb          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8A98u;
            goto label_7e8a98;
        }
    }
    ctx->pc = 0x7E8A8Cu;
    // 0x7e8a8c: 0xa0e50000  sb          $a1, 0x0($a3)
    ctx->pc = 0x7e8a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 5));
label_7e8a90:
    // 0x7e8a90: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7e8a90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_7e8a94:
    // 0x7e8a94: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7e8a94u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7e8a98:
    // 0x7e8a98: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E8A98u;
    {
        const bool branch_taken_0x7e8a98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8A98u;
        // 0x7e8a9c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8a98) {
            ctx->pc = 0x7E8AACu;
            goto label_7e8aac;
        }
    }
    ctx->pc = 0x7E8AA0u;
    // 0x7e8aa0: 0xf2102b  sltu        $v0, $a3, $s2
    ctx->pc = 0x7e8aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7e8aa4: 0x1440ff6e  bnez        $v0, . + 4 + (-0x92 << 2)
    ctx->pc = 0x7E8AA4u;
    {
        const bool branch_taken_0x7e8aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8AA4u;
        // 0x7e8aa8: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8aa4) {
            ctx->pc = 0x7E8860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8860;
        }
    }
    ctx->pc = 0x7E8AACu;
label_7e8aac:
    // 0x7e8aac: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x7e8aacu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
label_7e8ab0:
    // 0x7e8ab0: 0xf41023  subu        $v0, $a3, $s4
    ctx->pc = 0x7e8ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 20)));
label_7e8ab4:
    // 0x7e8ab4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7e8ab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e8ab8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7e8ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e8abc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7e8abcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e8ac0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7e8ac0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e8ac4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7e8ac4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e8ac8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7e8ac8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e8acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e8accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e8ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8AD0u;
        // 0x7e8ad4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8AD8u;
}
