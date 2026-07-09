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

// Function: sub_0019C760
// Address: 0x19c760 - 0x19c8a8
void sub_0019C760_0x19c760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C760_0x19c760");
#endif

    switch (ctx->pc) {
        case 0x19c794u: goto label_19c794;
        case 0x19c7acu: goto label_19c7ac;
        case 0x19c7e0u: goto label_19c7e0;
        case 0x19c7f8u: goto label_19c7f8;
        case 0x19c814u: goto label_19c814;
        case 0x19c840u: goto label_19c840;
        case 0x19c86cu: goto label_19c86c;
        case 0x19c880u: goto label_19c880;
        default: break;
    }

    ctx->pc = 0x19c760u;

    // 0x19c760: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19c760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x19c764: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c768: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x19c768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x19c76c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19c76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c770: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x19c770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x19c774: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x19c774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19c778: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x19c778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x19c77c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x19c77cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x19c780: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19c780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19c784: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x19c784u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x19c788: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19c788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19c78c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19C78Cu;
    SET_GPR_U32(ctx, 31, 0x19C794u);
    ctx->pc = 0x19C790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C78Cu;
    // 0x19c790: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19C78Cu, 0x19C794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C794u;
label_19c794:
    // 0x19c794: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x19c794u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19c798: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x19c798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x19c79c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c7a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19c7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c7a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19C7A4u;
    SET_GPR_U32(ctx, 31, 0x19C7ACu);
    ctx->pc = 0x19C7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C7A4u;
    // 0x19c7a8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19C7A4u, 0x19C7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7ACu;
label_19c7ac:
    // 0x19c7ac: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x19c7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x19c7b0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19c7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19c7b4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x19c7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x19c7b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19c7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c7bc: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x19c7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x19c7c0: 0x24a581d0  addiu       $a1, $a1, -0x7E30
    ctx->pc = 0x19c7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934992));
    // 0x19c7c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19c7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19c7c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19c7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c7cc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19c7ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19c7d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19c7d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c7d4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19c7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19c7d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C7D8u;
    SET_GPR_U32(ctx, 31, 0x19C7E0u);
    ctx->pc = 0x19C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C7D8u;
    // 0x19c7dc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C7D8u, 0x19C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7E0u;
label_19c7e0:
    // 0x19c7e0: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x19c7e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c7e4: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x19C7E4u;
    {
        const bool branch_taken_0x19c7e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C7E4u;
        // 0x19c7e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c7e4) {
            ctx->pc = 0x19C858u;
            goto label_19c858;
        }
    }
    ctx->pc = 0x19C7ECu;
    // 0x19c7ec: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x19c7ecu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x19c7f0: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x19c7f0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
    // 0x19c7f4: 0x0  nop
    ctx->pc = 0x19c7f4u;
    // NOP
label_19c7f8:
    // 0x19c7f8: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x19C7F8u;
    {
        const bool branch_taken_0x19c7f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C7F8u;
        // 0x19c7fc: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c7f8) {
            ctx->pc = 0x19C848u;
            goto label_19c848;
        }
    }
    ctx->pc = 0x19C800u;
    // 0x19c800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c804: 0x266571d0  addiu       $a1, $s3, 0x71D0
    ctx->pc = 0x19c804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29136));
    // 0x19c808: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19c808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c80c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C80Cu;
    SET_GPR_U32(ctx, 31, 0x19C814u);
    ctx->pc = 0x19C810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C80Cu;
    // 0x19c810: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C80Cu, 0x19C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C814u;
label_19c814:
    // 0x19c814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c818: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x19C818u;
    {
        const bool branch_taken_0x19c818 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C818u;
        // 0x19c81c: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c818) {
            ctx->pc = 0x19C848u;
            goto label_19c848;
        }
    }
    ctx->pc = 0x19C820u;
    // 0x19c820: 0x8f82d71c  lw          $v0, -0x28E4($gp)
    ctx->pc = 0x19c820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956828)));
    // 0x19c824: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19C824u;
    {
        const bool branch_taken_0x19c824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C824u;
        // 0x19c828: 0x521021  addu        $v0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c824) {
            ctx->pc = 0x19C844u;
            goto label_19c844;
        }
    }
    ctx->pc = 0x19C82Cu;
    // 0x19c82c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x19c82cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19c830: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x19c830u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19c834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19c834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c838: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19C838u;
    SET_GPR_U32(ctx, 31, 0x19C840u);
    ctx->pc = 0x19C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C838u;
    // 0x19c83c: 0x26258268  addiu       $a1, $s1, -0x7D98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19C838u, 0x19C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C840u;
label_19c840:
    // 0x19c840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c844:
    // 0x19c844: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x19c844u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_19c848:
    // 0x19c848: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19c848u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19c84c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x19c84cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19c850: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x19C850u;
    {
        const bool branch_taken_0x19c850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c850) {
            ctx->pc = 0x19C7F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19c7f8;
        }
    }
    ctx->pc = 0x19C858u;
label_19c858:
    // 0x19c858: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x19c858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c85c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19C85Cu;
    {
        const bool branch_taken_0x19c85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C85Cu;
        // 0x19c860: 0x8f84d71c  lw          $a0, -0x28E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956828)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c85c) {
            ctx->pc = 0x19C870u;
            goto label_19c870;
        }
    }
    ctx->pc = 0x19C864u;
    // 0x19c864: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19C864u;
    SET_GPR_U32(ctx, 31, 0x19C86Cu);
    ctx->pc = 0x19C868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C864u;
    // 0x19c868: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19C864u, 0x19C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C86Cu;
label_19c86c:
    // 0x19c86c: 0x8f84d71c  lw          $a0, -0x28E4($gp)
    ctx->pc = 0x19c86cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956828)));
label_19c870:
    // 0x19c870: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C870u;
    {
        const bool branch_taken_0x19c870 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C870u;
        // 0x19c874: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c870) {
            ctx->pc = 0x19C888u;
            goto label_19c888;
        }
    }
    ctx->pc = 0x19C878u;
    // 0x19c878: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x19C878u;
    SET_GPR_U32(ctx, 31, 0x19C880u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x19C878u, 0x19C880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C880u;
label_19c880:
    // 0x19c880: 0xaf80d71c  sw          $zero, -0x28E4($gp)
    ctx->pc = 0x19c880u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956828), GPR_U32(ctx, 0));
    // 0x19c884: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19c884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19c888:
    // 0x19c888: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x19c888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19c88c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x19c88cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19c890: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x19c890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19c894: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19c894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19c898: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19c898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19c89c: 0x3e00008  jr          $ra
    ctx->pc = 0x19C89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C89Cu;
        // 0x19c8a0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C8A4u;
    // 0x19c8a4: 0x0  nop
    ctx->pc = 0x19c8a4u;
    // NOP
}
