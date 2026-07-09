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

// Function: sub_0033EB88
// Address: 0x33eb88 - 0x33ed48
void sub_0033EB88_0x33eb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033EB88_0x33eb88");
#endif

    switch (ctx->pc) {
        case 0x33eb88u: goto label_33eb88;
        case 0x33eb8cu: goto label_33eb8c;
        case 0x33eb90u: goto label_33eb90;
        case 0x33eb94u: goto label_33eb94;
        case 0x33eb98u: goto label_33eb98;
        case 0x33eb9cu: goto label_33eb9c;
        case 0x33eba0u: goto label_33eba0;
        case 0x33eba4u: goto label_33eba4;
        case 0x33eba8u: goto label_33eba8;
        case 0x33ebacu: goto label_33ebac;
        case 0x33ebb0u: goto label_33ebb0;
        case 0x33ebb4u: goto label_33ebb4;
        case 0x33ebb8u: goto label_33ebb8;
        case 0x33ebbcu: goto label_33ebbc;
        case 0x33ebc0u: goto label_33ebc0;
        case 0x33ebc4u: goto label_33ebc4;
        case 0x33ebc8u: goto label_33ebc8;
        case 0x33ebccu: goto label_33ebcc;
        case 0x33ebd0u: goto label_33ebd0;
        case 0x33ebd4u: goto label_33ebd4;
        case 0x33ebd8u: goto label_33ebd8;
        case 0x33ebdcu: goto label_33ebdc;
        case 0x33ebe0u: goto label_33ebe0;
        case 0x33ebe4u: goto label_33ebe4;
        case 0x33ebe8u: goto label_33ebe8;
        case 0x33ebecu: goto label_33ebec;
        case 0x33ebf0u: goto label_33ebf0;
        case 0x33ebf4u: goto label_33ebf4;
        case 0x33ebf8u: goto label_33ebf8;
        case 0x33ebfcu: goto label_33ebfc;
        case 0x33ec00u: goto label_33ec00;
        case 0x33ec04u: goto label_33ec04;
        case 0x33ec08u: goto label_33ec08;
        case 0x33ec0cu: goto label_33ec0c;
        case 0x33ec10u: goto label_33ec10;
        case 0x33ec14u: goto label_33ec14;
        case 0x33ec18u: goto label_33ec18;
        case 0x33ec1cu: goto label_33ec1c;
        case 0x33ec20u: goto label_33ec20;
        case 0x33ec24u: goto label_33ec24;
        case 0x33ec28u: goto label_33ec28;
        case 0x33ec2cu: goto label_33ec2c;
        case 0x33ec30u: goto label_33ec30;
        case 0x33ec34u: goto label_33ec34;
        case 0x33ec38u: goto label_33ec38;
        case 0x33ec3cu: goto label_33ec3c;
        case 0x33ec40u: goto label_33ec40;
        case 0x33ec44u: goto label_33ec44;
        case 0x33ec48u: goto label_33ec48;
        case 0x33ec4cu: goto label_33ec4c;
        case 0x33ec50u: goto label_33ec50;
        case 0x33ec54u: goto label_33ec54;
        case 0x33ec58u: goto label_33ec58;
        case 0x33ec5cu: goto label_33ec5c;
        case 0x33ec60u: goto label_33ec60;
        case 0x33ec64u: goto label_33ec64;
        case 0x33ec68u: goto label_33ec68;
        case 0x33ec6cu: goto label_33ec6c;
        case 0x33ec70u: goto label_33ec70;
        case 0x33ec74u: goto label_33ec74;
        case 0x33ec78u: goto label_33ec78;
        case 0x33ec7cu: goto label_33ec7c;
        case 0x33ec80u: goto label_33ec80;
        case 0x33ec84u: goto label_33ec84;
        case 0x33ec88u: goto label_33ec88;
        case 0x33ec8cu: goto label_33ec8c;
        case 0x33ec90u: goto label_33ec90;
        case 0x33ec94u: goto label_33ec94;
        case 0x33ec98u: goto label_33ec98;
        case 0x33ec9cu: goto label_33ec9c;
        case 0x33eca0u: goto label_33eca0;
        case 0x33eca4u: goto label_33eca4;
        case 0x33eca8u: goto label_33eca8;
        case 0x33ecacu: goto label_33ecac;
        case 0x33ecb0u: goto label_33ecb0;
        case 0x33ecb4u: goto label_33ecb4;
        case 0x33ecb8u: goto label_33ecb8;
        case 0x33ecbcu: goto label_33ecbc;
        case 0x33ecc0u: goto label_33ecc0;
        case 0x33ecc4u: goto label_33ecc4;
        case 0x33ecc8u: goto label_33ecc8;
        case 0x33ecccu: goto label_33eccc;
        case 0x33ecd0u: goto label_33ecd0;
        case 0x33ecd4u: goto label_33ecd4;
        case 0x33ecd8u: goto label_33ecd8;
        case 0x33ecdcu: goto label_33ecdc;
        case 0x33ece0u: goto label_33ece0;
        case 0x33ece4u: goto label_33ece4;
        case 0x33ece8u: goto label_33ece8;
        case 0x33ececu: goto label_33ecec;
        case 0x33ecf0u: goto label_33ecf0;
        case 0x33ecf4u: goto label_33ecf4;
        case 0x33ecf8u: goto label_33ecf8;
        case 0x33ecfcu: goto label_33ecfc;
        case 0x33ed00u: goto label_33ed00;
        case 0x33ed04u: goto label_33ed04;
        case 0x33ed08u: goto label_33ed08;
        case 0x33ed0cu: goto label_33ed0c;
        case 0x33ed10u: goto label_33ed10;
        case 0x33ed14u: goto label_33ed14;
        case 0x33ed18u: goto label_33ed18;
        case 0x33ed1cu: goto label_33ed1c;
        case 0x33ed20u: goto label_33ed20;
        case 0x33ed24u: goto label_33ed24;
        case 0x33ed28u: goto label_33ed28;
        case 0x33ed2cu: goto label_33ed2c;
        case 0x33ed30u: goto label_33ed30;
        case 0x33ed34u: goto label_33ed34;
        case 0x33ed38u: goto label_33ed38;
        case 0x33ed3cu: goto label_33ed3c;
        case 0x33ed40u: goto label_33ed40;
        case 0x33ed44u: goto label_33ed44;
        default: break;
    }

    ctx->pc = 0x33eb88u;

label_33eb88:
    // 0x33eb88: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x33eb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_33eb8c:
    // 0x33eb8c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x33eb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_33eb90:
    // 0x33eb90: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x33eb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_33eb94:
    // 0x33eb94: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x33eb94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33eb98:
    // 0x33eb98: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x33eb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_33eb9c:
    // 0x33eb9c: 0x2695006c  addiu       $s5, $s4, 0x6C
    ctx->pc = 0x33eb9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 108));
label_33eba0:
    // 0x33eba0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x33eba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_33eba4:
    // 0x33eba4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x33eba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_33eba8:
    // 0x33eba8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x33eba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_33ebac:
    // 0x33ebac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33ebacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33ebb0:
    // 0x33ebb0: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x33ebb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_33ebb4:
    // 0x33ebb4: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
label_33ebb8:
    if (ctx->pc == 0x33EBB8u) {
        ctx->pc = 0x33EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EBB4u;
        // 0x33ebb8: 0x8e8500b4  lw          $a1, 0xB4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EBBCu;
        goto label_33ebbc;
    }
    ctx->pc = 0x33EBB4u;
    {
        const bool branch_taken_0x33ebb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ebb4) {
            ctx->pc = 0x33EBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33EBB4u;
            // 0x33ebb8: 0x8e8500b4  lw          $a1, 0xB4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33EBD0u;
            goto label_33ebd0;
        }
    }
    ctx->pc = 0x33EBBCu;
label_33ebbc:
    // 0x33ebbc: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33ebc0:
    // 0x33ebc0: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
label_33ebc4:
    if (ctx->pc == 0x33EBC4u) {
        ctx->pc = 0x33EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EBC0u;
        // 0x33ebc4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EBC8u;
        goto label_33ebc8;
    }
    ctx->pc = 0x33EBC0u;
    {
        const bool branch_taken_0x33ebc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EBC0u;
        // 0x33ebc4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ebc0) {
            ctx->pc = 0x33ECB0u;
            goto label_33ecb0;
        }
    }
    ctx->pc = 0x33EBC8u;
label_33ebc8:
    // 0x33ebc8: 0x10000057  b           . + 4 + (0x57 << 2)
label_33ebcc:
    if (ctx->pc == 0x33EBCCu) {
        ctx->pc = 0x33EBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EBC8u;
        // 0x33ebcc: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EBD0u;
        goto label_33ebd0;
    }
    ctx->pc = 0x33EBC8u;
    {
        const bool branch_taken_0x33ebc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EBC8u;
        // 0x33ebcc: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ebc8) {
            ctx->pc = 0x33ED28u;
            goto label_33ed28;
        }
    }
    ctx->pc = 0x33EBD0u;
label_33ebd0:
    // 0x33ebd0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33ebd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33ebd4:
    // 0x33ebd4: 0x8a860083  lwl         $a2, 0x83($s4)
    ctx->pc = 0x33ebd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 131); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_33ebd8:
    // 0x33ebd8: 0x9a860080  lwr         $a2, 0x80($s4)
    ctx->pc = 0x33ebd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 128); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_33ebdc:
    // 0x33ebdc: 0xaba60003  swl         $a2, 0x3($sp)
    ctx->pc = 0x33ebdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ebe0:
    // 0x33ebe0: 0xbba60000  swr         $a2, 0x0($sp)
    ctx->pc = 0x33ebe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ebe4:
    // 0x33ebe4: 0x26870638  addiu       $a3, $s4, 0x638
    ctx->pc = 0x33ebe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 1592));
label_33ebe8:
    // 0x33ebe8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33ebe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33ebec:
    // 0x33ebec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33ebecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33ebf0:
    // 0x33ebf0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33ebf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33ebf4:
    // 0x33ebf4: 0xace30018  sw          $v1, 0x18($a3)
    ctx->pc = 0x33ebf4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
label_33ebf8:
    // 0x33ebf8: 0xace2001c  sw          $v0, 0x1C($a3)
    ctx->pc = 0x33ebf8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 2));
label_33ebfc:
    // 0x33ebfc: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x33ebfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_33ec00:
    // 0x33ec00: 0xace40020  sw          $a0, 0x20($a3)
    ctx->pc = 0x33ec00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 4));
label_33ec04:
    // 0x33ec04: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x33ec04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33ec08:
    // 0x33ec08: 0xa4e00014  sh          $zero, 0x14($a3)
    ctx->pc = 0x33ec08u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 20), (uint16_t)GPR_U32(ctx, 0));
label_33ec0c:
    // 0x33ec0c: 0x26890684  addiu       $t1, $s4, 0x684
    ctx->pc = 0x33ec0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 1668));
label_33ec10:
    // 0x33ec10: 0xa4e00016  sh          $zero, 0x16($a3)
    ctx->pc = 0x33ec10u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 22), (uint16_t)GPR_U32(ctx, 0));
label_33ec14:
    // 0x33ec14: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x33ec14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33ec18:
    // 0x33ec18: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x33ec18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
label_33ec1c:
    // 0x33ec1c: 0x26880664  addiu       $t0, $s4, 0x664
    ctx->pc = 0x33ec1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 1636));
label_33ec20:
    // 0x33ec20: 0x8bab0003  lwl         $t3, 0x3($sp)
    ctx->pc = 0x33ec20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
label_33ec24:
    // 0x33ec24: 0x9bab0000  lwr         $t3, 0x0($sp)
    ctx->pc = 0x33ec24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
label_33ec28:
    // 0x33ec28: 0xaa8b064f  swl         $t3, 0x64F($s4)
    ctx->pc = 0x33ec28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 1615); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ec2c:
    // 0x33ec2c: 0xba8b064c  swr         $t3, 0x64C($s4)
    ctx->pc = 0x33ec2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 1612); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ec30:
    // 0x33ec30: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x33ec30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_33ec34:
    // 0x33ec34: 0xace50028  sw          $a1, 0x28($a3)
    ctx->pc = 0x33ec34u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 5));
label_33ec38:
    // 0x33ec38: 0xa4e0006c  sh          $zero, 0x6C($a3)
    ctx->pc = 0x33ec38u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 108), (uint16_t)GPR_U32(ctx, 0));
label_33ec3c:
    // 0x33ec3c: 0xa4e0006e  sh          $zero, 0x6E($a3)
    ctx->pc = 0x33ec3cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 110), (uint16_t)GPR_U32(ctx, 0));
label_33ec40:
    // 0x33ec40: 0xace50024  sw          $a1, 0x24($a3)
    ctx->pc = 0x33ec40u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 5));
label_33ec44:
    // 0x33ec44: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x33ec44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_33ec48:
    // 0x33ec48: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x33ec48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_33ec4c:
    // 0x33ec4c: 0x481821  addu        $v1, $v0, $t0
    ctx->pc = 0x33ec4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_33ec50:
    // 0x33ec50: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x33ec50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_33ec54:
    // 0x33ec54: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x33ec54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_33ec58:
    // 0x33ec58: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x33ec58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_33ec5c:
    // 0x33ec5c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x33ec5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_33ec60:
    // 0x33ec60: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x33ec60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_33ec64:
    // 0x33ec64: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x33ec64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_33ec68:
    // 0x33ec68: 0x0  nop
    ctx->pc = 0x33ec68u;
    // NOP
label_33ec6c:
    // 0x33ec6c: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
label_33ec70:
    if (ctx->pc == 0x33EC70u) {
        ctx->pc = 0x33EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EC6Cu;
        // 0x33ec70: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EC74u;
        goto label_33ec74;
    }
    ctx->pc = 0x33EC6Cu;
    {
        const bool branch_taken_0x33ec6c = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x33EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EC6Cu;
        // 0x33ec70: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ec6c) {
            ctx->pc = 0x33EC58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33ec58;
        }
    }
    ctx->pc = 0x33EC74u;
label_33ec74:
    // 0x33ec74: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x33ec74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33ec78:
    // 0x33ec78: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x33ec78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_33ec7c:
    // 0x33ec7c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_33ec80:
    if (ctx->pc == 0x33EC80u) {
        ctx->pc = 0x33EC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EC7Cu;
        // 0x33ec80: 0x31100  sll         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EC84u;
        goto label_33ec84;
    }
    ctx->pc = 0x33EC7Cu;
    {
        const bool branch_taken_0x33ec7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33EC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EC7Cu;
        // 0x33ec80: 0x31100  sll         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ec7c) {
            ctx->pc = 0x33EC48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33ec48;
        }
    }
    ctx->pc = 0x33EC84u;
label_33ec84:
    // 0x33ec84: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x33ec84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_33ec88:
    // 0x33ec88: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x33ec88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33ec8c:
    // 0x33ec8c: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33ec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33ec90:
    // 0x33ec90: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33ec90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33ec94:
    // 0x33ec94: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33ec94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33ec98:
    // 0x33ec98: 0x60f809  jalr        $v1
label_33ec9c:
    if (ctx->pc == 0x33EC9Cu) {
        ctx->pc = 0x33EC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EC98u;
        // 0x33ec9c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ECA0u;
        goto label_33eca0;
    }
    ctx->pc = 0x33EC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33ECA0u);
        ctx->pc = 0x33EC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EC98u;
        // 0x33ec9c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33EC98u, 0x33ECA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33ECA0u;
label_33eca0:
    // 0x33eca0: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33eca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33eca4:
    // 0x33eca4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x33eca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_33eca8:
    // 0x33eca8: 0x1000001d  b           . + 4 + (0x1D << 2)
label_33ecac:
    if (ctx->pc == 0x33ECACu) {
        ctx->pc = 0x33ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ECA8u;
        // 0x33ecac: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ECB0u;
        goto label_33ecb0;
    }
    ctx->pc = 0x33ECA8u;
    {
        const bool branch_taken_0x33eca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ECA8u;
        // 0x33ecac: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33eca8) {
            ctx->pc = 0x33ED20u;
            goto label_33ed20;
        }
    }
    ctx->pc = 0x33ECB0u;
label_33ecb0:
    // 0x33ecb0: 0x8a8b064f  lwl         $t3, 0x64F($s4)
    ctx->pc = 0x33ecb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 1615); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
label_33ecb4:
    // 0x33ecb4: 0x9a8b064c  lwr         $t3, 0x64C($s4)
    ctx->pc = 0x33ecb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 1612); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
label_33ecb8:
    // 0x33ecb8: 0xaa8b0083  swl         $t3, 0x83($s4)
    ctx->pc = 0x33ecb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 131); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ecbc:
    // 0x33ecbc: 0xba8b0080  swr         $t3, 0x80($s4)
    ctx->pc = 0x33ecbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 128); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ecc0:
    // 0x33ecc0: 0x26900df4  addiu       $s0, $s4, 0xDF4
    ctx->pc = 0x33ecc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 3572));
label_33ecc4:
    // 0x33ecc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ecc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33ecc8:
    // 0x33ecc8: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x33ecc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_33eccc:
    // 0x33eccc: 0x8e930650  lw          $s3, 0x650($s4)
    ctx->pc = 0x33ecccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1616)));
label_33ecd0:
    // 0x33ecd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33ecd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33ecd4:
    // 0x33ecd4: 0x8e920654  lw          $s2, 0x654($s4)
    ctx->pc = 0x33ecd4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1620)));
label_33ecd8:
    // 0x33ecd8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x33ecd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33ecdc:
    // 0x33ecdc: 0xae930084  sw          $s3, 0x84($s4)
    ctx->pc = 0x33ecdcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 132), GPR_U32(ctx, 19));
label_33ece0:
    // 0x33ece0: 0xc1eb53a  jal         func_7AD4E8
label_33ece4:
    if (ctx->pc == 0x33ECE4u) {
        ctx->pc = 0x33ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ECE0u;
        // 0x33ece4: 0xae920088  sw          $s2, 0x88($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 136), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ECE8u;
        goto label_33ece8;
    }
    ctx->pc = 0x33ECE0u;
    SET_GPR_U32(ctx, 31, 0x33ECE8u);
    ctx->pc = 0x33ECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ECE0u;
    // 0x33ece4: 0xae920088  sw          $s2, 0x88($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 136), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33ECE0u, 0x33ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ECE8u;
label_33ece8:
    // 0x33ece8: 0xae910df4  sw          $s1, 0xDF4($s4)
    ctx->pc = 0x33ece8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 3572), GPR_U32(ctx, 17));
label_33ecec:
    // 0x33ecec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x33ececu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33ecf0:
    // 0x33ecf0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x33ecf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_33ecf4:
    // 0x33ecf4: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x33ecf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
label_33ecf8:
    // 0x33ecf8: 0x8a860083  lwl         $a2, 0x83($s4)
    ctx->pc = 0x33ecf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 131); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_33ecfc:
    // 0x33ecfc: 0x9a860080  lwr         $a2, 0x80($s4)
    ctx->pc = 0x33ecfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 128); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_33ed00:
    // 0x33ed00: 0xaa860e2f  swl         $a2, 0xE2F($s4)
    ctx->pc = 0x33ed00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3631); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ed04:
    // 0x33ed04: 0xba860e2c  swr         $a2, 0xE2C($s4)
    ctx->pc = 0x33ed04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3628); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ed08:
    // 0x33ed08: 0x8e86006c  lw          $a2, 0x6C($s4)
    ctx->pc = 0x33ed08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 108)));
label_33ed0c:
    // 0x33ed0c: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33ed10:
    // 0x33ed10: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33ed10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33ed14:
    // 0x33ed14: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33ed14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33ed18:
    // 0x33ed18: 0x60f809  jalr        $v1
label_33ed1c:
    if (ctx->pc == 0x33ED1Cu) {
        ctx->pc = 0x33ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ED18u;
        // 0x33ed1c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ED20u;
        goto label_33ed20;
    }
    ctx->pc = 0x33ED18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33ED20u);
        ctx->pc = 0x33ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ED18u;
        // 0x33ed1c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33ED18u, 0x33ED20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33ED20u;
label_33ed20:
    // 0x33ed20: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x33ed20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_33ed24:
    // 0x33ed24: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x33ed24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33ed28:
    // 0x33ed28: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x33ed28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33ed2c:
    // 0x33ed2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x33ed2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33ed30:
    // 0x33ed30: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x33ed30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33ed34:
    // 0x33ed34: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x33ed34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33ed38:
    // 0x33ed38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33ed38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33ed3c:
    // 0x33ed3c: 0x3e00008  jr          $ra
label_33ed40:
    if (ctx->pc == 0x33ED40u) {
        ctx->pc = 0x33ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ED3Cu;
        // 0x33ed40: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ED44u;
        goto label_33ed44;
    }
    ctx->pc = 0x33ED3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ED3Cu;
        // 0x33ed40: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33ED3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33ED44u;
label_33ed44:
    // 0x33ed44: 0x0  nop
    ctx->pc = 0x33ed44u;
    // NOP
}
