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

// Function: FUN_0037d840
// Address: 0x37d840 - 0x37d9b4
void FUN_0037d840_0x37d840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037d840_0x37d840");
#endif

    switch (ctx->pc) {
        case 0x37d888u: goto label_37d888;
        case 0x37d898u: goto label_37d898;
        case 0x37d8b0u: goto label_37d8b0;
        case 0x37d8d0u: goto label_37d8d0;
        case 0x37d914u: goto label_37d914;
        case 0x37d920u: goto label_37d920;
        default: break;
    }

    ctx->pc = 0x37d840u;

    // 0x37d840: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x37d840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x37d844: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x37d844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x37d848: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x37d848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x37d84c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x37d84cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37d850: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x37d850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x37d854: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x37d854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x37d858: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x37d858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x37d85c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x37d85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x37d860: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x37d860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x37d864: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x37d864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x37d868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37d868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37d86c: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x37d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x37d870: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x37D870u;
    {
        const bool branch_taken_0x37d870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D870u;
        // 0x37d874: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d870) {
            ctx->pc = 0x37D988u;
            goto label_37d988;
        }
    }
    ctx->pc = 0x37D878u;
    // 0x37d878: 0x82820000  lb          $v0, 0x0($s4)
    ctx->pc = 0x37d878u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x37d87c: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x37D87Cu;
    {
        const bool branch_taken_0x37d87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D87Cu;
        // 0x37d880: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d87c) {
            ctx->pc = 0x37D980u;
            goto label_37d980;
        }
    }
    ctx->pc = 0x37D884u;
    // 0x37d884: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x37d884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_37d888:
    // 0x37d888: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x37d888u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x37d88c: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x37D88Cu;
    {
        const bool branch_taken_0x37d88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D88Cu;
        // 0x37d890: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d88c) {
            ctx->pc = 0x37D95Cu;
            goto label_37d95c;
        }
    }
    ctx->pc = 0x37D894u;
    // 0x37d894: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x37d894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_37d898:
    // 0x37d898: 0x1510c0  sll         $v0, $s5, 3
    ctx->pc = 0x37d898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x37d89c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x37d89cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x37d8a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x37d8a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37d8a4: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x37d8a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x37d8a8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x37D8A8u;
    SET_GPR_U32(ctx, 31, 0x37D8B0u);
    ctx->pc = 0x37D8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D8A8u;
    // 0x37d8ac: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37D8A8u, 0x37D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D8B0u;
label_37d8b0:
    // 0x37d8b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x37d8b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37d8b4: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x37D8B4u;
    {
        const bool branch_taken_0x37d8b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d8b4) {
            ctx->pc = 0x37D900u;
            goto label_37d900;
        }
    }
    ctx->pc = 0x37D8BCu;
    // 0x37d8bc: 0x82440000  lb          $a0, 0x0($s2)
    ctx->pc = 0x37d8bcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x37d8c0: 0x5080000f  beql        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x37D8C0u;
    {
        const bool branch_taken_0x37d8c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d8c0) {
            ctx->pc = 0x37D8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D8C0u;
            // 0x37d8c4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D900u;
            goto label_37d900;
        }
    }
    ctx->pc = 0x37D8C8u;
    // 0x37d8c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x37D8C8u;
    {
        const bool branch_taken_0x37d8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D8C8u;
        // 0x37d8cc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d8c8) {
            ctx->pc = 0x37D8F0u;
            goto label_37d8f0;
        }
    }
    ctx->pc = 0x37D8D0u;
label_37d8d0:
    // 0x37d8d0: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x37d8d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x37d8d4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x37D8D4u;
    {
        const bool branch_taken_0x37d8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D8D4u;
        // 0x37d8d8: 0x2501021  addu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d8d4) {
            ctx->pc = 0x37D900u;
            goto label_37d900;
        }
    }
    ctx->pc = 0x37D8DCu;
    // 0x37d8dc: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x37d8dcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x37d8e0: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x37D8E0u;
    {
        const bool branch_taken_0x37d8e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d8e0) {
            ctx->pc = 0x37D8E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D8E0u;
            // 0x37d8e4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D900u;
            goto label_37d900;
        }
    }
    ctx->pc = 0x37D8E8u;
    // 0x37d8e8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x37d8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x37d8ec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x37d8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_37d8f0:
    // 0x37d8f0: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x37d8f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x37d8f4: 0x5083fff6  beql        $a0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x37D8F4u;
    {
        const bool branch_taken_0x37d8f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x37d8f4) {
            ctx->pc = 0x37D8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D8F4u;
            // 0x37d8f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D8D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37d8d0;
        }
    }
    ctx->pc = 0x37D8FCu;
    // 0x37d8fc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x37d8fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d900:
    // 0x37d900: 0x52e00012  beql        $s7, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x37D900u;
    {
        const bool branch_taken_0x37d900 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d900) {
            ctx->pc = 0x37D904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D900u;
            // 0x37d904: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D94Cu;
            goto label_37d94c;
        }
    }
    ctx->pc = 0x37D908u;
    // 0x37d908: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x37d908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x37d90c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x37D90Cu;
    SET_GPR_U32(ctx, 31, 0x37D914u);
    ctx->pc = 0x37D910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D90Cu;
    // 0x37d910: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37D90Cu, 0x37D914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D914u;
label_37d914:
    // 0x37d914: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x37d914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37d918: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x37D918u;
    {
        const bool branch_taken_0x37d918 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D918u;
        // 0x37d91c: 0x2533021  addu        $a2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d918) {
            ctx->pc = 0x37D940u;
            goto label_37d940;
        }
    }
    ctx->pc = 0x37D920u;
label_37d920:
    // 0x37d920: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x37d920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x37d924: 0x2902021  addu        $a0, $s4, $s0
    ctx->pc = 0x37d924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x37d928: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x37d928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x37d92c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x37d92cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x37d930: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x37d930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x37d934: 0x205102b  sltu        $v0, $s0, $a1
    ctx->pc = 0x37d934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x37d938: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x37D938u;
    {
        const bool branch_taken_0x37d938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D938u;
        // 0x37d93c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d938) {
            ctx->pc = 0x37D920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37d920;
        }
    }
    ctx->pc = 0x37D940u;
label_37d940:
    // 0x37d940: 0x285a021  addu        $s4, $s4, $a1
    ctx->pc = 0x37d940u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x37d944: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x37D944u;
    {
        const bool branch_taken_0x37d944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D944u;
        // 0x37d948: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d944) {
            ctx->pc = 0x37D95Cu;
            goto label_37d95c;
        }
    }
    ctx->pc = 0x37D94Cu;
label_37d94c:
    // 0x37d94c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x37d94cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x37d950: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x37d950u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x37d954: 0x5440ffd0  bnel        $v0, $zero, . + 4 + (-0x30 << 2)
    ctx->pc = 0x37D954u;
    {
        const bool branch_taken_0x37d954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37d954) {
            ctx->pc = 0x37D958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D954u;
            // 0x37d958: 0x8ec3000c  lw          $v1, 0xC($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37d898;
        }
    }
    ctx->pc = 0x37D95Cu;
label_37d95c:
    // 0x37d95c: 0x56e00006  bnel        $s7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x37D95Cu;
    {
        const bool branch_taken_0x37d95c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x37d95c) {
            ctx->pc = 0x37D960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D95Cu;
            // 0x37d960: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D978u;
            goto label_37d978;
        }
    }
    ctx->pc = 0x37D964u;
    // 0x37d964: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x37d964u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x37d968: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x37d968u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x37d96c: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x37d96cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x37d970: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x37d970u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x37d974: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x37d974u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_37d978:
    // 0x37d978: 0x5440ffc3  bnel        $v0, $zero, . + 4 + (-0x3D << 2)
    ctx->pc = 0x37D978u;
    {
        const bool branch_taken_0x37d978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37d978) {
            ctx->pc = 0x37D97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D978u;
            // 0x37d97c: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37d888;
        }
    }
    ctx->pc = 0x37D980u;
label_37d980:
    // 0x37d980: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x37d980u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x37d984: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x37d984u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
label_37d988:
    // 0x37d988: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x37d988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x37d98c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x37d98cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x37d990: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x37d990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x37d994: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x37d994u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x37d998: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x37d998u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x37d99c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x37d99cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37d9a0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x37d9a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37d9a4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x37d9a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37d9a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37d9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37d9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x37D9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D9ACu;
        // 0x37d9b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D9B4u;
}
