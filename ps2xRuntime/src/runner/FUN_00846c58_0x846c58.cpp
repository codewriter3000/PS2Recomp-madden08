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

// Function: FUN_00846c58
// Address: 0x846c58 - 0x846da0
void FUN_00846c58_0x846c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00846c58_0x846c58");
#endif

    switch (ctx->pc) {
        case 0x846cc0u: goto label_846cc0;
        default: break;
    }

    ctx->pc = 0x846c58u;

    // 0x846c58: 0x97855b74  lhu         $a1, 0x5B74($gp)
    ctx->pc = 0x846c58u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23412)));
    // 0x846c5c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x846c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x846c60: 0x87835b74  lh          $v1, 0x5B74($gp)
    ctx->pc = 0x846c60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23412)));
    // 0x846c64: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x846c64u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846c68: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x846c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x846c6c: 0x2484e778  addiu       $a0, $a0, -0x1888
    ctx->pc = 0x846c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961016));
    // 0x846c70: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x846c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x846c74: 0x24870002  addiu       $a3, $a0, 0x2
    ctx->pc = 0x846c74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x846c78: 0x237c2  srl         $a2, $v0, 31
    ctx->pc = 0x846c78u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x846c7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x846c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x846c80: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x846c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x846c84: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x846c84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x846c88: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x846c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x846c8c: 0x946b0000  lhu         $t3, 0x0($v1)
    ctx->pc = 0x846c8cu;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x846c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x846c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x846c94: 0x25043  sra         $t2, $v0, 1
    ctx->pc = 0x846c94u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 1));
    // 0x846c98: 0xa7855b74  sh          $a1, 0x5B74($gp)
    ctx->pc = 0x846c98u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23412), (uint16_t)GPR_U32(ctx, 5));
    // 0x846c9c: 0x88820007  lwl         $v0, 0x7($a0)
    ctx->pc = 0x846c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x846ca0: 0x98820004  lwr         $v0, 0x4($a0)
    ctx->pc = 0x846ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x846ca4: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x846ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x846ca8: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x846ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x846cac: 0x19400024  blez        $t2, . + 4 + (0x24 << 2)
    ctx->pc = 0x846CACu;
    {
        const bool branch_taken_0x846cac = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x846CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846CACu;
        // 0x846cb0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846cac) {
            ctx->pc = 0x846D40u;
            goto label_846d40;
        }
    }
    ctx->pc = 0x846CB4u;
    // 0x846cb4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x846cb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846cb8: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x846cb8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846cbc: 0x0  nop
    ctx->pc = 0x846cbcu;
    // NOP
label_846cc0:
    // 0x846cc0: 0x91c40  sll         $v1, $t1, 17
    ctx->pc = 0x846cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 17));
    // 0x846cc4: 0x87825b74  lh          $v0, 0x5B74($gp)
    ctx->pc = 0x846cc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23412)));
    // 0x846cc8: 0x33403  sra         $a2, $v1, 16
    ctx->pc = 0x846cc8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 16));
    // 0x846ccc: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x846cccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x846cd0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x846CD0u;
    {
        const bool branch_taken_0x846cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x846CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846CD0u;
        // 0x846cd4: 0x24c70001  addiu       $a3, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846cd0) {
            ctx->pc = 0x846D00u;
            goto label_846d00;
        }
    }
    ctx->pc = 0x846CD8u;
    // 0x846cd8: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x846cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x846cdc: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x846cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x846ce0: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x846ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x846ce4: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x846ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x846ce8: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x846ce8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x846cec: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x846cecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x846cf0: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x846cf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x846cf4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x846CF4u;
    {
        const bool branch_taken_0x846cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x846CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846CF4u;
        // 0x846cf8: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846cf4) {
            ctx->pc = 0x846D00u;
            goto label_846d00;
        }
    }
    ctx->pc = 0x846CFCu;
    // 0x846cfc: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x846cfcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
label_846d00:
    // 0x846d00: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x846d00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x846d04: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x846d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x846d08: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x846d08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x846d0c: 0x4b102b  sltu        $v0, $v0, $t3
    ctx->pc = 0x846d0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x846d10: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x846D10u;
    {
        const bool branch_taken_0x846d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x846D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846D10u;
        // 0x846d14: 0x2585e778  addiu       $a1, $t4, -0x1888 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 4294961016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846d10) {
            ctx->pc = 0x846D40u;
            goto label_846d40;
        }
    }
    ctx->pc = 0x846D18u;
    // 0x846d18: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x846d18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x846d1c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x846d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x846d20: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x846d20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846d24: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x846d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x846d28: 0x88870003  lwl         $a3, 0x3($a0)
    ctx->pc = 0x846d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x846d2c: 0x98870000  lwr         $a3, 0x0($a0)
    ctx->pc = 0x846d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x846d30: 0xa8470003  swl         $a3, 0x3($v0)
    ctx->pc = 0x846d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x846d34: 0x149182a  slt         $v1, $t2, $t1
    ctx->pc = 0x846d34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x846d38: 0x1060ffe1  beqz        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x846D38u;
    {
        const bool branch_taken_0x846d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x846D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846D38u;
        // 0x846d3c: 0xb8470000  swr         $a3, 0x0($v0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x846d38) {
            ctx->pc = 0x846CC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846cc0;
        }
    }
    ctx->pc = 0x846D40u;
label_846d40:
    // 0x846d40: 0x87835b74  lh          $v1, 0x5B74($gp)
    ctx->pc = 0x846d40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23412)));
    // 0x846d44: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x846d44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x846d48: 0x97a80000  lhu         $t0, 0x0($sp)
    ctx->pc = 0x846d48u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x846d4c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x846d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x846d50: 0x97a50002  lhu         $a1, 0x2($sp)
    ctx->pc = 0x846d50u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x846d54: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x846d54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x846d58: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x846d58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x846d5c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x846d5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x846d60: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x846d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x846d64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x846d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x846d68: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x846d68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x846d6c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x846d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x846d70: 0x25a6e778  addiu       $a2, $t5, -0x1888
    ctx->pc = 0x846d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), 4294961016));
    // 0x846d74: 0x92080  sll         $a0, $t1, 2
    ctx->pc = 0x846d74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x846d78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x846d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x846d7c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x846d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x846d80: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x846d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x846d84: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x846d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x846d88: 0x88670003  lwl         $a3, 0x3($v1)
    ctx->pc = 0x846d88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x846d8c: 0x98670000  lwr         $a3, 0x0($v1)
    ctx->pc = 0x846d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x846d90: 0xa8870003  swl         $a3, 0x3($a0)
    ctx->pc = 0x846d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x846d94: 0xb8870000  swr         $a3, 0x0($a0)
    ctx->pc = 0x846d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x846d98: 0x3e00008  jr          $ra
    ctx->pc = 0x846D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x846D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846D98u;
        // 0x846d9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x846D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x846DA0u;
}
