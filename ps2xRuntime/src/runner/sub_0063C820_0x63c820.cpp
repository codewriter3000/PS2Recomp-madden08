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

// Function: sub_0063C820
// Address: 0x63c820 - 0x63ca40
void sub_0063C820_0x63c820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063C820_0x63c820");
#endif

    switch (ctx->pc) {
        case 0x63c894u: goto label_63c894;
        case 0x63c8b8u: goto label_63c8b8;
        case 0x63c8c8u: goto label_63c8c8;
        case 0x63c8f0u: goto label_63c8f0;
        case 0x63c99cu: goto label_63c99c;
        case 0x63c9b4u: goto label_63c9b4;
        case 0x63c9d8u: goto label_63c9d8;
        default: break;
    }

    ctx->pc = 0x63c820u;

    // 0x63c820: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x63c820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x63c824: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x63c824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c828: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x63c828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x63c82c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63c82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63c830: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x63c830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x63c834: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x63c834u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c838: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63c838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63c83c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x63c83cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c840: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x63c840u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c844: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63c844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63c848: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x63c848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x63c84c: 0x24a54848  addiu       $a1, $a1, 0x4848
    ctx->pc = 0x63c84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18504));
    // 0x63c850: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x63c850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x63c854: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63c854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c858: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x63c858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x63c85c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x63c85cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c860: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x63c860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x63c864: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x63c864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x63c868: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x63c868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x63c86c: 0x241403ff  addiu       $s4, $zero, 0x3FF
    ctx->pc = 0x63c86cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x63c870: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x63c870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x63c874: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x63c874u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x63c878: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x63c878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x63c87c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x63c87cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c880: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x63c880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x63c884: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63c884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x63c888: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x63c888u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x63c88c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63C88Cu;
    SET_GPR_U32(ctx, 31, 0x63C894u);
    ctx->pc = 0x63C890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63C88Cu;
    // 0x63c890: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63C88Cu, 0x63C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63C894u;
label_63c894:
    // 0x63c894: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x63c894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c898: 0x1620002f  bnez        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x63C898u;
    {
        const bool branch_taken_0x63c898 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x63c898) {
            ctx->pc = 0x63C958u;
            goto label_63c958;
        }
    }
    ctx->pc = 0x63C8A0u;
    // 0x63c8a0: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x63c8a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x63c8a4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x63c8a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63c8a8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x63C8A8u;
    {
        const bool branch_taken_0x63c8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C8A8u;
        // 0x63c8ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c8a8) {
            ctx->pc = 0x63C958u;
            goto label_63c958;
        }
    }
    ctx->pc = 0x63C8B0u;
    // 0x63c8b0: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x63c8b0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x63c8b4: 0x0  nop
    ctx->pc = 0x63c8b4u;
    // NOP
label_63c8b8:
    // 0x63c8b8: 0x26e54888  addiu       $a1, $s7, 0x4888
    ctx->pc = 0x63c8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 18568));
    // 0x63c8bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63c8bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c8c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63C8C0u;
    SET_GPR_U32(ctx, 31, 0x63C8C8u);
    ctx->pc = 0x63C8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63C8C0u;
    // 0x63c8c4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63C8C0u, 0x63C8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63C8C8u;
label_63c8c8:
    // 0x63c8c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x63c8c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c8cc: 0x16200022  bnez        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x63C8CCu;
    {
        const bool branch_taken_0x63c8cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C8CCu;
        // 0x63c8d0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c8cc) {
            ctx->pc = 0x63C958u;
            goto label_63c958;
        }
    }
    ctx->pc = 0x63C8D4u;
    // 0x63c8d4: 0x26a40001  addiu       $a0, $s5, 0x1
    ctx->pc = 0x63c8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x63c8d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63c8d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c8dc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x63c8dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x63c8e0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x63C8E0u;
    {
        const bool branch_taken_0x63c8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C8E0u;
        // 0x63c8e4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c8e0) {
            ctx->pc = 0x63C934u;
            goto label_63c934;
        }
    }
    ctx->pc = 0x63C8E8u;
    // 0x63c8e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x63c8e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c8ec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x63c8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_63c8f0:
    // 0x63c8f0: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x63C8F0u;
    {
        const bool branch_taken_0x63c8f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C8F0u;
        // 0x63c8f4: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c8f0) {
            ctx->pc = 0x63C934u;
            goto label_63c934;
        }
    }
    ctx->pc = 0x63C8F8u;
    // 0x63c8f8: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x63c8f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x63c8fc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x63C8FCu;
    {
        const bool branch_taken_0x63c8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C8FCu;
        // 0x63c900: 0x70102a  slt         $v0, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c8fc) {
            ctx->pc = 0x63C938u;
            goto label_63c938;
        }
    }
    ctx->pc = 0x63C904u;
    // 0x63c904: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x63c904u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x63c908: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x63c908u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63c90c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63C90Cu;
    {
        const bool branch_taken_0x63c90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C90Cu;
        // 0x63c910: 0x2a0203e1  slti        $v0, $s0, 0x3E1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)993) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c90c) {
            ctx->pc = 0x63C934u;
            goto label_63c934;
        }
    }
    ctx->pc = 0x63C914u;
    // 0x63c914: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63C914u;
    {
        const bool branch_taken_0x63c914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C914u;
        // 0x63c918: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c914) {
            ctx->pc = 0x63C934u;
            goto label_63c934;
        }
    }
    ctx->pc = 0x63C91Cu;
    // 0x63c91c: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x63c91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x63c920: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x63c920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x63c924: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x63c924u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x63c928: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x63c928u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x63c92c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x63C92Cu;
    {
        const bool branch_taken_0x63c92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C92Cu;
        // 0x63c930: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c92c) {
            ctx->pc = 0x63C8F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c8f0;
        }
    }
    ctx->pc = 0x63C934u;
label_63c934:
    // 0x63c934: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x63c934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_63c938:
    // 0x63c938: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x63c938u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63c93c: 0x202a00b  movn        $s4, $s0, $v0
    ctx->pc = 0x63c93cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x63c940: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x63C940u;
    {
        const bool branch_taken_0x63c940 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C940u;
        // 0x63c944: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c940) {
            ctx->pc = 0x63C958u;
            goto label_63c958;
        }
    }
    ctx->pc = 0x63C948u;
    // 0x63c948: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x63c948u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x63c94c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x63c94cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63c950: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x63C950u;
    {
        const bool branch_taken_0x63c950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C950u;
        // 0x63c954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c950) {
            ctx->pc = 0x63C8B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c8b8;
        }
    }
    ctx->pc = 0x63C958u;
label_63c958:
    // 0x63c958: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x63C958u;
    {
        const bool branch_taken_0x63c958 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C958u;
        // 0x63c95c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c958) {
            ctx->pc = 0x63C97Cu;
            goto label_63c97c;
        }
    }
    ctx->pc = 0x63C960u;
    // 0x63c960: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63c960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63c964: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63C964u;
    {
        const bool branch_taken_0x63c964 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x63C968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C964u;
        // 0x63c968: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c964) {
            ctx->pc = 0x63C97Cu;
            goto label_63c97c;
        }
    }
    ctx->pc = 0x63C96Cu;
    // 0x63c96c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63C96Cu;
    {
        const bool branch_taken_0x63c96c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x63C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C96Cu;
        // 0x63c970: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c96c) {
            ctx->pc = 0x63C97Cu;
            goto label_63c97c;
        }
    }
    ctx->pc = 0x63C974u;
    // 0x63c974: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63C974u;
    {
        const bool branch_taken_0x63c974 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x63C978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C974u;
        // 0x63c978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c974) {
            ctx->pc = 0x63C984u;
            goto label_63c984;
        }
    }
    ctx->pc = 0x63C97Cu;
label_63c97c:
    // 0x63c97c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63c97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63c980: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63c980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63c984:
    // 0x63c984: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63C984u;
    {
        const bool branch_taken_0x63c984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63C988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C984u;
        // 0x63c988: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c984) {
            ctx->pc = 0x63C9A4u;
            goto label_63c9a4;
        }
    }
    ctx->pc = 0x63C98Cu;
    // 0x63c98c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63C98Cu;
    {
        const bool branch_taken_0x63c98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C98Cu;
        // 0x63c990: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c98c) {
            ctx->pc = 0x63C9B4u;
            goto label_63c9b4;
        }
    }
    ctx->pc = 0x63C994u;
    // 0x63c994: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63C994u;
    SET_GPR_U32(ctx, 31, 0x63C99Cu);
    ctx->pc = 0x63C998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63C994u;
    // 0x63c998: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63C994u, 0x63C99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63C99Cu;
label_63c99c:
    // 0x63c99c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63C99Cu;
    {
        const bool branch_taken_0x63c99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C99Cu;
        // 0x63c9a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c99c) {
            ctx->pc = 0x63C9B4u;
            goto label_63c9b4;
        }
    }
    ctx->pc = 0x63C9A4u;
label_63c9a4:
    // 0x63c9a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63C9A4u;
    {
        const bool branch_taken_0x63c9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63c9a4) {
            ctx->pc = 0x63C9B4u;
            goto label_63c9b4;
        }
    }
    ctx->pc = 0x63C9ACu;
    // 0x63c9ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63C9ACu;
    SET_GPR_U32(ctx, 31, 0x63C9B4u);
    ctx->pc = 0x63C9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63C9ACu;
    // 0x63c9b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63C9ACu, 0x63C9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63C9B4u;
label_63c9b4:
    // 0x63c9b4: 0x56200015  bnel        $s1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x63C9B4u;
    {
        const bool branch_taken_0x63c9b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x63c9b4) {
            ctx->pc = 0x63C9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63C9B4u;
            // 0x63c9b8: 0xa6720000  sh          $s2, 0x0($s3) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63CA0Cu;
            goto label_63ca0c;
        }
    }
    ctx->pc = 0x63C9BCu;
    // 0x63c9bc: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x63c9bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x63c9c0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x63c9c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63c9c4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x63C9C4u;
    {
        const bool branch_taken_0x63c9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C9C4u;
        // 0x63c9c8: 0x3a8203ff  xori        $v0, $s4, 0x3FF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1023);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c9c4) {
            ctx->pc = 0x63CA08u;
            goto label_63ca08;
        }
    }
    ctx->pc = 0x63C9CCu;
    // 0x63c9cc: 0x26900001  addiu       $s0, $s4, 0x1
    ctx->pc = 0x63c9ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x63c9d0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x63c9d0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x63c9d4: 0x0  nop
    ctx->pc = 0x63c9d4u;
    // NOP
label_63c9d8:
    // 0x63c9d8: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x63c9d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x63c9dc: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x63c9dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63c9e0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63C9E0u;
    {
        const bool branch_taken_0x63c9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C9E0u;
        // 0x63c9e4: 0x2a0203e1  slti        $v0, $s0, 0x3E1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)993) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c9e0) {
            ctx->pc = 0x63CA08u;
            goto label_63ca08;
        }
    }
    ctx->pc = 0x63C9E8u;
    // 0x63c9e8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63C9E8u;
    {
        const bool branch_taken_0x63c9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C9E8u;
        // 0x63c9ec: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c9e8) {
            ctx->pc = 0x63CA08u;
            goto label_63ca08;
        }
    }
    ctx->pc = 0x63C9F0u;
    // 0x63c9f0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x63c9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x63c9f4: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x63c9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x63c9f8: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x63c9f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x63c9fc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x63c9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x63ca00: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x63CA00u;
    {
        const bool branch_taken_0x63ca00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CA00u;
        // 0x63ca04: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ca00) {
            ctx->pc = 0x63C9D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63c9d8;
        }
    }
    ctx->pc = 0x63CA08u;
label_63ca08:
    // 0x63ca08: 0xa6720000  sh          $s2, 0x0($s3)
    ctx->pc = 0x63ca08u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
label_63ca0c:
    // 0x63ca0c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x63ca0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ca10: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x63ca10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x63ca14: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x63ca14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x63ca18: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x63ca18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x63ca1c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x63ca1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63ca20: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x63ca20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63ca24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x63ca24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63ca28: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x63ca28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63ca2c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x63ca2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63ca30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x63ca30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63ca34: 0x3e00008  jr          $ra
    ctx->pc = 0x63CA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CA34u;
        // 0x63ca38: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63CA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63CA3Cu;
    // 0x63ca3c: 0x0  nop
    ctx->pc = 0x63ca3cu;
    // NOP
}
