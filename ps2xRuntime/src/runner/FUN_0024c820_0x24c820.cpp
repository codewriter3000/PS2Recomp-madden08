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

// Function: FUN_0024c820
// Address: 0x24c820 - 0x24c9a0
void FUN_0024c820_0x24c820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024c820_0x24c820");
#endif

    switch (ctx->pc) {
        case 0x24c890u: goto label_24c890;
        case 0x24c8d8u: goto label_24c8d8;
        case 0x24c904u: goto label_24c904;
        case 0x24c924u: goto label_24c924;
        case 0x24c93cu: goto label_24c93c;
        default: break;
    }

    ctx->pc = 0x24c820u;

    // 0x24c820: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x24c820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x24c824: 0x8f82e50c  lw          $v0, -0x1AF4($gp)
    ctx->pc = 0x24c824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960396)));
    // 0x24c828: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x24c828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x24c82c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x24c82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x24c830: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24c830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c834: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x24c834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x24c838: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x24c838u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c83c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24c83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24c840: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x24c840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24c844: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x24c844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x24c848: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x24C848u;
    {
        const bool branch_taken_0x24c848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C848u;
        // 0x24c84c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c848) {
            ctx->pc = 0x24C968u;
            goto label_24c968;
        }
    }
    ctx->pc = 0x24C850u;
    // 0x24c850: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24c850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24c854: 0x4a100  sll         $s4, $a0, 4
    ctx->pc = 0x24c854u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x24c858: 0x24501a98  addiu       $s0, $v0, 0x1A98
    ctx->pc = 0x24c858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 6808));
    // 0x24c85c: 0x2909821  addu        $s3, $s4, $s0
    ctx->pc = 0x24c85cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x24c860: 0x9262000c  lbu         $v0, 0xC($s3)
    ctx->pc = 0x24c860u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x24c864: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x24C864u;
    {
        const bool branch_taken_0x24c864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C864u;
        // 0x24c868: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c864) {
            ctx->pc = 0x24C89Cu;
            goto label_24c89c;
        }
    }
    ctx->pc = 0x24C86Cu;
    // 0x24c86c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x24c86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24c870: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24c870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24c874: 0x24424e90  addiu       $v0, $v0, 0x4E90
    ctx->pc = 0x24c874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20112));
    // 0x24c878: 0x24a51978  addiu       $a1, $a1, 0x1978
    ctx->pc = 0x24c878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6520));
    // 0x24c87c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24c87cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c880: 0xa4510004  sh          $s1, 0x4($v0)
    ctx->pc = 0x24c880u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x884E94u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884E94u, _value); } while (0);
    // 0x24c884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24c884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c888: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24C888u;
    SET_GPR_U32(ctx, 31, 0x24C890u);
    ctx->pc = 0x24C88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C888u;
    // 0x24c88c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24C888u, 0x24C890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C890u;
label_24c890:
    // 0x24c890: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x24c890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c894: 0x386303f7  xori        $v1, $v1, 0x3F7
    ctx->pc = 0x24c894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1015);
    // 0x24c898: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x24c898u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_24c89c:
    // 0x24c89c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24c89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c8a0: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x24C8A0u;
    {
        const bool branch_taken_0x24c8a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24C8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C8A0u;
        // 0x24c8a4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c8a0) {
            ctx->pc = 0x24C944u;
            goto label_24c944;
        }
    }
    ctx->pc = 0x24C8A8u;
    // 0x24c8a8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x24c8a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x24c8ac: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x24c8acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x24c8b0: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x24c8b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x24c8b4: 0x24c64e90  addiu       $a2, $a2, 0x4E90
    ctx->pc = 0x24c8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20112));
    // 0x24c8b8: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x24c8b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x24c8bc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24c8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24c8c0: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x24c8c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24c8c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24c8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8c8: 0x24a508c8  addiu       $a1, $a1, 0x8C8
    ctx->pc = 0x24c8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2248));
    // 0x24c8cc: 0xa4d10004  sh          $s1, 0x4($a2)
    ctx->pc = 0x24c8ccu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x884E94u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884E94u, _value); } while (0);
    // 0x24c8d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24C8D0u;
    SET_GPR_U32(ctx, 31, 0x24C8D8u);
    ctx->pc = 0x24C8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C8D0u;
    // 0x24c8d4: 0x37a90004  ori         $t1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24C8D0u, 0x24C8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C8D8u;
label_24c8d8:
    // 0x24c8d8: 0x3c024d4e  lui         $v0, 0x4D4E
    ctx->pc = 0x24c8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19790 << 16));
    // 0x24c8dc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x24c8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24c8e0: 0x34425044  ori         $v0, $v0, 0x5044
    ctx->pc = 0x24c8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20548);
    // 0x24c8e4: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24C8E4u;
    {
        const bool branch_taken_0x24c8e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x24C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C8E4u;
        // 0x24c8e8: 0x3c02534f  lui         $v0, 0x534F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c8e4) {
            ctx->pc = 0x24C90Cu;
            goto label_24c90c;
        }
    }
    ctx->pc = 0x24C8ECu;
    // 0x24c8ec: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x24c8ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x24c8f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24c8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24c8f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24c8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c8f8: 0x24a5bc48  addiu       $a1, $a1, -0x43B8
    ctx->pc = 0x24c8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949960));
    // 0x24c8fc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24C8FCu;
    SET_GPR_U32(ctx, 31, 0x24C904u);
    ctx->pc = 0x24C900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C8FCu;
    // 0x24c900: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24C8FCu, 0x24C904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C904u;
label_24c904:
    // 0x24c904: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x24C904u;
    {
        const bool branch_taken_0x24c904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C904u;
        // 0x24c908: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c904) {
            ctx->pc = 0x24C984u;
            goto label_24c984;
        }
    }
    ctx->pc = 0x24C90Cu;
label_24c90c:
    // 0x24c90c: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x24c90cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x24c910: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24C910u;
    {
        const bool branch_taken_0x24c910 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x24C914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C910u;
        // 0x24c914: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c910) {
            ctx->pc = 0x24C92Cu;
            goto label_24c92c;
        }
    }
    ctx->pc = 0x24C918u;
    // 0x24c918: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x24c918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x24c91c: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x24C91Cu;
    SET_GPR_U32(ctx, 31, 0x24C924u);
    ctx->pc = 0x24C920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C91Cu;
    // 0x24c920: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x24C91Cu, 0x24C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C924u;
label_24c924:
    // 0x24c924: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x24C924u;
    {
        const bool branch_taken_0x24c924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C924u;
        // 0x24c928: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c924) {
            ctx->pc = 0x24C984u;
            goto label_24c984;
        }
    }
    ctx->pc = 0x24C92Cu;
label_24c92c:
    // 0x24c92c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x24c92cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x24c930: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24c930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c934: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24C934u;
    SET_GPR_U32(ctx, 31, 0x24C93Cu);
    ctx->pc = 0x24C938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C934u;
    // 0x24c938: 0x24a5bc48  addiu       $a1, $a1, -0x43B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24C934u, 0x24C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C93Cu;
label_24c93c:
    // 0x24c93c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x24C93Cu;
    {
        const bool branch_taken_0x24c93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C93Cu;
        // 0x24c940: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c93c) {
            ctx->pc = 0x24C984u;
            goto label_24c984;
        }
    }
    ctx->pc = 0x24C944u;
label_24c944:
    // 0x24c944: 0x2446bca8  addiu       $a2, $v0, -0x4358
    ctx->pc = 0x24c944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950056));
    // 0x24c948: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x24c948u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24c94c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x24c94cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x24c950: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x24c950u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x24c954: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x24c954u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24c958: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x24c958u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x24c95c: 0xa2450002  sb          $a1, 0x2($s2)
    ctx->pc = 0x24c95cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x24c960: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24C960u;
    {
        const bool branch_taken_0x24c960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C960u;
        // 0x24c964: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c960) {
            ctx->pc = 0x24C984u;
            goto label_24c984;
        }
    }
    ctx->pc = 0x24C968u;
label_24c968:
    // 0x24c968: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x24c968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x24c96c: 0x2446bc40  addiu       $a2, $v0, -0x43C0
    ctx->pc = 0x24c96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949952));
    // 0x24c970: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x24c970u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90BC40u));
    // 0x24c974: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x24c974u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90BC41u));
    // 0x24c978: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x24c978u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24c97c: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x24c97cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x24c980: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x24c980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_24c984:
    // 0x24c984: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x24c984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24c988: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x24c988u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24c98c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24c98cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24c990: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x24c990u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24c994: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24c994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c998: 0x3e00008  jr          $ra
    ctx->pc = 0x24C998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C998u;
        // 0x24c99c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C9A0u;
}
