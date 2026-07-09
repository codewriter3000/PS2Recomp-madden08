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

// Function: FUN_0033cc58
// Address: 0x33cc58 - 0x33cd6c
void FUN_0033cc58_0x33cc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033cc58_0x33cc58");
#endif

    switch (ctx->pc) {
        case 0x33cc58u: goto label_33cc58;
        case 0x33cc5cu: goto label_33cc5c;
        case 0x33cc60u: goto label_33cc60;
        case 0x33cc64u: goto label_33cc64;
        case 0x33cc68u: goto label_33cc68;
        case 0x33cc6cu: goto label_33cc6c;
        case 0x33cc70u: goto label_33cc70;
        case 0x33cc74u: goto label_33cc74;
        case 0x33cc78u: goto label_33cc78;
        case 0x33cc7cu: goto label_33cc7c;
        case 0x33cc80u: goto label_33cc80;
        case 0x33cc84u: goto label_33cc84;
        case 0x33cc88u: goto label_33cc88;
        case 0x33cc8cu: goto label_33cc8c;
        case 0x33cc90u: goto label_33cc90;
        case 0x33cc94u: goto label_33cc94;
        case 0x33cc98u: goto label_33cc98;
        case 0x33cc9cu: goto label_33cc9c;
        case 0x33cca0u: goto label_33cca0;
        case 0x33cca4u: goto label_33cca4;
        case 0x33cca8u: goto label_33cca8;
        case 0x33ccacu: goto label_33ccac;
        case 0x33ccb0u: goto label_33ccb0;
        case 0x33ccb4u: goto label_33ccb4;
        case 0x33ccb8u: goto label_33ccb8;
        case 0x33ccbcu: goto label_33ccbc;
        case 0x33ccc0u: goto label_33ccc0;
        case 0x33ccc4u: goto label_33ccc4;
        case 0x33ccc8u: goto label_33ccc8;
        case 0x33ccccu: goto label_33cccc;
        case 0x33ccd0u: goto label_33ccd0;
        case 0x33ccd4u: goto label_33ccd4;
        case 0x33ccd8u: goto label_33ccd8;
        case 0x33ccdcu: goto label_33ccdc;
        case 0x33cce0u: goto label_33cce0;
        case 0x33cce4u: goto label_33cce4;
        case 0x33cce8u: goto label_33cce8;
        case 0x33ccecu: goto label_33ccec;
        case 0x33ccf0u: goto label_33ccf0;
        case 0x33ccf4u: goto label_33ccf4;
        case 0x33ccf8u: goto label_33ccf8;
        case 0x33ccfcu: goto label_33ccfc;
        case 0x33cd00u: goto label_33cd00;
        case 0x33cd04u: goto label_33cd04;
        case 0x33cd08u: goto label_33cd08;
        case 0x33cd0cu: goto label_33cd0c;
        case 0x33cd10u: goto label_33cd10;
        case 0x33cd14u: goto label_33cd14;
        case 0x33cd18u: goto label_33cd18;
        case 0x33cd1cu: goto label_33cd1c;
        case 0x33cd20u: goto label_33cd20;
        case 0x33cd24u: goto label_33cd24;
        case 0x33cd28u: goto label_33cd28;
        case 0x33cd2cu: goto label_33cd2c;
        case 0x33cd30u: goto label_33cd30;
        case 0x33cd34u: goto label_33cd34;
        case 0x33cd38u: goto label_33cd38;
        case 0x33cd3cu: goto label_33cd3c;
        case 0x33cd40u: goto label_33cd40;
        case 0x33cd44u: goto label_33cd44;
        case 0x33cd48u: goto label_33cd48;
        case 0x33cd4cu: goto label_33cd4c;
        case 0x33cd50u: goto label_33cd50;
        case 0x33cd54u: goto label_33cd54;
        case 0x33cd58u: goto label_33cd58;
        case 0x33cd5cu: goto label_33cd5c;
        case 0x33cd60u: goto label_33cd60;
        case 0x33cd64u: goto label_33cd64;
        case 0x33cd68u: goto label_33cd68;
        default: break;
    }

    ctx->pc = 0x33cc58u;

label_33cc58:
    // 0x33cc58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33cc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33cc5c:
    // 0x33cc5c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33cc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33cc60:
    // 0x33cc60: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33cc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33cc64:
    // 0x33cc64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33cc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33cc68:
    // 0x33cc68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33cc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33cc6c:
    // 0x33cc6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33cc6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33cc70:
    // 0x33cc70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33cc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33cc74:
    // 0x33cc74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x33cc74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33cc78:
    // 0x33cc78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33cc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33cc7c:
    // 0x33cc7c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x33cc7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33cc80:
    // 0x33cc80: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x33cc80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33cc84:
    // 0x33cc84: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x33cc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_33cc88:
    // 0x33cc88: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33cc88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33cc8c:
    // 0x33cc8c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33cc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33cc90:
    // 0x33cc90: 0x60f809  jalr        $v1
label_33cc94:
    if (ctx->pc == 0x33CC94u) {
        ctx->pc = 0x33CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC90u;
        // 0x33cc94: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CC98u;
        goto label_33cc98;
    }
    ctx->pc = 0x33CC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CC98u);
        ctx->pc = 0x33CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC90u;
        // 0x33cc94: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CC90u, 0x33CC98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CC98u;
label_33cc98:
    // 0x33cc98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x33cc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33cc9c:
    // 0x33cc9c: 0xc0ce8d8  jal         func_33A360
label_33cca0:
    if (ctx->pc == 0x33CCA0u) {
        ctx->pc = 0x33CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC9Cu;
        // 0x33cca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CCA4u;
        goto label_33cca4;
    }
    ctx->pc = 0x33CC9Cu;
    SET_GPR_U32(ctx, 31, 0x33CCA4u);
    ctx->pc = 0x33CCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CC9Cu;
    // 0x33cca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A360u, 0x33CC9Cu, 0x33CCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CCA4u;
label_33cca4:
    // 0x33cca4: 0x8a250003  lwl         $a1, 0x3($s1)
    ctx->pc = 0x33cca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_33cca8:
    // 0x33cca8: 0x9a250000  lwr         $a1, 0x0($s1)
    ctx->pc = 0x33cca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_33ccac:
    // 0x33ccac: 0xaba50003  swl         $a1, 0x3($sp)
    ctx->pc = 0x33ccacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ccb0:
    // 0x33ccb0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33ccb4:
    // 0x33ccb4: 0xbba50000  swr         $a1, 0x0($sp)
    ctx->pc = 0x33ccb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ccb8:
    // 0x33ccb8: 0x2602055c  addiu       $v0, $s0, 0x55C
    ctx->pc = 0x33ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1372));
label_33ccbc:
    // 0x33ccbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33ccbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33ccc0:
    // 0x33ccc0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x33ccc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33ccc4:
    // 0x33ccc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33ccc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33ccc8:
    // 0x33ccc8: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x33ccc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
label_33cccc:
    // 0x33cccc: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x33ccccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_33ccd0:
    // 0x33ccd0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33ccd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33ccd4:
    // 0x33ccd4: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33ccd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33ccd8:
    // 0x33ccd8: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33ccd8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33ccdc:
    // 0x33ccdc: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33ccdcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33cce0:
    // 0x33cce0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33cce0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33cce4:
    // 0x33cce4: 0x8ba30003  lwl         $v1, 0x3($sp)
    ctx->pc = 0x33cce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33cce8:
    // 0x33cce8: 0x9ba30000  lwr         $v1, 0x0($sp)
    ctx->pc = 0x33cce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33ccec:
    // 0x33ccec: 0xaa030573  swl         $v1, 0x573($s0)
    ctx->pc = 0x33ccecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1395); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ccf0:
    // 0x33ccf0: 0xba030570  swr         $v1, 0x570($s0)
    ctx->pc = 0x33ccf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1392); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ccf4:
    // 0x33ccf4: 0x6a480007  ldl         $t0, 0x7($s2)
    ctx->pc = 0x33ccf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_33ccf8:
    // 0x33ccf8: 0x6e480000  ldr         $t0, 0x0($s2)
    ctx->pc = 0x33ccf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_33ccfc:
    // 0x33ccfc: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x33ccfcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_33cd00:
    // 0x33cd00: 0xb2080587  sdl         $t0, 0x587($s0)
    ctx->pc = 0x33cd00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1415); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33cd04:
    // 0x33cd04: 0xb6080580  sdr         $t0, 0x580($s0)
    ctx->pc = 0x33cd04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1408); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33cd08:
    // 0x33cd08: 0xae090588  sw          $t1, 0x588($s0)
    ctx->pc = 0x33cd08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1416), GPR_U32(ctx, 9));
label_33cd0c:
    // 0x33cd0c: 0xac530030  sw          $s3, 0x30($v0)
    ctx->pc = 0x33cd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 19));
label_33cd10:
    // 0x33cd10: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x33cd10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_33cd14:
    // 0x33cd14: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x33cd14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_33cd18:
    // 0x33cd18: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x33cd18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
label_33cd1c:
    // 0x33cd1c: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x33cd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
label_33cd20:
    // 0x33cd20: 0x8e06055c  lw          $a2, 0x55C($s0)
    ctx->pc = 0x33cd20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1372)));
label_33cd24:
    // 0x33cd24: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33cd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33cd28:
    // 0x33cd28: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33cd28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33cd2c:
    // 0x33cd2c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33cd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33cd30:
    // 0x33cd30: 0x60f809  jalr        $v1
label_33cd34:
    if (ctx->pc == 0x33CD34u) {
        ctx->pc = 0x33CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD30u;
        // 0x33cd34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CD38u;
        goto label_33cd38;
    }
    ctx->pc = 0x33CD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CD38u);
        ctx->pc = 0x33CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD30u;
        // 0x33cd34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CD30u, 0x33CD38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CD38u;
label_33cd38:
    // 0x33cd38: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33cd38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33cd3c:
    // 0x33cd3c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cd40:
    // 0x33cd40: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33cd40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33cd44:
    // 0x33cd44: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33cd44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33cd48:
    // 0x33cd48: 0x60f809  jalr        $v1
label_33cd4c:
    if (ctx->pc == 0x33CD4Cu) {
        ctx->pc = 0x33CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD48u;
        // 0x33cd4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CD50u;
        goto label_33cd50;
    }
    ctx->pc = 0x33CD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CD50u);
        ctx->pc = 0x33CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD48u;
        // 0x33cd4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CD48u, 0x33CD50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CD50u;
label_33cd50:
    // 0x33cd50: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33cd50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33cd54:
    // 0x33cd54: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33cd54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33cd58:
    // 0x33cd58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33cd58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33cd5c:
    // 0x33cd5c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33cd5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33cd60:
    // 0x33cd60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33cd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33cd64:
    // 0x33cd64: 0x3e00008  jr          $ra
label_33cd68:
    if (ctx->pc == 0x33CD68u) {
        ctx->pc = 0x33CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD64u;
        // 0x33cd68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CD6Cu;
        goto label_fallthrough_0x33cd64;
    }
    ctx->pc = 0x33CD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD64u;
        // 0x33cd68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33cd64:
    ctx->pc = 0x33CD6Cu;
}
