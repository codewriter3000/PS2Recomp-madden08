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

// Function: FUN_004ab540
// Address: 0x4ab540 - 0x4ab620
void FUN_004ab540_0x4ab540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ab540_0x4ab540");
#endif

    switch (ctx->pc) {
        case 0x4ab5c8u: goto label_4ab5c8;
        case 0x4ab60cu: goto label_4ab60c;
        default: break;
    }

    ctx->pc = 0x4ab540u;

    // 0x4ab540: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4ab540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab544: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ab544u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ab548: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4ab548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4ab54c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ab54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ab550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ab550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ab554: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4ab554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ab558: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4ab558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4ab55c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4ab55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4ab560: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x4ab560u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
    // 0x4ab564: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4ab564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4ab568: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x4ab568u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x4ab56c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x4ab56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab570: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x4ab570u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x4ab574: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x4ab574u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x4ab578: 0xa0a60004  sb          $a2, 0x4($a1)
    ctx->pc = 0x4ab578u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x4ab57c: 0x8c6285c8  lw          $v0, -0x7A38($v1)
    ctx->pc = 0x4ab57cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9185C8u));
    // 0x4ab580: 0x1044000f  beq         $v0, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x4AB580u;
    {
        const bool branch_taken_0x4ab580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4AB584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB580u;
        // 0x4ab584: 0x246785c8  addiu       $a3, $v1, -0x7A38 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab580) {
            ctx->pc = 0x4AB5C0u;
            goto label_4ab5c0;
        }
    }
    ctx->pc = 0x4AB588u;
    // 0x4ab588: 0x90e20004  lbu         $v0, 0x4($a3)
    ctx->pc = 0x4ab588u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4ab58c: 0x1046000c  beq         $v0, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x4AB58Cu;
    {
        const bool branch_taken_0x4ab58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x4ab58c) {
            ctx->pc = 0x4AB5C0u;
            goto label_4ab5c0;
        }
    }
    ctx->pc = 0x4AB594u;
    // 0x4ab594: 0x260685c8  addiu       $a2, $s0, -0x7A38
    ctx->pc = 0x4ab594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936008));
    // 0x4ab598: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x4ab598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4ab59c: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x4ab59cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4ab5a0: 0x68c3000f  ldl         $v1, 0xF($a2)
    ctx->pc = 0x4ab5a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4ab5a4: 0x6cc30008  ldr         $v1, 0x8($a2)
    ctx->pc = 0x4ab5a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4ab5a8: 0x8cc40010  lw          $a0, 0x10($a2)
    ctx->pc = 0x4ab5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x4ab5ac: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x4ab5acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ab5b0: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x4ab5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ab5b4: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x4ab5b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ab5b8: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x4ab5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ab5bc: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x4ab5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
label_4ab5c0:
    // 0x4ab5c0: 0xc12ad02  jal         func_4AB408
    ctx->pc = 0x4AB5C0u;
    SET_GPR_U32(ctx, 31, 0x4AB5C8u);
    ctx->pc = 0x4AB5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB5C0u;
    // 0x4ab5c4: 0x261085c8  addiu       $s0, $s0, -0x7A38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB408u, 0x4AB5C0u, 0x4AB5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB5C8u;
label_4ab5c8:
    // 0x4ab5c8: 0x9203001b  lbu         $v1, 0x1B($s0)
    ctx->pc = 0x4ab5c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 27)));
    // 0x4ab5cc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x4ab5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x4ab5d0: 0x2484a088  addiu       $a0, $a0, -0x5F78
    ctx->pc = 0x4ab5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942856));
    // 0x4ab5d4: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x4ab5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x4ab5d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4ab5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4ab5dc: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4ab5dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4ab5e0: 0xa203001b  sb          $v1, 0x1B($s0)
    ctx->pc = 0x4ab5e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ab5e4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x4ab5e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4ab5e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4ab5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4ab5ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4ab5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4ab5f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4ab5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ab5f4: 0x50650001  beql        $v1, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x4AB5F4u;
    {
        const bool branch_taken_0x4ab5f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x4ab5f4) {
            ctx->pc = 0x4AB5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AB5F4u;
            // 0x4ab5f8: 0xa200001b  sb          $zero, 0x1B($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB5FCu;
            goto label_4ab5fc;
        }
    }
    ctx->pc = 0x4AB5FCu;
label_4ab5fc:
    // 0x4ab5fc: 0x2604001e  addiu       $a0, $s0, 0x1E
    ctx->pc = 0x4ab5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 30));
    // 0x4ab600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ab600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab604: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4AB604u;
    SET_GPR_U32(ctx, 31, 0x4AB60Cu);
    ctx->pc = 0x4AB608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB604u;
    // 0x4ab608: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4AB604u, 0x4AB60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB60Cu;
label_4ab60c:
    // 0x4ab60c: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x4ab60cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ab610: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ab610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ab614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ab614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ab618: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB618u;
        // 0x4ab61c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB620u;
}
