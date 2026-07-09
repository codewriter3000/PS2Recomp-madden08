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

// Function: FUN_00477618
// Address: 0x477618 - 0x477930
void FUN_00477618_0x477618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00477618_0x477618");
#endif

    switch (ctx->pc) {
        case 0x477668u: goto label_477668;
        case 0x477688u: goto label_477688;
        case 0x477690u: goto label_477690;
        case 0x477698u: goto label_477698;
        case 0x4776ecu: goto label_4776ec;
        case 0x477744u: goto label_477744;
        case 0x4777ecu: goto label_4777ec;
        case 0x477804u: goto label_477804;
        case 0x47785cu: goto label_47785c;
        case 0x4778c8u: goto label_4778c8;
        case 0x4778d4u: goto label_4778d4;
        case 0x4778dcu: goto label_4778dc;
        case 0x4778e4u: goto label_4778e4;
        case 0x4778f8u: goto label_4778f8;
        case 0x477900u: goto label_477900;
        default: break;
    }

    ctx->pc = 0x477618u;

    // 0x477618: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x477618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x47761c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x47761cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x477620: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x477620u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477624: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x477624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x477628: 0x26420d94  addiu       $v0, $s2, 0xD94
    ctx->pc = 0x477628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 3476));
    // 0x47762c: 0x26430dd4  addiu       $v1, $s2, 0xDD4
    ctx->pc = 0x47762cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3540));
    // 0x477630: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x477630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x477634: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x477634u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477638: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x477638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x47763c: 0x241e0084  addiu       $fp, $zero, 0x84
    ctx->pc = 0x47763cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x477640: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x477640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x477644: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x477644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x477648: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x477648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x47764c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x47764cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x477650: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x477650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x477654: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x477654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x477658: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x477658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x47765c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x47765cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x477660: 0x240405ac  addiu       $a0, $zero, 0x5AC
    ctx->pc = 0x477660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
    // 0x477664: 0x0  nop
    ctx->pc = 0x477664u;
    // NOP
label_477668:
    // 0x477668: 0x2402011e  addiu       $v0, $zero, 0x11E
    ctx->pc = 0x477668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 286));
    // 0x47766c: 0x264a018  mult        $s4, $s3, $a0
    ctx->pc = 0x47766cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x477670: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x477670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x477674: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x477674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477678: 0x26770001  addiu       $s7, $s3, 0x1
    ctx->pc = 0x477678u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x47767c: 0x52b021  addu        $s6, $v0, $s2
    ctx->pc = 0x47767cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x477680: 0x292a821  addu        $s5, $s4, $s2
    ctx->pc = 0x477680u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x477684: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x477684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_477688:
    // 0x477688: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x477688u;
    SET_GPR_U32(ctx, 31, 0x477690u);
    ctx->pc = 0x47768Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477688u;
    // 0x47768c: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x477688u, 0x477690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477690u;
label_477690:
    // 0x477690: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x477690u;
    SET_GPR_U32(ctx, 31, 0x477698u);
    ctx->pc = 0x477694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477690u;
    // 0x477694: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x477690u, 0x477698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477698u;
label_477698:
    // 0x477698: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x477698u;
    {
        const bool branch_taken_0x477698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477698u;
        // 0x47769c: 0x23e1018  mult        $v0, $s1, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x477698) {
            ctx->pc = 0x4776D0u;
            goto label_4776d0;
        }
    }
    ctx->pc = 0x4776A0u;
    // 0x4776a0: 0x23e1818  mult        $v1, $s1, $fp
    ctx->pc = 0x4776a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4776a4: 0x96040b1e  lhu         $a0, 0xB1E($s0)
    ctx->pc = 0x4776a4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    // 0x4776a8: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4776a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4776ac: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4776acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4776b0: 0x9443000a  lhu         $v1, 0xA($v0)
    ctx->pc = 0x4776b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x4776b4: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4776B4u;
    {
        const bool branch_taken_0x4776b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x4776B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4776B4u;
        // 0x4776b8: 0x23e1018  mult        $v0, $s1, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4776b4) {
            ctx->pc = 0x4776D0u;
            goto label_4776d0;
        }
    }
    ctx->pc = 0x4776BCu;
    // 0x4776bc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4776bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4776c0: 0x8c6201b0  lw          $v0, 0x1B0($v1)
    ctx->pc = 0x4776c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 432)));
    // 0x4776c4: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x4776c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x4776c8: 0xac6201b0  sw          $v0, 0x1B0($v1)
    ctx->pc = 0x4776c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 432), GPR_U32(ctx, 2));
    // 0x4776cc: 0x23e1018  mult        $v0, $s1, $fp
    ctx->pc = 0x4776ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_4776d0:
    // 0x4776d0: 0x26040b14  addiu       $a0, $s0, 0xB14
    ctx->pc = 0x4776d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2836));
    // 0x4776d4: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x4776d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x4776d8: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x4776d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x4776dc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x4776dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x4776e0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4776E0u;
    {
        const bool branch_taken_0x4776e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4776E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4776E0u;
        // 0x4776e4: 0x24620080  addiu       $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4776e0) {
            ctx->pc = 0x477740u;
            goto label_477740;
        }
    }
    ctx->pc = 0x4776E8u;
    // 0x4776e8: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x4776e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4776ec:
    // 0x4776ec: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x4776ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4776f0: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x4776f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4776f4: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x4776f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4776f8: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x4776f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4776fc: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x4776fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x477700: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x477700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x477704: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x477704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x477708: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x477708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x47770c: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x47770cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477710: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x477710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477714: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x477714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477718: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x477718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47771c: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x47771cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477720: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x477720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477724: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x477724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477728: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x477728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47772c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x47772cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x477730: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x477730u;
    {
        const bool branch_taken_0x477730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x477734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477730u;
        // 0x477734: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477730) {
            ctx->pc = 0x4776ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4776ec;
        }
    }
    ctx->pc = 0x477738u;
    // 0x477738: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x477738u;
    {
        const bool branch_taken_0x477738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x477738) {
            ctx->pc = 0x477770u;
            goto label_477770;
        }
    }
    ctx->pc = 0x477740u;
label_477740:
    // 0x477740: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x477740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_477744:
    // 0x477744: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x477744u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x477748: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x477748u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x47774c: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x47774cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x477750: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x477750u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x477754: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x477754u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
    // 0x477758: 0xfc870008  sd          $a3, 0x8($a0)
    ctx->pc = 0x477758u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 7));
    // 0x47775c: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x47775cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x477760: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x477760u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x477764: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x477764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x477768: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x477768u;
    {
        const bool branch_taken_0x477768 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477768u;
        // 0x47776c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477768) {
            ctx->pc = 0x477744u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477744;
        }
    }
    ctx->pc = 0x477770u;
label_477770:
    // 0x477770: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x477770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x477774: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x477774u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x477778: 0x8e030c28  lw          $v1, 0xC28($s0)
    ctx->pc = 0x477778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3112)));
    // 0x47777c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x47777Cu;
    {
        const bool branch_taken_0x47777c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x477780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47777Cu;
        // 0x477780: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47777c) {
            ctx->pc = 0x4777C4u;
            goto label_4777c4;
        }
    }
    ctx->pc = 0x477784u;
    // 0x477784: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x477784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x477788: 0x961021  addu        $v0, $a0, $s6
    ctx->pc = 0x477788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x47778c: 0x68460b5f  ldl         $a2, 0xB5F($v0)
    ctx->pc = 0x47778cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2911); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x477790: 0x6c460b58  ldr         $a2, 0xB58($v0)
    ctx->pc = 0x477790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2904); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x477794: 0x68470b67  ldl         $a3, 0xB67($v0)
    ctx->pc = 0x477794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2919); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x477798: 0x6c470b60  ldr         $a3, 0xB60($v0)
    ctx->pc = 0x477798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2912); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x47779c: 0x68480b6f  ldl         $t0, 0xB6F($v0)
    ctx->pc = 0x47779cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2927); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4777a0: 0x6c480b68  ldr         $t0, 0xB68($v0)
    ctx->pc = 0x4777a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2920); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4777a4: 0x84490b70  lh          $t1, 0xB70($v0)
    ctx->pc = 0x4777a4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2928)));
    // 0x4777a8: 0xb0660007  sdl         $a2, 0x7($v1)
    ctx->pc = 0x4777a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4777ac: 0xb4660000  sdr         $a2, 0x0($v1)
    ctx->pc = 0x4777acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4777b0: 0xb067000f  sdl         $a3, 0xF($v1)
    ctx->pc = 0x4777b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4777b4: 0xb4670008  sdr         $a3, 0x8($v1)
    ctx->pc = 0x4777b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4777b8: 0xb0680017  sdl         $t0, 0x17($v1)
    ctx->pc = 0x4777b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4777bc: 0xb4680010  sdr         $t0, 0x10($v1)
    ctx->pc = 0x4777bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4777c0: 0xa4690018  sh          $t1, 0x18($v1)
    ctx->pc = 0x4777c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 9));
label_4777c4:
    // 0x4777c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4777c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4777c8: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x4777c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4777cc: 0x1440ffae  bnez        $v0, . + 4 + (-0x52 << 2)
    ctx->pc = 0x4777CCu;
    {
        const bool branch_taken_0x4777cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4777D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4777CCu;
        // 0x4777d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4777cc) {
            ctx->pc = 0x477688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477688;
        }
    }
    ctx->pc = 0x4777D4u;
    // 0x4777d4: 0x32f300ff  andi        $s3, $s7, 0xFF
    ctx->pc = 0x4777d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x4777d8: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x4777d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4777dc: 0x1440ffa2  bnez        $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x4777DCu;
    {
        const bool branch_taken_0x4777dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4777E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4777DCu;
        // 0x4777e0: 0x240405ac  addiu       $a0, $zero, 0x5AC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4777dc) {
            ctx->pc = 0x477668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477668;
        }
    }
    ctx->pc = 0x4777E4u;
    // 0x4777e4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x4777E4u;
    SET_GPR_U32(ctx, 31, 0x4777ECu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x4777E4u, 0x4777ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4777ECu;
label_4777ec:
    // 0x4777ec: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4777ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4777f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4777f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4777f4: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x4777f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x4777f8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x4777f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x4777fc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4777FCu;
    {
        const bool branch_taken_0x4777fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4777fc) {
            ctx->pc = 0x47785Cu;
            goto label_47785c;
        }
    }
    ctx->pc = 0x477804u;
label_477804:
    // 0x477804: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x477804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x477808: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x477808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x47780c: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x47780cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x477810: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x477810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x477814: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x477814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x477818: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x477818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x47781c: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x47781cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x477820: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x477820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x477824: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x477824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477828: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x477828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47782c: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x47782cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477830: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x477830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477834: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x477834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477838: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x477838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47783c: 0xb087001f  sdl         $a3, 0x1F($a0)
    ctx->pc = 0x47783cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477840: 0xb4870018  sdr         $a3, 0x18($a0)
    ctx->pc = 0x477840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x477844: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x477844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x477848: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x477848u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47784c: 0x1468ffed  bne         $v1, $t0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x47784Cu;
    {
        const bool branch_taken_0x47784c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x477850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47784Cu;
        // 0x477850: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47784c) {
            ctx->pc = 0x477804u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477804;
        }
    }
    ctx->pc = 0x477854u;
    // 0x477854: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x477854u;
    {
        const bool branch_taken_0x477854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x477854) {
            ctx->pc = 0x47788Cu;
            goto label_47788c;
        }
    }
    ctx->pc = 0x47785Cu;
label_47785c:
    // 0x47785c: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x47785cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x477860: 0xdc620008  ld          $v0, 0x8($v1)
    ctx->pc = 0x477860u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x477864: 0xdc650010  ld          $a1, 0x10($v1)
    ctx->pc = 0x477864u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x477868: 0xdc660018  ld          $a2, 0x18($v1)
    ctx->pc = 0x477868u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x47786c: 0xfc890000  sd          $t1, 0x0($a0)
    ctx->pc = 0x47786cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 9));
    // 0x477870: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x477870u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x477874: 0xfc850010  sd          $a1, 0x10($a0)
    ctx->pc = 0x477874u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 5));
    // 0x477878: 0xfc860018  sd          $a2, 0x18($a0)
    ctx->pc = 0x477878u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 6));
    // 0x47787c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x47787cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x477880: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x477880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x477884: 0x1467fff5  bne         $v1, $a3, . + 4 + (-0xB << 2)
    ctx->pc = 0x477884u;
    {
        const bool branch_taken_0x477884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x477888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477884u;
        // 0x477888: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477884) {
            ctx->pc = 0x47785Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47785c;
        }
    }
    ctx->pc = 0x47788Cu;
label_47788c:
    // 0x47788c: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x47788cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x477890: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x477890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x477894: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x477894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x477898: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x477898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x47789c: 0x68620017  ldl         $v0, 0x17($v1)
    ctx->pc = 0x47789cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4778a0: 0x6c620010  ldr         $v0, 0x10($v1)
    ctx->pc = 0x4778a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4778a4: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x4778a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4778a8: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x4778a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4778ac: 0xb089000f  sdl         $t1, 0xF($a0)
    ctx->pc = 0x4778acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4778b0: 0xb4890008  sdr         $t1, 0x8($a0)
    ctx->pc = 0x4778b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4778b4: 0xb0820017  sdl         $v0, 0x17($a0)
    ctx->pc = 0x4778b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4778b8: 0xb4820010  sdr         $v0, 0x10($a0)
    ctx->pc = 0x4778b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4778bc: 0x8e450e00  lw          $a1, 0xE00($s2)
    ctx->pc = 0x4778bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3584)));
    // 0x4778c0: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x4778C0u;
    SET_GPR_U32(ctx, 31, 0x4778C8u);
    ctx->pc = 0x4778C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4778C0u;
    // 0x4778c4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x4778C0u, 0x4778C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4778C8u;
label_4778c8:
    // 0x4778c8: 0x8e450e04  lw          $a1, 0xE04($s2)
    ctx->pc = 0x4778c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3588)));
    // 0x4778cc: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x4778CCu;
    SET_GPR_U32(ctx, 31, 0x4778D4u);
    ctx->pc = 0x4778D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4778CCu;
    // 0x4778d0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x4778CCu, 0x4778D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4778D4u;
label_4778d4:
    // 0x4778d4: 0xc1472be  jal         func_51CAF8
    ctx->pc = 0x4778D4u;
    SET_GPR_U32(ctx, 31, 0x4778DCu);
    ctx->pc = 0x4778D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4778D4u;
    // 0x4778d8: 0x92440e10  lbu         $a0, 0xE10($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CAF8u, 0x4778D4u, 0x4778DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4778DCu;
label_4778dc:
    // 0x4778dc: 0xc16681c  jal         func_59A070
    ctx->pc = 0x4778DCu;
    SET_GPR_U32(ctx, 31, 0x4778E4u);
    ctx->pc = 0x59A070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A070u, 0x4778DCu, 0x4778E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4778E4u;
label_4778e4:
    // 0x4778e4: 0x92430e12  lbu         $v1, 0xE12($s2)
    ctx->pc = 0x4778e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3602)));
    // 0x4778e8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4778E8u;
    {
        const bool branch_taken_0x4778e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4778ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4778E8u;
        // 0x4778ec: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4778e8) {
            ctx->pc = 0x477904u;
            goto label_477904;
        }
    }
    ctx->pc = 0x4778F0u;
    // 0x4778f0: 0xc1667fa  jal         func_599FE8
    ctx->pc = 0x4778F0u;
    SET_GPR_U32(ctx, 31, 0x4778F8u);
    ctx->pc = 0x4778F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4778F0u;
    // 0x4778f4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599FE8u, 0x4778F0u, 0x4778F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4778F8u;
label_4778f8:
    // 0x4778f8: 0xc166dd6  jal         func_59B758
    ctx->pc = 0x4778F8u;
    SET_GPR_U32(ctx, 31, 0x477900u);
    ctx->pc = 0x4778FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4778F8u;
    // 0x4778fc: 0x92440e13  lbu         $a0, 0xE13($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3603)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B758u, 0x4778F8u, 0x477900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477900u;
label_477900:
    // 0x477900: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x477900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_477904:
    // 0x477904: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x477904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x477908: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x477908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x47790c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x47790cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x477910: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x477910u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x477914: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x477914u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x477918: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x477918u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47791c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x47791cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x477920: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x477920u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x477924: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x477924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x477928: 0x3e00008  jr          $ra
    ctx->pc = 0x477928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477928u;
        // 0x47792c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x477928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x477930u;
}
