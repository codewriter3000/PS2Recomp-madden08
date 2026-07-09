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

// Function: FUN_00298878
// Address: 0x298878 - 0x298958
void FUN_00298878_0x298878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00298878_0x298878");
#endif

    switch (ctx->pc) {
        case 0x2988acu: goto label_2988ac;
        case 0x2988e0u: goto label_2988e0;
        case 0x298924u: goto label_298924;
        default: break;
    }

    ctx->pc = 0x298878u;

    // 0x298878: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x298878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29887c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x29887cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x298880: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x298880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x298884: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x298884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x298888: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x298888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29888c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x29888cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x298890: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x298890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x298894: 0x1082002c  beq         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x298894u;
    {
        const bool branch_taken_0x298894 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x298898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298894u;
        // 0x298898: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298894) {
            ctx->pc = 0x298948u;
            goto label_298948;
        }
    }
    ctx->pc = 0x29889Cu;
    // 0x29889c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x29889cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2988a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2988a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2988a4: 0xc0a620c  jal         func_298830
    ctx->pc = 0x2988A4u;
    SET_GPR_U32(ctx, 31, 0x2988ACu);
    ctx->pc = 0x2988A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2988A4u;
    // 0x2988a8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x298830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298830u, 0x2988A4u, 0x2988ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2988ACu;
label_2988ac:
    // 0x2988ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2988acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2988b0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2988b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2988b4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x2988b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2988b8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2988b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2988bc: 0x443821  addu        $a3, $v0, $a0
    ctx->pc = 0x2988bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2988c0: 0x18e0001a  blez        $a3, . + 4 + (0x1A << 2)
    ctx->pc = 0x2988C0u;
    {
        const bool branch_taken_0x2988c0 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x2988C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2988C0u;
        // 0x2988c4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2988c0) {
            ctx->pc = 0x29892Cu;
            goto label_29892c;
        }
    }
    ctx->pc = 0x2988C8u;
    // 0x2988c8: 0x14670007  bne         $v1, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x2988C8u;
    {
        const bool branch_taken_0x2988c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x2988CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2988C8u;
        // 0x2988cc: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2988c8) {
            ctx->pc = 0x2988E8u;
            goto label_2988e8;
        }
    }
    ctx->pc = 0x2988D0u;
    // 0x2988d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2988d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2988d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2988d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2988d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2988D8u;
    SET_GPR_U32(ctx, 31, 0x2988E0u);
    ctx->pc = 0x2988DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2988D8u;
    // 0x2988dc: 0x24a5d378  addiu       $a1, $a1, -0x2C88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2988D8u, 0x2988E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2988E0u;
label_2988e0:
    // 0x2988e0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2988E0u;
    {
        const bool branch_taken_0x2988e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2988E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2988E0u;
        // 0x2988e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2988e0) {
            ctx->pc = 0x29894Cu;
            goto label_29894c;
        }
    }
    ctx->pc = 0x2988E8u;
label_2988e8:
    // 0x2988e8: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x2988e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2988ec: 0x663018  mult        $a2, $v1, $a2
    ctx->pc = 0x2988ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x2988f0: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x2988f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2988f4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2988f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2988f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2988f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2988fc: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2988FCu;
    {
        const bool branch_taken_0x2988fc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2988fc) {
            ctx->pc = 0x298900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2988FCu;
            // 0x298900: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x298904u;
            goto label_298904;
        }
    }
    ctx->pc = 0x298904u;
label_298904:
    // 0x298904: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x298904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298908: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x298908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x29890c: 0xc7001a  div         $zero, $a2, $a3
    ctx->pc = 0x29890cu;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x298910: 0x3012  mflo        $a2
    ctx->pc = 0x298910u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x298914: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x298914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x298918: 0x3012  mflo        $a2
    ctx->pc = 0x298918u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x29891c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29891Cu;
    SET_GPR_U32(ctx, 31, 0x298924u);
    ctx->pc = 0x298920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29891Cu;
    // 0x298920: 0x24a5d380  addiu       $a1, $a1, -0x2C80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29891Cu, 0x298924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298924u;
label_298924:
    // 0x298924: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x298924u;
    {
        const bool branch_taken_0x298924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298924u;
        // 0x298928: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298924) {
            ctx->pc = 0x29894Cu;
            goto label_29894c;
        }
    }
    ctx->pc = 0x29892Cu;
label_29892c:
    // 0x29892c: 0x2446d388  addiu       $a2, $v0, -0x2C78
    ctx->pc = 0x29892cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955912));
    // 0x298930: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x298930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x298934: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x298934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x298938: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x298938u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x29893c: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x29893cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298940: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x298940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298944: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x298944u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
label_298948:
    // 0x298948: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x298948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_29894c:
    // 0x29894c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29894cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x298950: 0x3e00008  jr          $ra
    ctx->pc = 0x298950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x298954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298950u;
        // 0x298954: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x298958u;
}
