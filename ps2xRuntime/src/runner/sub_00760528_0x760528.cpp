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

// Function: sub_00760528
// Address: 0x760528 - 0x760760
void sub_00760528_0x760528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00760528_0x760528");
#endif

    switch (ctx->pc) {
        case 0x76055cu: goto label_76055c;
        case 0x760568u: goto label_760568;
        case 0x7605acu: goto label_7605ac;
        case 0x760694u: goto label_760694;
        case 0x76069cu: goto label_76069c;
        case 0x7606a4u: goto label_7606a4;
        case 0x7606acu: goto label_7606ac;
        case 0x7606e0u: goto label_7606e0;
        case 0x7606e8u: goto label_7606e8;
        case 0x7606f0u: goto label_7606f0;
        case 0x7606fcu: goto label_7606fc;
        case 0x760710u: goto label_760710;
        case 0x76071cu: goto label_76071c;
        default: break;
    }

    ctx->pc = 0x760528u;

    // 0x760528: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x760528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x76052c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x76052cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x760530: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x760530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x760534: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x760534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x760538: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x760538u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76053c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x76053cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x760540: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x760540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x760544: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x760544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x760548: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x760548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x76054c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x76054cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760550: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x760550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x760554: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x760554u;
    SET_GPR_U32(ctx, 31, 0x76055Cu);
    ctx->pc = 0x760558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760554u;
    // 0x760558: 0x8ea40028  lw          $a0, 0x28($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x760554u, 0x76055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76055Cu;
label_76055c:
    // 0x76055c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x76055cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760560: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x760560u;
    SET_GPR_U32(ctx, 31, 0x760568u);
    ctx->pc = 0x760564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760560u;
    // 0x760564: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x760560u, 0x760568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760568u;
label_760568:
    // 0x760568: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x760568u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76056c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x76056cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x760570: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x760570u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x760574: 0x2469e098  addiu       $t1, $v1, -0x1F68
    ctx->pc = 0x760574u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959256));
    // 0x760578: 0x69220007  ldl         $v0, 0x7($t1)
    ctx->pc = 0x760578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x76057c: 0x6d220000  ldr         $v0, 0x0($t1)
    ctx->pc = 0x76057cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x760580: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x760580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x760584: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x760584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x760588: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x760588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76058c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x76058cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x760590: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x760590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x760594: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x760594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x760598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x760598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76059c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76059cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7605a0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7605a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7605a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7605A4u;
    SET_GPR_U32(ctx, 31, 0x7605ACu);
    ctx->pc = 0x7605A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7605A4u;
    // 0x7605a8: 0x26720010  addiu       $s2, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7605A4u, 0x7605ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7605ACu;
label_7605ac:
    // 0x7605ac: 0x26540010  addiu       $s4, $s2, 0x10
    ctx->pc = 0x7605acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x7605b0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7605b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7605b4: 0x3c031100  lui         $v1, 0x1100
    ctx->pc = 0x7605b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4352 << 16));
    // 0x7605b8: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x7605b8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
    // 0x7605bc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x7605bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7605c0: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x7605c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
    // 0x7605c4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7605c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7605c8: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7605c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x7605cc: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x7605ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x7605d0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7605d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7605d4: 0xfe420010  sd          $v0, 0x10($s2)
    ctx->pc = 0x7605d4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 2));
    // 0x7605d8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7605d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7605dc: 0xfe830008  sd          $v1, 0x8($s4)
    ctx->pc = 0x7605dcu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 3));
    // 0x7605e0: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x7605e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7605e4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x7605e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7605e8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x7605e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7605ec: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x7605ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7605f0: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x7605f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7605f4: 0x3c090005  lui         $t1, 0x5
    ctx->pc = 0x7605f4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)5 << 16));
    // 0x7605f8: 0x3529000d  ori         $t1, $t1, 0xD
    ctx->pc = 0x7605f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)13);
    // 0x7605fc: 0x240a0047  addiu       $t2, $zero, 0x47
    ctx->pc = 0x7605fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x760600: 0xfe420030  sd          $v0, 0x30($s2)
    ctx->pc = 0x760600u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 48), GPR_U64(ctx, 2));
    // 0x760604: 0x26530080  addiu       $s3, $s2, 0x80
    ctx->pc = 0x760604u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x760608: 0xfe440028  sd          $a0, 0x28($s2)
    ctx->pc = 0x760608u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 40), GPR_U64(ctx, 4));
    // 0x76060c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x76060cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x760610: 0xfe430038  sd          $v1, 0x38($s2)
    ctx->pc = 0x760610u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 56), GPR_U64(ctx, 3));
    // 0x760614: 0xfe450040  sd          $a1, 0x40($s2)
    ctx->pc = 0x760614u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 64), GPR_U64(ctx, 5));
    // 0x760618: 0xfe460050  sd          $a2, 0x50($s2)
    ctx->pc = 0x760618u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 80), GPR_U64(ctx, 6));
    // 0x76061c: 0xfe470058  sd          $a3, 0x58($s2)
    ctx->pc = 0x76061cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 88), GPR_U64(ctx, 7));
    // 0x760620: 0xfe480068  sd          $t0, 0x68($s2)
    ctx->pc = 0x760620u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 104), GPR_U64(ctx, 8));
    // 0x760624: 0xfe490070  sd          $t1, 0x70($s2)
    ctx->pc = 0x760624u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 112), GPR_U64(ctx, 9));
    // 0x760628: 0xfe4a0078  sd          $t2, 0x78($s2)
    ctx->pc = 0x760628u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 120), GPR_U64(ctx, 10));
    // 0x76062c: 0xfe400020  sd          $zero, 0x20($s2)
    ctx->pc = 0x76062cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 32), GPR_U64(ctx, 0));
    // 0x760630: 0xfe400048  sd          $zero, 0x48($s2)
    ctx->pc = 0x760630u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 72), GPR_U64(ctx, 0));
    // 0x760634: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x760634u;
    {
        const bool branch_taken_0x760634 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x760638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760634u;
        // 0x760638: 0xfe400060  sd          $zero, 0x60($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 96), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760634) {
            ctx->pc = 0x760650u;
            goto label_760650;
        }
    }
    ctx->pc = 0x76063Cu;
    // 0x76063c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x76063cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x760640: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x760640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x760644: 0x34420048  ori         $v0, $v0, 0x48
    ctx->pc = 0x760644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)72);
    // 0x760648: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x760648u;
    {
        const bool branch_taken_0x760648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760648u;
        // 0x76064c: 0x24030042  addiu       $v1, $zero, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760648) {
            ctx->pc = 0x760660u;
            goto label_760660;
        }
    }
    ctx->pc = 0x760650u;
label_760650:
    // 0x760650: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x760650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x760654: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x760654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x760658: 0x34420044  ori         $v0, $v0, 0x44
    ctx->pc = 0x760658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)68);
    // 0x76065c: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x76065cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_760660:
    // 0x760660: 0xfe420080  sd          $v0, 0x80($s2)
    ctx->pc = 0x760660u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 128), GPR_U64(ctx, 2));
    // 0x760664: 0xfe630008  sd          $v1, 0x8($s3)
    ctx->pc = 0x760664u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 3));
    // 0x760668: 0x26530090  addiu       $s3, $s2, 0x90
    ctx->pc = 0x760668u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
    // 0x76066c: 0x2741023  subu        $v0, $s3, $s4
    ctx->pc = 0x76066cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x760670: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x760670u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x760674: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x760674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x760678: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x760678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x76067c: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x76067cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x760680: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x760680u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x760684: 0xda140000  lqc2        $vf20, 0x0($s0)
    ctx->pc = 0x760684u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x760688: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x760688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76068c: 0xc1f06a8  jal         func_7C1AA0
    ctx->pc = 0x76068Cu;
    SET_GPR_U32(ctx, 31, 0x760694u);
    ctx->pc = 0x760690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76068Cu;
    // 0x760690: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x76068Cu, 0x760694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760694u;
label_760694:
    // 0x760694: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x760694u;
    SET_GPR_U32(ctx, 31, 0x76069Cu);
    ctx->pc = 0x760698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760694u;
    // 0x760698: 0x26b00004  addiu       $s0, $s5, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x760694u, 0x76069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76069Cu;
label_76069c:
    // 0x76069c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x76069Cu;
    SET_GPR_U32(ctx, 31, 0x7606A4u);
    ctx->pc = 0x7606A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76069Cu;
    // 0x7606a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x76069Cu, 0x7606A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7606A4u;
label_7606a4:
    // 0x7606a4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7606A4u;
    SET_GPR_U32(ctx, 31, 0x7606ACu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7606A4u, 0x7606ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7606ACu;
label_7606ac:
    // 0x7606ac: 0xc6a20004  lwc1        $f2, 0x4($s5)
    ctx->pc = 0x7606acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7606b0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x7606b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7606b4: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x7606b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7606b8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x7606b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7606bc: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x7606bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7606c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7606c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7606c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7606c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7606c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7606c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7606cc: 0xe7a20030  swc1        $f2, 0x30($sp)
    ctx->pc = 0x7606ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7606d0: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x7606d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x7606d4: 0xe7a30038  swc1        $f3, 0x38($sp)
    ctx->pc = 0x7606d4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x7606d8: 0xc1fd060  jal         func_7F4180
    ctx->pc = 0x7606D8u;
    SET_GPR_U32(ctx, 31, 0x7606E0u);
    ctx->pc = 0x7606DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7606D8u;
    // 0x7606dc: 0xe7a1003c  swc1        $f1, 0x3C($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4180u, 0x7606D8u, 0x7606E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7606E0u;
label_7606e0:
    // 0x7606e0: 0xc1f1092  jal         func_7C4248
    ctx->pc = 0x7606E0u;
    SET_GPR_U32(ctx, 31, 0x7606E8u);
    ctx->pc = 0x7C4248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4248u, 0x7606E0u, 0x7606E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7606E8u;
label_7606e8:
    // 0x7606e8: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7606E8u;
    SET_GPR_U32(ctx, 31, 0x7606F0u);
    ctx->pc = 0x7606ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7606E8u;
    // 0x7606ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7606E8u, 0x7606F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7606F0u;
label_7606f0:
    // 0x7606f0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x7606f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7606f4: 0xc1f0674  jal         func_7C19D0
    ctx->pc = 0x7606F4u;
    SET_GPR_U32(ctx, 31, 0x7606FCu);
    ctx->pc = 0x7606F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7606F4u;
    // 0x7606f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x7606F4u, 0x7606FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7606FCu;
label_7606fc:
    // 0x7606fc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x7606fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x760700: 0x0  nop
    ctx->pc = 0x760700u;
    // NOP
    // 0x760704: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x760704u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x760708: 0xc1f07e6  jal         func_7C1F98
    ctx->pc = 0x760708u;
    SET_GPR_U32(ctx, 31, 0x760710u);
    ctx->pc = 0x76070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760708u;
    // 0x76070c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1F98u, 0x760708u, 0x760710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760710u;
label_760710:
    // 0x760710: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x760710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x760714: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x760714u;
    SET_GPR_U32(ctx, 31, 0x76071Cu);
    ctx->pc = 0x760718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760714u;
    // 0x760718: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x760714u, 0x76071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76071Cu;
label_76071c:
    // 0x76071c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x76071cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x760720: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x760720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x760724: 0xac7688d8  sw          $s6, -0x7728($v1)
    ctx->pc = 0x760724u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 22)); ps2TraceGuestWrite(rdram, 0x8788D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8788D8u, _value); } while (0);
    // 0x760728: 0x246288d8  addiu       $v0, $v1, -0x7728
    ctx->pc = 0x760728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936792));
    // 0x76072c: 0xac54000c  sw          $s4, 0xC($v0)
    ctx->pc = 0x76072cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x8788E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8788E4u, _value); } while (0);
    // 0x760730: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x760730u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x8788DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8788DCu, _value); } while (0);
    // 0x760734: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x760734u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x8788E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8788E0u, _value); } while (0);
    // 0x760738: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x760738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x76073c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x76073cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x760740: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x760740u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x760744: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x760744u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x760748: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x760748u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76074c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x76074cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x760750: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x760750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x760754: 0x3e00008  jr          $ra
    ctx->pc = 0x760754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x760758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760754u;
        // 0x760758: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x760754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76075Cu;
    // 0x76075c: 0x0  nop
    ctx->pc = 0x76075cu;
    // NOP
}
