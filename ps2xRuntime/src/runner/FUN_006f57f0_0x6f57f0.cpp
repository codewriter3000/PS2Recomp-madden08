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

// Function: FUN_006f57f0
// Address: 0x6f57f0 - 0x6f5928
void FUN_006f57f0_0x6f57f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f57f0_0x6f57f0");
#endif

    switch (ctx->pc) {
        case 0x6f57f0u: goto label_6f57f0;
        case 0x6f57f4u: goto label_6f57f4;
        case 0x6f57f8u: goto label_6f57f8;
        case 0x6f57fcu: goto label_6f57fc;
        case 0x6f5800u: goto label_6f5800;
        case 0x6f5804u: goto label_6f5804;
        case 0x6f5808u: goto label_6f5808;
        case 0x6f580cu: goto label_6f580c;
        case 0x6f5810u: goto label_6f5810;
        case 0x6f5814u: goto label_6f5814;
        case 0x6f5818u: goto label_6f5818;
        case 0x6f581cu: goto label_6f581c;
        case 0x6f5820u: goto label_6f5820;
        case 0x6f5824u: goto label_6f5824;
        case 0x6f5828u: goto label_6f5828;
        case 0x6f582cu: goto label_6f582c;
        case 0x6f5830u: goto label_6f5830;
        case 0x6f5834u: goto label_6f5834;
        case 0x6f5838u: goto label_6f5838;
        case 0x6f583cu: goto label_6f583c;
        case 0x6f5840u: goto label_6f5840;
        case 0x6f5844u: goto label_6f5844;
        case 0x6f5848u: goto label_6f5848;
        case 0x6f584cu: goto label_6f584c;
        case 0x6f5850u: goto label_6f5850;
        case 0x6f5854u: goto label_6f5854;
        case 0x6f5858u: goto label_6f5858;
        case 0x6f585cu: goto label_6f585c;
        case 0x6f5860u: goto label_6f5860;
        case 0x6f5864u: goto label_6f5864;
        case 0x6f5868u: goto label_6f5868;
        case 0x6f586cu: goto label_6f586c;
        case 0x6f5870u: goto label_6f5870;
        case 0x6f5874u: goto label_6f5874;
        case 0x6f5878u: goto label_6f5878;
        case 0x6f587cu: goto label_6f587c;
        case 0x6f5880u: goto label_6f5880;
        case 0x6f5884u: goto label_6f5884;
        case 0x6f5888u: goto label_6f5888;
        case 0x6f588cu: goto label_6f588c;
        case 0x6f5890u: goto label_6f5890;
        case 0x6f5894u: goto label_6f5894;
        case 0x6f5898u: goto label_6f5898;
        case 0x6f589cu: goto label_6f589c;
        case 0x6f58a0u: goto label_6f58a0;
        case 0x6f58a4u: goto label_6f58a4;
        case 0x6f58a8u: goto label_6f58a8;
        case 0x6f58acu: goto label_6f58ac;
        case 0x6f58b0u: goto label_6f58b0;
        case 0x6f58b4u: goto label_6f58b4;
        case 0x6f58b8u: goto label_6f58b8;
        case 0x6f58bcu: goto label_6f58bc;
        case 0x6f58c0u: goto label_6f58c0;
        case 0x6f58c4u: goto label_6f58c4;
        case 0x6f58c8u: goto label_6f58c8;
        case 0x6f58ccu: goto label_6f58cc;
        case 0x6f58d0u: goto label_6f58d0;
        case 0x6f58d4u: goto label_6f58d4;
        case 0x6f58d8u: goto label_6f58d8;
        case 0x6f58dcu: goto label_6f58dc;
        case 0x6f58e0u: goto label_6f58e0;
        case 0x6f58e4u: goto label_6f58e4;
        case 0x6f58e8u: goto label_6f58e8;
        case 0x6f58ecu: goto label_6f58ec;
        case 0x6f58f0u: goto label_6f58f0;
        case 0x6f58f4u: goto label_6f58f4;
        case 0x6f58f8u: goto label_6f58f8;
        case 0x6f58fcu: goto label_6f58fc;
        case 0x6f5900u: goto label_6f5900;
        case 0x6f5904u: goto label_6f5904;
        case 0x6f5908u: goto label_6f5908;
        case 0x6f590cu: goto label_6f590c;
        case 0x6f5910u: goto label_6f5910;
        case 0x6f5914u: goto label_6f5914;
        case 0x6f5918u: goto label_6f5918;
        case 0x6f591cu: goto label_6f591c;
        case 0x6f5920u: goto label_6f5920;
        case 0x6f5924u: goto label_6f5924;
        default: break;
    }

    ctx->pc = 0x6f57f0u;

label_6f57f0:
    // 0x6f57f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6f57f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_6f57f4:
    // 0x6f57f4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6f57f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_6f57f8:
    // 0x6f57f8: 0x24467ea8  addiu       $a2, $v0, 0x7EA8
    ctx->pc = 0x6f57f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32424));
label_6f57fc:
    // 0x6f57fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f57fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_6f5800:
    // 0x6f5800: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f5800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_6f5804:
    // 0x6f5804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f5804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f5808:
    // 0x6f5808: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f5808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_6f580c:
    // 0x6f580c: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x6f580cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6f5810:
    // 0x6f5810: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f5810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_6f5814:
    // 0x6f5814: 0x24c9000a  addiu       $t1, $a2, 0xA
    ctx->pc = 0x6f5814u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 10));
label_6f5818:
    // 0x6f5818: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f5818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_6f581c:
    // 0x6f581c: 0x2408001c  addiu       $t0, $zero, 0x1C
    ctx->pc = 0x6f581cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_6f5820:
    // 0x6f5820: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x6f5820u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_6f5824:
    // 0x6f5824: 0x0  nop
    ctx->pc = 0x6f5824u;
    // NOP
label_6f5828:
    // 0x6f5828: 0xaa1818  mult        $v1, $a1, $t2
    ctx->pc = 0x6f5828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6f582c:
    // 0x6f582c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x6f582cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6f5830:
    // 0x6f5830: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x6f5830u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6f5834:
    // 0x6f5834: 0x2ca4001b  sltiu       $a0, $a1, 0x1B
    ctx->pc = 0x6f5834u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
label_6f5838:
    // 0x6f5838: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x6f5838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_6f583c:
    // 0x6f583c: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x6f583cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_6f5840:
    // 0x6f5840: 0xa0480009  sb          $t0, 0x9($v0)
    ctx->pc = 0x6f5840u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 8));
label_6f5844:
    // 0x6f5844: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x6f5844u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
label_6f5848:
    // 0x6f5848: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
label_6f584c:
    if (ctx->pc == 0x6F584Cu) {
        ctx->pc = 0x6F584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5848u;
        // 0x6f584c: 0xa4670000  sh          $a3, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5850u;
        goto label_6f5850;
    }
    ctx->pc = 0x6F5848u;
    {
        const bool branch_taken_0x6f5848 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5848u;
        // 0x6f584c: 0xa4670000  sh          $a3, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5848) {
            ctx->pc = 0x6F5828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f5828;
        }
    }
    ctx->pc = 0x6F5850u;
label_6f5850:
    // 0x6f5850: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f5850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6f5854:
    // 0x6f5854: 0x9385c74e  lbu         $a1, -0x38B2($gp)
    ctx->pc = 0x6f5854u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952782)));
label_6f5858:
    // 0x6f5858: 0xaf82c748  sw          $v0, -0x38B8($gp)
    ctx->pc = 0x6f5858u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952776), GPR_U32(ctx, 2));
label_6f585c:
    // 0x6f585c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6f585cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f5860:
    // 0x6f5860: 0xaf80c744  sw          $zero, -0x38BC($gp)
    ctx->pc = 0x6f5860u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952772), GPR_U32(ctx, 0));
label_6f5864:
    // 0x6f5864: 0x14a30029  bne         $a1, $v1, . + 4 + (0x29 << 2)
label_6f5868:
    if (ctx->pc == 0x6F5868u) {
        ctx->pc = 0x6F5868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5864u;
        // 0x6f5868: 0xa780c74c  sh          $zero, -0x38B4($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294952780), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F586Cu;
        goto label_6f586c;
    }
    ctx->pc = 0x6F5864u;
    {
        const bool branch_taken_0x6f5864 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x6F5868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5864u;
        // 0x6f5868: 0xa780c74c  sh          $zero, -0x38B4($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294952780), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5864) {
            ctx->pc = 0x6F590Cu;
            goto label_6f590c;
        }
    }
    ctx->pc = 0x6F586Cu;
label_6f586c:
    // 0x6f586c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6f586cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_6f5870:
    // 0x6f5870: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x6f5870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
label_6f5874:
    // 0x6f5874: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6f5874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
label_6f5878:
    // 0x6f5878: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x6f5878u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
label_6f587c:
    // 0x6f587c: 0x2471e228  addiu       $s1, $v1, -0x1DD8
    ctx->pc = 0x6f587cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959656));
label_6f5880:
    // 0x6f5880: 0xa3a50006  sb          $a1, 0x6($sp)
    ctx->pc = 0x6f5880u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 5));
label_6f5884:
    // 0x6f5884: 0xa3a40007  sb          $a0, 0x7($sp)
    ctx->pc = 0x6f5884u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 4));
label_6f5888:
    // 0x6f5888: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x6f5888u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_6f588c:
    // 0x6f588c: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x6f588cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
label_6f5890:
    // 0x6f5890: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
label_6f5894:
    if (ctx->pc == 0x6F5894u) {
        ctx->pc = 0x6F5894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5890u;
        // 0x6f5894: 0xa3a00005  sb          $zero, 0x5($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5898u;
        goto label_6f5898;
    }
    ctx->pc = 0x6F5890u;
    {
        const bool branch_taken_0x6f5890 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5890u;
        // 0x6f5894: 0xa3a00005  sb          $zero, 0x5($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5890) {
            ctx->pc = 0x6F590Cu;
            goto label_6f590c;
        }
    }
    ctx->pc = 0x6F5898u;
label_6f5898:
    // 0x6f5898: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x6f5898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_6f589c:
    // 0x6f589c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x6f589cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_6f58a0:
    // 0x6f58a0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x6f58a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f58a4:
    // 0x6f58a4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x6f58a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f58a8:
    // 0x6f58a8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x6f58a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_6f58ac:
    // 0x6f58ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6f58acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6f58b0:
    // 0x6f58b0: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x6f58b0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6f58b4:
    // 0x6f58b4: 0x40f809  jalr        $v0
label_6f58b8:
    if (ctx->pc == 0x6F58B8u) {
        ctx->pc = 0x6F58B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F58B4u;
        // 0x6f58b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F58BCu;
        goto label_6f58bc;
    }
    ctx->pc = 0x6F58B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F58BCu);
        ctx->pc = 0x6F58B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F58B4u;
        // 0x6f58b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F58B4u, 0x6F58BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F58BCu;
label_6f58bc:
    // 0x6f58bc: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x6f58bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_6f58c0:
    // 0x6f58c0: 0x40f809  jalr        $v0
label_6f58c4:
    if (ctx->pc == 0x6F58C4u) {
        ctx->pc = 0x6F58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F58C0u;
        // 0x6f58c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F58C8u;
        goto label_6f58c8;
    }
    ctx->pc = 0x6F58C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F58C8u);
        ctx->pc = 0x6F58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F58C0u;
        // 0x6f58c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F58C0u, 0x6F58C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F58C8u;
label_6f58c8:
    // 0x6f58c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_6f58cc:
    if (ctx->pc == 0x6F58CCu) {
        ctx->pc = 0x6F58CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F58C8u;
        // 0x6f58cc: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F58D0u;
        goto label_6f58d0;
    }
    ctx->pc = 0x6F58C8u;
    {
        const bool branch_taken_0x6f58c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F58CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F58C8u;
        // 0x6f58cc: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f58c8) {
            ctx->pc = 0x6F590Cu;
            goto label_6f590c;
        }
    }
    ctx->pc = 0x6F58D0u;
label_6f58d0:
    // 0x6f58d0: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x6f58d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_6f58d4:
    // 0x6f58d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6f58d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6f58d8:
    // 0x6f58d8: 0x40f809  jalr        $v0
label_6f58dc:
    if (ctx->pc == 0x6F58DCu) {
        ctx->pc = 0x6F58DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F58D8u;
        // 0x6f58dc: 0x3c100200  lui         $s0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F58E0u;
        goto label_6f58e0;
    }
    ctx->pc = 0x6F58D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F58E0u);
        ctx->pc = 0x6F58DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F58D8u;
        // 0x6f58dc: 0x3c100200  lui         $s0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F58D8u, 0x6F58E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F58E0u;
label_6f58e0:
    // 0x6f58e0: 0x3c12ff00  lui         $s2, 0xFF00
    ctx->pc = 0x6f58e0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65280 << 16));
label_6f58e4:
    // 0x6f58e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f58e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6f58e8:
    // 0x6f58e8: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x6f58e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_6f58ec:
    // 0x6f58ec: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x6f58ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6f58f0:
    // 0x6f58f0: 0x60f809  jalr        $v1
label_6f58f4:
    if (ctx->pc == 0x6F58F4u) {
        ctx->pc = 0x6F58F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F58F0u;
        // 0x6f58f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F58F8u;
        goto label_6f58f8;
    }
    ctx->pc = 0x6F58F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6F58F8u);
        ctx->pc = 0x6F58F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F58F0u;
        // 0x6f58f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F58F0u, 0x6F58F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F58F8u;
label_6f58f8:
    // 0x6f58f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6f58f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f58fc:
    // 0x6f58fc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x6f58fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_6f5900:
    // 0x6f5900: 0x1453fff9  bne         $v0, $s3, . + 4 + (-0x7 << 2)
label_6f5904:
    if (ctx->pc == 0x6F5904u) {
        ctx->pc = 0x6F5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5900u;
        // 0x6f5904: 0x2128021  addu        $s0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5908u;
        goto label_6f5908;
    }
    ctx->pc = 0x6F5900u;
    {
        const bool branch_taken_0x6f5900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x6F5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5900u;
        // 0x6f5904: 0x2128021  addu        $s0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5900) {
            ctx->pc = 0x6F58E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f58e8;
        }
    }
    ctx->pc = 0x6F5908u;
label_6f5908:
    // 0x6f5908: 0xa380c74e  sb          $zero, -0x38B2($gp)
    ctx->pc = 0x6f5908u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952782), (uint8_t)GPR_U32(ctx, 0));
label_6f590c:
    // 0x6f590c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f590cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6f5910:
    // 0x6f5910: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f5910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6f5914:
    // 0x6f5914: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f5914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6f5918:
    // 0x6f5918: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f5918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6f591c:
    // 0x6f591c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f591cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6f5920:
    // 0x6f5920: 0x3e00008  jr          $ra
label_6f5924:
    if (ctx->pc == 0x6F5924u) {
        ctx->pc = 0x6F5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5920u;
        // 0x6f5924: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5928u;
        goto label_fallthrough_0x6f5920;
    }
    ctx->pc = 0x6F5920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5920u;
        // 0x6f5924: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f5920:
    ctx->pc = 0x6F5928u;
}
