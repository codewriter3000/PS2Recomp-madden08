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

// Function: sub_00335A70
// Address: 0x335a70 - 0x335b80
void sub_00335A70_0x335a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00335A70_0x335a70");
#endif

    ctx->pc = 0x335a70u;

    // 0x335a70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x335a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x335a74: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x335a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x335a78: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x335a78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x335a7c: 0x10a20027  beq         $a1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x335A7Cu;
    {
        const bool branch_taken_0x335a7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x335A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335A7Cu;
        // 0x335a80: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335a7c) {
            ctx->pc = 0x335B1Cu;
            goto label_335b1c;
        }
    }
    ctx->pc = 0x335A84u;
    // 0x335a84: 0x2ca20009  sltiu       $v0, $a1, 0x9
    ctx->pc = 0x335a84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x335a88: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x335A88u;
    {
        const bool branch_taken_0x335a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x335A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335A88u;
        // 0x335a8c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335a88) {
            ctx->pc = 0x335AC4u;
            goto label_335ac4;
        }
    }
    ctx->pc = 0x335A90u;
    // 0x335a90: 0x10a3001e  beq         $a1, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x335A90u;
    {
        const bool branch_taken_0x335a90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x335A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335A90u;
        // 0x335a94: 0x2ca20003  sltiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x335a90) {
            ctx->pc = 0x335B0Cu;
            goto label_335b0c;
        }
    }
    ctx->pc = 0x335A98u;
    // 0x335a98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x335A98u;
    {
        const bool branch_taken_0x335a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x335A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335A98u;
        // 0x335a9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335a98) {
            ctx->pc = 0x335AB0u;
            goto label_335ab0;
        }
    }
    ctx->pc = 0x335AA0u;
    // 0x335aa0: 0x50a20018  beql        $a1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x335AA0u;
    {
        const bool branch_taken_0x335aa0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x335aa0) {
            ctx->pc = 0x335AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335AA0u;
            // 0x335aa4: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335B04u;
            goto label_335b04;
        }
    }
    ctx->pc = 0x335AA8u;
    // 0x335aa8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x335AA8u;
    {
        const bool branch_taken_0x335aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x335aa8) {
            ctx->pc = 0x335B60u;
            goto label_335b60;
        }
    }
    ctx->pc = 0x335AB0u;
label_335ab0:
    // 0x335ab0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x335ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x335ab4: 0x50a20017  beql        $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x335AB4u;
    {
        const bool branch_taken_0x335ab4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x335ab4) {
            ctx->pc = 0x335AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x335AB4u;
            // 0x335ab8: 0xa7a30002  sh          $v1, 0x2($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x335B14u;
            goto label_335b14;
        }
    }
    ctx->pc = 0x335ABCu;
    // 0x335abc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x335ABCu;
    {
        const bool branch_taken_0x335abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x335abc) {
            ctx->pc = 0x335B60u;
            goto label_335b60;
        }
    }
    ctx->pc = 0x335AC4u;
label_335ac4:
    // 0x335ac4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x335ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x335ac8: 0x10a2001b  beq         $a1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x335AC8u;
    {
        const bool branch_taken_0x335ac8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x335ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335AC8u;
        // 0x335acc: 0x2ca20021  sltiu       $v0, $a1, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x335ac8) {
            ctx->pc = 0x335B38u;
            goto label_335b38;
        }
    }
    ctx->pc = 0x335AD0u;
    // 0x335ad0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x335AD0u;
    {
        const bool branch_taken_0x335ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x335AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335AD0u;
        // 0x335ad4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335ad0) {
            ctx->pc = 0x335AE8u;
            goto label_335ae8;
        }
    }
    ctx->pc = 0x335AD8u;
    // 0x335ad8: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x335AD8u;
    {
        const bool branch_taken_0x335ad8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x335ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335AD8u;
        // 0x335adc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335ad8) {
            ctx->pc = 0x335B2Cu;
            goto label_335b2c;
        }
    }
    ctx->pc = 0x335AE0u;
    // 0x335ae0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x335AE0u;
    {
        const bool branch_taken_0x335ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x335ae0) {
            ctx->pc = 0x335B60u;
            goto label_335b60;
        }
    }
    ctx->pc = 0x335AE8u;
label_335ae8:
    // 0x335ae8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x335ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x335aec: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x335AECu;
    {
        const bool branch_taken_0x335aec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x335AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335AECu;
        // 0x335af0: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335aec) {
            ctx->pc = 0x335B48u;
            goto label_335b48;
        }
    }
    ctx->pc = 0x335AF4u;
    // 0x335af4: 0x10a20017  beq         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x335AF4u;
    {
        const bool branch_taken_0x335af4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x335AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335AF4u;
        // 0x335af8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335af4) {
            ctx->pc = 0x335B54u;
            goto label_335b54;
        }
    }
    ctx->pc = 0x335AFCu;
    // 0x335afc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x335AFCu;
    {
        const bool branch_taken_0x335afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x335afc) {
            ctx->pc = 0x335B60u;
            goto label_335b60;
        }
    }
    ctx->pc = 0x335B04u;
label_335b04:
    // 0x335b04: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x335B04u;
    {
        const bool branch_taken_0x335b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335B04u;
        // 0x335b08: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335b04) {
            ctx->pc = 0x335B60u;
            goto label_335b60;
        }
    }
    ctx->pc = 0x335B0Cu;
label_335b0c:
    // 0x335b0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x335B0Cu;
    {
        const bool branch_taken_0x335b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335B0Cu;
        // 0x335b10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335b0c) {
            ctx->pc = 0x335B20u;
            goto label_335b20;
        }
    }
    ctx->pc = 0x335B14u;
label_335b14:
    // 0x335b14: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x335B14u;
    {
        const bool branch_taken_0x335b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335B14u;
        // 0x335b18: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335b14) {
            ctx->pc = 0x335B60u;
            goto label_335b60;
        }
    }
    ctx->pc = 0x335B1Cu;
label_335b1c:
    // 0x335b1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x335b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_335b20:
    // 0x335b20: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x335b20u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x335b24: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x335B24u;
    {
        const bool branch_taken_0x335b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335B24u;
        // 0x335b28: 0xa7a20002  sh          $v0, 0x2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335b24) {
            ctx->pc = 0x335B60u;
            goto label_335b60;
        }
    }
    ctx->pc = 0x335B2Cu;
label_335b2c:
    // 0x335b2c: 0xa7a00002  sh          $zero, 0x2($sp)
    ctx->pc = 0x335b2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x335b30: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x335B30u;
    {
        const bool branch_taken_0x335b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335B30u;
        // 0x335b34: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335b30) {
            ctx->pc = 0x335B60u;
            goto label_335b60;
        }
    }
    ctx->pc = 0x335B38u;
label_335b38:
    // 0x335b38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x335b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x335b3c: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x335b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x335b40: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x335B40u;
    {
        const bool branch_taken_0x335b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335B40u;
        // 0x335b44: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335b40) {
            ctx->pc = 0x335B60u;
            goto label_335b60;
        }
    }
    ctx->pc = 0x335B48u;
label_335b48:
    // 0x335b48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x335b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x335b4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x335B4Cu;
    {
        const bool branch_taken_0x335b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x335B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335B4Cu;
        // 0x335b50: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x335b4c) {
            ctx->pc = 0x335B58u;
            goto label_335b58;
        }
    }
    ctx->pc = 0x335B54u;
label_335b54:
    // 0x335b54: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x335b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_335b58:
    // 0x335b58: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x335b58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x335b5c: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x335b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
label_335b60:
    // 0x335b60: 0x8ba30003  lwl         $v1, 0x3($sp)
    ctx->pc = 0x335b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x335b64: 0x9ba30000  lwr         $v1, 0x0($sp)
    ctx->pc = 0x335b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x335b68: 0xa8830003  swl         $v1, 0x3($a0)
    ctx->pc = 0x335b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x335b6c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x335b6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335b70: 0xb8830000  swr         $v1, 0x0($a0)
    ctx->pc = 0x335b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x335b74: 0x3e00008  jr          $ra
    ctx->pc = 0x335B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x335B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335B74u;
        // 0x335b78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335B7Cu;
    // 0x335b7c: 0x0  nop
    ctx->pc = 0x335b7cu;
    // NOP
}
