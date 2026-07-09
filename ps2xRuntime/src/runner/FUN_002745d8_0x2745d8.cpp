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

// Function: FUN_002745d8
// Address: 0x2745d8 - 0x2746f0
void FUN_002745d8_0x2745d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002745d8_0x2745d8");
#endif

    switch (ctx->pc) {
        case 0x274648u: goto label_274648;
        case 0x274650u: goto label_274650;
        case 0x274660u: goto label_274660;
        case 0x27468cu: goto label_27468c;
        case 0x2746c4u: goto label_2746c4;
        case 0x2746d4u: goto label_2746d4;
        default: break;
    }

    ctx->pc = 0x2745d8u;

    // 0x2745d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2745d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2745dc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2745dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2745e0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2745e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2745e4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2745e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2745e8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x2745e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2745ec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2745ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2745f0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x2745f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2745f4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2745f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2745f8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2745f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2745fc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2745fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x274600: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x274600u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274604: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x274604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x274608: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x274608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27460c: 0x2449d108  addiu       $t1, $v0, -0x2EF8
    ctx->pc = 0x27460cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955272));
    // 0x274610: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x274610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x274614: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x274614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x274618: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x274618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x27461c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x27461cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x274620: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x274620u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x15D114u));
    // 0x274624: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x274624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x274628: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x274628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27462c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x27462cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x274630: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x274630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x274634: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x274634u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x274638: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x274638u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x15D115u));
    // 0x27463c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x27463cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x274640: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x274640u;
    SET_GPR_U32(ctx, 31, 0x274648u);
    ctx->pc = 0x274644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274640u;
    // 0x274644: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x274640u, 0x274648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274648u;
label_274648:
    // 0x274648: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x274648u;
    SET_GPR_U32(ctx, 31, 0x274650u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x274648u, 0x274650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274650u;
label_274650:
    // 0x274650: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x274650u;
    {
        const bool branch_taken_0x274650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274650u;
        // 0x274654: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274650) {
            ctx->pc = 0x274694u;
            goto label_274694;
        }
    }
    ctx->pc = 0x274658u;
    // 0x274658: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x274658u;
    SET_GPR_U32(ctx, 31, 0x274660u);
    ctx->pc = 0x27465Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274658u;
    // 0x27465c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x274658u, 0x274660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274660u;
label_274660:
    // 0x274660: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x274660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x274664: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x274664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x274668: 0x246317f0  addiu       $v1, $v1, 0x17F0
    ctx->pc = 0x274668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6128));
    // 0x27466c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27466cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x274670: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x274670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274674: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x274674u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x274678: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x274678u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27467c: 0x24a5f0e0  addiu       $a1, $a1, -0xF20
    ctx->pc = 0x27467cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963424));
    // 0x274680: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x274680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274684: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x274684u;
    SET_GPR_U32(ctx, 31, 0x27468Cu);
    ctx->pc = 0x274688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274684u;
    // 0x274688: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x274684u, 0x27468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27468Cu;
label_27468c:
    // 0x27468c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x27468Cu;
    {
        const bool branch_taken_0x27468c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27468Cu;
        // 0x274690: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27468c) {
            ctx->pc = 0x2746C8u;
            goto label_2746c8;
        }
    }
    ctx->pc = 0x274694u;
label_274694:
    // 0x274694: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x274694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x274698: 0x244217f0  addiu       $v0, $v0, 0x17F0
    ctx->pc = 0x274698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6128));
    // 0x27469c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x27469cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2746a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2746a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2746a4: 0x24c65610  addiu       $a2, $a2, 0x5610
    ctx->pc = 0x2746a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22032));
    // 0x2746a8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2746a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2746ac: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2746acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2746b0: 0xa4d10004  sh          $s1, 0x4($a2)
    ctx->pc = 0x2746b0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x885614u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885614u, _value); } while (0);
    // 0x2746b4: 0x24a5f110  addiu       $a1, $a1, -0xEF0
    ctx->pc = 0x2746b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963472));
    // 0x2746b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2746b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2746bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2746BCu;
    SET_GPR_U32(ctx, 31, 0x2746C4u);
    ctx->pc = 0x2746C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2746BCu;
    // 0x2746c0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2746BCu, 0x2746C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2746C4u;
label_2746c4:
    // 0x2746c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2746c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2746c8:
    // 0x2746c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2746c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2746cc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2746CCu;
    SET_GPR_U32(ctx, 31, 0x2746D4u);
    ctx->pc = 0x2746D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2746CCu;
    // 0x2746d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2746CCu, 0x2746D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2746D4u;
label_2746d4:
    // 0x2746d4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2746d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2746d8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2746d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2746dc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2746dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2746e0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2746e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2746e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2746e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2746e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2746E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2746ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2746E8u;
        // 0x2746ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2746E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2746F0u;
}
