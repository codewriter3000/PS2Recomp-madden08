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

// Function: sub_001B7910
// Address: 0x1b7910 - 0x1b7bb0
void sub_001B7910_0x1b7910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7910_0x1b7910");
#endif

    switch (ctx->pc) {
        case 0x1b7968u: goto label_1b7968;
        case 0x1b7994u: goto label_1b7994;
        case 0x1b7a14u: goto label_1b7a14;
        case 0x1b7a28u: goto label_1b7a28;
        case 0x1b7a3cu: goto label_1b7a3c;
        case 0x1b7a70u: goto label_1b7a70;
        case 0x1b7ae4u: goto label_1b7ae4;
        case 0x1b7afcu: goto label_1b7afc;
        case 0x1b7b08u: goto label_1b7b08;
        case 0x1b7b30u: goto label_1b7b30;
        default: break;
    }

    ctx->pc = 0x1b7910u;

    // 0x1b7910: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1b7910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1b7914: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1b7914u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7918: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1b7918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1b791c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b791cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7920: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1b7920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1b7924: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b7924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7928: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1b7928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1b792c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b792cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7930: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1b7930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1b7934: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x1b7934u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1b7938: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1b7938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1b793c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b793cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7940: 0x12200025  beqz        $s1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B7940u;
    {
        const bool branch_taken_0x1b7940 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7940u;
        // 0x1b7944: 0xffbf00a0  sd          $ra, 0xA0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7940) {
            ctx->pc = 0x1B79D8u;
            goto label_1b79d8;
        }
    }
    ctx->pc = 0x1B7948u;
    // 0x1b7948: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1b7948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b794c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1b794cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1b7950: 0xe24018  mult        $t0, $a3, $v0
    ctx->pc = 0x1b7950u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x1b7954: 0x2469f068  addiu       $t1, $v1, -0xF98
    ctx->pc = 0x1b7954u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963304));
    // 0x1b7958: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1b7958u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b795c: 0x1091021  addu        $v0, $t0, $t1
    ctx->pc = 0x1b795cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1b7960: 0x944c0000  lhu         $t4, 0x0($v0)
    ctx->pc = 0x1b7960u;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7964: 0x0  nop
    ctx->pc = 0x1b7964u;
    // NOP
label_1b7968:
    // 0x1b7968: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1b7968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b796c: 0x24ab0001  addiu       $t3, $a1, 0x1
    ctx->pc = 0x1b796cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1b7970: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b7970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7974: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b7974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b7978: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b7978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b797c: 0x15830004  bne         $t4, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B797Cu;
    {
        const bool branch_taken_0x1b797c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B7980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B797Cu;
        // 0x1b7980: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b797c) {
            ctx->pc = 0x1B7990u;
            goto label_1b7990;
        }
    }
    ctx->pc = 0x1B7984u;
    // 0x1b7984: 0x3a51021  addu        $v0, $sp, $a1
    ctx->pc = 0x1b7984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x1b7988: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1B7988u;
    {
        const bool branch_taken_0x1b7988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7988u;
        // 0x1b798c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7988) {
            ctx->pc = 0x1B79C4u;
            goto label_1b79c4;
        }
    }
    ctx->pc = 0x1B7990u;
label_1b7990:
    // 0x1b7990: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1b7990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1b7994:
    // 0x1b7994: 0x2cc20006  sltiu       $v0, $a2, 0x6
    ctx->pc = 0x1b7994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b7998: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B7998u;
    {
        const bool branch_taken_0x1b7998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7998u;
        // 0x1b799c: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7998) {
            ctx->pc = 0x1B79C4u;
            goto label_1b79c4;
        }
    }
    ctx->pc = 0x1B79A0u;
    // 0x1b79a0: 0xb21821  addu        $v1, $a1, $s2
    ctx->pc = 0x1b79a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x1b79a4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1b79a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1b79a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b79a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b79ac: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b79acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1b79b0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1b79b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b79b4: 0x5464fff7  bnel        $v1, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B79B4u;
    {
        const bool branch_taken_0x1b79b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1b79b4) {
            ctx->pc = 0x1B79B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B79B4u;
            // 0x1b79b8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7994u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7994;
        }
    }
    ctx->pc = 0x1B79BCu;
    // 0x1b79bc: 0x3a51021  addu        $v0, $sp, $a1
    ctx->pc = 0x1b79bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x1b79c0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x1b79c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_1b79c4:
    // 0x1b79c4: 0x2cc30006  sltiu       $v1, $a2, 0x6
    ctx->pc = 0x1b79c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b79c8: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x1b79c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b79cc: 0xb1102b  sltu        $v0, $a1, $s1
    ctx->pc = 0x1b79ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1b79d0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1B79D0u;
    {
        const bool branch_taken_0x1b79d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B79D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B79D0u;
        // 0x1b79d4: 0x1a3500a  movz        $t2, $t5, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b79d0) {
            ctx->pc = 0x1B7968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7968;
        }
    }
    ctx->pc = 0x1B79D8u;
label_1b79d8:
    // 0x1b79d8: 0x11400048  beqz        $t2, . + 4 + (0x48 << 2)
    ctx->pc = 0x1B79D8u;
    {
        const bool branch_taken_0x1b79d8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B79DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B79D8u;
        // 0x1b79dc: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b79d8) {
            ctx->pc = 0x1B7AFCu;
            goto label_1b7afc;
        }
    }
    ctx->pc = 0x1B79E0u;
    // 0x1b79e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b79e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b79e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b79e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b79e8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b79e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b79ec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1b79ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b79f0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1b79f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1b79f4: 0x24a5dc58  addiu       $a1, $a1, -0x23A8
    ctx->pc = 0x1b79f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958168));
    // 0x1b79f8: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1b79f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1b79fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b79fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7a00: 0xa7a00084  sh          $zero, 0x84($sp)
    ctx->pc = 0x1b7a00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b7a04: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x1b7a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x1b7a08: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b7a08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7a0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7A0Cu;
    SET_GPR_U32(ctx, 31, 0x1B7A14u);
    ctx->pc = 0x1B7A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7A0Cu;
    // 0x1b7a10: 0x240903e0  addiu       $t1, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7A0Cu, 0x1B7A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A14u;
label_1b7a14:
    // 0x1b7a14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7a18: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B7A18u;
    {
        const bool branch_taken_0x1b7a18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A18u;
        // 0x1b7a1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7a18) {
            ctx->pc = 0x1B7AA0u;
            goto label_1b7aa0;
        }
    }
    ctx->pc = 0x1B7A20u;
    // 0x1b7a20: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1b7a20u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1b7a24: 0x0  nop
    ctx->pc = 0x1b7a24u;
    // NOP
label_1b7a28:
    // 0x1b7a28: 0x2685dcd0  addiu       $a1, $s4, -0x2330
    ctx->pc = 0x1b7a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294958288));
    // 0x1b7a2c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1b7a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7a30: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x1b7a30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b7a34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7A34u;
    SET_GPR_U32(ctx, 31, 0x1B7A3Cu);
    ctx->pc = 0x1B7A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7A34u;
    // 0x1b7a38: 0x27a80094  addiu       $t0, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7A34u, 0x1B7A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7A3Cu;
label_1b7a3c:
    // 0x1b7a3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7a40: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B7A40u;
    {
        const bool branch_taken_0x1b7a40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A40u;
        // 0x1b7a44: 0x211102b  sltu        $v0, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7a40) {
            ctx->pc = 0x1B7AA0u;
            goto label_1b7aa0;
        }
    }
    ctx->pc = 0x1B7A48u;
    // 0x1b7a48: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B7A48u;
    {
        const bool branch_taken_0x1b7a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A48u;
        // 0x1b7a4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7a48) {
            ctx->pc = 0x1B7A98u;
            goto label_1b7a98;
        }
    }
    ctx->pc = 0x1B7A50u;
    // 0x1b7a50: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1b7a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b7a54: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x1b7a54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b7a58: 0x54460005  bnel        $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7A58u;
    {
        const bool branch_taken_0x1b7a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x1b7a58) {
            ctx->pc = 0x1B7A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7A58u;
            // 0x1b7a5c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7A70u;
            goto label_1b7a70;
        }
    }
    ctx->pc = 0x1B7A60u;
    // 0x1b7a60: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x1b7a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1b7a64: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B7A64u;
    {
        const bool branch_taken_0x1b7a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A64u;
        // 0x1b7a68: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7a64) {
            ctx->pc = 0x1B7A98u;
            goto label_1b7a98;
        }
    }
    ctx->pc = 0x1B7A6Cu;
    // 0x1b7a6c: 0x0  nop
    ctx->pc = 0x1b7a6cu;
    // NOP
label_1b7a70:
    // 0x1b7a70: 0xb1102b  sltu        $v0, $a1, $s1
    ctx->pc = 0x1b7a70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1b7a74: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B7A74u;
    {
        const bool branch_taken_0x1b7a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A74u;
        // 0x1b7a78: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7a74) {
            ctx->pc = 0x1B7A98u;
            goto label_1b7a98;
        }
    }
    ctx->pc = 0x1B7A7Cu;
    // 0x1b7a7c: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x1b7a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x1b7a80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b7a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7a84: 0x5466fffa  bnel        $v1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B7A84u;
    {
        const bool branch_taken_0x1b7a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x1b7a84) {
            ctx->pc = 0x1B7A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7A84u;
            // 0x1b7a88: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7A70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7a70;
        }
    }
    ctx->pc = 0x1B7A8Cu;
    // 0x1b7a8c: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x1b7a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1b7a90: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x1b7a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x1b7a94: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1b7a94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1b7a98:
    // 0x1b7a98: 0x1200ffe3  beqz        $s0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1B7A98u;
    {
        const bool branch_taken_0x1b7a98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7A98u;
        // 0x1b7a9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7a98) {
            ctx->pc = 0x1B7A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7a28;
        }
    }
    ctx->pc = 0x1B7AA0u;
label_1b7aa0:
    // 0x1b7aa0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B7AA0u;
    {
        const bool branch_taken_0x1b7aa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7AA0u;
        // 0x1b7aa4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7aa0) {
            ctx->pc = 0x1B7AC4u;
            goto label_1b7ac4;
        }
    }
    ctx->pc = 0x1B7AA8u;
    // 0x1b7aa8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b7aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b7aac: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7AACu;
    {
        const bool branch_taken_0x1b7aac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B7AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7AACu;
        // 0x1b7ab0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7aac) {
            ctx->pc = 0x1B7AC4u;
            goto label_1b7ac4;
        }
    }
    ctx->pc = 0x1B7AB4u;
    // 0x1b7ab4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7AB4u;
    {
        const bool branch_taken_0x1b7ab4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B7AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7AB4u;
        // 0x1b7ab8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7ab4) {
            ctx->pc = 0x1B7AC4u;
            goto label_1b7ac4;
        }
    }
    ctx->pc = 0x1B7ABCu;
    // 0x1b7abc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7ABCu;
    {
        const bool branch_taken_0x1b7abc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B7AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7ABCu;
        // 0x1b7ac0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7abc) {
            ctx->pc = 0x1B7ACCu;
            goto label_1b7acc;
        }
    }
    ctx->pc = 0x1B7AC4u;
label_1b7ac4:
    // 0x1b7ac4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b7ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7ac8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b7ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b7acc:
    // 0x1b7acc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B7ACCu;
    {
        const bool branch_taken_0x1b7acc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7ACCu;
        // 0x1b7ad0: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7acc) {
            ctx->pc = 0x1B7AECu;
            goto label_1b7aec;
        }
    }
    ctx->pc = 0x1B7AD4u;
    // 0x1b7ad4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B7AD4u;
    {
        const bool branch_taken_0x1b7ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7AD4u;
        // 0x1b7ad8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7ad4) {
            ctx->pc = 0x1B7AFCu;
            goto label_1b7afc;
        }
    }
    ctx->pc = 0x1B7ADCu;
    // 0x1b7adc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B7ADCu;
    SET_GPR_U32(ctx, 31, 0x1B7AE4u);
    ctx->pc = 0x1B7AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7ADCu;
    // 0x1b7ae0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B7ADCu, 0x1B7AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7AE4u;
label_1b7ae4:
    // 0x1b7ae4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7AE4u;
    {
        const bool branch_taken_0x1b7ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7AE4u;
        // 0x1b7ae8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7ae4) {
            ctx->pc = 0x1B7AFCu;
            goto label_1b7afc;
        }
    }
    ctx->pc = 0x1B7AECu;
label_1b7aec:
    // 0x1b7aec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7AECu;
    {
        const bool branch_taken_0x1b7aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7aec) {
            ctx->pc = 0x1B7AFCu;
            goto label_1b7afc;
        }
    }
    ctx->pc = 0x1B7AF4u;
    // 0x1b7af4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B7AF4u;
    SET_GPR_U32(ctx, 31, 0x1B7AFCu);
    ctx->pc = 0x1B7AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7AF4u;
    // 0x1b7af8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B7AF4u, 0x1B7AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7AFCu;
label_1b7afc:
    // 0x1b7afc: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B7AFCu;
    {
        const bool branch_taken_0x1b7afc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7AFCu;
        // 0x1b7b00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7afc) {
            ctx->pc = 0x1B7B88u;
            goto label_1b7b88;
        }
    }
    ctx->pc = 0x1B7B04u;
    // 0x1b7b04: 0x24a80001  addiu       $t0, $a1, 0x1
    ctx->pc = 0x1b7b04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1b7b08:
    // 0x1b7b08: 0x111102b  sltu        $v0, $t0, $s1
    ctx->pc = 0x1b7b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1b7b0c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B7B0Cu;
    {
        const bool branch_taken_0x1b7b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B0Cu;
        // 0x1b7b10: 0x100582d  daddu       $t3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7b0c) {
            ctx->pc = 0x1B7B78u;
            goto label_1b7b78;
        }
    }
    ctx->pc = 0x1B7B14u;
    // 0x1b7b14: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1b7b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b7b18: 0xb1880  sll         $v1, $t3, 2
    ctx->pc = 0x1b7b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1b7b1c: 0x525021  addu        $t2, $v0, $s2
    ctx->pc = 0x1b7b1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b7b20: 0x3a24821  addu        $t1, $sp, $v0
    ctx->pc = 0x1b7b20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1b7b24: 0x7d2821  addu        $a1, $v1, $sp
    ctx->pc = 0x1b7b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1b7b28: 0x723821  addu        $a3, $v1, $s2
    ctx->pc = 0x1b7b28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1b7b2c: 0x0  nop
    ctx->pc = 0x1b7b2cu;
    // NOP
label_1b7b30:
    // 0x1b7b30: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1b7b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b7b34: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1b7b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1b7b38: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1b7b38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1b7b3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B7B3Cu;
    {
        const bool branch_taken_0x1b7b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B3Cu;
        // 0x1b7b40: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7b3c) {
            ctx->pc = 0x1B7B68u;
            goto label_1b7b68;
        }
    }
    ctx->pc = 0x1B7B44u;
    // 0x1b7b44: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x1b7b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1b7b48: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1b7b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1b7b4c: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x1b7b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x1b7b50: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x1b7b50u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x1b7b54: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b7b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b7b58: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x1b7b58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1b7b5c: 0xad240000  sw          $a0, 0x0($t1)
    ctx->pc = 0x1b7b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 4));
    // 0x1b7b60: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1b7b60u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1b7b64: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x1b7b64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
label_1b7b68:
    // 0x1b7b68: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1b7b68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1b7b6c: 0x111102b  sltu        $v0, $t0, $s1
    ctx->pc = 0x1b7b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1b7b70: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1B7B70u;
    {
        const bool branch_taken_0x1b7b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B70u;
        // 0x1b7b74: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7b70) {
            ctx->pc = 0x1B7B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7b30;
        }
    }
    ctx->pc = 0x1B7B78u;
label_1b7b78:
    // 0x1b7b78: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x1b7b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7b7c: 0xb1102b  sltu        $v0, $a1, $s1
    ctx->pc = 0x1b7b7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1b7b80: 0x5440ffe1  bnel        $v0, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1B7B80u;
    {
        const bool branch_taken_0x1b7b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7b80) {
            ctx->pc = 0x1B7B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7B80u;
            // 0x1b7b84: 0x24a80001  addiu       $t0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7b08;
        }
    }
    ctx->pc = 0x1B7B88u;
label_1b7b88:
    // 0x1b7b88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b7b88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7b8c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1b7b8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1b7b90: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1b7b90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1b7b94: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1b7b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1b7b98: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1b7b98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1b7b9c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1b7b9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b7ba0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1b7ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b7ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7BA4u;
        // 0x1b7ba8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7BACu;
    // 0x1b7bac: 0x0  nop
    ctx->pc = 0x1b7bacu;
    // NOP
}
