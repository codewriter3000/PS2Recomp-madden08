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

// Function: FUN_002ba570
// Address: 0x2ba570 - 0x2ba738
void FUN_002ba570_0x2ba570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ba570_0x2ba570");
#endif

    switch (ctx->pc) {
        case 0x2ba5b0u: goto label_2ba5b0;
        case 0x2ba5d0u: goto label_2ba5d0;
        case 0x2ba608u: goto label_2ba608;
        case 0x2ba6d0u: goto label_2ba6d0;
        case 0x2ba6f4u: goto label_2ba6f4;
        case 0x2ba704u: goto label_2ba704;
        case 0x2ba714u: goto label_2ba714;
        default: break;
    }

    ctx->pc = 0x2ba570u;

    // 0x2ba570: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2ba570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2ba574: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2ba574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2ba578: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2ba578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2ba57c: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x2ba57cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba580: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2ba580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2ba584: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2ba584u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba588: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2ba588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2ba58c: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x2ba58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba590: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2ba590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2ba594: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2ba594u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba598: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2ba598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2ba59c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2ba59cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba5a0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ba5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2ba5a4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x2ba5a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba5a8: 0xc0ae930  jal         func_2BA4C0
    ctx->pc = 0x2BA5A8u;
    SET_GPR_U32(ctx, 31, 0x2BA5B0u);
    ctx->pc = 0x2BA5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA5A8u;
    // 0x2ba5ac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA4C0u, 0x2BA5A8u, 0x2BA5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA5B0u;
label_2ba5b0:
    // 0x2ba5b0: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x2ba5b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2ba5b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ba5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ba5b8: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BA5B8u;
    {
        const bool branch_taken_0x2ba5b8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BA5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA5B8u;
        // 0x2ba5bc: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba5b8) {
            ctx->pc = 0x2BA5D8u;
            goto label_2ba5d8;
        }
    }
    ctx->pc = 0x2BA5C0u;
    // 0x2ba5c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ba5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba5c4: 0x24a54428  addiu       $a1, $a1, 0x4428
    ctx->pc = 0x2ba5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17448));
    // 0x2ba5c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA5C8u;
    SET_GPR_U32(ctx, 31, 0x2BA5D0u);
    ctx->pc = 0x2BA5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA5C8u;
    // 0x2ba5cc: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA5C8u, 0x2BA5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA5D0u;
label_2ba5d0:
    // 0x2ba5d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BA5D0u;
    {
        const bool branch_taken_0x2ba5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA5D0u;
        // 0x2ba5d4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba5d0) {
            ctx->pc = 0x2BA5E0u;
            goto label_2ba5e0;
        }
    }
    ctx->pc = 0x2BA5D8u;
label_2ba5d8:
    // 0x2ba5d8: 0xae070004  sw          $a3, 0x4($s0)
    ctx->pc = 0x2ba5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
    // 0x2ba5dc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ba5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ba5e0:
    // 0x2ba5e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2ba5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ba5e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ba5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ba5e8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2ba5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2ba5ec: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x2ba5ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2ba5f0: 0x10e30007  beq         $a3, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BA5F0u;
    {
        const bool branch_taken_0x2ba5f0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x2BA5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA5F0u;
        // 0x2ba5f4: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba5f0) {
            ctx->pc = 0x2BA610u;
            goto label_2ba610;
        }
    }
    ctx->pc = 0x2BA5F8u;
    // 0x2ba5f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ba5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba5fc: 0x24a54428  addiu       $a1, $a1, 0x4428
    ctx->pc = 0x2ba5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17448));
    // 0x2ba600: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA600u;
    SET_GPR_U32(ctx, 31, 0x2BA608u);
    ctx->pc = 0x2BA604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA600u;
    // 0x2ba604: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA600u, 0x2BA608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA608u;
label_2ba608:
    // 0x2ba608: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BA608u;
    {
        const bool branch_taken_0x2ba608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA608u;
        // 0x2ba60c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba608) {
            ctx->pc = 0x2BA618u;
            goto label_2ba618;
        }
    }
    ctx->pc = 0x2BA610u;
label_2ba610:
    // 0x2ba610: 0xae070000  sw          $a3, 0x0($s0)
    ctx->pc = 0x2ba610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
    // 0x2ba614: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ba614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ba618:
    // 0x2ba618: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2ba618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2ba61c: 0x24644460  addiu       $a0, $v1, 0x4460
    ctx->pc = 0x2ba61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 17504));
    // 0x2ba620: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ba620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ba624: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ba624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2ba628: 0x24674460  addiu       $a3, $v1, 0x4460
    ctx->pc = 0x2ba628u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 17504));
    // 0x2ba62c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x2ba62cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2ba630: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x2ba630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2ba634: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x2ba634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x2ba638: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x2ba638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x2ba63c: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x2ba63cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x17446Cu));
    // 0x2ba640: 0xb2420007  sdl         $v0, 0x7($s2)
    ctx->pc = 0x2ba640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2ba644: 0xb6420000  sdr         $v0, 0x0($s2)
    ctx->pc = 0x2ba644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2ba648: 0xaa45000b  swl         $a1, 0xB($s2)
    ctx->pc = 0x2ba648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2ba64c: 0xba450008  swr         $a1, 0x8($s2)
    ctx->pc = 0x2ba64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2ba650: 0xa246000c  sb          $a2, 0xC($s2)
    ctx->pc = 0x2ba650u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x2ba654: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x2ba654u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x174468u));
    // 0x2ba658: 0x9088000c  lbu         $t0, 0xC($a0)
    ctx->pc = 0x2ba658u;
    SET_GPR_U32(ctx, 8, (uint8_t)FAST_READ8(0x17446Cu));
    // 0x2ba65c: 0xdc624460  ld          $v0, 0x4460($v1)
    ctx->pc = 0x2ba65cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x174460u));
    // 0x2ba660: 0x24664460  addiu       $a2, $v1, 0x4460
    ctx->pc = 0x2ba660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 17504));
    // 0x2ba664: 0x68c90007  ldl         $t1, 0x7($a2)
    ctx->pc = 0x2ba664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x2ba668: 0x6cc90000  ldr         $t1, 0x0($a2)
    ctx->pc = 0x2ba668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x2ba66c: 0x88ca000b  lwl         $t2, 0xB($a2)
    ctx->pc = 0x2ba66cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x2ba670: 0x98ca0008  lwr         $t2, 0x8($a2)
    ctx->pc = 0x2ba670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x2ba674: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x2ba674u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x17446Cu));
    // 0x2ba678: 0xb2690007  sdl         $t1, 0x7($s3)
    ctx->pc = 0x2ba678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2ba67c: 0xb6690000  sdr         $t1, 0x0($s3)
    ctx->pc = 0x2ba67cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2ba680: 0xaa6a000b  swl         $t2, 0xB($s3)
    ctx->pc = 0x2ba680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2ba684: 0xba6a0008  swr         $t2, 0x8($s3)
    ctx->pc = 0x2ba684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2ba688: 0xa265000c  sb          $a1, 0xC($s3)
    ctx->pc = 0x2ba688u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x2ba68c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2ba68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x2ba690: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2ba690u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x174468u));
    // 0x2ba694: 0x9086000c  lbu         $a2, 0xC($a0)
    ctx->pc = 0x2ba694u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x17446Cu));
    // 0x2ba698: 0xdc654460  ld          $a1, 0x4460($v1)
    ctx->pc = 0x2ba698u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x174460u));
    // 0x2ba69c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ba69cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ba6a0: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x2ba6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x2ba6a4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x2ba6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x2ba6a8: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x2ba6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x2ba6ac: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x2ba6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x2ba6b0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BA6B0u;
    {
        const bool branch_taken_0x2ba6b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA6B0u;
        // 0x2ba6b4: 0xa3a6002c  sb          $a2, 0x2C($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba6b0) {
            ctx->pc = 0x2BA6D0u;
            goto label_2ba6d0;
        }
    }
    ctx->pc = 0x2BA6B8u;
    // 0x2ba6b8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba6bc: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x2ba6bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2ba6c0: 0x24a54470  addiu       $a1, $a1, 0x4470
    ctx->pc = 0x2ba6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17520));
    // 0x2ba6c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ba6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba6c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA6C8u;
    SET_GPR_U32(ctx, 31, 0x2BA6D0u);
    ctx->pc = 0x2BA6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA6C8u;
    // 0x2ba6cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA6C8u, 0x2BA6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA6D0u;
label_2ba6d0:
    // 0x2ba6d0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ba6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ba6d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BA6D4u;
    {
        const bool branch_taken_0x2ba6d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA6D4u;
        // 0x2ba6d8: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba6d4) {
            ctx->pc = 0x2BA6F4u;
            goto label_2ba6f4;
        }
    }
    ctx->pc = 0x2BA6DCu;
    // 0x2ba6dc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba6e0: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x2ba6e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2ba6e4: 0x24a54470  addiu       $a1, $a1, 0x4470
    ctx->pc = 0x2ba6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17520));
    // 0x2ba6e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ba6e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba6ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA6ECu;
    SET_GPR_U32(ctx, 31, 0x2BA6F4u);
    ctx->pc = 0x2BA6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA6ECu;
    // 0x2ba6f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA6ECu, 0x2BA6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA6F4u;
label_2ba6f4:
    // 0x2ba6f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ba6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba6f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2ba6f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba6fc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2BA6FCu;
    SET_GPR_U32(ctx, 31, 0x2BA704u);
    ctx->pc = 0x2BA700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA6FCu;
    // 0x2ba700: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2BA6FCu, 0x2BA704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA704u;
label_2ba704:
    // 0x2ba704: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2ba704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba708: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ba708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba70c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2BA70Cu;
    SET_GPR_U32(ctx, 31, 0x2BA714u);
    ctx->pc = 0x2BA710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA70Cu;
    // 0x2ba710: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2BA70Cu, 0x2BA714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA714u;
label_2ba714:
    // 0x2ba714: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2ba714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2ba718: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2ba718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2ba71c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2ba71cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2ba720: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2ba720u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2ba724: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2ba724u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ba728: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2ba728u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ba72c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2ba72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ba730: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA730u;
        // 0x2ba734: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA738u;
}
