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

// Function: sub_0047DB60
// Address: 0x47db60 - 0x47dcd8
void sub_0047DB60_0x47db60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047DB60_0x47db60");
#endif

    switch (ctx->pc) {
        case 0x47dba8u: goto label_47dba8;
        case 0x47dc00u: goto label_47dc00;
        case 0x47dc64u: goto label_47dc64;
        case 0x47dc70u: goto label_47dc70;
        case 0x47dc7cu: goto label_47dc7c;
        case 0x47dc88u: goto label_47dc88;
        case 0x47dcb0u: goto label_47dcb0;
        default: break;
    }

    ctx->pc = 0x47db60u;

    // 0x47db60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47db60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47db64: 0x8f858378  lw          $a1, -0x7C88($gp)
    ctx->pc = 0x47db64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47db68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47db68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47db6c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47db6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47db70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47db70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47db74: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x47db74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x47db78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47db78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47db7c: 0x24060f8c  addiu       $a2, $zero, 0xF8C
    ctx->pc = 0x47db7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x47db80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47db80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47db84: 0x84437d76  lh          $v1, 0x7D76($v0)
    ctx->pc = 0x47db84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32118)));
    // 0x47db88: 0x8e271c54  lw          $a3, 0x1C54($s1)
    ctx->pc = 0x47db88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x47db8c: 0x661018  mult        $v0, $v1, $a2
    ctx->pc = 0x47db8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x47db90: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x47db90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x47db94: 0x2071025  or          $v0, $s0, $a3
    ctx->pc = 0x47db94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 7));
    // 0x47db98: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x47db98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x47db9c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x47DB9Cu;
    {
        const bool branch_taken_0x47db9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DB9Cu;
        // 0x47dba0: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47db9c) {
            ctx->pc = 0x47DBFCu;
            goto label_47dbfc;
        }
    }
    ctx->pc = 0x47DBA4u;
    // 0x47dba4: 0x26020f40  addiu       $v0, $s0, 0xF40
    ctx->pc = 0x47dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3904));
label_47dba8:
    // 0x47dba8: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x47dba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x47dbac: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x47dbacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x47dbb0: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x47dbb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x47dbb4: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x47dbb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x47dbb8: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x47dbb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x47dbbc: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x47dbbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x47dbc0: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x47dbc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x47dbc4: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x47dbc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x47dbc8: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x47dbc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dbcc: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x47dbccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dbd0: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x47dbd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dbd4: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x47dbd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dbd8: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x47dbd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dbdc: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x47dbdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dbe0: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x47dbe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dbe4: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x47dbe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dbe8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x47dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x47dbec: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x47DBECu;
    {
        const bool branch_taken_0x47dbec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47DBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DBECu;
        // 0x47dbf0: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47dbec) {
            ctx->pc = 0x47DBA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47dba8;
        }
    }
    ctx->pc = 0x47DBF4u;
    // 0x47dbf4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x47DBF4u;
    {
        const bool branch_taken_0x47dbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47dbf4) {
            ctx->pc = 0x47DC2Cu;
            goto label_47dc2c;
        }
    }
    ctx->pc = 0x47DBFCu;
label_47dbfc:
    // 0x47dbfc: 0x26020f40  addiu       $v0, $s0, 0xF40
    ctx->pc = 0x47dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3904));
label_47dc00:
    // 0x47dc00: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x47dc00u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47dc04: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x47dc04u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x47dc08: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x47dc08u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x47dc0c: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x47dc0cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x47dc10: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x47dc10u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x47dc14: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x47dc14u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x47dc18: 0xfce60010  sd          $a2, 0x10($a3)
    ctx->pc = 0x47dc18u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 6));
    // 0x47dc1c: 0xfce80018  sd          $t0, 0x18($a3)
    ctx->pc = 0x47dc1cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 8));
    // 0x47dc20: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x47dc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x47dc24: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x47DC24u;
    {
        const bool branch_taken_0x47dc24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DC24u;
        // 0x47dc28: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47dc24) {
            ctx->pc = 0x47DC00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47dc00;
        }
    }
    ctx->pc = 0x47DC2Cu;
label_47dc2c:
    // 0x47dc2c: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x47dc2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x47dc30: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x47dc30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x47dc34: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x47dc34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x47dc38: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x47dc38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x47dc3c: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x47dc3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x47dc40: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x47dc40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x47dc44: 0xb0e20007  sdl         $v0, 0x7($a3)
    ctx->pc = 0x47dc44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dc48: 0xb4e20000  sdr         $v0, 0x0($a3)
    ctx->pc = 0x47dc48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dc4c: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x47dc4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dc50: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x47dc50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dc54: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x47dc54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47dc58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x47dc58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47dc5c: 0xc11f568  jal         func_47D5A0
    ctx->pc = 0x47DC5Cu;
    SET_GPR_U32(ctx, 31, 0x47DC64u);
    ctx->pc = 0x47DC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47DC5Cu;
    // 0x47dc60: 0xb4e60010  sdr         $a2, 0x10($a3) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D5A0u, 0x47DC5Cu, 0x47DC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47DC64u;
label_47dc64:
    // 0x47dc64: 0x8e241c54  lw          $a0, 0x1C54($s1)
    ctx->pc = 0x47dc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x47dc68: 0xc11f122  jal         func_47C488
    ctx->pc = 0x47DC68u;
    SET_GPR_U32(ctx, 31, 0x47DC70u);
    ctx->pc = 0x47DC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47DC68u;
    // 0x47dc6c: 0x8e050f58  lw          $a1, 0xF58($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C488u, 0x47DC68u, 0x47DC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47DC70u;
label_47dc70:
    // 0x47dc70: 0x8e241c54  lw          $a0, 0x1C54($s1)
    ctx->pc = 0x47dc70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x47dc74: 0xc11f138  jal         func_47C4E0
    ctx->pc = 0x47DC74u;
    SET_GPR_U32(ctx, 31, 0x47DC7Cu);
    ctx->pc = 0x47DC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47DC74u;
    // 0x47dc78: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C4E0u, 0x47DC74u, 0x47DC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47DC7Cu;
label_47dc7c:
    // 0x47dc7c: 0x8e241c54  lw          $a0, 0x1C54($s1)
    ctx->pc = 0x47dc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x47dc80: 0xc11f140  jal         func_47C500
    ctx->pc = 0x47DC80u;
    SET_GPR_U32(ctx, 31, 0x47DC88u);
    ctx->pc = 0x47DC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47DC80u;
    // 0x47dc84: 0xc48c0030  lwc1        $f12, 0x30($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C500u, 0x47DC80u, 0x47DC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47DC88u;
label_47dc88:
    // 0x47dc88: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47dc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47dc8c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47dc8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47dc90: 0xc6000f64  lwc1        $f0, 0xF64($s0)
    ctx->pc = 0x47dc90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47dc94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47dc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47dc98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47dc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47dc9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x47dc9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47dca0: 0xe4407d40  swc1        $f0, 0x7D40($v0)
    ctx->pc = 0x47dca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32064), bits); }
    // 0x47dca4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x47dca4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47dca8: 0xc148ad4  jal         func_522B50
    ctx->pc = 0x47DCA8u;
    SET_GPR_U32(ctx, 31, 0x47DCB0u);
    ctx->pc = 0x47DCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47DCA8u;
    // 0x47dcac: 0x8e241c54  lw          $a0, 0x1C54($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B50u, 0x47DCA8u, 0x47DCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47DCB0u;
label_47dcb0:
    // 0x47dcb0: 0x8e231c54  lw          $v1, 0x1C54($s1)
    ctx->pc = 0x47dcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7252)));
    // 0x47dcb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47dcb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47dcb8: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x47dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
    // 0x47dcbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47dcbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47dcc0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x47dcc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x47dcc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47dcc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47dcc8: 0xac620094  sw          $v0, 0x94($v1)
    ctx->pc = 0x47dcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 148), GPR_U32(ctx, 2));
    // 0x47dccc: 0x3e00008  jr          $ra
    ctx->pc = 0x47DCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47DCCCu;
        // 0x47dcd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47DCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47DCD4u;
    // 0x47dcd4: 0x0  nop
    ctx->pc = 0x47dcd4u;
    // NOP
}
