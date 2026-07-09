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

// Function: FUN_0033cb58
// Address: 0x33cb58 - 0x33cc58
void FUN_0033cb58_0x33cb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033cb58_0x33cb58");
#endif

    switch (ctx->pc) {
        case 0x33cb58u: goto label_33cb58;
        case 0x33cb5cu: goto label_33cb5c;
        case 0x33cb60u: goto label_33cb60;
        case 0x33cb64u: goto label_33cb64;
        case 0x33cb68u: goto label_33cb68;
        case 0x33cb6cu: goto label_33cb6c;
        case 0x33cb70u: goto label_33cb70;
        case 0x33cb74u: goto label_33cb74;
        case 0x33cb78u: goto label_33cb78;
        case 0x33cb7cu: goto label_33cb7c;
        case 0x33cb80u: goto label_33cb80;
        case 0x33cb84u: goto label_33cb84;
        case 0x33cb88u: goto label_33cb88;
        case 0x33cb8cu: goto label_33cb8c;
        case 0x33cb90u: goto label_33cb90;
        case 0x33cb94u: goto label_33cb94;
        case 0x33cb98u: goto label_33cb98;
        case 0x33cb9cu: goto label_33cb9c;
        case 0x33cba0u: goto label_33cba0;
        case 0x33cba4u: goto label_33cba4;
        case 0x33cba8u: goto label_33cba8;
        case 0x33cbacu: goto label_33cbac;
        case 0x33cbb0u: goto label_33cbb0;
        case 0x33cbb4u: goto label_33cbb4;
        case 0x33cbb8u: goto label_33cbb8;
        case 0x33cbbcu: goto label_33cbbc;
        case 0x33cbc0u: goto label_33cbc0;
        case 0x33cbc4u: goto label_33cbc4;
        case 0x33cbc8u: goto label_33cbc8;
        case 0x33cbccu: goto label_33cbcc;
        case 0x33cbd0u: goto label_33cbd0;
        case 0x33cbd4u: goto label_33cbd4;
        case 0x33cbd8u: goto label_33cbd8;
        case 0x33cbdcu: goto label_33cbdc;
        case 0x33cbe0u: goto label_33cbe0;
        case 0x33cbe4u: goto label_33cbe4;
        case 0x33cbe8u: goto label_33cbe8;
        case 0x33cbecu: goto label_33cbec;
        case 0x33cbf0u: goto label_33cbf0;
        case 0x33cbf4u: goto label_33cbf4;
        case 0x33cbf8u: goto label_33cbf8;
        case 0x33cbfcu: goto label_33cbfc;
        case 0x33cc00u: goto label_33cc00;
        case 0x33cc04u: goto label_33cc04;
        case 0x33cc08u: goto label_33cc08;
        case 0x33cc0cu: goto label_33cc0c;
        case 0x33cc10u: goto label_33cc10;
        case 0x33cc14u: goto label_33cc14;
        case 0x33cc18u: goto label_33cc18;
        case 0x33cc1cu: goto label_33cc1c;
        case 0x33cc20u: goto label_33cc20;
        case 0x33cc24u: goto label_33cc24;
        case 0x33cc28u: goto label_33cc28;
        case 0x33cc2cu: goto label_33cc2c;
        case 0x33cc30u: goto label_33cc30;
        case 0x33cc34u: goto label_33cc34;
        case 0x33cc38u: goto label_33cc38;
        case 0x33cc3cu: goto label_33cc3c;
        case 0x33cc40u: goto label_33cc40;
        case 0x33cc44u: goto label_33cc44;
        case 0x33cc48u: goto label_33cc48;
        case 0x33cc4cu: goto label_33cc4c;
        case 0x33cc50u: goto label_33cc50;
        case 0x33cc54u: goto label_33cc54;
        default: break;
    }

    ctx->pc = 0x33cb58u;

label_33cb58:
    // 0x33cb58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33cb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_33cb5c:
    // 0x33cb5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x33cb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_33cb60:
    // 0x33cb60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x33cb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_33cb64:
    // 0x33cb64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33cb64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33cb68:
    // 0x33cb68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33cb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33cb6c:
    // 0x33cb6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33cb6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33cb70:
    // 0x33cb70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33cb70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33cb74:
    // 0x33cb74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x33cb74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33cb78:
    // 0x33cb78: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x33cb78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33cb7c:
    // 0x33cb7c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x33cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_33cb80:
    // 0x33cb80: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33cb80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33cb84:
    // 0x33cb84: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33cb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33cb88:
    // 0x33cb88: 0x60f809  jalr        $v1
label_33cb8c:
    if (ctx->pc == 0x33CB8Cu) {
        ctx->pc = 0x33CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB88u;
        // 0x33cb8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CB90u;
        goto label_33cb90;
    }
    ctx->pc = 0x33CB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CB90u);
        ctx->pc = 0x33CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB88u;
        // 0x33cb8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CB88u, 0x33CB90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CB90u;
label_33cb90:
    // 0x33cb90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x33cb90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33cb94:
    // 0x33cb94: 0xc0ce8d8  jal         func_33A360
label_33cb98:
    if (ctx->pc == 0x33CB98u) {
        ctx->pc = 0x33CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB94u;
        // 0x33cb98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CB9Cu;
        goto label_33cb9c;
    }
    ctx->pc = 0x33CB94u;
    SET_GPR_U32(ctx, 31, 0x33CB9Cu);
    ctx->pc = 0x33CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CB94u;
    // 0x33cb98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A360u, 0x33CB94u, 0x33CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CB9Cu;
label_33cb9c:
    // 0x33cb9c: 0x8a250003  lwl         $a1, 0x3($s1)
    ctx->pc = 0x33cb9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_33cba0:
    // 0x33cba0: 0x9a250000  lwr         $a1, 0x0($s1)
    ctx->pc = 0x33cba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_33cba4:
    // 0x33cba4: 0xaba50003  swl         $a1, 0x3($sp)
    ctx->pc = 0x33cba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cba8:
    // 0x33cba8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33cba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33cbac:
    // 0x33cbac: 0xbba50000  swr         $a1, 0x0($sp)
    ctx->pc = 0x33cbacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cbb0:
    // 0x33cbb0: 0x26020520  addiu       $v0, $s0, 0x520
    ctx->pc = 0x33cbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1312));
label_33cbb4:
    // 0x33cbb4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33cbb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33cbb8:
    // 0x33cbb8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x33cbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33cbbc:
    // 0x33cbbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33cbbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33cbc0:
    // 0x33cbc0: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x33cbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
label_33cbc4:
    // 0x33cbc4: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x33cbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_33cbc8:
    // 0x33cbc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33cbc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33cbcc:
    // 0x33cbcc: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33cbccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33cbd0:
    // 0x33cbd0: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33cbd0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33cbd4:
    // 0x33cbd4: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33cbd4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33cbd8:
    // 0x33cbd8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33cbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33cbdc:
    // 0x33cbdc: 0x8ba30003  lwl         $v1, 0x3($sp)
    ctx->pc = 0x33cbdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33cbe0:
    // 0x33cbe0: 0x9ba30000  lwr         $v1, 0x0($sp)
    ctx->pc = 0x33cbe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33cbe4:
    // 0x33cbe4: 0xaa030537  swl         $v1, 0x537($s0)
    ctx->pc = 0x33cbe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cbe8:
    // 0x33cbe8: 0xba030534  swr         $v1, 0x534($s0)
    ctx->pc = 0x33cbe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cbec:
    // 0x33cbec: 0x6a480007  ldl         $t0, 0x7($s2)
    ctx->pc = 0x33cbecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_33cbf0:
    // 0x33cbf0: 0x6e480000  ldr         $t0, 0x0($s2)
    ctx->pc = 0x33cbf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_33cbf4:
    // 0x33cbf4: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x33cbf4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_33cbf8:
    // 0x33cbf8: 0xb208054b  sdl         $t0, 0x54B($s0)
    ctx->pc = 0x33cbf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1355); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33cbfc:
    // 0x33cbfc: 0xb6080544  sdr         $t0, 0x544($s0)
    ctx->pc = 0x33cbfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1348); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33cc00:
    // 0x33cc00: 0xae09054c  sw          $t1, 0x54C($s0)
    ctx->pc = 0x33cc00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1356), GPR_U32(ctx, 9));
label_33cc04:
    // 0x33cc04: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x33cc04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_33cc08:
    // 0x33cc08: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x33cc08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_33cc0c:
    // 0x33cc0c: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x33cc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_33cc10:
    // 0x33cc10: 0x8e060520  lw          $a2, 0x520($s0)
    ctx->pc = 0x33cc10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1312)));
label_33cc14:
    // 0x33cc14: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33cc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33cc18:
    // 0x33cc18: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33cc18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33cc1c:
    // 0x33cc1c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33cc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33cc20:
    // 0x33cc20: 0x60f809  jalr        $v1
label_33cc24:
    if (ctx->pc == 0x33CC24u) {
        ctx->pc = 0x33CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC20u;
        // 0x33cc24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CC28u;
        goto label_33cc28;
    }
    ctx->pc = 0x33CC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CC28u);
        ctx->pc = 0x33CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC20u;
        // 0x33cc24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CC20u, 0x33CC28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CC28u;
label_33cc28:
    // 0x33cc28: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33cc28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33cc2c:
    // 0x33cc2c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cc30:
    // 0x33cc30: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33cc30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33cc34:
    // 0x33cc34: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33cc34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33cc38:
    // 0x33cc38: 0x60f809  jalr        $v1
label_33cc3c:
    if (ctx->pc == 0x33CC3Cu) {
        ctx->pc = 0x33CC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC38u;
        // 0x33cc3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CC40u;
        goto label_33cc40;
    }
    ctx->pc = 0x33CC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CC40u);
        ctx->pc = 0x33CC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC38u;
        // 0x33cc3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CC38u, 0x33CC40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CC40u;
label_33cc40:
    // 0x33cc40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x33cc40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33cc44:
    // 0x33cc44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x33cc44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33cc48:
    // 0x33cc48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33cc48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33cc4c:
    // 0x33cc4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33cc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33cc50:
    // 0x33cc50: 0x3e00008  jr          $ra
label_33cc54:
    if (ctx->pc == 0x33CC54u) {
        ctx->pc = 0x33CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC50u;
        // 0x33cc54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CC58u;
        goto label_fallthrough_0x33cc50;
    }
    ctx->pc = 0x33CC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC50u;
        // 0x33cc54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33cc50:
    ctx->pc = 0x33CC58u;
}
