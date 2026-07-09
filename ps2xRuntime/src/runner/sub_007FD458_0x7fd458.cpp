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

// Function: sub_007FD458
// Address: 0x7fd458 - 0x7fd568
void sub_007FD458_0x7fd458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FD458_0x7fd458");
#endif

    switch (ctx->pc) {
        case 0x7fd4e0u: goto label_7fd4e0;
        case 0x7fd54cu: goto label_7fd54c;
        default: break;
    }

    ctx->pc = 0x7fd458u;

    // 0x7fd458: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7fd458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7fd45c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x7fd45cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd460: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7fd460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7fd464: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7fd464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd468: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7fd468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7fd46c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7fd46cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd470: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x7fd470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7fd474: 0x912a0039  lbu         $t2, 0x39($t1)
    ctx->pc = 0x7fd474u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 57)));
    // 0x7fd478: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7fd478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7fd47c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7fd47cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7fd480: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x7fd480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x7fd484: 0x91240038  lbu         $a0, 0x38($t1)
    ctx->pc = 0x7fd484u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 56)));
    // 0x7fd488: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7fd488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7fd48c: 0xa3a40005  sb          $a0, 0x5($sp)
    ctx->pc = 0x7fd48cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x7fd490: 0xa3a20006  sb          $v0, 0x6($sp)
    ctx->pc = 0x7fd490u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x7fd494: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x7fd494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x7fd498: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FD498u;
    {
        const bool branch_taken_0x7fd498 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD498u;
        // 0x7fd49c: 0xa3aa0004  sb          $t2, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd498) {
            ctx->pc = 0x7FD4BCu;
            goto label_7fd4bc;
        }
    }
    ctx->pc = 0x7FD4A0u;
    // 0x7fd4a0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x7fd4a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7fd4a4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x7fd4a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7fd4a8: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x7fd4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd4ac: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x7fd4acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd4b0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fd4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fd4b4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7fd4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7fd4b8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x7fd4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_7fd4bc:
    // 0x7fd4bc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7fd4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7fd4c0: 0xa60c0  sll         $t4, $t2, 3
    ctx->pc = 0x7fd4c0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x7fd4c4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7fd4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fd4c8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7fd4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7fd4cc: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x7FD4CCu;
    {
        const bool branch_taken_0x7fd4cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD4CCu;
        // 0x7fd4d0: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd4cc) {
            ctx->pc = 0x7FD528u;
            goto label_7fd528;
        }
    }
    ctx->pc = 0x7FD4D4u;
    // 0x7fd4d4: 0x11400014  beqz        $t2, . + 4 + (0x14 << 2)
    ctx->pc = 0x7FD4D4u;
    {
        const bool branch_taken_0x7fd4d4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD4D4u;
        // 0x7fd4d8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd4d4) {
            ctx->pc = 0x7FD528u;
            goto label_7fd528;
        }
    }
    ctx->pc = 0x7FD4DCu;
    // 0x7fd4dc: 0x240b000c  addiu       $t3, $zero, 0xC
    ctx->pc = 0x7fd4dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7fd4e0:
    // 0x7fd4e0: 0x10b1018  mult        $v0, $t0, $t3
    ctx->pc = 0x7fd4e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7fd4e4: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x7fd4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fd4e8: 0x492021  addu        $a0, $v0, $t1
    ctx->pc = 0x7fd4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7fd4ec: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x7fd4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7fd4f0: 0x90830041  lbu         $v1, 0x41($a0)
    ctx->pc = 0x7fd4f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 65)));
    // 0x7fd4f4: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x7fd4f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7fd4f8: 0x90820042  lbu         $v0, 0x42($a0)
    ctx->pc = 0x7fd4f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 66)));
    // 0x7fd4fc: 0x10a302b  sltu        $a2, $t0, $t2
    ctx->pc = 0x7fd4fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x7fd500: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7fd500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x7fd504: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x7fd504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x7fd508: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x7fd508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7fd50c: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x7fd50cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7fd510: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x7fd510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd514: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x7fd514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd518: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fd518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fd51c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7fd51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7fd520: 0x14c0ffef  bnez        $a2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7FD520u;
    {
        const bool branch_taken_0x7fd520 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD520u;
        // 0x7fd524: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd520) {
            ctx->pc = 0x7FD4E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fd4e0;
        }
    }
    ctx->pc = 0x7FD528u;
label_7fd528:
    // 0x7fd528: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7fd528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7fd52c: 0x93a30006  lbu         $v1, 0x6($sp)
    ctx->pc = 0x7fd52cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x7fd530: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x7fd530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x7fd534: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FD534u;
    {
        const bool branch_taken_0x7fd534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD534u;
        // 0x7fd538: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd534) {
            ctx->pc = 0x7FD54Cu;
            goto label_7fd54c;
        }
    }
    ctx->pc = 0x7FD53Cu;
    // 0x7fd53c: 0x8d250008  lw          $a1, 0x8($t1)
    ctx->pc = 0x7fd53cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7fd540: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x7fd540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7fd544: 0xc1ff4a8  jal         func_7FD2A0
    ctx->pc = 0x7FD544u;
    SET_GPR_U32(ctx, 31, 0x7FD54Cu);
    ctx->pc = 0x7FD548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD544u;
    // 0x7fd548: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD2A0u, 0x7FD544u, 0x7FD54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD54Cu;
label_7fd54c:
    // 0x7fd54c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7fd54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fd550: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7fd550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fd554: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7fd554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7fd558: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7fd558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fd55c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FD55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FD560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD55Cu;
        // 0x7fd560: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FD55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FD564u;
    // 0x7fd564: 0x0  nop
    ctx->pc = 0x7fd564u;
    // NOP
}
