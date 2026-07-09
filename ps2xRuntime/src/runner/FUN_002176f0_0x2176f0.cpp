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

// Function: FUN_002176f0
// Address: 0x2176f0 - 0x217824
void FUN_002176f0_0x2176f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002176f0_0x2176f0");
#endif

    switch (ctx->pc) {
        case 0x217734u: goto label_217734;
        case 0x21774cu: goto label_21774c;
        case 0x21777cu: goto label_21777c;
        case 0x21779cu: goto label_21779c;
        case 0x2177f8u: goto label_2177f8;
        default: break;
    }

    ctx->pc = 0x2176f0u;

    // 0x2176f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2176f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2176f4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2176f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2176f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2176f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2176fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2176fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217700: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x217700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x217704: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x217704u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217708: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x217708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x21770c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x21770cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217710: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x217710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x217714: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x217714u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217718: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x21771c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x21771cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217720: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x217720u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217724: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x217724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x217728: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x217728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21772c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x21772Cu;
    SET_GPR_U32(ctx, 31, 0x217734u);
    ctx->pc = 0x217730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21772Cu;
    // 0x217730: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x21772Cu, 0x217734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217734u;
label_217734:
    // 0x217734: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217738: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x217738u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x21773c: 0x24a5a9e8  addiu       $a1, $a1, -0x5618
    ctx->pc = 0x21773cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945256));
    // 0x217740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217744u;
    SET_GPR_U32(ctx, 31, 0x21774Cu);
    ctx->pc = 0x217748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217744u;
    // 0x217748: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217744u, 0x21774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21774Cu;
label_21774c:
    // 0x21774c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21774Cu;
    {
        const bool branch_taken_0x21774c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21774Cu;
        // 0x217750: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21774c) {
            ctx->pc = 0x217764u;
            goto label_217764;
        }
    }
    ctx->pc = 0x217754u;
    // 0x217754: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217758: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x217758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21775c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21775Cu;
    {
        const bool branch_taken_0x21775c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21775Cu;
        // 0x217760: 0x24a5c798  addiu       $a1, $a1, -0x3868 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21775c) {
            ctx->pc = 0x217770u;
            goto label_217770;
        }
    }
    ctx->pc = 0x217764u;
label_217764:
    // 0x217764: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217768: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x217768u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21776c: 0x24a5c878  addiu       $a1, $a1, -0x3788
    ctx->pc = 0x21776cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953080));
label_217770:
    // 0x217770: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x217770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217774: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217774u;
    SET_GPR_U32(ctx, 31, 0x21777Cu);
    ctx->pc = 0x217778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217774u;
    // 0x217778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217774u, 0x21777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21777Cu;
label_21777c:
    // 0x21777c: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x21777Cu;
    {
        const bool branch_taken_0x21777c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x217780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21777Cu;
        // 0x217780: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21777c) {
            ctx->pc = 0x21779Cu;
            goto label_21779c;
        }
    }
    ctx->pc = 0x217784u;
    // 0x217784: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x217784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x217788: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x217788u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x21778c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21778cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217790: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x217790u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x217794: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217794u;
    SET_GPR_U32(ctx, 31, 0x21779Cu);
    ctx->pc = 0x217798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217794u;
    // 0x217798: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217794u, 0x21779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21779Cu;
label_21779c:
    // 0x21779c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21779Cu;
    {
        const bool branch_taken_0x21779c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2177A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21779Cu;
        // 0x2177a0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21779c) {
            ctx->pc = 0x2177BCu;
            goto label_2177bc;
        }
    }
    ctx->pc = 0x2177A4u;
    // 0x2177a4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2177A4u;
    {
        const bool branch_taken_0x2177a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2177A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177A4u;
        // 0x2177a8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2177a4) {
            ctx->pc = 0x2177BCu;
            goto label_2177bc;
        }
    }
    ctx->pc = 0x2177ACu;
    // 0x2177ac: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2177ACu;
    {
        const bool branch_taken_0x2177ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2177B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177ACu;
        // 0x2177b0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2177ac) {
            ctx->pc = 0x2177BCu;
            goto label_2177bc;
        }
    }
    ctx->pc = 0x2177B4u;
    // 0x2177b4: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2177B4u;
    {
        const bool branch_taken_0x2177b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2177B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177B4u;
        // 0x2177b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2177b4) {
            ctx->pc = 0x2177C0u;
            goto label_2177c0;
        }
    }
    ctx->pc = 0x2177BCu;
label_2177bc:
    // 0x2177bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2177bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2177c0:
    // 0x2177c0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2177C0u;
    {
        const bool branch_taken_0x2177c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2177C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177C0u;
        // 0x2177c4: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2177c0) {
            ctx->pc = 0x2177FCu;
            goto label_2177fc;
        }
    }
    ctx->pc = 0x2177C8u;
    // 0x2177c8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x2177c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2177cc: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x2177ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x2177d0: 0x2694824  and         $t1, $s3, $t1
    ctx->pc = 0x2177d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x2177d4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2177d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2177d8: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x2177d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x2177dc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2177dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2177e0: 0x13403f  dsra32      $t0, $s3, 0
    ctx->pc = 0x2177e0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x2177e4: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x2177e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x2177e8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x2177e8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x2177ec: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x2177ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2177f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2177F0u;
    SET_GPR_U32(ctx, 31, 0x2177F8u);
    ctx->pc = 0x2177F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2177F0u;
    // 0x2177f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2177F0u, 0x2177F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2177F8u;
label_2177f8:
    // 0x2177f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2177f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2177fc:
    // 0x2177fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2177fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217800: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x217800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x217804: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x217804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x217808: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x217808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21780c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x21780cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217810: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x217810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x217814: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x217814u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217818: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x217818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21781c: 0x3e00008  jr          $ra
    ctx->pc = 0x21781Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21781Cu;
        // 0x217820: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21781Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217824u;
}
