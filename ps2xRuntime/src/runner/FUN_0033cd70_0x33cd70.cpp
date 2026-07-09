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

// Function: FUN_0033cd70
// Address: 0x33cd70 - 0x33ce50
void FUN_0033cd70_0x33cd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033cd70_0x33cd70");
#endif

    switch (ctx->pc) {
        case 0x33cd70u: goto label_33cd70;
        case 0x33cd74u: goto label_33cd74;
        case 0x33cd78u: goto label_33cd78;
        case 0x33cd7cu: goto label_33cd7c;
        case 0x33cd80u: goto label_33cd80;
        case 0x33cd84u: goto label_33cd84;
        case 0x33cd88u: goto label_33cd88;
        case 0x33cd8cu: goto label_33cd8c;
        case 0x33cd90u: goto label_33cd90;
        case 0x33cd94u: goto label_33cd94;
        case 0x33cd98u: goto label_33cd98;
        case 0x33cd9cu: goto label_33cd9c;
        case 0x33cda0u: goto label_33cda0;
        case 0x33cda4u: goto label_33cda4;
        case 0x33cda8u: goto label_33cda8;
        case 0x33cdacu: goto label_33cdac;
        case 0x33cdb0u: goto label_33cdb0;
        case 0x33cdb4u: goto label_33cdb4;
        case 0x33cdb8u: goto label_33cdb8;
        case 0x33cdbcu: goto label_33cdbc;
        case 0x33cdc0u: goto label_33cdc0;
        case 0x33cdc4u: goto label_33cdc4;
        case 0x33cdc8u: goto label_33cdc8;
        case 0x33cdccu: goto label_33cdcc;
        case 0x33cdd0u: goto label_33cdd0;
        case 0x33cdd4u: goto label_33cdd4;
        case 0x33cdd8u: goto label_33cdd8;
        case 0x33cddcu: goto label_33cddc;
        case 0x33cde0u: goto label_33cde0;
        case 0x33cde4u: goto label_33cde4;
        case 0x33cde8u: goto label_33cde8;
        case 0x33cdecu: goto label_33cdec;
        case 0x33cdf0u: goto label_33cdf0;
        case 0x33cdf4u: goto label_33cdf4;
        case 0x33cdf8u: goto label_33cdf8;
        case 0x33cdfcu: goto label_33cdfc;
        case 0x33ce00u: goto label_33ce00;
        case 0x33ce04u: goto label_33ce04;
        case 0x33ce08u: goto label_33ce08;
        case 0x33ce0cu: goto label_33ce0c;
        case 0x33ce10u: goto label_33ce10;
        case 0x33ce14u: goto label_33ce14;
        case 0x33ce18u: goto label_33ce18;
        case 0x33ce1cu: goto label_33ce1c;
        case 0x33ce20u: goto label_33ce20;
        case 0x33ce24u: goto label_33ce24;
        case 0x33ce28u: goto label_33ce28;
        case 0x33ce2cu: goto label_33ce2c;
        case 0x33ce30u: goto label_33ce30;
        case 0x33ce34u: goto label_33ce34;
        case 0x33ce38u: goto label_33ce38;
        case 0x33ce3cu: goto label_33ce3c;
        case 0x33ce40u: goto label_33ce40;
        case 0x33ce44u: goto label_33ce44;
        case 0x33ce48u: goto label_33ce48;
        case 0x33ce4cu: goto label_33ce4c;
        default: break;
    }

    ctx->pc = 0x33cd70u;

label_33cd70:
    // 0x33cd70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33cd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33cd74:
    // 0x33cd74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33cd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33cd78:
    // 0x33cd78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33cd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33cd7c:
    // 0x33cd7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33cd7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33cd80:
    // 0x33cd80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33cd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33cd84:
    // 0x33cd84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33cd84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33cd88:
    // 0x33cd88: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33cd88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33cd8c:
    // 0x33cd8c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cd90:
    // 0x33cd90: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33cd90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33cd94:
    // 0x33cd94: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33cd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33cd98:
    // 0x33cd98: 0x60f809  jalr        $v1
label_33cd9c:
    if (ctx->pc == 0x33CD9Cu) {
        ctx->pc = 0x33CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD98u;
        // 0x33cd9c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CDA0u;
        goto label_33cda0;
    }
    ctx->pc = 0x33CD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CDA0u);
        ctx->pc = 0x33CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD98u;
        // 0x33cd9c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CD98u, 0x33CDA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CDA0u;
label_33cda0:
    // 0x33cda0: 0x8a270003  lwl         $a3, 0x3($s1)
    ctx->pc = 0x33cda0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_33cda4:
    // 0x33cda4: 0x9a270000  lwr         $a3, 0x0($s1)
    ctx->pc = 0x33cda4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_33cda8:
    // 0x33cda8: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x33cda8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cdac:
    // 0x33cdac: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33cdacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33cdb0:
    // 0x33cdb0: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x33cdb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cdb4:
    // 0x33cdb4: 0x260206a8  addiu       $v0, $s0, 0x6A8
    ctx->pc = 0x33cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1704));
label_33cdb8:
    // 0x33cdb8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33cdb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33cdbc:
    // 0x33cdbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33cdbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33cdc0:
    // 0x33cdc0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33cdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33cdc4:
    // 0x33cdc4: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33cdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33cdc8:
    // 0x33cdc8: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33cdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33cdcc:
    // 0x33cdcc: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x33cdccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_33cdd0:
    // 0x33cdd0: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33cdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33cdd4:
    // 0x33cdd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33cdd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33cdd8:
    // 0x33cdd8: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33cdd8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33cddc:
    // 0x33cddc: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33cddcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33cde0:
    // 0x33cde0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33cde0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33cde4:
    // 0x33cde4: 0x8ba30003  lwl         $v1, 0x3($sp)
    ctx->pc = 0x33cde4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33cde8:
    // 0x33cde8: 0x9ba30000  lwr         $v1, 0x0($sp)
    ctx->pc = 0x33cde8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33cdec:
    // 0x33cdec: 0xaa0306bf  swl         $v1, 0x6BF($s0)
    ctx->pc = 0x33cdecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cdf0:
    // 0x33cdf0: 0xba0306bc  swr         $v1, 0x6BC($s0)
    ctx->pc = 0x33cdf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cdf4:
    // 0x33cdf4: 0xac470024  sw          $a3, 0x24($v0)
    ctx->pc = 0x33cdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 7));
label_33cdf8:
    // 0x33cdf8: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x33cdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_33cdfc:
    // 0x33cdfc: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x33cdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_33ce00:
    // 0x33ce00: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x33ce00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_33ce04:
    // 0x33ce04: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x33ce04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_33ce08:
    // 0x33ce08: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x33ce08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_33ce0c:
    // 0x33ce0c: 0x8e0606a8  lw          $a2, 0x6A8($s0)
    ctx->pc = 0x33ce0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1704)));
label_33ce10:
    // 0x33ce10: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33ce14:
    // 0x33ce14: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33ce14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33ce18:
    // 0x33ce18: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33ce18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33ce1c:
    // 0x33ce1c: 0x60f809  jalr        $v1
label_33ce20:
    if (ctx->pc == 0x33CE20u) {
        ctx->pc = 0x33CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE1Cu;
        // 0x33ce20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CE24u;
        goto label_33ce24;
    }
    ctx->pc = 0x33CE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CE24u);
        ctx->pc = 0x33CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE1Cu;
        // 0x33ce20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CE1Cu, 0x33CE24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CE24u;
label_33ce24:
    // 0x33ce24: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33ce24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33ce28:
    // 0x33ce28: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33ce28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33ce2c:
    // 0x33ce2c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33ce2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33ce30:
    // 0x33ce30: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33ce30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33ce34:
    // 0x33ce34: 0x60f809  jalr        $v1
label_33ce38:
    if (ctx->pc == 0x33CE38u) {
        ctx->pc = 0x33CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE34u;
        // 0x33ce38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CE3Cu;
        goto label_33ce3c;
    }
    ctx->pc = 0x33CE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CE3Cu);
        ctx->pc = 0x33CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE34u;
        // 0x33ce38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CE34u, 0x33CE3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CE3Cu;
label_33ce3c:
    // 0x33ce3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33ce3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33ce40:
    // 0x33ce40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33ce40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33ce44:
    // 0x33ce44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33ce44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33ce48:
    // 0x33ce48: 0x3e00008  jr          $ra
label_33ce4c:
    if (ctx->pc == 0x33CE4Cu) {
        ctx->pc = 0x33CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE48u;
        // 0x33ce4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CE50u;
        goto label_fallthrough_0x33ce48;
    }
    ctx->pc = 0x33CE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE48u;
        // 0x33ce4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33ce48:
    ctx->pc = 0x33CE50u;
}
