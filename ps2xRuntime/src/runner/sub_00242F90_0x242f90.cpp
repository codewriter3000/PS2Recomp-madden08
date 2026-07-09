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

// Function: sub_00242F90
// Address: 0x242f90 - 0x243098
void sub_00242F90_0x242f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242F90_0x242f90");
#endif

    switch (ctx->pc) {
        case 0x242ff0u: goto label_242ff0;
        case 0x243024u: goto label_243024;
        case 0x24302cu: goto label_24302c;
        case 0x243054u: goto label_243054;
        case 0x24306cu: goto label_24306c;
        case 0x24307cu: goto label_24307c;
        default: break;
    }

    ctx->pc = 0x242f90u;

    // 0x242f90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x242f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x242f94: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x242f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x242f98: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x242f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x242f9c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x242f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x242fa0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x242fa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x242fa4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x242fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x242fa8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x242fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242fac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x242facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x242fb0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x242fb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242fb4: 0x2449e628  addiu       $t1, $v0, -0x19D8
    ctx->pc = 0x242fb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960680));
    // 0x242fb8: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x242fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x242fbc: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x242fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x242fc0: 0x81270004  lb          $a3, 0x4($t1)
    ctx->pc = 0x242fc0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x14E62Cu));
    // 0x242fc4: 0x81280005  lb          $t0, 0x5($t1)
    ctx->pc = 0x242fc4u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14E62Du));
    // 0x242fc8: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x242fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x242fcc: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x242fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x242fd0: 0xa3a70004  sb          $a3, 0x4($sp)
    ctx->pc = 0x242fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x242fd4: 0xa3a80005  sb          $t0, 0x5($sp)
    ctx->pc = 0x242fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x242fd8: 0x81230006  lb          $v1, 0x6($t1)
    ctx->pc = 0x242fd8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14E62Eu));
    // 0x242fdc: 0xa3a30006  sb          $v1, 0x6($sp)
    ctx->pc = 0x242fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x242fe0: 0x37a40007  ori         $a0, $sp, 0x7
    ctx->pc = 0x242fe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)7);
    // 0x242fe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x242fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242fe8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x242FE8u;
    SET_GPR_U32(ctx, 31, 0x242FF0u);
    ctx->pc = 0x242FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242FE8u;
    // 0x242fec: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x242FE8u, 0x242FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242FF0u;
label_242ff0:
    // 0x242ff0: 0x9782e192  lhu         $v0, -0x1E6E($gp)
    ctx->pc = 0x242ff0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959506)));
    // 0x242ff4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x242ff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x242ff8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x242FF8u;
    {
        const bool branch_taken_0x242ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x242FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242FF8u;
        // 0x242ffc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242ff8) {
            ctx->pc = 0x24305Cu;
            goto label_24305c;
        }
    }
    ctx->pc = 0x243000u;
    // 0x243000: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x243000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x243004: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243008: 0x24424bd0  addiu       $v0, $v0, 0x4BD0
    ctx->pc = 0x243008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19408));
    // 0x24300c: 0x24a5e630  addiu       $a1, $a1, -0x19D0
    ctx->pc = 0x24300cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960688));
    // 0x243010: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x243010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243014: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243018: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x243018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24301c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24301Cu;
    SET_GPR_U32(ctx, 31, 0x243024u);
    ctx->pc = 0x243020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24301Cu;
    // 0x243020: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24301Cu, 0x243024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243024u;
label_243024:
    // 0x243024: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x243024u;
    SET_GPR_U32(ctx, 31, 0x24302Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x243024u, 0x24302Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24302Cu;
label_24302c:
    // 0x24302c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x24302cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243030: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x243030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x243034: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x243034u;
    {
        const bool branch_taken_0x243034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243034) {
            ctx->pc = 0x243038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243034u;
            // 0x243038: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24303Cu;
            goto label_24303c;
        }
    }
    ctx->pc = 0x24303Cu;
label_24303c:
    // 0x24303c: 0x24a5b928  addiu       $a1, $a1, -0x46D8
    ctx->pc = 0x24303cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949160));
    // 0x243040: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x243040u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x243044: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x243044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243048: 0x3012  mflo        $a2
    ctx->pc = 0x243048u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x24304c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24304Cu;
    SET_GPR_U32(ctx, 31, 0x243054u);
    ctx->pc = 0x243050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24304Cu;
    // 0x243050: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24304Cu, 0x243054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243054u;
label_243054:
    // 0x243054: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x243054u;
    {
        const bool branch_taken_0x243054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243054u;
        // 0x243058: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243054) {
            ctx->pc = 0x243070u;
            goto label_243070;
        }
    }
    ctx->pc = 0x24305Cu;
label_24305c:
    // 0x24305c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24305cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x243060: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x243060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243064: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x243064u;
    SET_GPR_U32(ctx, 31, 0x24306Cu);
    ctx->pc = 0x243068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243064u;
    // 0x243068: 0x24a5b910  addiu       $a1, $a1, -0x46F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x243064u, 0x24306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24306Cu;
label_24306c:
    // 0x24306c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24306cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_243070:
    // 0x243070: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x243070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243074: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x243074u;
    SET_GPR_U32(ctx, 31, 0x24307Cu);
    ctx->pc = 0x243078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243074u;
    // 0x243078: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x243074u, 0x24307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24307Cu;
label_24307c:
    // 0x24307c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x24307cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x243080: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x243080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x243084: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x243084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x243088: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x243088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24308c: 0x3e00008  jr          $ra
    ctx->pc = 0x24308Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24308Cu;
        // 0x243090: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24308Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243094u;
    // 0x243094: 0x0  nop
    ctx->pc = 0x243094u;
    // NOP
}
