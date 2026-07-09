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

// Function: FUN_001d8888
// Address: 0x1d8888 - 0x1d89e8
void FUN_001d8888_0x1d8888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d8888_0x1d8888");
#endif

    switch (ctx->pc) {
        case 0x1d88d0u: goto label_1d88d0;
        case 0x1d8924u: goto label_1d8924;
        case 0x1d8960u: goto label_1d8960;
        case 0x1d89b4u: goto label_1d89b4;
        default: break;
    }

    ctx->pc = 0x1d8888u;

    // 0x1d8888: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d8888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d888c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1d888cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d8890: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d8890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1d8894: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8898: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d8898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d889c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d889cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d88a0: 0x14c20025  bne         $a2, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D88A0u;
    {
        const bool branch_taken_0x1d88a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D88A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D88A0u;
        // 0x1d88a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d88a0) {
            ctx->pc = 0x1D8938u;
            goto label_1d8938;
        }
    }
    ctx->pc = 0x1D88A8u;
    // 0x1d88a8: 0x92030045  lbu         $v1, 0x45($s0)
    ctx->pc = 0x1d88a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1d88ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d88acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d88b0: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D88B0u;
    {
        const bool branch_taken_0x1d88b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D88B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D88B0u;
        // 0x1d88b4: 0x26110014  addiu       $s1, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d88b0) {
            ctx->pc = 0x1D8924u;
            goto label_1d8924;
        }
    }
    ctx->pc = 0x1D88B8u;
    // 0x1d88b8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1d88b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1d88bc: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D88BCu;
    {
        const bool branch_taken_0x1d88bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D88BCu;
        // 0x1d88c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d88bc) {
            ctx->pc = 0x1D88F0u;
            goto label_1d88f0;
        }
    }
    ctx->pc = 0x1D88C4u;
    // 0x1d88c4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1d88c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d88c8: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1d88c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d88cc: 0x0  nop
    ctx->pc = 0x1d88ccu;
    // NOP
label_1d88d0:
    // 0x1d88d0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1d88d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d88d4: 0xe6182b  sltu        $v1, $a3, $a2
    ctx->pc = 0x1d88d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1d88d8: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D88D8u;
    {
        const bool branch_taken_0x1d88d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D88DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D88D8u;
        // 0x1d88dc: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d88d8) {
            ctx->pc = 0x1D8924u;
            goto label_1d8924;
        }
    }
    ctx->pc = 0x1D88E0u;
    // 0x1d88e0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d88e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d88e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d88e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d88e8: 0x1465fff9  bne         $v1, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D88E8u;
    {
        const bool branch_taken_0x1d88e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1D88ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D88E8u;
        // 0x1d88ec: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d88e8) {
            ctx->pc = 0x1D88D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d88d0;
        }
    }
    ctx->pc = 0x1D88F0u;
label_1d88f0:
    // 0x1d88f0: 0x92020045  lbu         $v0, 0x45($s0)
    ctx->pc = 0x1d88f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1d88f4: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1d88f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d88f8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D88F8u;
    {
        const bool branch_taken_0x1d88f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D88FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D88F8u;
        // 0x1d88fc: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d88f8) {
            ctx->pc = 0x1D8924u;
            goto label_1d8924;
        }
    }
    ctx->pc = 0x1D8900u;
    // 0x1d8900: 0x92060045  lbu         $a2, 0x45($s0)
    ctx->pc = 0x1d8900u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1d8904: 0x24850018  addiu       $a1, $a0, 0x18
    ctx->pc = 0x1d8904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1d8908: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x1d8908u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1d890c: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x1d890cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1d8910: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1d8910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1d8914: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x1d8914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d8918: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1d8918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1d891c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1D891Cu;
    SET_GPR_U32(ctx, 31, 0x1D8924u);
    ctx->pc = 0x1D8920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D891Cu;
    // 0x1d8920: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1D891Cu, 0x1D8924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8924u;
label_1d8924:
    // 0x1d8924: 0x92020045  lbu         $v0, 0x45($s0)
    ctx->pc = 0x1d8924u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1d8928: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x1d8928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1d892c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d892cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d8930: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1D8930u;
    {
        const bool branch_taken_0x1d8930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8930u;
        // 0x1d8934: 0xa2020045  sb          $v0, 0x45($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8930) {
            ctx->pc = 0x1D89C4u;
            goto label_1d89c4;
        }
    }
    ctx->pc = 0x1D8938u;
label_1d8938:
    // 0x1d8938: 0x92030047  lbu         $v1, 0x47($s0)
    ctx->pc = 0x1d8938u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x1d893c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d893cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8940: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D8940u;
    {
        const bool branch_taken_0x1d8940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8940u;
        // 0x1d8944: 0x26110038  addiu       $s1, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8940) {
            ctx->pc = 0x1D89B4u;
            goto label_1d89b4;
        }
    }
    ctx->pc = 0x1D8948u;
    // 0x1d8948: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x1d8948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x1d894c: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D894Cu;
    {
        const bool branch_taken_0x1d894c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D8950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D894Cu;
        // 0x1d8950: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d894c) {
            ctx->pc = 0x1D8980u;
            goto label_1d8980;
        }
    }
    ctx->pc = 0x1D8954u;
    // 0x1d8954: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1d8954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8958: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1d8958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d895c: 0x0  nop
    ctx->pc = 0x1d895cu;
    // NOP
label_1d8960:
    // 0x1d8960: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1d8960u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d8964: 0xe6182b  sltu        $v1, $a3, $a2
    ctx->pc = 0x1d8964u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1d8968: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D8968u;
    {
        const bool branch_taken_0x1d8968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8968u;
        // 0x1d896c: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8968) {
            ctx->pc = 0x1D89B4u;
            goto label_1d89b4;
        }
    }
    ctx->pc = 0x1D8970u;
    // 0x1d8970: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d8970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d8974: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d8974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8978: 0x1465fff9  bne         $v1, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D8978u;
    {
        const bool branch_taken_0x1d8978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1D897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8978u;
        // 0x1d897c: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8978) {
            ctx->pc = 0x1D8960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8960;
        }
    }
    ctx->pc = 0x1D8980u;
label_1d8980:
    // 0x1d8980: 0x92020047  lbu         $v0, 0x47($s0)
    ctx->pc = 0x1d8980u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x1d8984: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1d8984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d8988: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D8988u;
    {
        const bool branch_taken_0x1d8988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8988u;
        // 0x1d898c: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8988) {
            ctx->pc = 0x1D89B4u;
            goto label_1d89b4;
        }
    }
    ctx->pc = 0x1D8990u;
    // 0x1d8990: 0x92060047  lbu         $a2, 0x47($s0)
    ctx->pc = 0x1d8990u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x1d8994: 0x2485003c  addiu       $a1, $a0, 0x3C
    ctx->pc = 0x1d8994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    // 0x1d8998: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x1d8998u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1d899c: 0x24840038  addiu       $a0, $a0, 0x38
    ctx->pc = 0x1d899cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x1d89a0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1d89a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1d89a4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x1d89a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d89a8: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1d89a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1d89ac: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1D89ACu;
    SET_GPR_U32(ctx, 31, 0x1D89B4u);
    ctx->pc = 0x1D89B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D89ACu;
    // 0x1d89b0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1D89ACu, 0x1D89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D89B4u;
label_1d89b4:
    // 0x1d89b4: 0x92020047  lbu         $v0, 0x47($s0)
    ctx->pc = 0x1d89b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x1d89b8: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x1d89b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1d89bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d89bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d89c0: 0xa2020047  sb          $v0, 0x47($s0)
    ctx->pc = 0x1d89c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 2));
label_1d89c4:
    // 0x1d89c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d89c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d89c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d89c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d89cc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1d89ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1d89d0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1d89d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1d89d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d89d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d89d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d89d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d89dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d89dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d89e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D89E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D89E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D89E0u;
        // 0x1d89e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D89E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D89E8u;
}
