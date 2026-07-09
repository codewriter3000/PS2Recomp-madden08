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

// Function: FUN_0078c510
// Address: 0x78c510 - 0x78c890
void FUN_0078c510_0x78c510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078c510_0x78c510");
#endif

    switch (ctx->pc) {
        case 0x78c560u: goto label_78c560;
        case 0x78c580u: goto label_78c580;
        case 0x78c5dcu: goto label_78c5dc;
        case 0x78c5f8u: goto label_78c5f8;
        case 0x78c60cu: goto label_78c60c;
        case 0x78c614u: goto label_78c614;
        case 0x78c620u: goto label_78c620;
        case 0x78c62cu: goto label_78c62c;
        case 0x78c644u: goto label_78c644;
        case 0x78c664u: goto label_78c664;
        case 0x78c67cu: goto label_78c67c;
        case 0x78c6b8u: goto label_78c6b8;
        case 0x78c6ccu: goto label_78c6cc;
        case 0x78c6d4u: goto label_78c6d4;
        case 0x78c750u: goto label_78c750;
        case 0x78c7b0u: goto label_78c7b0;
        case 0x78c7dcu: goto label_78c7dc;
        case 0x78c7f0u: goto label_78c7f0;
        case 0x78c828u: goto label_78c828;
        case 0x78c848u: goto label_78c848;
        case 0x78c854u: goto label_78c854;
        case 0x78c85cu: goto label_78c85c;
        default: break;
    }

    ctx->pc = 0x78c510u;

    // 0x78c510: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x78c510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x78c514: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x78c514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x78c518: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x78c518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x78c51c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x78c51cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c520: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x78c520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x78c524: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x78c524u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c528: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x78c528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x78c52c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x78c52cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c530: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x78c530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x78c534: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x78c534u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c538: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x78c538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x78c53c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x78c53cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c540: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x78c540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x78c544: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x78c544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x78c548: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x78c548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x78c54c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x78c54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x78c550: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x78c550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x78c554: 0xafa90004  sw          $t1, 0x4($sp)
    ctx->pc = 0x78c554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
    // 0x78c558: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x78C558u;
    SET_GPR_U32(ctx, 31, 0x78C560u);
    ctx->pc = 0x78C55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C558u;
    // 0x78c55c: 0xafaa0008  sw          $t2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78C558u, 0x78C560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C560u;
label_78c560:
    // 0x78c560: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78c560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78c564: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x78c564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x78c568: 0x9043003e  lbu         $v1, 0x3E($v0)
    ctx->pc = 0x78c568u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x950236u));
    // 0x78c56c: 0x10600057  beqz        $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x78C56Cu;
    {
        const bool branch_taken_0x78c56c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C56Cu;
        // 0x78c570: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c56c) {
            ctx->pc = 0x78C6CCu;
            goto label_78c6cc;
        }
    }
    ctx->pc = 0x78C574u;
    // 0x78c574: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x78c574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c578: 0x24435478  addiu       $v1, $v0, 0x5478
    ctx->pc = 0x78c578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 21624));
    // 0x78c57c: 0x0  nop
    ctx->pc = 0x78c57cu;
    // NOP
label_78c580:
    // 0x78c580: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x78c580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78c584: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x78C584u;
    {
        const bool branch_taken_0x78c584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78c584) {
            ctx->pc = 0x78C588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78C584u;
            // 0x78c588: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78C5A4u;
            goto label_78c5a4;
        }
    }
    ctx->pc = 0x78C58Cu;
    // 0x78c58c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x78c58cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x78c590: 0x204102a  slt         $v0, $s0, $a0
    ctx->pc = 0x78c590u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x78c594: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78C594u;
    {
        const bool branch_taken_0x78c594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C594u;
        // 0x78c598: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c594) {
            ctx->pc = 0x78C580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78c580;
        }
    }
    ctx->pc = 0x78C59Cu;
    // 0x78c59c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x78C59Cu;
    {
        const bool branch_taken_0x78c59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78c59c) {
            ctx->pc = 0x78C6CCu;
            goto label_78c6cc;
        }
    }
    ctx->pc = 0x78C5A4u;
label_78c5a4:
    // 0x78c5a4: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x78c5a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c5a8: 0x8c62b868  lw          $v0, -0x4798($v1)
    ctx->pc = 0x78c5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948968)));
    // 0x78c5ac: 0x2684fdec  addiu       $a0, $s4, -0x214
    ctx->pc = 0x78c5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966764));
    // 0x78c5b0: 0x26430214  addiu       $v1, $s2, 0x214
    ctx->pc = 0x78c5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 532));
    // 0x78c5b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78c5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c5b8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x78c5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x78c5bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x78c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x78c5c0: 0x24430214  addiu       $v1, $v0, 0x214
    ctx->pc = 0x78c5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 532));
    // 0x78c5c4: 0x82a023  subu        $s4, $a0, $v0
    ctx->pc = 0x78c5c4u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x78c5c8: 0x2439821  addu        $s3, $s2, $v1
    ctx->pc = 0x78c5c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x78c5cc: 0x24060214  addiu       $a2, $zero, 0x214
    ctx->pc = 0x78c5ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 532));
    // 0x78c5d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x78c5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c5d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x78C5D4u;
    SET_GPR_U32(ctx, 31, 0x78C5DCu);
    ctx->pc = 0x78C5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C5D4u;
    // 0x78c5d8: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x78C5D4u, 0x78C5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C5DCu;
label_78c5dc:
    // 0x78c5dc: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x78c5dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c5e0: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x78c5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x78c5e4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x78c5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c5e8: 0x2a21018  mult        $v0, $s5, $v0
    ctx->pc = 0x78c5e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78c5ec: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x78c5ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x78c5f0: 0xc1e4ef8  jal         func_793BE0
    ctx->pc = 0x78C5F0u;
    SET_GPR_U32(ctx, 31, 0x78C5F8u);
    ctx->pc = 0x78C5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C5F0u;
    // 0x78c5f4: 0x282a023  subu        $s4, $s4, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793BE0u, 0x78C5F0u, 0x78C5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C5F8u;
label_78c5f8:
    // 0x78c5f8: 0x260b82d  daddu       $s7, $s3, $zero
    ctx->pc = 0x78c5f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c5fc: 0x26440120  addiu       $a0, $s2, 0x120
    ctx->pc = 0x78c5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 288));
    // 0x78c600: 0x282a023  subu        $s4, $s4, $v0
    ctx->pc = 0x78c600u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x78c604: 0xc1e4b48  jal         func_792D20
    ctx->pc = 0x78C604u;
    SET_GPR_U32(ctx, 31, 0x78C60Cu);
    ctx->pc = 0x78C608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C604u;
    // 0x78c608: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792D20u, 0x78C604u, 0x78C60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C60Cu;
label_78c60c:
    // 0x78c60c: 0xc1e4b48  jal         func_792D20
    ctx->pc = 0x78C60Cu;
    SET_GPR_U32(ctx, 31, 0x78C614u);
    ctx->pc = 0x78C610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C60Cu;
    // 0x78c610: 0x2644012c  addiu       $a0, $s2, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792D20u, 0x78C60Cu, 0x78C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C614u;
label_78c614:
    // 0x78c614: 0x1aa00008  blez        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x78C614u;
    {
        const bool branch_taken_0x78c614 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x78C618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C614u;
        // 0x78c618: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c614) {
            ctx->pc = 0x78C638u;
            goto label_78c638;
        }
    }
    ctx->pc = 0x78C61Cu;
    // 0x78c61c: 0x0  nop
    ctx->pc = 0x78c61cu;
    // NOP
label_78c620:
    // 0x78c620: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x78c620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c624: 0xc1e4b4c  jal         func_792D30
    ctx->pc = 0x78C624u;
    SET_GPR_U32(ctx, 31, 0x78C62Cu);
    ctx->pc = 0x78C628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C624u;
    // 0x78c628: 0x2644012c  addiu       $a0, $s2, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792D30u, 0x78C624u, 0x78C62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C62Cu;
label_78c62c:
    // 0x78c62c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x78c62cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x78c630: 0x1600fffb  bnez        $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x78C630u;
    {
        const bool branch_taken_0x78c630 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x78C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C630u;
        // 0x78c634: 0x26310028  addiu       $s1, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c630) {
            ctx->pc = 0x78C620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78c620;
        }
    }
    ctx->pc = 0x78C638u;
label_78c638:
    // 0x78c638: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x78c638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c63c: 0xc1e4ef8  jal         func_793BE0
    ctx->pc = 0x78C63Cu;
    SET_GPR_U32(ctx, 31, 0x78C644u);
    ctx->pc = 0x78C640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C63Cu;
    // 0x78c640: 0x3c100079  lui         $s0, 0x79 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)121 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793BE0u, 0x78C63Cu, 0x78C644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C644u;
label_78c644:
    // 0x78c644: 0x2610bb98  addiu       $s0, $s0, -0x4468
    ctx->pc = 0x78c644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949784));
    // 0x78c648: 0x3c050079  lui         $a1, 0x79
    ctx->pc = 0x78c648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)121 << 16));
    // 0x78c64c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78c64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c650: 0x24a5bbd0  addiu       $a1, $a1, -0x4430
    ctx->pc = 0x78c650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949840));
    // 0x78c654: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x78c654u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c658: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x78c658u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c65c: 0xc1e4f04  jal         func_793C10
    ctx->pc = 0x78C65Cu;
    SET_GPR_U32(ctx, 31, 0x78C664u);
    ctx->pc = 0x78C660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C65Cu;
    // 0x78c660: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793C10u, 0x78C65Cu, 0x78C664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C664u;
label_78c664:
    // 0x78c664: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x78c664u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x78c668: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x78c668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x78c66c: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78C66Cu;
    {
        const bool branch_taken_0x78c66c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x78C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C66Cu;
        // 0x78c670: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c66c) {
            ctx->pc = 0x78C688u;
            goto label_78c688;
        }
    }
    ctx->pc = 0x78C674u;
    // 0x78c674: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78C674u;
    SET_GPR_U32(ctx, 31, 0x78C67Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78C674u, 0x78C67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C67Cu;
label_78c67c:
    // 0x78c67c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x78c67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x78c680: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x78C680u;
    {
        const bool branch_taken_0x78c680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C680u;
        // 0x78c684: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c680) {
            ctx->pc = 0x78C864u;
            goto label_78c864;
        }
    }
    ctx->pc = 0x78C688u;
label_78c688:
    // 0x78c688: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78C688u;
    {
        const bool branch_taken_0x78c688 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C688u;
        // 0x78c68c: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c688) {
            ctx->pc = 0x78C6A0u;
            goto label_78c6a0;
        }
    }
    ctx->pc = 0x78C690u;
    // 0x78c690: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x78c690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78c694: 0xa2420011  sb          $v0, 0x11($s2)
    ctx->pc = 0x78c694u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x78c698: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x78C698u;
    {
        const bool branch_taken_0x78c698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C698u;
        // 0x78c69c: 0xae450000  sw          $a1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c698) {
            ctx->pc = 0x78C6E0u;
            goto label_78c6e0;
        }
    }
    ctx->pc = 0x78C6A0u;
label_78c6a0:
    // 0x78c6a0: 0x26a40002  addiu       $a0, $s5, 0x2
    ctx->pc = 0x78c6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
    // 0x78c6a4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x78c6a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c6a8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x78c6a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c6ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x78c6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78c6b0: 0xc1f7af8  jal         func_7DEBE0
    ctx->pc = 0x78C6B0u;
    SET_GPR_U32(ctx, 31, 0x78C6B8u);
    ctx->pc = 0x78C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C6B0u;
    // 0x78c6b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DEBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DEBE0u, 0x78C6B0u, 0x78C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C6B8u;
label_78c6b8:
    // 0x78c6b8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x78C6B8u;
    {
        const bool branch_taken_0x78c6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78c6b8) {
            ctx->pc = 0x78C6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78C6B8u;
            // 0x78c6bc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78C6DCu;
            goto label_78c6dc;
        }
    }
    ctx->pc = 0x78C6C0u;
    // 0x78c6c0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x78c6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x78c6c4: 0xc1e5122  jal         func_794488
    ctx->pc = 0x78C6C4u;
    SET_GPR_U32(ctx, 31, 0x78C6CCu);
    ctx->pc = 0x794488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794488u, 0x78C6C4u, 0x78C6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C6CCu;
label_78c6cc:
    // 0x78c6cc: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78C6CCu;
    SET_GPR_U32(ctx, 31, 0x78C6D4u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78C6CCu, 0x78C6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C6D4u;
label_78c6d4:
    // 0x78c6d4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x78C6D4u;
    {
        const bool branch_taken_0x78c6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C6D4u;
        // 0x78c6d8: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c6d4) {
            ctx->pc = 0x78C860u;
            goto label_78c860;
        }
    }
    ctx->pc = 0x78C6DCu;
label_78c6dc:
    // 0x78c6dc: 0xa2400011  sb          $zero, 0x11($s2)
    ctx->pc = 0x78c6dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 17), (uint8_t)GPR_U32(ctx, 0));
label_78c6e0:
    // 0x78c6e0: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x78c6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x78c6e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x78c6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78c6e8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x78c6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x78c6ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x78c6ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c6f0: 0x168880  sll         $s1, $s6, 2
    ctx->pc = 0x78c6f0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x78c6f4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x78c6f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78c6f8: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x78c6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x78c6fc: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x78c6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x78c700: 0x68c3000f  ldl         $v1, 0xF($a2)
    ctx->pc = 0x78c700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x78c704: 0x6cc30008  ldr         $v1, 0x8($a2)
    ctx->pc = 0x78c704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x78c708: 0x68c40017  ldl         $a0, 0x17($a2)
    ctx->pc = 0x78c708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x78c70c: 0x6cc40010  ldr         $a0, 0x10($a2)
    ctx->pc = 0x78c70cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x78c710: 0xb24200f3  sdl         $v0, 0xF3($s2)
    ctx->pc = 0x78c710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 243); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c714: 0xb64200ec  sdr         $v0, 0xEC($s2)
    ctx->pc = 0x78c714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 236); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c718: 0xb24300fb  sdl         $v1, 0xFB($s2)
    ctx->pc = 0x78c718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c71c: 0xb64300f4  sdr         $v1, 0xF4($s2)
    ctx->pc = 0x78c71cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c720: 0xb2440103  sdl         $a0, 0x103($s2)
    ctx->pc = 0x78c720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c724: 0xb64400fc  sdr         $a0, 0xFC($s2)
    ctx->pc = 0x78c724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c728: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x78c728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x78c72c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x78c72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x78c730: 0x8c43b868  lw          $v1, -0x4798($v0)
    ctx->pc = 0x78c730u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88B868u));
    // 0x78c734: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x78C734u;
    {
        const bool branch_taken_0x78c734 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x78C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C734u;
        // 0x78c738: 0xae460104  sw          $a2, 0x104($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 260), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c734) {
            ctx->pc = 0x78C77Cu;
            goto label_78c77c;
        }
    }
    ctx->pc = 0x78C73Cu;
    // 0x78c73c: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x78c73cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x78c740: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x78c740u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x78c744: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x78c744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x78c748: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x78c748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c74c: 0x0  nop
    ctx->pc = 0x78c74cu;
    // NOP
label_78c750:
    // 0x78c750: 0x824300f1  lb          $v1, 0xF1($s2)
    ctx->pc = 0x78c750u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 241)));
    // 0x78c754: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x78c754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x78c758: 0x8e440104  lw          $a0, 0x104($s2)
    ctx->pc = 0x78c758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
    // 0x78c75c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x78c75cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x78c760: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x78c760u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78c764: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x78c764u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x78c768: 0x206282a  slt         $a1, $s0, $a2
    ctx->pc = 0x78c768u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x78c76c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x78c76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78c770: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x78c770u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x78c774: 0x14a0fff6  bnez        $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x78C774u;
    {
        const bool branch_taken_0x78c774 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x78C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C774u;
        // 0x78c778: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c774) {
            ctx->pc = 0x78C750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78c750;
        }
    }
    ctx->pc = 0x78C77Cu;
label_78c77c:
    // 0x78c77c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x78c77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78c780: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x78c780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c784: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x78c784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x78c788: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x78c788u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x78c78c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x78c78cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x78c790: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x78c790u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78c794: 0x3c01c974  lui         $at, 0xC974
    ctx->pc = 0x78c794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)51572 << 16));
    // 0x78c798: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x78c798u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
    // 0x78c79c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x78c79cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x78c7a0: 0x2643013c  addiu       $v1, $s2, 0x13C
    ctx->pc = 0x78c7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 316));
    // 0x78c7a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x78c7a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78c7a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x78c7a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x78c7ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x78c7acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_78c7b0:
    // 0x78c7b0: 0xa0700005  sb          $s0, 0x5($v1)
    ctx->pc = 0x78c7b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 16));
    // 0x78c7b4: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x78c7b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x78c7b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x78c7b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x78c7bc: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x78c7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x78c7c0: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x78c7c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x78c7c4: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x78c7c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x78c7c8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x78C7C8u;
    {
        const bool branch_taken_0x78c7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C7C8u;
        // 0x78c7cc: 0x24630024  addiu       $v1, $v1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c7c8) {
            ctx->pc = 0x78C7B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78c7b0;
        }
    }
    ctx->pc = 0x78C7D0u;
    // 0x78c7d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x78c7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78c7d4: 0xc1e3134  jal         func_78C4D0
    ctx->pc = 0x78C7D4u;
    SET_GPR_U32(ctx, 31, 0x78C7DCu);
    ctx->pc = 0x78C7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C7D4u;
    // 0x78c7d8: 0xa2420012  sb          $v0, 0x12($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 18), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C4D0u, 0x78C7D4u, 0x78C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C7DCu;
label_78c7dc:
    // 0x78c7dc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x78C7DCu;
    {
        const bool branch_taken_0x78c7dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78C7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C7DCu;
        // 0x78c7e0: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c7dc) {
            ctx->pc = 0x78C808u;
            goto label_78c808;
        }
    }
    ctx->pc = 0x78C7E4u;
    // 0x78c7e4: 0x3c040079  lui         $a0, 0x79
    ctx->pc = 0x78c7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)121 << 16));
    // 0x78c7e8: 0xc1e3772  jal         func_78DDC8
    ctx->pc = 0x78C7E8u;
    SET_GPR_U32(ctx, 31, 0x78C7F0u);
    ctx->pc = 0x78C7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C7E8u;
    // 0x78c7ec: 0x2484c298  addiu       $a0, $a0, -0x3D68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DDC8u, 0x78C7E8u, 0x78C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C7F0u;
label_78c7f0:
    // 0x78c7f0: 0x3c020079  lui         $v0, 0x79
    ctx->pc = 0x78c7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)121 << 16));
    // 0x78c7f4: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x78c7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x78c7f8: 0x248301f8  addiu       $v1, $a0, 0x1F8
    ctx->pc = 0x78c7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 504));
    // 0x78c7fc: 0x2442ba98  addiu       $v0, $v0, -0x4568
    ctx->pc = 0x78c7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949528));
    // 0x78c800: 0xac6201cc  sw          $v0, 0x1CC($v1)
    ctx->pc = 0x78c800u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9503C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9503C4u, _value); } while (0);
    // 0x78c804: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x78c804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
label_78c808:
    // 0x78c808: 0x24a25478  addiu       $v0, $a1, 0x5478
    ctx->pc = 0x78c808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 21624));
    // 0x78c80c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x78c80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x78c810: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x78c810u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x78c814: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x78c814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x78c818: 0x54c0000c  bnel        $a2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x78C818u;
    {
        const bool branch_taken_0x78c818 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x78c818) {
            ctx->pc = 0x78C81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78C818u;
            // 0x78c81c: 0xae40009c  sw          $zero, 0x9C($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78C84Cu;
            goto label_78c84c;
        }
    }
    ctx->pc = 0x78C820u;
    // 0x78c820: 0xc1f7eaa  jal         func_7DFAA8
    ctx->pc = 0x78C820u;
    SET_GPR_U32(ctx, 31, 0x78C828u);
    ctx->pc = 0x78C824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C820u;
    // 0x78c824: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFAA8u, 0x78C820u, 0x78C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C828u;
label_78c828:
    // 0x78c828: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x78c828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x78c82c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x78c82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c830: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x78c830u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x78c834: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78C834u;
    {
        const bool branch_taken_0x78c834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78c834) {
            ctx->pc = 0x78C838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78C834u;
            // 0x78c838: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x78C83Cu;
            goto label_78c83c;
        }
    }
    ctx->pc = 0x78C83Cu;
label_78c83c:
    // 0x78c83c: 0x2812  mflo        $a1
    ctx->pc = 0x78c83cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x78c840: 0xc1e3490  jal         func_78D240
    ctx->pc = 0x78C840u;
    SET_GPR_U32(ctx, 31, 0x78C848u);
    ctx->pc = 0x78D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D240u, 0x78C840u, 0x78C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C848u;
label_78c848:
    // 0x78c848: 0xae40009c  sw          $zero, 0x9C($s2)
    ctx->pc = 0x78c848u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 0));
label_78c84c:
    // 0x78c84c: 0xc1e32b6  jal         func_78CAD8
    ctx->pc = 0x78C84Cu;
    SET_GPR_U32(ctx, 31, 0x78C854u);
    ctx->pc = 0x78C850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C84Cu;
    // 0x78c850: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAD8u, 0x78C84Cu, 0x78C854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C854u;
label_78c854:
    // 0x78c854: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78C854u;
    SET_GPR_U32(ctx, 31, 0x78C85Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78C854u, 0x78C85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C85Cu;
label_78c85c:
    // 0x78c85c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x78c85cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_78c860:
    // 0x78c860: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x78c860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_78c864:
    // 0x78c864: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x78c864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x78c868: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x78c868u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x78c86c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x78c86cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x78c870: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x78c870u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78c874: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x78c874u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78c878: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x78c878u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78c87c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x78c87cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78c880: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x78c880u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78c884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x78c884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78c888: 0x3e00008  jr          $ra
    ctx->pc = 0x78C888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C888u;
        // 0x78c88c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78C888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78C890u;
}
