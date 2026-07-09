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

// Function: sub_005AA318
// Address: 0x5aa318 - 0x5aa400
void sub_005AA318_0x5aa318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AA318_0x5aa318");
#endif

    switch (ctx->pc) {
        case 0x5aa350u: goto label_5aa350;
        case 0x5aa3a4u: goto label_5aa3a4;
        default: break;
    }

    ctx->pc = 0x5aa318u;

    // 0x5aa318: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aa318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5aa31c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5aa31cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aa320: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aa320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aa324: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aa324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aa328: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aa328u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa32c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5aa32cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5aa330: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5aa330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5aa334: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5aa334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5aa338: 0x24653014  addiu       $a1, $v1, 0x3014
    ctx->pc = 0x5aa338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 12308));
    // 0x5aa33c: 0x2464002c  addiu       $a0, $v1, 0x2C
    ctx->pc = 0x5aa33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x5aa340: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x5aa340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x5aa344: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5aa344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5aa348: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5AA348u;
    {
        const bool branch_taken_0x5aa348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA348u;
        // 0x5aa34c: 0x2463180c  addiu       $v1, $v1, 0x180C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa348) {
            ctx->pc = 0x5AA3A4u;
            goto label_5aa3a4;
        }
    }
    ctx->pc = 0x5AA350u;
label_5aa350:
    // 0x5aa350: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x5aa350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5aa354: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x5aa354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5aa358: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x5aa358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5aa35c: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x5aa35cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5aa360: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x5aa360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5aa364: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x5aa364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5aa368: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x5aa368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5aa36c: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x5aa36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5aa370: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x5aa370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa374: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x5aa374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa378: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x5aa378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa37c: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x5aa37cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa380: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x5aa380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa384: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x5aa384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa388: 0xb0a8001f  sdl         $t0, 0x1F($a1)
    ctx->pc = 0x5aa388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa38c: 0xb4a80018  sdr         $t0, 0x18($a1)
    ctx->pc = 0x5aa38cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa390: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x5aa390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x5aa394: 0x1483ffee  bne         $a0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5AA394u;
    {
        const bool branch_taken_0x5aa394 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AA398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA394u;
        // 0x5aa398: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa394) {
            ctx->pc = 0x5AA350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5aa350;
        }
    }
    ctx->pc = 0x5AA39Cu;
    // 0x5aa39c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5AA39Cu;
    {
        const bool branch_taken_0x5aa39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5aa39c) {
            ctx->pc = 0x5AA3D0u;
            goto label_5aa3d0;
        }
    }
    ctx->pc = 0x5AA3A4u;
label_5aa3a4:
    // 0x5aa3a4: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x5aa3a4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5aa3a8: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x5aa3a8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5aa3ac: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x5aa3acu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x5aa3b0: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x5aa3b0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x5aa3b4: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x5aa3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
    // 0x5aa3b8: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x5aa3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
    // 0x5aa3bc: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x5aa3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
    // 0x5aa3c0: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x5aa3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
    // 0x5aa3c4: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x5aa3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x5aa3c8: 0x1483fff6  bne         $a0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5AA3C8u;
    {
        const bool branch_taken_0x5aa3c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA3C8u;
        // 0x5aa3cc: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa3c8) {
            ctx->pc = 0x5AA3A4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5aa3a4;
        }
    }
    ctx->pc = 0x5AA3D0u;
label_5aa3d0:
    // 0x5aa3d0: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x5aa3d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5aa3d4: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x5aa3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5aa3d8: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x5aa3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5aa3dc: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x5aa3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5aa3e0: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x5aa3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x5aa3e4: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x5aa3e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa3e8: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x5aa3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa3ec: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x5aa3ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa3f0: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x5aa3f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aa3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5AA3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AA3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA3F4u;
        // 0x5aa3f8: 0xaca60010  sw          $a2, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AA3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AA3FCu;
    // 0x5aa3fc: 0x0  nop
    ctx->pc = 0x5aa3fcu;
    // NOP
}
