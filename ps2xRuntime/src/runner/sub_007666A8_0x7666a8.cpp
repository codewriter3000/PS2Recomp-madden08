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

// Function: sub_007666A8
// Address: 0x7666a8 - 0x766928
void sub_007666A8_0x7666a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007666A8_0x7666a8");
#endif

    switch (ctx->pc) {
        case 0x766710u: goto label_766710;
        case 0x766778u: goto label_766778;
        case 0x766864u: goto label_766864;
        case 0x766880u: goto label_766880;
        case 0x7668a8u: goto label_7668a8;
        case 0x7668c8u: goto label_7668c8;
        default: break;
    }

    ctx->pc = 0x7666a8u;

    // 0x7666a8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7666a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7666ac: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x7666acu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x7666b0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7666b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x7666b4: 0x73e03  sra         $a3, $a3, 24
    ctx->pc = 0x7666b4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    // 0x7666b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7666b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7666bc: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7666bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x7666c0: 0x26221ac8  addiu       $v0, $s1, 0x1AC8
    ctx->pc = 0x7666c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 6856));
    // 0x7666c4: 0x26231c6c  addiu       $v1, $s1, 0x1C6C
    ctx->pc = 0x7666c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 7276));
    // 0x7666c8: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x7666c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x7666cc: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x7666ccu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x7666d0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7666d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7666d4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7666d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7666d8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7666d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x7666dc: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x7666dcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x7666e0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x7666e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x7666e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7666e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7666e8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x7666e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x7666ec: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x7666ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x7666f0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x7666f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x7666f4: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x7666f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x7666f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7666f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7666fc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x7666fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x766700: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x766700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x766704: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x766704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x766708: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x766708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76670c: 0x0  nop
    ctx->pc = 0x76670cu;
    // NOP
label_766710:
    // 0x766710: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x766710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x766714: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x766714u;
    {
        const bool branch_taken_0x766714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x766718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766714u;
        // 0x766718: 0x24e50001  addiu       $a1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766714) {
            ctx->pc = 0x76672Cu;
            goto label_76672c;
        }
    }
    ctx->pc = 0x76671Cu;
    // 0x76671c: 0x24e80001  addiu       $t0, $a3, 0x1
    ctx->pc = 0x76671cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x766720: 0x14e4006f  bne         $a3, $a0, . + 4 + (0x6F << 2)
    ctx->pc = 0x766720u;
    {
        const bool branch_taken_0x766720 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        ctx->pc = 0x766724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766720u;
        // 0x766724: 0xafa80020  sw          $t0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766720) {
            ctx->pc = 0x7668E0u;
            goto label_7668e0;
        }
    }
    ctx->pc = 0x766728u;
    // 0x766728: 0x24e50001  addiu       $a1, $a3, 0x1
    ctx->pc = 0x766728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_76672c:
    // 0x76672c: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x76672cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x766730: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x766730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x766734: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x766734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x766738: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x766738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x76673c: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x76673cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x766740: 0x845e0000  lh          $fp, 0x0($v0)
    ctx->pc = 0x766740u;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x766744: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x766744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x766748: 0x109e0065  beq         $a0, $fp, . + 4 + (0x65 << 2)
    ctx->pc = 0x766748u;
    {
        const bool branch_taken_0x766748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 30));
        ctx->pc = 0x76674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766748u;
        // 0x76674c: 0xafa50020  sw          $a1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766748) {
            ctx->pc = 0x7668E0u;
            goto label_7668e0;
        }
    }
    ctx->pc = 0x766750u;
    // 0x766750: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x766750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x766754: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x766754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x766758: 0xe2b818  mult        $s7, $a3, $v0
    ctx->pc = 0x766758u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
    // 0x76675c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x76675cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766760: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x766760u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x766764: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x766764u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766768: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x766768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x76676c: 0x3c140088  lui         $s4, 0x88
    ctx->pc = 0x76676cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)136 << 16));
    // 0x766770: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x766770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x766774: 0x2e39021  addu        $s2, $s7, $v1
    ctx->pc = 0x766774u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
label_766778:
    // 0x766778: 0x82500000  lb          $s0, 0x0($s2)
    ctx->pc = 0x766778u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76677c: 0x2b71021  addu        $v0, $s5, $s7
    ctx->pc = 0x76677cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x766780: 0x12000052  beqz        $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x766780u;
    {
        const bool branch_taken_0x766780 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x766784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766780u;
        // 0x766784: 0x3d62821  addu        $a1, $fp, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766780) {
            ctx->pc = 0x7668CCu;
            goto label_7668cc;
        }
    }
    ctx->pc = 0x766788u;
    // 0x766788: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x766788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x76678c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x76678cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x766790: 0x88871a73  lwl         $a3, 0x1A73($a0)
    ctx->pc = 0x766790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 6771); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x766794: 0x98871a70  lwr         $a3, 0x1A70($a0)
    ctx->pc = 0x766794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 6768); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x766798: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x766798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x76679c: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x76679cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7667a0: 0x80441be8  lb          $a0, 0x1BE8($v0)
    ctx->pc = 0x7667a0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7144)));
    // 0x7667a4: 0x1264001e  beq         $s3, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7667A4u;
    {
        const bool branch_taken_0x7667a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        ctx->pc = 0x7667A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7667A4u;
        // 0x7667a8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7667a4) {
            ctx->pc = 0x766820u;
            goto label_766820;
        }
    }
    ctx->pc = 0x7667ACu;
    // 0x7667ac: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7667acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7667b0: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7667b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x7667b4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7667b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7667b8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7667b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7667bc: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x7667bcu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x7667c0: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x7667c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x7667c4: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x7667C4u;
    {
        const bool branch_taken_0x7667c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7667C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7667C4u;
        // 0x7667c8: 0xfce30008  sd          $v1, 0x8($a3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7667c4) {
            ctx->pc = 0x7667E8u;
            goto label_7667e8;
        }
    }
    ctx->pc = 0x7667CCu;
    // 0x7667cc: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x7667ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x7667d0: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x7667d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7667d4: 0x2484b8f8  addiu       $a0, $a0, -0x4708
    ctx->pc = 0x7667d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949112));
    // 0x7667d8: 0xdc8200b8  ld          $v0, 0xB8($a0)
    ctx->pc = 0x7667d8u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x93B9B0u));
    // 0x7667dc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x7667dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x7667e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7667E0u;
    {
        const bool branch_taken_0x7667e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7667E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7667E0u;
        // 0x7667e4: 0xfcc80008  sd          $t0, 0x8($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7667e0) {
            ctx->pc = 0x766804u;
            goto label_766804;
        }
    }
    ctx->pc = 0x7667E8u;
label_7667e8:
    // 0x7667e8: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x7667e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x7667ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7667ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7667f0: 0x2529b8f8  addiu       $t1, $t1, -0x4708
    ctx->pc = 0x7667f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294949112));
    // 0x7667f4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x7667f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7667f8: 0xdd2200e8  ld          $v0, 0xE8($t1)
    ctx->pc = 0x7667f8u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x93B9E0u));
    // 0x7667fc: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x7667fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x766800: 0xfcc40008  sd          $a0, 0x8($a2)
    ctx->pc = 0x766800u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 4));
label_766804:
    // 0x766804: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x766804u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x766808: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x766808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x76680c: 0xc71023  subu        $v0, $a2, $a3
    ctx->pc = 0x76680cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x766810: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x766810u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x766814: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x766814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x766818: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x766818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x76681c: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x76681cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
label_766820:
    // 0x766820: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x766820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766824: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x766824u;
    {
        const bool branch_taken_0x766824 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x766828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766824u;
        // 0x766828: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766824) {
            ctx->pc = 0x76683Cu;
            goto label_76683c;
        }
    }
    ctx->pc = 0x76682Cu;
    // 0x76682c: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x76682cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x766830: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x766830u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x766834: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x766834u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x766838: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x766838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_76683c:
    // 0x76683c: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x76683Cu;
    {
        const bool branch_taken_0x76683c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x766840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76683Cu;
        // 0x766840: 0x8fa80014  lw          $t0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76683c) {
            ctx->pc = 0x766888u;
            goto label_766888;
        }
    }
    ctx->pc = 0x766844u;
    // 0x766844: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x766844u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x766848: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x766848u;
    {
        const bool branch_taken_0x766848 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x76684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766848u;
        // 0x76684c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766848) {
            ctx->pc = 0x76686Cu;
            goto label_76686c;
        }
    }
    ctx->pc = 0x766850u;
    // 0x766850: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x766850u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x766854: 0x26868b70  addiu       $a2, $s4, -0x7490
    ctx->pc = 0x766854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937456));
    // 0x766858: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x766858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x76685c: 0xc1d9652  jal         func_765948
    ctx->pc = 0x76685Cu;
    SET_GPR_U32(ctx, 31, 0x766864u);
    ctx->pc = 0x766860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76685Cu;
    // 0x766860: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x765948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765948u, 0x76685Cu, 0x766864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766864u;
label_766864:
    // 0x766864: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x766864u;
    {
        const bool branch_taken_0x766864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x766868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766864u;
        // 0x766868: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766864) {
            ctx->pc = 0x7668CCu;
            goto label_7668cc;
        }
    }
    ctx->pc = 0x76686Cu;
label_76686c:
    // 0x76686c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x76686cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x766870: 0x26868b70  addiu       $a2, $s4, -0x7490
    ctx->pc = 0x766870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937456));
    // 0x766874: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x766874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x766878: 0xc1d9594  jal         func_765650
    ctx->pc = 0x766878u;
    SET_GPR_U32(ctx, 31, 0x766880u);
    ctx->pc = 0x76687Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766878u;
    // 0x76687c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x765650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765650u, 0x766878u, 0x766880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766880u;
label_766880:
    // 0x766880: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x766880u;
    {
        const bool branch_taken_0x766880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x766884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766880u;
        // 0x766884: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766880) {
            ctx->pc = 0x7668CCu;
            goto label_7668cc;
        }
    }
    ctx->pc = 0x766888u;
label_766888:
    // 0x766888: 0x11000009  beqz        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x766888u;
    {
        const bool branch_taken_0x766888 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x76688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766888u;
        // 0x76688c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766888) {
            ctx->pc = 0x7668B0u;
            goto label_7668b0;
        }
    }
    ctx->pc = 0x766890u;
    // 0x766890: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x766890u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x766894: 0x26868b70  addiu       $a2, $s4, -0x7490
    ctx->pc = 0x766894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937456));
    // 0x766898: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x766898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x76689c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x76689cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7668a0: 0xc1d95cc  jal         func_765730
    ctx->pc = 0x7668A0u;
    SET_GPR_U32(ctx, 31, 0x7668A8u);
    ctx->pc = 0x7668A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7668A0u;
    // 0x7668a4: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x765730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765730u, 0x7668A0u, 0x7668A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7668A8u;
label_7668a8:
    // 0x7668a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7668A8u;
    {
        const bool branch_taken_0x7668a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7668ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7668A8u;
        // 0x7668ac: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7668a8) {
            ctx->pc = 0x7668CCu;
            goto label_7668cc;
        }
    }
    ctx->pc = 0x7668B0u;
label_7668b0:
    // 0x7668b0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x7668b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7668b4: 0x26868b70  addiu       $a2, $s4, -0x7490
    ctx->pc = 0x7668b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937456));
    // 0x7668b8: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x7668b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x7668bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7668bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7668c0: 0xc1d96c0  jal         func_765B00
    ctx->pc = 0x7668C0u;
    SET_GPR_U32(ctx, 31, 0x7668C8u);
    ctx->pc = 0x7668C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7668C0u;
    // 0x7668c4: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x765B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x765B00u, 0x7668C0u, 0x7668C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7668C8u;
label_7668c8:
    // 0x7668c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7668c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7668cc:
    // 0x7668cc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x7668ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7668d0: 0x2d0b021  addu        $s6, $s6, $s0
    ctx->pc = 0x7668d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x7668d4: 0x2aa2000c  slti        $v0, $s5, 0xC
    ctx->pc = 0x7668d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x7668d8: 0x1440ffa7  bnez        $v0, . + 4 + (-0x59 << 2)
    ctx->pc = 0x7668D8u;
    {
        const bool branch_taken_0x7668d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7668DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7668D8u;
        // 0x7668dc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7668d8) {
            ctx->pc = 0x766778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_766778;
        }
    }
    ctx->pc = 0x7668E0u;
label_7668e0:
    // 0x7668e0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x7668e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7668e4: 0x28e2000b  slti        $v0, $a3, 0xB
    ctx->pc = 0x7668e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x7668e8: 0x1440ff89  bnez        $v0, . + 4 + (-0x77 << 2)
    ctx->pc = 0x7668E8u;
    {
        const bool branch_taken_0x7668e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7668ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7668E8u;
        // 0x7668ec: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7668e8) {
            ctx->pc = 0x766710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_766710;
        }
    }
    ctx->pc = 0x7668F0u;
    // 0x7668f0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7668f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7668f4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7668f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7668f8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7668f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7668fc: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7668fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x766900: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x766900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x766904: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x766904u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x766908: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x766908u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76690c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x76690cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x766910: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x766910u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x766914: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x766914u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x766918: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x766918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76691c: 0x3e00008  jr          $ra
    ctx->pc = 0x76691Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x766920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76691Cu;
        // 0x766920: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76691Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x766924u;
    // 0x766924: 0x0  nop
    ctx->pc = 0x766924u;
    // NOP
}
