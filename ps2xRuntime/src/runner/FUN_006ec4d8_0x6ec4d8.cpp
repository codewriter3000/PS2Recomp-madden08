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

// Function: FUN_006ec4d8
// Address: 0x6ec4d8 - 0x6ec600
void FUN_006ec4d8_0x6ec4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ec4d8_0x6ec4d8");
#endif

    switch (ctx->pc) {
        case 0x6ec4f4u: goto label_6ec4f4;
        case 0x6ec528u: goto label_6ec528;
        case 0x6ec590u: goto label_6ec590;
        case 0x6ec5a8u: goto label_6ec5a8;
        case 0x6ec5dcu: goto label_6ec5dc;
        case 0x6ec5e8u: goto label_6ec5e8;
        default: break;
    }

    ctx->pc = 0x6ec4d8u;

    // 0x6ec4d8: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x6ec4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x6ec4dc: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x6ec4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x6ec4e0: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x6ec4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x6ec4e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ec4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec4e8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x6ec4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x6ec4ec: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6EC4ECu;
    SET_GPR_U32(ctx, 31, 0x6EC4F4u);
    ctx->pc = 0x6EC4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC4ECu;
    // 0x6ec4f0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6EC4ECu, 0x6EC4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC4F4u;
label_6ec4f4:
    // 0x6ec4f4: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x6ec4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x6ec4f8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6EC4F8u;
    {
        const bool branch_taken_0x6ec4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EC4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC4F8u;
        // 0x6ec4fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec4f8) {
            ctx->pc = 0x6EC570u;
            goto label_6ec570;
        }
    }
    ctx->pc = 0x6EC500u;
    // 0x6ec500: 0x112200  sll         $a0, $s1, 8
    ctx->pc = 0x6ec500u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x6ec504: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x6ec504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6ec508: 0x3c11008f  lui         $s1, 0x8F
    ctx->pc = 0x6ec508u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)143 << 16));
    // 0x6ec50c: 0x906218a0  lbu         $v0, 0x18A0($v1)
    ctx->pc = 0x6ec50cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6304)));
    // 0x6ec510: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6EC510u;
    {
        const bool branch_taken_0x6ec510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EC514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC510u;
        // 0x6ec514: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec510) {
            ctx->pc = 0x6EC590u;
            goto label_6ec590;
        }
    }
    ctx->pc = 0x6EC518u;
    // 0x6ec518: 0x260218a4  addiu       $v0, $s0, 0x18A4
    ctx->pc = 0x6ec518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 6308));
    // 0x6ec51c: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x6ec51cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x6ec520: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6ec520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6ec524: 0x0  nop
    ctx->pc = 0x6ec524u;
    // NOP
label_6ec528:
    // 0x6ec528: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x6ec528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ec52c: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x6ec52cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ec530: 0x6864000f  ldl         $a0, 0xF($v1)
    ctx->pc = 0x6ec530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6ec534: 0x6c640008  ldr         $a0, 0x8($v1)
    ctx->pc = 0x6ec534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6ec538: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x6ec538u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6ec53c: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x6ec53cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ec540: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x6ec540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ec544: 0xb0c4000f  sdl         $a0, 0xF($a2)
    ctx->pc = 0x6ec544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ec548: 0xb4c40008  sdr         $a0, 0x8($a2)
    ctx->pc = 0x6ec548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ec54c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6ec54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6ec550: 0xacc70010  sw          $a3, 0x10($a2)
    ctx->pc = 0x6ec550u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 7));
    // 0x6ec554: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ec554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ec558: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x6ec558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x6ec55c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x6ec55cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ec560: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x6EC560u;
    {
        const bool branch_taken_0x6ec560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC560u;
        // 0x6ec564: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec560) {
            ctx->pc = 0x6EC528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ec528;
        }
    }
    ctx->pc = 0x6EC568u;
    // 0x6ec568: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6EC568u;
    {
        const bool branch_taken_0x6ec568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EC56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC568u;
        // 0x6ec56c: 0x3c044c54  lui         $a0, 0x4C54 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19540 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec568) {
            ctx->pc = 0x6EC594u;
            goto label_6ec594;
        }
    }
    ctx->pc = 0x6EC570u;
label_6ec570:
    // 0x6ec570: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6ec570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6ec574: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6ec574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec578: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x6ec578u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6ec57c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6ec57cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ec580: 0x3c11008f  lui         $s1, 0x8F
    ctx->pc = 0x6ec580u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)143 << 16));
    // 0x6ec584: 0x248415f4  addiu       $a0, $a0, 0x15F4
    ctx->pc = 0x6ec584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5620));
    // 0x6ec588: 0xc1698f0  jal         func_5A63C0
    ctx->pc = 0x6EC588u;
    SET_GPR_U32(ctx, 31, 0x6EC590u);
    ctx->pc = 0x6EC58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC588u;
    // 0x6ec58c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A63C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A63C0u, 0x6EC588u, 0x6EC590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC590u;
label_6ec590:
    // 0x6ec590: 0x3c044c54  lui         $a0, 0x4C54
    ctx->pc = 0x6ec590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19540 << 16));
label_6ec594:
    // 0x6ec594: 0x3c054c54  lui         $a1, 0x4C54
    ctx->pc = 0x6ec594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19540 << 16));
    // 0x6ec598: 0x34845241  ori         $a0, $a0, 0x5241
    ctx->pc = 0x6ec598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21057);
    // 0x6ec59c: 0x34a55241  ori         $a1, $a1, 0x5241
    ctx->pc = 0x6ec59cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21057);
    // 0x6ec5a0: 0xc1bb25a  jal         func_6EC968
    ctx->pc = 0x6EC5A0u;
    SET_GPR_U32(ctx, 31, 0x6EC5A8u);
    ctx->pc = 0x6EC5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC5A0u;
    // 0x6ec5a4: 0x240607ff  addiu       $a2, $zero, 0x7FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC968u, 0x6EC5A0u, 0x6EC5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC5A8u;
label_6ec5a8:
    // 0x6ec5a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ec5a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec5ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ec5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ec5b0: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x6ec5b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6ec5b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EC5B4u;
    {
        const bool branch_taken_0x6ec5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EC5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC5B4u;
        // 0x6ec5b8: 0x8f86c6b4  lw          $a2, -0x394C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec5b4) {
            ctx->pc = 0x6EC5C8u;
            goto label_6ec5c8;
        }
    }
    ctx->pc = 0x6EC5BCu;
    // 0x6ec5bc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6ec5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6ec5c0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6ec5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6ec5c4: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ec5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
label_6ec5c8:
    // 0x6ec5c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6ec5c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec5cc: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x6ec5ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ec5d0: 0x2625edf0  addiu       $a1, $s1, -0x1210
    ctx->pc = 0x6ec5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962672));
    // 0x6ec5d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EC5D4u;
    SET_GPR_U32(ctx, 31, 0x6EC5DCu);
    ctx->pc = 0x6EC5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC5D4u;
    // 0x6ec5d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EC5D4u, 0x6EC5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC5DCu;
label_6ec5dc:
    // 0x6ec5dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ec5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec5e0: 0xc1bb086  jal         func_6EC218
    ctx->pc = 0x6EC5E0u;
    SET_GPR_U32(ctx, 31, 0x6EC5E8u);
    ctx->pc = 0x6EC5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC5E0u;
    // 0x6ec5e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC218u, 0x6EC5E0u, 0x6EC5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC5E8u;
label_6ec5e8:
    // 0x6ec5e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ec5e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec5ec: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x6ec5ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6ec5f0: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x6ec5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6ec5f4: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x6ec5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6ec5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6EC5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EC5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC5F8u;
        // 0x6ec5fc: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EC600u;
}
