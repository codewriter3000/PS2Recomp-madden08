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

// Function: FUN_006647a0
// Address: 0x6647a0 - 0x664990
void FUN_006647a0_0x6647a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006647a0_0x6647a0");
#endif

    switch (ctx->pc) {
        case 0x6648f0u: goto label_6648f0;
        case 0x664900u: goto label_664900;
        case 0x664908u: goto label_664908;
        default: break;
    }

    ctx->pc = 0x6647a0u;

    // 0x6647a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6647a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6647a4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6647a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6647a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6647a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6647ac: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6647acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6647b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6647b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6647b4: 0x28820017  slti        $v0, $a0, 0x17
    ctx->pc = 0x6647b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x6647b8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6647B8u;
    {
        const bool branch_taken_0x6647b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6647BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6647B8u;
        // 0x6647bc: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6647b8) {
            ctx->pc = 0x6647ECu;
            goto label_6647ec;
        }
    }
    ctx->pc = 0x6647C0u;
    // 0x6647c0: 0x28820014  slti        $v0, $a0, 0x14
    ctx->pc = 0x6647c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x6647c4: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x6647C4u;
    {
        const bool branch_taken_0x6647c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6647c4) {
            ctx->pc = 0x6647C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6647C4u;
            // 0x6647c8: 0x248600ed  addiu       $a2, $a0, 0xED (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 237));
            ctx->in_delay_slot = false;
            ctx->pc = 0x664840u;
            goto label_664840;
        }
    }
    ctx->pc = 0x6647CCu;
    // 0x6647cc: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6647CCu;
    {
        const bool branch_taken_0x6647cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6647D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6647CCu;
        // 0x6647d0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6647cc) {
            ctx->pc = 0x664824u;
            goto label_664824;
        }
    }
    ctx->pc = 0x6647D4u;
    // 0x6647d4: 0x4800038  bltz        $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x6647D4u;
    {
        const bool branch_taken_0x6647d4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6647D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6647D4u;
        // 0x6647d8: 0x2882000a  slti        $v0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6647d4) {
            ctx->pc = 0x6648B8u;
            goto label_6648b8;
        }
    }
    ctx->pc = 0x6647DCu;
    // 0x6647dc: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x6647DCu;
    {
        const bool branch_taken_0x6647dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6647E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6647DCu;
        // 0x6647e0: 0x2c82000a  sltiu       $v0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6647dc) {
            ctx->pc = 0x6648BCu;
            goto label_6648bc;
        }
    }
    ctx->pc = 0x6647E4u;
    // 0x6647e4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6647E4u;
    {
        const bool branch_taken_0x6647e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6647E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6647E4u;
        // 0x6647e8: 0x248600f7  addiu       $a2, $a0, 0xF7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 247));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6647e4) {
            ctx->pc = 0x664830u;
            goto label_664830;
        }
    }
    ctx->pc = 0x6647ECu;
label_6647ec:
    // 0x6647ec: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x6647ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x6647f0: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6647F0u;
    {
        const bool branch_taken_0x6647f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6647F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6647F0u;
        // 0x6647f4: 0x288200ff  slti        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6647f0) {
            ctx->pc = 0x664878u;
            goto label_664878;
        }
    }
    ctx->pc = 0x6647F8u;
    // 0x6647f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6647F8u;
    {
        const bool branch_taken_0x6647f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6647FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6647F8u;
        // 0x6647fc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6647f8) {
            ctx->pc = 0x664810u;
            goto label_664810;
        }
    }
    ctx->pc = 0x664800u;
    // 0x664800: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x664800u;
    {
        const bool branch_taken_0x664800 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x664804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664800u;
        // 0x664804: 0x2c82000a  sltiu       $v0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x664800) {
            ctx->pc = 0x664850u;
            goto label_664850;
        }
    }
    ctx->pc = 0x664808u;
    // 0x664808: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x664808u;
    {
        const bool branch_taken_0x664808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x664808) {
            ctx->pc = 0x6648BCu;
            goto label_6648bc;
        }
    }
    ctx->pc = 0x664810u;
label_664810:
    // 0x664810: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x664810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x664814: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x664814u;
    {
        const bool branch_taken_0x664814 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x664818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664814u;
        // 0x664818: 0x2c82000a  sltiu       $v0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x664814) {
            ctx->pc = 0x664898u;
            goto label_664898;
        }
    }
    ctx->pc = 0x66481Cu;
    // 0x66481c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x66481Cu;
    {
        const bool branch_taken_0x66481c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x66481c) {
            ctx->pc = 0x6648BCu;
            goto label_6648bc;
        }
    }
    ctx->pc = 0x664824u;
label_664824:
    // 0x664824: 0x90437a38  lbu         $v1, 0x7A38($v0)
    ctx->pc = 0x664824u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31288)));
    // 0x664828: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x664828u;
    {
        const bool branch_taken_0x664828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664828u;
        // 0x66482c: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664828) {
            ctx->pc = 0x664980u;
            goto label_664980;
        }
    }
    ctx->pc = 0x664830u;
label_664830:
    // 0x664830: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x664830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x664834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x664834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664838: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x664838u;
    {
        const bool branch_taken_0x664838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664838u;
        // 0x66483c: 0x24a57a40  addiu       $a1, $a1, 0x7A40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664838) {
            ctx->pc = 0x6648E8u;
            goto label_6648e8;
        }
    }
    ctx->pc = 0x664840u;
label_664840:
    // 0x664840: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x664840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x664844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x664844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664848: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x664848u;
    {
        const bool branch_taken_0x664848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664848u;
        // 0x66484c: 0x24a57a48  addiu       $a1, $a1, 0x7A48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664848) {
            ctx->pc = 0x6648E8u;
            goto label_6648e8;
        }
    }
    ctx->pc = 0x664850u;
label_664850:
    // 0x664850: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x664850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x664854: 0x24467a50  addiu       $a2, $v0, 0x7A50
    ctx->pc = 0x664854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 31312));
    // 0x664858: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x664858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x66485c: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x66485cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x664860: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x664860u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x907A54u));
    // 0x664864: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x664864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x664868: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x664868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x66486c: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x66486cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x664870: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x664870u;
    {
        const bool branch_taken_0x664870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664870u;
        // 0x664874: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664870) {
            ctx->pc = 0x664984u;
            goto label_664984;
        }
    }
    ctx->pc = 0x664878u;
label_664878:
    // 0x664878: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x664878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66487c: 0x24467a58  addiu       $a2, $v0, 0x7A58
    ctx->pc = 0x66487cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 31320));
    // 0x664880: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x664880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x664884: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x664884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x664888: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x664888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x66488c: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x66488cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x664890: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x664890u;
    {
        const bool branch_taken_0x664890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664890u;
        // 0x664894: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664890) {
            ctx->pc = 0x664984u;
            goto label_664984;
        }
    }
    ctx->pc = 0x664898u;
label_664898:
    // 0x664898: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x664898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66489c: 0x24467a60  addiu       $a2, $v0, 0x7A60
    ctx->pc = 0x66489cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 31328));
    // 0x6648a0: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x6648a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6648a4: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x6648a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6648a8: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x6648a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6648ac: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x6648acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6648b0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6648B0u;
    {
        const bool branch_taken_0x6648b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6648B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6648B0u;
        // 0x6648b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6648b0) {
            ctx->pc = 0x664984u;
            goto label_664984;
        }
    }
    ctx->pc = 0x6648B8u;
label_6648b8:
    // 0x6648b8: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x6648b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_6648bc:
    // 0x6648bc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6648BCu;
    {
        const bool branch_taken_0x6648bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6648C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6648BCu;
        // 0x6648c0: 0x2486ffe8  addiu       $a2, $a0, -0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6648bc) {
            ctx->pc = 0x6648F8u;
            goto label_6648f8;
        }
    }
    ctx->pc = 0x6648C4u;
    // 0x6648c4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6648c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6648c8: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x6648c8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6648cc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x6648ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x6648d0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6648D0u;
    {
        const bool branch_taken_0x6648d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6648d0) {
            ctx->pc = 0x6648D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6648D0u;
            // 0x6648d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6648D8u;
            goto label_6648d8;
        }
    }
    ctx->pc = 0x6648D8u;
label_6648d8:
    // 0x6648d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6648d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6648dc: 0x24a57a68  addiu       $a1, $a1, 0x7A68
    ctx->pc = 0x6648dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31336));
    // 0x6648e0: 0x3012  mflo        $a2
    ctx->pc = 0x6648e0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x6648e4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6648e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_6648e8:
    // 0x6648e8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6648E8u;
    SET_GPR_U32(ctx, 31, 0x6648F0u);
    ctx->pc = 0x6648ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6648E8u;
    // 0x6648ec: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6648E8u, 0x6648F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6648F0u;
label_6648f0:
    // 0x6648f0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6648F0u;
    {
        const bool branch_taken_0x6648f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6648F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6648F0u;
        // 0x6648f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6648f0) {
            ctx->pc = 0x664984u;
            goto label_664984;
        }
    }
    ctx->pc = 0x6648F8u;
label_6648f8:
    // 0x6648f8: 0xc198d92  jal         func_663648
    ctx->pc = 0x6648F8u;
    SET_GPR_U32(ctx, 31, 0x664900u);
    ctx->pc = 0x663648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663648u, 0x6648F8u, 0x664900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664900u;
label_664900:
    // 0x664900: 0xc198dc8  jal         func_663720
    ctx->pc = 0x664900u;
    SET_GPR_U32(ctx, 31, 0x664908u);
    ctx->pc = 0x664904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664900u;
    // 0x664904: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x663720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663720u, 0x664900u, 0x664908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664908u;
label_664908:
    // 0x664908: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x664908u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66490c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x66490cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x664910: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x664910u;
    {
        const bool branch_taken_0x664910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x664914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664910u;
        // 0x664914: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x664910) {
            ctx->pc = 0x664948u;
            goto label_664948;
        }
    }
    ctx->pc = 0x664918u;
    // 0x664918: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x664918u;
    {
        const bool branch_taken_0x664918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664918u;
        // 0x66491c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664918) {
            ctx->pc = 0x664968u;
            goto label_664968;
        }
    }
    ctx->pc = 0x664920u;
    // 0x664920: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x664920u;
    {
        const bool branch_taken_0x664920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x664924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664920u;
        // 0x664924: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664920) {
            ctx->pc = 0x66496Cu;
            goto label_66496c;
        }
    }
    ctx->pc = 0x664928u;
    // 0x664928: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x664928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66492c: 0x24467a70  addiu       $a2, $v0, 0x7A70
    ctx->pc = 0x66492cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 31344));
    // 0x664930: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x664930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x664934: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x664934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x664938: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x664938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x66493c: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x66493cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x664940: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x664940u;
    {
        const bool branch_taken_0x664940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664940u;
        // 0x664944: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664940) {
            ctx->pc = 0x664984u;
            goto label_664984;
        }
    }
    ctx->pc = 0x664948u;
label_664948:
    // 0x664948: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x664948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x66494c: 0x24467a78  addiu       $a2, $v0, 0x7A78
    ctx->pc = 0x66494cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 31352));
    // 0x664950: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x664950u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x664954: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x664954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x664958: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x664958u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x66495c: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x66495cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x664960: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x664960u;
    {
        const bool branch_taken_0x664960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664960u;
        // 0x664964: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664960) {
            ctx->pc = 0x664984u;
            goto label_664984;
        }
    }
    ctx->pc = 0x664968u;
label_664968:
    // 0x664968: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x664968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_66496c:
    // 0x66496c: 0x24467a80  addiu       $a2, $v0, 0x7A80
    ctx->pc = 0x66496cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 31360));
    // 0x664970: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x664970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x664974: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x664974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x664978: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x664978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x66497c: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x66497cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_664980:
    // 0x664980: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x664980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_664984:
    // 0x664984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x664984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x664988: 0x3e00008  jr          $ra
    ctx->pc = 0x664988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664988u;
        // 0x66498c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x664990u;
}
