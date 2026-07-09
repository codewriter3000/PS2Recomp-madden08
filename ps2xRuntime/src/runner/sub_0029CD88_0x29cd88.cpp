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

// Function: sub_0029CD88
// Address: 0x29cd88 - 0x29d0b8
void sub_0029CD88_0x29cd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029CD88_0x29cd88");
#endif

    switch (ctx->pc) {
        case 0x29cdf0u: goto label_29cdf0;
        case 0x29ce60u: goto label_29ce60;
        case 0x29ce98u: goto label_29ce98;
        default: break;
    }

    ctx->pc = 0x29cd88u;

    // 0x29cd88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x29cd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x29cd8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29cd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29cd90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x29cd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x29cd94: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29cd94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29cd98: 0x9043d4b0  lbu         $v1, -0x2B50($v0)
    ctx->pc = 0x29cd98u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90D4B0u));
    // 0x29cd9c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x29cd9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cda0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x29cda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x29cda4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x29cda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x29cda8: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x29cda8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x29cdac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29cdacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29cdb0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x29cdb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29cdb4: 0x10920010  beq         $a0, $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x29CDB4u;
    {
        const bool branch_taken_0x29cdb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x29CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CDB4u;
        // 0x29cdb8: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cdb4) {
            ctx->pc = 0x29CDF8u;
            goto label_29cdf8;
        }
    }
    ctx->pc = 0x29CDBCu;
    // 0x29cdbc: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x29cdbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x29cdc0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29CDC0u;
    {
        const bool branch_taken_0x29cdc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29cdc0) {
            ctx->pc = 0x29CDC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29CDC0u;
            // 0x29cdc4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29CDD8u;
            goto label_29cdd8;
        }
    }
    ctx->pc = 0x29CDC8u;
    // 0x29cdc8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29CDC8u;
    {
        const bool branch_taken_0x29cdc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CDC8u;
        // 0x29cdcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cdc8) {
            ctx->pc = 0x29CDE8u;
            goto label_29cde8;
        }
    }
    ctx->pc = 0x29CDD0u;
    // 0x29cdd0: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x29CDD0u;
    {
        const bool branch_taken_0x29cdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CDD0u;
        // 0x29cdd4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cdd0) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29CDD8u;
label_29cdd8:
    // 0x29cdd8: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x29CDD8u;
    {
        const bool branch_taken_0x29cdd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x29CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CDD8u;
        // 0x29cddc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cdd8) {
            ctx->pc = 0x29CE54u;
            goto label_29ce54;
        }
    }
    ctx->pc = 0x29CDE0u;
    // 0x29cde0: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x29CDE0u;
    {
        const bool branch_taken_0x29cde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CDE0u;
        // 0x29cde4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cde0) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29CDE8u;
label_29cde8:
    // 0x29cde8: 0xc0a7488  jal         func_29D220
    ctx->pc = 0x29CDE8u;
    SET_GPR_U32(ctx, 31, 0x29CDF0u);
    ctx->pc = 0x29CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CDE8u;
    // 0x29cdec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D220u, 0x29CDE8u, 0x29CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CDF0u;
label_29cdf0:
    // 0x29cdf0: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x29CDF0u;
    {
        const bool branch_taken_0x29cdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CDF0u;
        // 0x29cdf4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cdf0) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29CDF8u;
label_29cdf8:
    // 0x29cdf8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x29CDF8u;
    {
        const bool branch_taken_0x29cdf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x29CDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CDF8u;
        // 0x29cdfc: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cdf8) {
            ctx->pc = 0x29CE24u;
            goto label_29ce24;
        }
    }
    ctx->pc = 0x29CE00u;
    // 0x29ce00: 0x2446d4c8  addiu       $a2, $v0, -0x2B38
    ctx->pc = 0x29ce00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956232));
    // 0x29ce04: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x29ce04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x29ce08: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x29ce08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x29ce0c: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x29ce0cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29ce10: 0xaa230003  swl         $v1, 0x3($s1)
    ctx->pc = 0x29ce10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29ce14: 0xba230000  swr         $v1, 0x0($s1)
    ctx->pc = 0x29ce14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29ce18: 0xa2240004  sb          $a0, 0x4($s1)
    ctx->pc = 0x29ce18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x29ce1c: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x29CE1Cu;
    {
        const bool branch_taken_0x29ce1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CE1Cu;
        // 0x29ce20: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ce1c) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29CE24u;
label_29ce24:
    // 0x29ce24: 0x1612009e  bne         $s0, $s2, . + 4 + (0x9E << 2)
    ctx->pc = 0x29CE24u;
    {
        const bool branch_taken_0x29ce24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x29CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CE24u;
        // 0x29ce28: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ce24) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29CE2Cu;
    // 0x29ce2c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29ce2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29ce30: 0x2446d4d0  addiu       $a2, $v0, -0x2B30
    ctx->pc = 0x29ce30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956240));
    // 0x29ce34: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x29ce34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x29ce38: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x29ce38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x29ce3c: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x29ce3cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D4D4u));
    // 0x29ce40: 0xaa230003  swl         $v1, 0x3($s1)
    ctx->pc = 0x29ce40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29ce44: 0xba230000  swr         $v1, 0x0($s1)
    ctx->pc = 0x29ce44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29ce48: 0xa2240004  sb          $a0, 0x4($s1)
    ctx->pc = 0x29ce48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x29ce4c: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x29CE4Cu;
    {
        const bool branch_taken_0x29ce4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CE4Cu;
        // 0x29ce50: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ce4c) {
            ctx->pc = 0x29D0A4u;
            goto label_29d0a4;
        }
    }
    ctx->pc = 0x29CE54u;
label_29ce54:
    // 0x29ce54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x29ce54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ce58: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x29CE58u;
    SET_GPR_U32(ctx, 31, 0x29CE60u);
    ctx->pc = 0x29CE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CE58u;
    // 0x29ce5c: 0x8c446080  lw          $a0, 0x6080($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24704)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x29CE58u, 0x29CE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CE60u;
label_29ce60:
    // 0x29ce60: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x29ce60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29ce64: 0x202182b  sltu        $v1, $s0, $v0
    ctx->pc = 0x29ce64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x29ce68: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x29CE68u;
    {
        const bool branch_taken_0x29ce68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ce68) {
            ctx->pc = 0x29CEA0u;
            goto label_29cea0;
        }
    }
    ctx->pc = 0x29CE70u;
    // 0x29ce70: 0x52000010  beql        $s0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x29CE70u;
    {
        const bool branch_taken_0x29ce70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ce70) {
            ctx->pc = 0x29CE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29CE70u;
            // 0x29ce74: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29CEB4u;
            goto label_29ceb4;
        }
    }
    ctx->pc = 0x29CE78u;
    // 0x29ce78: 0x5212002c  beql        $s0, $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x29CE78u;
    {
        const bool branch_taken_0x29ce78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x29ce78) {
            ctx->pc = 0x29CE7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29CE78u;
            // 0x29ce7c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29CF2Cu;
            goto label_29cf2c;
        }
    }
    ctx->pc = 0x29CE80u;
    // 0x29ce80: 0x10600086  beqz        $v1, . + 4 + (0x86 << 2)
    ctx->pc = 0x29CE80u;
    {
        const bool branch_taken_0x29ce80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CE80u;
        // 0x29ce84: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ce80) {
            ctx->pc = 0x29D09Cu;
            goto label_29d09c;
        }
    }
    ctx->pc = 0x29CE88u;
    // 0x29ce88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29ce88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ce8c: 0x24a5b3a0  addiu       $a1, $a1, -0x4C60
    ctx->pc = 0x29ce8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947744));
    // 0x29ce90: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29CE90u;
    SET_GPR_U32(ctx, 31, 0x29CE98u);
    ctx->pc = 0x29CE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CE90u;
    // 0x29ce94: 0x2606ffff  addiu       $a2, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29CE90u, 0x29CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CE98u;
label_29ce98:
    // 0x29ce98: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x29CE98u;
    {
        const bool branch_taken_0x29ce98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CE98u;
        // 0x29ce9c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ce98) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29CEA0u;
label_29cea0:
    // 0x29cea0: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x29CEA0u;
    {
        const bool branch_taken_0x29cea0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x29CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CEA0u;
        // 0x29cea4: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cea0) {
            ctx->pc = 0x29CF14u;
            goto label_29cf14;
        }
    }
    ctx->pc = 0x29CEA8u;
    // 0x29cea8: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x29CEA8u;
    {
        const bool branch_taken_0x29cea8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x29CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CEA8u;
        // 0x29ceac: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cea8) {
            ctx->pc = 0x29CEE8u;
            goto label_29cee8;
        }
    }
    ctx->pc = 0x29CEB0u;
    // 0x29ceb0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_29ceb4:
    // 0x29ceb4: 0x2446b380  addiu       $a2, $v0, -0x4C80
    ctx->pc = 0x29ceb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947712));
    // 0x29ceb8: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x29ceb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29cebc: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x29cebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29cec0: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x29cec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x29cec4: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x29cec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x29cec8: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x29cec8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x29cecc: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x29ceccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29ced0: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x29ced0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29ced4: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x29ced4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29ced8: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x29ced8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29cedc: 0xa225000c  sb          $a1, 0xC($s1)
    ctx->pc = 0x29cedcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x29cee0: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x29CEE0u;
    {
        const bool branch_taken_0x29cee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CEE0u;
        // 0x29cee4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cee0) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29CEE8u;
label_29cee8:
    // 0x29cee8: 0x2446b3b0  addiu       $a2, $v0, -0x4C50
    ctx->pc = 0x29cee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947760));
    // 0x29ceec: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x29ceecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29cef0: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x29cef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29cef4: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x29cef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x29cef8: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x29cef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x29cefc: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x29cefcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29cf00: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x29cf00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29cf04: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x29cf04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29cf08: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x29cf08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29cf0c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x29CF0Cu;
    {
        const bool branch_taken_0x29cf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF0Cu;
        // 0x29cf10: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cf0c) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29CF14u;
label_29cf14:
    // 0x29cf14: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x29cf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29cf18: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x29CF18u;
    {
        const bool branch_taken_0x29cf18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x29CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF18u;
        // 0x29cf1c: 0x24620002  addiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cf18) {
            ctx->pc = 0x29CF8Cu;
            goto label_29cf8c;
        }
    }
    ctx->pc = 0x29CF20u;
    // 0x29cf20: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x29CF20u;
    {
        const bool branch_taken_0x29cf20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x29CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF20u;
        // 0x29cf24: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cf20) {
            ctx->pc = 0x29CF60u;
            goto label_29cf60;
        }
    }
    ctx->pc = 0x29CF28u;
    // 0x29cf28: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_29cf2c:
    // 0x29cf2c: 0x2446b390  addiu       $a2, $v0, -0x4C70
    ctx->pc = 0x29cf2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947728));
    // 0x29cf30: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x29cf30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29cf34: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x29cf34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29cf38: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x29cf38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x29cf3c: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x29cf3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x29cf40: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x29cf40u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x29cf44: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x29cf44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29cf48: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x29cf48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29cf4c: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x29cf4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29cf50: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x29cf50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29cf54: 0xa225000c  sb          $a1, 0xC($s1)
    ctx->pc = 0x29cf54u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x29cf58: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x29CF58u;
    {
        const bool branch_taken_0x29cf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF58u;
        // 0x29cf5c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cf58) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29CF60u;
label_29cf60:
    // 0x29cf60: 0x2446b3c0  addiu       $a2, $v0, -0x4C40
    ctx->pc = 0x29cf60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947776));
    // 0x29cf64: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x29cf64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29cf68: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x29cf68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29cf6c: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x29cf6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x29cf70: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x29cf70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x29cf74: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x29cf74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29cf78: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x29cf78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29cf7c: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x29cf7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29cf80: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x29cf80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29cf84: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x29CF84u;
    {
        const bool branch_taken_0x29cf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF84u;
        // 0x29cf88: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cf84) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29CF8Cu;
label_29cf8c:
    // 0x29cf8c: 0x16020022  bne         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x29CF8Cu;
    {
        const bool branch_taken_0x29cf8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x29CF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF8Cu;
        // 0x29cf90: 0x24620003  addiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cf8c) {
            ctx->pc = 0x29D018u;
            goto label_29d018;
        }
    }
    ctx->pc = 0x29CF94u;
    // 0x29cf94: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x29CF94u;
    {
        const bool branch_taken_0x29cf94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x29CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CF94u;
        // 0x29cf98: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cf94) {
            ctx->pc = 0x29CFE4u;
            goto label_29cfe4;
        }
    }
    ctx->pc = 0x29CF9Cu;
    // 0x29cf9c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29cf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29cfa0: 0x2446b3d0  addiu       $a2, $v0, -0x4C30
    ctx->pc = 0x29cfa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947792));
    // 0x29cfa4: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x29cfa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29cfa8: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x29cfa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29cfac: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x29cfacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x29cfb0: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x29cfb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x29cfb4: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x29cfb4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x16B3DCu));
    // 0x29cfb8: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x29cfb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29cfbc: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x29cfbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29cfc0: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x29cfc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29cfc4: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x29cfc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29cfc8: 0xa225000c  sb          $a1, 0xC($s1)
    ctx->pc = 0x29cfc8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x29cfcc: 0x80c3000d  lb          $v1, 0xD($a2)
    ctx->pc = 0x29cfccu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x16B3DDu));
    // 0x29cfd0: 0x80c4000e  lb          $a0, 0xE($a2)
    ctx->pc = 0x29cfd0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x16B3DEu));
    // 0x29cfd4: 0xa223000d  sb          $v1, 0xD($s1)
    ctx->pc = 0x29cfd4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x29cfd8: 0xa224000e  sb          $a0, 0xE($s1)
    ctx->pc = 0x29cfd8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x29cfdc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x29CFDCu;
    {
        const bool branch_taken_0x29cfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CFDCu;
        // 0x29cfe0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cfdc) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29CFE4u;
label_29cfe4:
    // 0x29cfe4: 0x2446b3e0  addiu       $a2, $v0, -0x4C20
    ctx->pc = 0x29cfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947808));
    // 0x29cfe8: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x29cfe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29cfec: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x29cfecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29cff0: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x29cff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x29cff4: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x29cff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x29cff8: 0x80c50010  lb          $a1, 0x10($a2)
    ctx->pc = 0x29cff8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x29cffc: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x29cffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29d000: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x29d000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29d004: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x29d004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29d008: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x29d008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29d00c: 0xa2250010  sb          $a1, 0x10($s1)
    ctx->pc = 0x29d00cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x29d010: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x29D010u;
    {
        const bool branch_taken_0x29d010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D010u;
        // 0x29d014: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d010) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29D018u;
label_29d018:
    // 0x29d018: 0x16020021  bne         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x29D018u;
    {
        const bool branch_taken_0x29d018 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x29D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D018u;
        // 0x29d01c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d018) {
            ctx->pc = 0x29D0A0u;
            goto label_29d0a0;
        }
    }
    ctx->pc = 0x29D020u;
    // 0x29d020: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x29D020u;
    {
        const bool branch_taken_0x29d020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x29D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D020u;
        // 0x29d024: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d020) {
            ctx->pc = 0x29D070u;
            goto label_29d070;
        }
    }
    ctx->pc = 0x29D028u;
    // 0x29d028: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29d028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29d02c: 0x2446b3f8  addiu       $a2, $v0, -0x4C08
    ctx->pc = 0x29d02cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947832));
    // 0x29d030: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x29d030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29d034: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x29d034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29d038: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x29d038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x29d03c: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x29d03cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x29d040: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x29d040u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x16B404u));
    // 0x29d044: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x29d044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29d048: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x29d048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29d04c: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x29d04cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29d050: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x29d050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29d054: 0xa225000c  sb          $a1, 0xC($s1)
    ctx->pc = 0x29d054u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x29d058: 0x80c3000d  lb          $v1, 0xD($a2)
    ctx->pc = 0x29d058u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x16B405u));
    // 0x29d05c: 0x80c4000e  lb          $a0, 0xE($a2)
    ctx->pc = 0x29d05cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x16B406u));
    // 0x29d060: 0xa223000d  sb          $v1, 0xD($s1)
    ctx->pc = 0x29d060u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x29d064: 0xa224000e  sb          $a0, 0xE($s1)
    ctx->pc = 0x29d064u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x29d068: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x29D068u;
    {
        const bool branch_taken_0x29d068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D068u;
        // 0x29d06c: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d068) {
            ctx->pc = 0x29D0A4u;
            goto label_29d0a4;
        }
    }
    ctx->pc = 0x29D070u;
label_29d070:
    // 0x29d070: 0x2446b408  addiu       $a2, $v0, -0x4BF8
    ctx->pc = 0x29d070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947848));
    // 0x29d074: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x29d074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29d078: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x29d078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29d07c: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x29d07cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x29d080: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x29d080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x29d084: 0x80c50010  lb          $a1, 0x10($a2)
    ctx->pc = 0x29d084u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x29d088: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x29d088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29d08c: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x29d08cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29d090: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x29d090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29d094: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x29d094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29d098: 0xa2250010  sb          $a1, 0x10($s1)
    ctx->pc = 0x29d098u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 5));
label_29d09c:
    // 0x29d09c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x29d09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_29d0a0:
    // 0x29d0a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x29d0a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_29d0a4:
    // 0x29d0a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x29d0a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29d0a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29d0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29d0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x29D0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D0ACu;
        // 0x29d0b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D0B4u;
    // 0x29d0b4: 0x0  nop
    ctx->pc = 0x29d0b4u;
    // NOP
}
