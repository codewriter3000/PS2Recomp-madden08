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

// Function: FUN_0047de90
// Address: 0x47de90 - 0x47e008
void FUN_0047de90_0x47de90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047de90_0x47de90");
#endif

    switch (ctx->pc) {
        case 0x47dee8u: goto label_47dee8;
        case 0x47df08u: goto label_47df08;
        case 0x47df60u: goto label_47df60;
        default: break;
    }

    ctx->pc = 0x47de90u;

    // 0x47de90: 0x8f8c8378  lw          $t4, -0x7C88($gp)
    ctx->pc = 0x47de90u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47de94: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47de94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47de98: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x47de98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x47de9c: 0x1822821  addu        $a1, $t4, $v0
    ctx->pc = 0x47de9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x47dea0: 0x94a37d7c  lhu         $v1, 0x7D7C($a1)
    ctx->pc = 0x47dea0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 32124)));
    // 0x47dea4: 0x14640056  bne         $v1, $a0, . + 4 + (0x56 << 2)
    ctx->pc = 0x47DEA4u;
    {
        const bool branch_taken_0x47dea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x47dea4) {
            ctx->pc = 0x47E000u;
            goto label_47e000;
        }
    }
    ctx->pc = 0x47DEACu;
    // 0x47deac: 0x84a27d74  lh          $v0, 0x7D74($a1)
    ctx->pc = 0x47deacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32116)));
    // 0x47deb0: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x47deb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x47deb4: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x47DEB4u;
    {
        const bool branch_taken_0x47deb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47deb4) {
            ctx->pc = 0x47E000u;
            goto label_47e000;
        }
    }
    ctx->pc = 0x47DEBCu;
    // 0x47debc: 0x90a27d74  lbu         $v0, 0x7D74($a1)
    ctx->pc = 0x47debcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32116)));
    // 0x47dec0: 0x84a37d76  lh          $v1, 0x7D76($a1)
    ctx->pc = 0x47dec0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32118)));
    // 0x47dec4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x47dec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x47dec8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x47dec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x47decc: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x47deccu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    // 0x47ded0: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x47ded0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x47ded4: 0x5460003c  bnel        $v1, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x47DED4u;
    {
        const bool branch_taken_0x47ded4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x47ded4) {
            ctx->pc = 0x47DED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47DED4u;
            // 0x47ded8: 0x8f858378  lw          $a1, -0x7C88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47DFC8u;
            goto label_47dfc8;
        }
    }
    ctx->pc = 0x47DEDCu;
    // 0x47dedc: 0x24070f8c  addiu       $a3, $zero, 0xF8C
    ctx->pc = 0x47dedcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x47dee0: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x47dee0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47dee4: 0xa71018  mult        $v0, $a1, $a3
    ctx->pc = 0x47dee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_47dee8:
    // 0x47dee8: 0x4c1821  addu        $v1, $v0, $t4
    ctx->pc = 0x47dee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x47deec: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x47deecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47def0: 0x24630f8c  addiu       $v1, $v1, 0xF8C
    ctx->pc = 0x47def0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3980));
    // 0x47def4: 0x831025  or          $v0, $a0, $v1
    ctx->pc = 0x47def4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x47def8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x47def8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x47defc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x47DEFCu;
    {
        const bool branch_taken_0x47defc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47DF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DEFCu;
        // 0x47df00: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47defc) {
            ctx->pc = 0x47DF5Cu;
            goto label_47df5c;
        }
    }
    ctx->pc = 0x47DF04u;
    // 0x47df04: 0x24850f80  addiu       $a1, $a0, 0xF80
    ctx->pc = 0x47df04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3968));
label_47df08:
    // 0x47df08: 0x68880007  ldl         $t0, 0x7($a0)
    ctx->pc = 0x47df08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x47df0c: 0x6c880000  ldr         $t0, 0x0($a0)
    ctx->pc = 0x47df0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x47df10: 0x6889000f  ldl         $t1, 0xF($a0)
    ctx->pc = 0x47df10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x47df14: 0x6c890008  ldr         $t1, 0x8($a0)
    ctx->pc = 0x47df14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x47df18: 0x688a0017  ldl         $t2, 0x17($a0)
    ctx->pc = 0x47df18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x47df1c: 0x6c8a0010  ldr         $t2, 0x10($a0)
    ctx->pc = 0x47df1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x47df20: 0x688b001f  ldl         $t3, 0x1F($a0)
    ctx->pc = 0x47df20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x47df24: 0x6c8b0018  ldr         $t3, 0x18($a0)
    ctx->pc = 0x47df24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x47df28: 0xb0680007  sdl         $t0, 0x7($v1)
    ctx->pc = 0x47df28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47df2c: 0xb4680000  sdr         $t0, 0x0($v1)
    ctx->pc = 0x47df2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47df30: 0xb069000f  sdl         $t1, 0xF($v1)
    ctx->pc = 0x47df30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47df34: 0xb4690008  sdr         $t1, 0x8($v1)
    ctx->pc = 0x47df34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47df38: 0xb06a0017  sdl         $t2, 0x17($v1)
    ctx->pc = 0x47df38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47df3c: 0xb46a0010  sdr         $t2, 0x10($v1)
    ctx->pc = 0x47df3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47df40: 0xb06b001f  sdl         $t3, 0x1F($v1)
    ctx->pc = 0x47df40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47df44: 0xb46b0018  sdr         $t3, 0x18($v1)
    ctx->pc = 0x47df44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47df48: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x47df48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x47df4c: 0x1485ffee  bne         $a0, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x47DF4Cu;
    {
        const bool branch_taken_0x47df4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x47DF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DF4Cu;
        // 0x47df50: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47df4c) {
            ctx->pc = 0x47DF08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47df08;
        }
    }
    ctx->pc = 0x47DF54u;
    // 0x47df54: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x47DF54u;
    {
        const bool branch_taken_0x47df54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47df54) {
            ctx->pc = 0x47DF8Cu;
            goto label_47df8c;
        }
    }
    ctx->pc = 0x47DF5Cu;
label_47df5c:
    // 0x47df5c: 0x24850f80  addiu       $a1, $a0, 0xF80
    ctx->pc = 0x47df5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3968));
label_47df60:
    // 0x47df60: 0xdc880000  ld          $t0, 0x0($a0)
    ctx->pc = 0x47df60u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x47df64: 0xdc890008  ld          $t1, 0x8($a0)
    ctx->pc = 0x47df64u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x47df68: 0xdc8a0010  ld          $t2, 0x10($a0)
    ctx->pc = 0x47df68u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x47df6c: 0xdc8b0018  ld          $t3, 0x18($a0)
    ctx->pc = 0x47df6cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x47df70: 0xfc680000  sd          $t0, 0x0($v1)
    ctx->pc = 0x47df70u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 8));
    // 0x47df74: 0xfc690008  sd          $t1, 0x8($v1)
    ctx->pc = 0x47df74u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 9));
    // 0x47df78: 0xfc6a0010  sd          $t2, 0x10($v1)
    ctx->pc = 0x47df78u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 10));
    // 0x47df7c: 0xfc6b0018  sd          $t3, 0x18($v1)
    ctx->pc = 0x47df7cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 11));
    // 0x47df80: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x47df80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x47df84: 0x1485fff6  bne         $a0, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x47DF84u;
    {
        const bool branch_taken_0x47df84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x47DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DF84u;
        // 0x47df88: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47df84) {
            ctx->pc = 0x47DF60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47df60;
        }
    }
    ctx->pc = 0x47DF8Cu;
label_47df8c:
    // 0x47df8c: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x47df8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x47df90: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x47df90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x47df94: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x47df94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x47df98: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x47df98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47df9c: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x47df9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dfa0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x47dfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x47dfa4: 0xac680008  sw          $t0, 0x8($v1)
    ctx->pc = 0x47dfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
    // 0x47dfa8: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47dfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47dfac: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x47dfacu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    // 0x47dfb0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x47dfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x47dfb4: 0x84627d76  lh          $v0, 0x7D76($v1)
    ctx->pc = 0x47dfb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32118)));
    // 0x47dfb8: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x47dfb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47dfbc: 0x1040ffca  beqz        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x47DFBCu;
    {
        const bool branch_taken_0x47dfbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DFBCu;
        // 0x47dfc0: 0xa71018  mult        $v0, $a1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47dfbc) {
            ctx->pc = 0x47DEE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47dee8;
        }
    }
    ctx->pc = 0x47DFC4u;
    // 0x47dfc4: 0x8f858378  lw          $a1, -0x7C88($gp)
    ctx->pc = 0x47dfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
label_47dfc8:
    // 0x47dfc8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47dfc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47dfcc: 0x24060f8c  addiu       $a2, $zero, 0xF8C
    ctx->pc = 0x47dfccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x47dfd0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x47dfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x47dfd4: 0x94a47d76  lhu         $a0, 0x7D76($a1)
    ctx->pc = 0x47dfd4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 32118)));
    // 0x47dfd8: 0x94a37d74  lhu         $v1, 0x7D74($a1)
    ctx->pc = 0x47dfd8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 32116)));
    // 0x47dfdc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x47dfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x47dfe0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x47dfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x47dfe4: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x47dfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x47dfe8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x47dfe8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x47dfec: 0xa4a37d74  sh          $v1, 0x7D74($a1)
    ctx->pc = 0x47dfecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32116), (uint16_t)GPR_U32(ctx, 3));
    // 0x47dff0: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x47dff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x47dff4: 0xa4a47d76  sh          $a0, 0x7D76($a1)
    ctx->pc = 0x47dff4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32118), (uint16_t)GPR_U32(ctx, 4));
    // 0x47dff8: 0x6c1021  addu        $v0, $v1, $t4
    ctx->pc = 0x47dff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x47dffc: 0xac400f78  sw          $zero, 0xF78($v0)
    ctx->pc = 0x47dffcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3960), GPR_U32(ctx, 0));
label_47e000:
    // 0x47e000: 0x3e00008  jr          $ra
    ctx->pc = 0x47E000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47E008u;
}
