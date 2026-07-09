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

// Function: FUN_0042c510
// Address: 0x42c510 - 0x42c640
void FUN_0042c510_0x42c510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042c510_0x42c510");
#endif

    switch (ctx->pc) {
        case 0x42c548u: goto label_42c548;
        case 0x42c550u: goto label_42c550;
        case 0x42c580u: goto label_42c580;
        case 0x42c588u: goto label_42c588;
        case 0x42c590u: goto label_42c590;
        case 0x42c598u: goto label_42c598;
        case 0x42c5acu: goto label_42c5ac;
        case 0x42c5d0u: goto label_42c5d0;
        case 0x42c5e4u: goto label_42c5e4;
        case 0x42c5ecu: goto label_42c5ec;
        case 0x42c5f4u: goto label_42c5f4;
        case 0x42c5fcu: goto label_42c5fc;
        case 0x42c618u: goto label_42c618;
        case 0x42c620u: goto label_42c620;
        case 0x42c628u: goto label_42c628;
        default: break;
    }

    ctx->pc = 0x42c510u;

    // 0x42c510: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x42c510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42c514: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x42c514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x42c518: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x42c518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x42c51c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x42c51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x42c520: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x42c520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x42c524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42c524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42c528: 0x24467fe4  addiu       $a2, $v0, 0x7FE4
    ctx->pc = 0x42c528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32740));
    // 0x42c52c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x42c52cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x42c530: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x42c530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x42c534: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x42c534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42c538: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x42c538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42c53c: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x42c53cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42c540: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x42C540u;
    SET_GPR_U32(ctx, 31, 0x42C548u);
    ctx->pc = 0x42C544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C540u;
    // 0x42c544: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x42C540u, 0x42C548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C548u;
label_42c548:
    // 0x42c548: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x42C548u;
    SET_GPR_U32(ctx, 31, 0x42C550u);
    ctx->pc = 0x42C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C548u;
    // 0x42c54c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x42C548u, 0x42C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C550u;
label_42c550:
    // 0x42c550: 0x3c01c212  lui         $at, 0xC212
    ctx->pc = 0x42c550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49682 << 16));
    // 0x42c554: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x42c554u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x42c558: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42c558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42c55c: 0x3c014212  lui         $at, 0x4212
    ctx->pc = 0x42c55cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16914 << 16));
    // 0x42c560: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x42c560u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x42c564: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x42c564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x42c568: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x42c568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x42c56c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x42c56cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x42c570: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42c570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42c574: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x42c574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x42c578: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x42C578u;
    SET_GPR_U32(ctx, 31, 0x42C580u);
    ctx->pc = 0x42C57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C578u;
    // 0x42c57c: 0x3c120088  lui         $s2, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x42C578u, 0x42C580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C580u;
label_42c580:
    // 0x42c580: 0xc10afe0  jal         func_42BF80
    ctx->pc = 0x42C580u;
    SET_GPR_U32(ctx, 31, 0x42C588u);
    ctx->pc = 0x42BF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42BF80u, 0x42C580u, 0x42C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C588u;
label_42c588:
    // 0x42c588: 0xc10aff8  jal         func_42BFE0
    ctx->pc = 0x42C588u;
    SET_GPR_U32(ctx, 31, 0x42C590u);
    ctx->pc = 0x42BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42BFE0u, 0x42C588u, 0x42C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C590u;
label_42c590:
    // 0x42c590: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x42C590u;
    {
        const bool branch_taken_0x42c590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C590u;
        // 0x42c594: 0x2a02000b  slti        $v0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c590) {
            ctx->pc = 0x42C59Cu;
            goto label_42c59c;
        }
    }
    ctx->pc = 0x42C598u;
label_42c598:
    // 0x42c598: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42c598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
label_42c59c:
    // 0x42c59c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42C59Cu;
    {
        const bool branch_taken_0x42c59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C59Cu;
        // 0x42c5a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42c59c) {
            ctx->pc = 0x42C5BCu;
            goto label_42c5bc;
        }
    }
    ctx->pc = 0x42C5A4u;
    // 0x42c5a4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42C5A4u;
    SET_GPR_U32(ctx, 31, 0x42C5ACu);
    ctx->pc = 0x42C5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C5A4u;
    // 0x42c5a8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42C5A4u, 0x42C5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C5ACu;
label_42c5ac:
    // 0x42c5ac: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x42c5acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x42c5b0: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x42c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x42c5b4: 0x5462fff8  bnel        $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x42C5B4u;
    {
        const bool branch_taken_0x42c5b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x42c5b4) {
            ctx->pc = 0x42C5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42C5B4u;
            // 0x42c5b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42C598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42c598;
        }
    }
    ctx->pc = 0x42C5BCu;
label_42c5bc:
    // 0x42c5bc: 0x26517fd8  addiu       $s1, $s2, 0x7FD8
    ctx->pc = 0x42c5bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32728));
    // 0x42c5c0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x42c5c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x42c5c4: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x42c5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x42c5c8: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x42C5C8u;
    SET_GPR_U32(ctx, 31, 0x42C5D0u);
    ctx->pc = 0x42C5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C5C8u;
    // 0x42c5cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x42C5C8u, 0x42C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C5D0u;
label_42c5d0:
    // 0x42c5d0: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x42c5d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x42c5d4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42C5D4u;
    {
        const bool branch_taken_0x42c5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42c5d4) {
            ctx->pc = 0x42C5F4u;
            goto label_42c5f4;
        }
    }
    ctx->pc = 0x42C5DCu;
    // 0x42c5dc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42C5DCu;
    SET_GPR_U32(ctx, 31, 0x42C5E4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42C5DCu, 0x42C5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C5E4u;
label_42c5e4:
    // 0x42c5e4: 0xc151454  jal         func_545150
    ctx->pc = 0x42C5E4u;
    SET_GPR_U32(ctx, 31, 0x42C5ECu);
    ctx->pc = 0x42C5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C5E4u;
    // 0x42c5e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x42C5E4u, 0x42C5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C5ECu;
label_42c5ec:
    // 0x42c5ec: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x42C5ECu;
    SET_GPR_U32(ctx, 31, 0x42C5F4u);
    ctx->pc = 0x42C5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C5ECu;
    // 0x42c5f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x42C5ECu, 0x42C5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C5F4u;
label_42c5f4:
    // 0x42c5f4: 0xc181556  jal         func_605558
    ctx->pc = 0x42C5F4u;
    SET_GPR_U32(ctx, 31, 0x42C5FCu);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x42C5F4u, 0x42C5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C5FCu;
label_42c5fc:
    // 0x42c5fc: 0xa2407fd8  sb          $zero, 0x7FD8($s2)
    ctx->pc = 0x42c5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 32728), (uint8_t)GPR_U32(ctx, 0));
    // 0x42c600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42c600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42c604: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x42c604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x42c608: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x42c608u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x42c60c: 0xa2200003  sb          $zero, 0x3($s1)
    ctx->pc = 0x42c60cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x42c610: 0xc13b5e8  jal         func_4ED7A0
    ctx->pc = 0x42C610u;
    SET_GPR_U32(ctx, 31, 0x42C618u);
    ctx->pc = 0x42C614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C610u;
    // 0x42c614: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ED7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ED7A0u, 0x42C610u, 0x42C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C618u;
label_42c618:
    // 0x42c618: 0xc14b026  jal         func_52C098
    ctx->pc = 0x42C618u;
    SET_GPR_U32(ctx, 31, 0x42C620u);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x42C618u, 0x42C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C620u;
label_42c620:
    // 0x42c620: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42C620u;
    SET_GPR_U32(ctx, 31, 0x42C628u);
    ctx->pc = 0x42C624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C620u;
    // 0x42c624: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42C620u, 0x42C628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C628u;
label_42c628:
    // 0x42c628: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x42c628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42c62c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x42c62cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42c630: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x42c630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42c634: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42c634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42c638: 0x3e00008  jr          $ra
    ctx->pc = 0x42C638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C638u;
        // 0x42c63c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C640u;
}
