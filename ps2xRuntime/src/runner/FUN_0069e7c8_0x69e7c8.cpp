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

// Function: FUN_0069e7c8
// Address: 0x69e7c8 - 0x69e920
void FUN_0069e7c8_0x69e7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069e7c8_0x69e7c8");
#endif

    switch (ctx->pc) {
        case 0x69e80cu: goto label_69e80c;
        case 0x69e814u: goto label_69e814;
        case 0x69e840u: goto label_69e840;
        case 0x69e848u: goto label_69e848;
        case 0x69e858u: goto label_69e858;
        case 0x69e890u: goto label_69e890;
        case 0x69e8b4u: goto label_69e8b4;
        case 0x69e8dcu: goto label_69e8dc;
        case 0x69e8e4u: goto label_69e8e4;
        case 0x69e8ecu: goto label_69e8ec;
        default: break;
    }

    ctx->pc = 0x69e7c8u;

    // 0x69e7c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x69e7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x69e7cc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x69e7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x69e7d0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x69e7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x69e7d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x69e7d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e7d8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x69e7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x69e7dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x69e7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e7e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x69e7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x69e7e4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x69e7e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e7e8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x69e7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x69e7ec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x69e7ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e7f0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x69e7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x69e7f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69e7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e7f8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x69e7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x69e7fc: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x69e7fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69e800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69e800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69e804: 0xc1b0112  jal         func_6C0448
    ctx->pc = 0x69E804u;
    SET_GPR_U32(ctx, 31, 0x69E80Cu);
    ctx->pc = 0x69E808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E804u;
    // 0x69e808: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0448u, 0x69E804u, 0x69E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E80Cu;
label_69e80c:
    // 0x69e80c: 0xc19f9b6  jal         func_67E6D8
    ctx->pc = 0x69E80Cu;
    SET_GPR_U32(ctx, 31, 0x69E814u);
    ctx->pc = 0x69E810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E80Cu;
    // 0x69e810: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6D8u, 0x69E80Cu, 0x69E814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E814u;
label_69e814:
    // 0x69e814: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x69e814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x69e818: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x69e818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69e81c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x69e81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69e820: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x69e820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x69e824: 0xaf84b320  sw          $a0, -0x4CE0($gp)
    ctx->pc = 0x69e824u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947616), GPR_U32(ctx, 4));
    // 0x69e828: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x69e828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x69e82c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x69e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x69e830: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69e830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69e834: 0x202b021  addu        $s6, $s0, $v0
    ctx->pc = 0x69e834u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x69e838: 0xc1f2206  jal         func_7C8818
    ctx->pc = 0x69E838u;
    SET_GPR_U32(ctx, 31, 0x69E840u);
    ctx->pc = 0x69E83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E838u;
    // 0x69e83c: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8818u, 0x69E838u, 0x69E840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E840u;
label_69e840:
    // 0x69e840: 0xc1f2202  jal         func_7C8808
    ctx->pc = 0x69E840u;
    SET_GPR_U32(ctx, 31, 0x69E848u);
    ctx->pc = 0x7C8808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8808u, 0x69E840u, 0x69E848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E848u;
label_69e848:
    // 0x69e848: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x69e848u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x69e84c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69e84cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e850: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x69e850u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x69e854: 0x2901007  srav        $v0, $s0, $s4
    ctx->pc = 0x69e854u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), GPR_U32(ctx, 20) & 0x1F));
label_69e858:
    // 0x69e858: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x69e858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x69e85c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x69E85Cu;
    {
        const bool branch_taken_0x69e85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E85Cu;
        // 0x69e860: 0x151027  nor         $v0, $zero, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e85c) {
            ctx->pc = 0x69E8C0u;
            goto label_69e8c0;
        }
    }
    ctx->pc = 0x69E864u;
    // 0x69e864: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x69e864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69e868: 0x282a80a  movz        $s5, $s4, $v0
    ctx->pc = 0x69e868u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 20));
    // 0x69e86c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69e86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e870: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69e870u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69e874: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x69e874u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e878: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x69e878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x69e87c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x69e87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69e880: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x69e880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69e884: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x69e884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69e888: 0xc1a79ca  jal         func_69E728
    ctx->pc = 0x69E888u;
    SET_GPR_U32(ctx, 31, 0x69E890u);
    ctx->pc = 0x69E88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E888u;
    // 0x69e88c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69E728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E728u, 0x69E888u, 0x69E890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E890u;
label_69e890:
    // 0x69e890: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x69e890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69e894: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69e894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e898: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x69e898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x69e89c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x69e89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x69e8a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x69e8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x69e8a4: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x69e8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x69e8a8: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x69e8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x69e8ac: 0xc1f25d0  jal         func_7C9740
    ctx->pc = 0x69E8ACu;
    SET_GPR_U32(ctx, 31, 0x69E8B4u);
    ctx->pc = 0x69E8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E8ACu;
    // 0x69e8b0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9740u, 0x69E8ACu, 0x69E8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E8B4u;
label_69e8b4:
    // 0x69e8b4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x69e8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69e8b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x69e8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x69e8bc: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x69e8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_69e8c0:
    // 0x69e8c0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x69e8c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x69e8c4: 0x2e820008  sltiu       $v0, $s4, 0x8
    ctx->pc = 0x69e8c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x69e8c8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x69E8C8u;
    {
        const bool branch_taken_0x69e8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E8C8u;
        // 0x69e8cc: 0x2901007  srav        $v0, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), GPR_U32(ctx, 20) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e8c8) {
            ctx->pc = 0x69E858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69e858;
        }
    }
    ctx->pc = 0x69E8D0u;
    // 0x69e8d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x69e8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e8d4: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x69E8D4u;
    SET_GPR_U32(ctx, 31, 0x69E8DCu);
    ctx->pc = 0x69E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E8D4u;
    // 0x69e8d8: 0xaf95b324  sw          $s5, -0x4CDC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947620), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69E8D4u, 0x69E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E8DCu;
label_69e8dc:
    // 0x69e8dc: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x69E8DCu;
    SET_GPR_U32(ctx, 31, 0x69E8E4u);
    ctx->pc = 0x69E8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E8DCu;
    // 0x69e8e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x69E8DCu, 0x69E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E8E4u;
label_69e8e4:
    // 0x69e8e4: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x69E8E4u;
    SET_GPR_U32(ctx, 31, 0x69E8ECu);
    ctx->pc = 0x69E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E8E4u;
    // 0x69e8e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x69E8E4u, 0x69E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E8ECu;
label_69e8ec:
    // 0x69e8ec: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x69e8ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69e8f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69e8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69e8f4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x69e8f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69e8f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x69e8f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69e8fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x69e8fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69e900: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x69e900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69e904: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x69e904u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69e908: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x69e908u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e90c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69e90cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69e910: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x69e910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x69e914: 0xa0209ffa  sb          $zero, -0x6006($at)
    ctx->pc = 0x69e914u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x909FFAu, _value); } while (0);
    // 0x69e918: 0x3e00008  jr          $ra
    ctx->pc = 0x69E918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E918u;
        // 0x69e91c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E920u;
}
