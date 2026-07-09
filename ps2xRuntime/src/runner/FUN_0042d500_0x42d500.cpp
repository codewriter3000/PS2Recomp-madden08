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

// Function: FUN_0042d500
// Address: 0x42d500 - 0x42d630
void FUN_0042d500_0x42d500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042d500_0x42d500");
#endif

    switch (ctx->pc) {
        case 0x42d538u: goto label_42d538;
        case 0x42d540u: goto label_42d540;
        case 0x42d570u: goto label_42d570;
        case 0x42d578u: goto label_42d578;
        case 0x42d580u: goto label_42d580;
        case 0x42d588u: goto label_42d588;
        case 0x42d59cu: goto label_42d59c;
        case 0x42d5c0u: goto label_42d5c0;
        case 0x42d5d4u: goto label_42d5d4;
        case 0x42d5dcu: goto label_42d5dc;
        case 0x42d5e4u: goto label_42d5e4;
        case 0x42d600u: goto label_42d600;
        case 0x42d608u: goto label_42d608;
        case 0x42d610u: goto label_42d610;
        case 0x42d618u: goto label_42d618;
        default: break;
    }

    ctx->pc = 0x42d500u;

    // 0x42d500: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x42d500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42d504: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x42d504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x42d508: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x42d508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x42d50c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x42d50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x42d510: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x42d510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x42d514: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42d514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42d518: 0x24468008  addiu       $a2, $v0, -0x7FF8
    ctx->pc = 0x42d518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934536));
    // 0x42d51c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x42d51cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x42d520: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x42d520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x42d524: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x42d524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42d528: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x42d528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42d52c: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x42d52cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d530: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x42D530u;
    SET_GPR_U32(ctx, 31, 0x42D538u);
    ctx->pc = 0x42D534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D530u;
    // 0x42d534: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x42D530u, 0x42D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D538u;
label_42d538:
    // 0x42d538: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x42D538u;
    SET_GPR_U32(ctx, 31, 0x42D540u);
    ctx->pc = 0x42D53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D538u;
    // 0x42d53c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x42D538u, 0x42D540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D540u;
label_42d540:
    // 0x42d540: 0x3c01c212  lui         $at, 0xC212
    ctx->pc = 0x42d540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49682 << 16));
    // 0x42d544: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x42d544u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x42d548: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42d548u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42d54c: 0x3c014212  lui         $at, 0x4212
    ctx->pc = 0x42d54cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16914 << 16));
    // 0x42d550: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x42d550u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x42d554: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x42d554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x42d558: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x42d558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x42d55c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x42d55cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x42d560: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42d560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42d564: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x42d564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x42d568: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x42D568u;
    SET_GPR_U32(ctx, 31, 0x42D570u);
    ctx->pc = 0x42D56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D568u;
    // 0x42d56c: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x42D568u, 0x42D570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D570u;
label_42d570:
    // 0x42d570: 0xc10b3d2  jal         func_42CF48
    ctx->pc = 0x42D570u;
    SET_GPR_U32(ctx, 31, 0x42D578u);
    ctx->pc = 0x42CF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42CF48u, 0x42D570u, 0x42D578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D578u;
label_42d578:
    // 0x42d578: 0xc10b3f8  jal         func_42CFE0
    ctx->pc = 0x42D578u;
    SET_GPR_U32(ctx, 31, 0x42D580u);
    ctx->pc = 0x42CFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42CFE0u, 0x42D578u, 0x42D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D580u;
label_42d580:
    // 0x42d580: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x42D580u;
    {
        const bool branch_taken_0x42d580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D580u;
        // 0x42d584: 0x2a02000b  slti        $v0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d580) {
            ctx->pc = 0x42D58Cu;
            goto label_42d58c;
        }
    }
    ctx->pc = 0x42D588u;
label_42d588:
    // 0x42d588: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42d588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
label_42d58c:
    // 0x42d58c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42D58Cu;
    {
        const bool branch_taken_0x42d58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D58Cu;
        // 0x42d590: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d58c) {
            ctx->pc = 0x42D5ACu;
            goto label_42d5ac;
        }
    }
    ctx->pc = 0x42D594u;
    // 0x42d594: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42D594u;
    SET_GPR_U32(ctx, 31, 0x42D59Cu);
    ctx->pc = 0x42D598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D594u;
    // 0x42d598: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42D594u, 0x42D59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D59Cu;
label_42d59c:
    // 0x42d59c: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x42d59cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x42d5a0: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x42d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x42d5a4: 0x5462fff8  bnel        $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x42D5A4u;
    {
        const bool branch_taken_0x42d5a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x42d5a4) {
            ctx->pc = 0x42D5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42D5A4u;
            // 0x42d5a8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42D588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42d588;
        }
    }
    ctx->pc = 0x42D5ACu;
label_42d5ac:
    // 0x42d5ac: 0x26518000  addiu       $s1, $s2, -0x8000
    ctx->pc = 0x42d5acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934528));
    // 0x42d5b0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x42d5b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x42d5b4: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x42d5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x42d5b8: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x42D5B8u;
    SET_GPR_U32(ctx, 31, 0x42D5C0u);
    ctx->pc = 0x42D5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D5B8u;
    // 0x42d5bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x42D5B8u, 0x42D5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D5C0u;
label_42d5c0:
    // 0x42d5c0: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x42d5c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x42d5c4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x42D5C4u;
    {
        const bool branch_taken_0x42d5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42d5c4) {
            ctx->pc = 0x42D5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42D5C4u;
            // 0x42d5c8: 0xa2408000  sb          $zero, -0x8000($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 4294934528), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42D5E8u;
            goto label_42d5e8;
        }
    }
    ctx->pc = 0x42D5CCu;
    // 0x42d5cc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42D5CCu;
    SET_GPR_U32(ctx, 31, 0x42D5D4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42D5CCu, 0x42D5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D5D4u;
label_42d5d4:
    // 0x42d5d4: 0xc151454  jal         func_545150
    ctx->pc = 0x42D5D4u;
    SET_GPR_U32(ctx, 31, 0x42D5DCu);
    ctx->pc = 0x42D5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D5D4u;
    // 0x42d5d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x42D5D4u, 0x42D5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D5DCu;
label_42d5dc:
    // 0x42d5dc: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x42D5DCu;
    SET_GPR_U32(ctx, 31, 0x42D5E4u);
    ctx->pc = 0x42D5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D5DCu;
    // 0x42d5e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x42D5DCu, 0x42D5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D5E4u;
label_42d5e4:
    // 0x42d5e4: 0xa2408000  sb          $zero, -0x8000($s2)
    ctx->pc = 0x42d5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4294934528), (uint8_t)GPR_U32(ctx, 0));
label_42d5e8:
    // 0x42d5e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x42d5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d5ec: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x42d5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x42d5f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42d5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d5f4: 0xa2200002  sb          $zero, 0x2($s1)
    ctx->pc = 0x42d5f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x42d5f8: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x42D5F8u;
    SET_GPR_U32(ctx, 31, 0x42D600u);
    ctx->pc = 0x42D5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D5F8u;
    // 0x42d5fc: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x42D5F8u, 0x42D600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D600u;
label_42d600:
    // 0x42d600: 0xc13b5e8  jal         func_4ED7A0
    ctx->pc = 0x42D600u;
    SET_GPR_U32(ctx, 31, 0x42D608u);
    ctx->pc = 0x42D604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D600u;
    // 0x42d604: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ED7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ED7A0u, 0x42D600u, 0x42D608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D608u;
label_42d608:
    // 0x42d608: 0xc14b026  jal         func_52C098
    ctx->pc = 0x42D608u;
    SET_GPR_U32(ctx, 31, 0x42D610u);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x42D608u, 0x42D610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D610u;
label_42d610:
    // 0x42d610: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42D610u;
    SET_GPR_U32(ctx, 31, 0x42D618u);
    ctx->pc = 0x42D614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D610u;
    // 0x42d614: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42D610u, 0x42D618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D618u;
label_42d618:
    // 0x42d618: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x42d618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42d61c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x42d61cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42d620: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x42d620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42d624: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42d624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42d628: 0x3e00008  jr          $ra
    ctx->pc = 0x42D628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D628u;
        // 0x42d62c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D630u;
}
