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

// Function: FUN_00584368
// Address: 0x584368 - 0x584550
void FUN_00584368_0x584368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00584368_0x584368");
#endif

    switch (ctx->pc) {
        case 0x58440cu: goto label_58440c;
        case 0x584430u: goto label_584430;
        case 0x58445cu: goto label_58445c;
        case 0x584488u: goto label_584488;
        case 0x5844b4u: goto label_5844b4;
        case 0x5844d4u: goto label_5844d4;
        case 0x5844f4u: goto label_5844f4;
        case 0x584520u: goto label_584520;
        default: break;
    }

    ctx->pc = 0x584368u;

    // 0x584368: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x584368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x58436c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x58436cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x584370: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x584370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x584374: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x584374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x584378: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x584378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x58437c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x58437cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584380: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x584380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x584384: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x584384u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584388: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x584388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x58438c: 0x2c420064  sltiu       $v0, $v0, 0x64
    ctx->pc = 0x58438cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x584390: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x584390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x584394: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x584394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x584398: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x584398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x58439c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x58439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5843a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5843a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5843a4: 0x24686b88  addiu       $t0, $v1, 0x6B88
    ctx->pc = 0x5843a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 27528));
    // 0x5843a8: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x5843a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5843ac: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x5843acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5843b0: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x5843b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5843b4: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x5843b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5843b8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5843B8u;
    {
        const bool branch_taken_0x5843b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5843b8) {
            ctx->pc = 0x5843BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5843B8u;
            // 0x5843bc: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5843C0u;
            goto label_5843c0;
        }
    }
    ctx->pc = 0x5843C0u;
label_5843c0:
    // 0x5843c0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x5843c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5843c4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5843c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5843c8: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x5843c8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x5843cc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5843CCu;
    {
        const bool branch_taken_0x5843cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5843cc) {
            ctx->pc = 0x5843D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5843CCu;
            // 0x5843d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5843D4u;
            goto label_5843d4;
        }
    }
    ctx->pc = 0x5843D4u;
label_5843d4:
    // 0x5843d4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x5843d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5843d8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5843d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5843dc: 0x1812  mflo        $v1
    ctx->pc = 0x5843dcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x5843e0: 0x2810  mfhi        $a1
    ctx->pc = 0x5843e0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x5843e4: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x5843e4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5843e8: 0x12600034  beqz        $s3, . + 4 + (0x34 << 2)
    ctx->pc = 0x5843E8u;
    {
        const bool branch_taken_0x5843e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5843ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5843E8u;
        // 0x5843ec: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5843e8) {
            ctx->pc = 0x5844BCu;
            goto label_5844bc;
        }
    }
    ctx->pc = 0x5843F0u;
    // 0x5843f0: 0x26d10720  addiu       $s1, $s6, 0x720
    ctx->pc = 0x5843f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 1824));
    // 0x5843f4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x5843f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5843f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5843f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5843fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5843fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584400: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x584400u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584404: 0xc161abe  jal         func_586AF8
    ctx->pc = 0x584404u;
    SET_GPR_U32(ctx, 31, 0x58440Cu);
    ctx->pc = 0x584408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584404u;
    // 0x584408: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586AF8u, 0x584404u, 0x58440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58440Cu;
label_58440c:
    // 0x58440c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x58440cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x584410: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x584410u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x584414: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x584414u;
    {
        const bool branch_taken_0x584414 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x584418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584414u;
        // 0x584418: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584414) {
            ctx->pc = 0x58443Cu;
            goto label_58443c;
        }
    }
    ctx->pc = 0x58441Cu;
    // 0x58441c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58441cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584420: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x584420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x584424: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x584424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584428: 0xc161abe  jal         func_586AF8
    ctx->pc = 0x584428u;
    SET_GPR_U32(ctx, 31, 0x584430u);
    ctx->pc = 0x58442Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584428u;
    // 0x58442c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586AF8u, 0x584428u, 0x584430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584430u;
label_584430:
    // 0x584430: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x584430u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584434: 0x2a2180b  movn        $v1, $s5, $v0
    ctx->pc = 0x584434u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 21));
    // 0x584438: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x584438u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_58443c:
    // 0x58443c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x58443cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584440: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x584440u;
    {
        const bool branch_taken_0x584440 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x584444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584440u;
        // 0x584444: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584440) {
            ctx->pc = 0x584468u;
            goto label_584468;
        }
    }
    ctx->pc = 0x584448u;
    // 0x584448: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x584448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58444c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x58444cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584450: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x584450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x584454: 0xc161abe  jal         func_586AF8
    ctx->pc = 0x584454u;
    SET_GPR_U32(ctx, 31, 0x58445Cu);
    ctx->pc = 0x584458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584454u;
    // 0x584458: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586AF8u, 0x584454u, 0x58445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58445Cu;
label_58445c:
    // 0x58445c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58445cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584460: 0x2a2200b  movn        $a0, $s5, $v0
    ctx->pc = 0x584460u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 21));
    // 0x584464: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x584464u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_584468:
    // 0x584468: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x584468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58446c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x58446Cu;
    {
        const bool branch_taken_0x58446c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x584470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58446Cu;
        // 0x584470: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58446c) {
            ctx->pc = 0x584490u;
            goto label_584490;
        }
    }
    ctx->pc = 0x584474u;
    // 0x584474: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x584474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584478: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x584478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58447c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x58447cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x584480: 0xc161abe  jal         func_586AF8
    ctx->pc = 0x584480u;
    SET_GPR_U32(ctx, 31, 0x584488u);
    ctx->pc = 0x584484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584480u;
    // 0x584484: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586AF8u, 0x584480u, 0x584488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584488u;
label_584488:
    // 0x584488: 0x2a80a  movz        $s5, $zero, $v0
    ctx->pc = 0x584488u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x58448c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x58448cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_584490:
    // 0x584490: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x584490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584494: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x584494u;
    {
        const bool branch_taken_0x584494 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x584498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584494u;
        // 0x584498: 0x171080  sll         $v0, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584494) {
            ctx->pc = 0x584520u;
            goto label_584520;
        }
    }
    ctx->pc = 0x58449Cu;
    // 0x58449c: 0x26c402c4  addiu       $a0, $s6, 0x2C4
    ctx->pc = 0x58449cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 708));
    // 0x5844a0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5844a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5844a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5844a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5844a8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x5844a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5844ac: 0xc204702  jal         func_811C08
    ctx->pc = 0x5844ACu;
    SET_GPR_U32(ctx, 31, 0x5844B4u);
    ctx->pc = 0x5844B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5844ACu;
    // 0x5844b0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5844ACu, 0x5844B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5844B4u;
label_5844b4:
    // 0x5844b4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5844B4u;
    {
        const bool branch_taken_0x5844b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5844B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5844B4u;
        // 0x5844b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5844b4) {
            ctx->pc = 0x584524u;
            goto label_584524;
        }
    }
    ctx->pc = 0x5844BCu;
label_5844bc:
    // 0x5844bc: 0x26d10720  addiu       $s1, $s6, 0x720
    ctx->pc = 0x5844bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 1824));
    // 0x5844c0: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x5844c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x5844c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5844c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5844c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5844c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5844cc: 0xc161abe  jal         func_586AF8
    ctx->pc = 0x5844CCu;
    SET_GPR_U32(ctx, 31, 0x5844D4u);
    ctx->pc = 0x5844D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5844CCu;
    // 0x5844d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586AF8u, 0x5844CCu, 0x5844D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5844D4u;
label_5844d4:
    // 0x5844d4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5844d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5844d8: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5844D8u;
    {
        const bool branch_taken_0x5844d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5844DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5844D8u;
        // 0x5844dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5844d8) {
            ctx->pc = 0x584500u;
            goto label_584500;
        }
    }
    ctx->pc = 0x5844E0u;
    // 0x5844e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5844e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5844e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5844e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5844e8: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x5844e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x5844ec: 0xc161abe  jal         func_586AF8
    ctx->pc = 0x5844ECu;
    SET_GPR_U32(ctx, 31, 0x5844F4u);
    ctx->pc = 0x5844F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5844ECu;
    // 0x5844f0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586AF8u, 0x5844ECu, 0x5844F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5844F4u;
label_5844f4:
    // 0x5844f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5844f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5844f8: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x5844f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x5844fc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5844fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_584500:
    // 0x584500: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x584500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584504: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x584504u;
    {
        const bool branch_taken_0x584504 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x584508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584504u;
        // 0x584508: 0x171080  sll         $v0, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584504) {
            ctx->pc = 0x584520u;
            goto label_584520;
        }
    }
    ctx->pc = 0x58450Cu;
    // 0x58450c: 0x26c402c4  addiu       $a0, $s6, 0x2C4
    ctx->pc = 0x58450cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 708));
    // 0x584510: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x584510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x584514: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x584514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x584518: 0xc204702  jal         func_811C08
    ctx->pc = 0x584518u;
    SET_GPR_U32(ctx, 31, 0x584520u);
    ctx->pc = 0x58451Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584518u;
    // 0x58451c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584518u, 0x584520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584520u;
label_584520:
    // 0x584520: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x584520u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_584524:
    // 0x584524: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x584524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x584528: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x584528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x58452c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x58452cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x584530: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x584530u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x584534: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x584534u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x584538: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x584538u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58453c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x58453cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x584540: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x584540u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x584544: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x584544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x584548: 0x3e00008  jr          $ra
    ctx->pc = 0x584548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584548u;
        // 0x58454c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x584548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x584550u;
}
