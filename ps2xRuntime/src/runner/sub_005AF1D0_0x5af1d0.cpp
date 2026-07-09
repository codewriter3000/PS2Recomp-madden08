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

// Function: sub_005AF1D0
// Address: 0x5af1d0 - 0x5af320
void sub_005AF1D0_0x5af1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AF1D0_0x5af1d0");
#endif

    switch (ctx->pc) {
        case 0x5af1d0u: goto label_5af1d0;
        case 0x5af1d4u: goto label_5af1d4;
        case 0x5af1d8u: goto label_5af1d8;
        case 0x5af1dcu: goto label_5af1dc;
        case 0x5af1e0u: goto label_5af1e0;
        case 0x5af1e4u: goto label_5af1e4;
        case 0x5af1e8u: goto label_5af1e8;
        case 0x5af1ecu: goto label_5af1ec;
        case 0x5af1f0u: goto label_5af1f0;
        case 0x5af1f4u: goto label_5af1f4;
        case 0x5af1f8u: goto label_5af1f8;
        case 0x5af1fcu: goto label_5af1fc;
        case 0x5af200u: goto label_5af200;
        case 0x5af204u: goto label_5af204;
        case 0x5af208u: goto label_5af208;
        case 0x5af20cu: goto label_5af20c;
        case 0x5af210u: goto label_5af210;
        case 0x5af214u: goto label_5af214;
        case 0x5af218u: goto label_5af218;
        case 0x5af21cu: goto label_5af21c;
        case 0x5af220u: goto label_5af220;
        case 0x5af224u: goto label_5af224;
        case 0x5af228u: goto label_5af228;
        case 0x5af22cu: goto label_5af22c;
        case 0x5af230u: goto label_5af230;
        case 0x5af234u: goto label_5af234;
        case 0x5af238u: goto label_5af238;
        case 0x5af23cu: goto label_5af23c;
        case 0x5af240u: goto label_5af240;
        case 0x5af244u: goto label_5af244;
        case 0x5af248u: goto label_5af248;
        case 0x5af24cu: goto label_5af24c;
        case 0x5af250u: goto label_5af250;
        case 0x5af254u: goto label_5af254;
        case 0x5af258u: goto label_5af258;
        case 0x5af25cu: goto label_5af25c;
        case 0x5af260u: goto label_5af260;
        case 0x5af264u: goto label_5af264;
        case 0x5af268u: goto label_5af268;
        case 0x5af26cu: goto label_5af26c;
        case 0x5af270u: goto label_5af270;
        case 0x5af274u: goto label_5af274;
        case 0x5af278u: goto label_5af278;
        case 0x5af27cu: goto label_5af27c;
        case 0x5af280u: goto label_5af280;
        case 0x5af284u: goto label_5af284;
        case 0x5af288u: goto label_5af288;
        case 0x5af28cu: goto label_5af28c;
        case 0x5af290u: goto label_5af290;
        case 0x5af294u: goto label_5af294;
        case 0x5af298u: goto label_5af298;
        case 0x5af29cu: goto label_5af29c;
        case 0x5af2a0u: goto label_5af2a0;
        case 0x5af2a4u: goto label_5af2a4;
        case 0x5af2a8u: goto label_5af2a8;
        case 0x5af2acu: goto label_5af2ac;
        case 0x5af2b0u: goto label_5af2b0;
        case 0x5af2b4u: goto label_5af2b4;
        case 0x5af2b8u: goto label_5af2b8;
        case 0x5af2bcu: goto label_5af2bc;
        case 0x5af2c0u: goto label_5af2c0;
        case 0x5af2c4u: goto label_5af2c4;
        case 0x5af2c8u: goto label_5af2c8;
        case 0x5af2ccu: goto label_5af2cc;
        case 0x5af2d0u: goto label_5af2d0;
        case 0x5af2d4u: goto label_5af2d4;
        case 0x5af2d8u: goto label_5af2d8;
        case 0x5af2dcu: goto label_5af2dc;
        case 0x5af2e0u: goto label_5af2e0;
        case 0x5af2e4u: goto label_5af2e4;
        case 0x5af2e8u: goto label_5af2e8;
        case 0x5af2ecu: goto label_5af2ec;
        case 0x5af2f0u: goto label_5af2f0;
        case 0x5af2f4u: goto label_5af2f4;
        case 0x5af2f8u: goto label_5af2f8;
        case 0x5af2fcu: goto label_5af2fc;
        case 0x5af300u: goto label_5af300;
        case 0x5af304u: goto label_5af304;
        case 0x5af308u: goto label_5af308;
        case 0x5af30cu: goto label_5af30c;
        case 0x5af310u: goto label_5af310;
        case 0x5af314u: goto label_5af314;
        case 0x5af318u: goto label_5af318;
        case 0x5af31cu: goto label_5af31c;
        default: break;
    }

    ctx->pc = 0x5af1d0u;

label_5af1d0:
    // 0x5af1d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5af1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_5af1d4:
    // 0x5af1d4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5af1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5af1d8:
    // 0x5af1d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5af1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_5af1dc:
    // 0x5af1dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5af1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_5af1e0:
    // 0x5af1e0: 0x2450d620  addiu       $s0, $v0, -0x29E0
    ctx->pc = 0x5af1e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956576));
label_5af1e4:
    // 0x5af1e4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5af1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_5af1e8:
    // 0x5af1e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5af1e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5af1ec:
    // 0x5af1ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5af1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5af1f0:
    // 0x5af1f0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5af1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5af1f4:
    // 0x5af1f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_5af1f8:
    if (ctx->pc == 0x5AF1F8u) {
        ctx->pc = 0x5AF1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF1F4u;
        // 0x5af1f8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF1FCu;
        goto label_5af1fc;
    }
    ctx->pc = 0x5AF1F4u;
    {
        const bool branch_taken_0x5af1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF1F4u;
        // 0x5af1f8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af1f4) {
            ctx->pc = 0x5AF20Cu;
            goto label_5af20c;
        }
    }
    ctx->pc = 0x5AF1FCu;
label_5af1fc:
    // 0x5af1fc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x5af1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5af200:
    // 0x5af200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5af200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5af204:
    // 0x5af204: 0x40f809  jalr        $v0
label_5af208:
    if (ctx->pc == 0x5AF208u) {
        ctx->pc = 0x5AF208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF204u;
        // 0x5af208: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF20Cu;
        goto label_5af20c;
    }
    ctx->pc = 0x5AF204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5AF20Cu);
        ctx->pc = 0x5AF208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF204u;
        // 0x5af208: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AF204u, 0x5AF20Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5AF20Cu;
label_5af20c:
    // 0x5af20c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x5af20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_5af210:
    // 0x5af210: 0xc16ba30  jal         func_5AE8C0
label_5af214:
    if (ctx->pc == 0x5AF214u) {
        ctx->pc = 0x5AF214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF210u;
        // 0x5af214: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF218u;
        goto label_5af218;
    }
    ctx->pc = 0x5AF210u;
    SET_GPR_U32(ctx, 31, 0x5AF218u);
    ctx->pc = 0x5AF214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF210u;
    // 0x5af214: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AE8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE8C0u, 0x5AF210u, 0x5AF218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF218u;
label_5af218:
    // 0x5af218: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x5af218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5af21c:
    // 0x5af21c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5af21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_5af220:
    // 0x5af220: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5af220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5af224:
    // 0x5af224: 0xaca300a8  sw          $v1, 0xA8($a1)
    ctx->pc = 0x5af224u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 168), GPR_U32(ctx, 3));
label_5af228:
    // 0x5af228: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x5af228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5af22c:
    // 0x5af22c: 0xc16ba60  jal         func_5AE980
label_5af230:
    if (ctx->pc == 0x5AF230u) {
        ctx->pc = 0x5AF230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF22Cu;
        // 0x5af230: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF234u;
        goto label_5af234;
    }
    ctx->pc = 0x5AF22Cu;
    SET_GPR_U32(ctx, 31, 0x5AF234u);
    ctx->pc = 0x5AF230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF22Cu;
    // 0x5af230: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AE980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE980u, 0x5AF22Cu, 0x5AF234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF234u;
label_5af234:
    // 0x5af234: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x5af234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5af238:
    // 0x5af238: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5af238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5af23c:
    // 0x5af23c: 0xc16bb94  jal         func_5AEE50
label_5af240:
    if (ctx->pc == 0x5AF240u) {
        ctx->pc = 0x5AF240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF23Cu;
        // 0x5af240: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF244u;
        goto label_5af244;
    }
    ctx->pc = 0x5AF23Cu;
    SET_GPR_U32(ctx, 31, 0x5AF244u);
    ctx->pc = 0x5AF240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF23Cu;
    // 0x5af240: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AEE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AEE50u, 0x5AF23Cu, 0x5AF244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF244u;
label_5af244:
    // 0x5af244: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x5af244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5af248:
    // 0x5af248: 0x721025  or          $v0, $v1, $s2
    ctx->pc = 0x5af248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 18));
label_5af24c:
    // 0x5af24c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5af24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_5af250:
    // 0x5af250: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_5af254:
    if (ctx->pc == 0x5AF254u) {
        ctx->pc = 0x5AF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF250u;
        // 0x5af254: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF258u;
        goto label_5af258;
    }
    ctx->pc = 0x5AF250u;
    {
        const bool branch_taken_0x5af250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF250u;
        // 0x5af254: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af250) {
            ctx->pc = 0x5AF2B0u;
            goto label_5af2b0;
        }
    }
    ctx->pc = 0x5AF258u;
label_5af258:
    // 0x5af258: 0x246200a0  addiu       $v0, $v1, 0xA0
    ctx->pc = 0x5af258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
label_5af25c:
    // 0x5af25c: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x5af25cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_5af260:
    // 0x5af260: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x5af260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_5af264:
    // 0x5af264: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x5af264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_5af268:
    // 0x5af268: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x5af268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_5af26c:
    // 0x5af26c: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x5af26cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_5af270:
    // 0x5af270: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x5af270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_5af274:
    // 0x5af274: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x5af274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_5af278:
    // 0x5af278: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x5af278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_5af27c:
    // 0x5af27c: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x5af27cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af280:
    // 0x5af280: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x5af280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af284:
    // 0x5af284: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x5af284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af288:
    // 0x5af288: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x5af288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af28c:
    // 0x5af28c: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x5af28cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af290:
    // 0x5af290: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x5af290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af294:
    // 0x5af294: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x5af294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af298:
    // 0x5af298: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x5af298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af29c:
    // 0x5af29c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5af29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_5af2a0:
    // 0x5af2a0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
label_5af2a4:
    if (ctx->pc == 0x5AF2A4u) {
        ctx->pc = 0x5AF2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF2A0u;
        // 0x5af2a4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF2A8u;
        goto label_5af2a8;
    }
    ctx->pc = 0x5AF2A0u;
    {
        const bool branch_taken_0x5af2a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AF2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF2A0u;
        // 0x5af2a4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af2a0) {
            ctx->pc = 0x5AF25Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5af25c;
        }
    }
    ctx->pc = 0x5AF2A8u;
label_5af2a8:
    // 0x5af2a8: 0x1000000e  b           . + 4 + (0xE << 2)
label_5af2ac:
    if (ctx->pc == 0x5AF2ACu) {
        ctx->pc = 0x5AF2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF2A8u;
        // 0x5af2ac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF2B0u;
        goto label_5af2b0;
    }
    ctx->pc = 0x5AF2A8u;
    {
        const bool branch_taken_0x5af2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF2A8u;
        // 0x5af2ac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af2a8) {
            ctx->pc = 0x5AF2E4u;
            goto label_5af2e4;
        }
    }
    ctx->pc = 0x5AF2B0u;
label_5af2b0:
    // 0x5af2b0: 0x246200a0  addiu       $v0, $v1, 0xA0
    ctx->pc = 0x5af2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
label_5af2b4:
    // 0x5af2b4: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x5af2b4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_5af2b8:
    // 0x5af2b8: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x5af2b8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
label_5af2bc:
    // 0x5af2bc: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x5af2bcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_5af2c0:
    // 0x5af2c0: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x5af2c0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
label_5af2c4:
    // 0x5af2c4: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x5af2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
label_5af2c8:
    // 0x5af2c8: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x5af2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
label_5af2cc:
    // 0x5af2cc: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x5af2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
label_5af2d0:
    // 0x5af2d0: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x5af2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
label_5af2d4:
    // 0x5af2d4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5af2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_5af2d8:
    // 0x5af2d8: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
label_5af2dc:
    if (ctx->pc == 0x5AF2DCu) {
        ctx->pc = 0x5AF2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF2D8u;
        // 0x5af2dc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF2E0u;
        goto label_5af2e0;
    }
    ctx->pc = 0x5AF2D8u;
    {
        const bool branch_taken_0x5af2d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AF2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF2D8u;
        // 0x5af2dc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af2d8) {
            ctx->pc = 0x5AF2B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5af2b4;
        }
    }
    ctx->pc = 0x5AF2E0u;
label_5af2e0:
    // 0x5af2e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5af2e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5af2e4:
    // 0x5af2e4: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x5af2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_5af2e8:
    // 0x5af2e8: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x5af2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_5af2ec:
    // 0x5af2ec: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x5af2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_5af2f0:
    // 0x5af2f0: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x5af2f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_5af2f4:
    // 0x5af2f4: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x5af2f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af2f8:
    // 0x5af2f8: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x5af2f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af2fc:
    // 0x5af2fc: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x5af2fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af300:
    // 0x5af300: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x5af300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af304:
    // 0x5af304: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5af304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5af308:
    // 0x5af308: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5af308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5af30c:
    // 0x5af30c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5af30cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5af310:
    // 0x5af310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5af310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5af314:
    // 0x5af314: 0x3e00008  jr          $ra
label_5af318:
    if (ctx->pc == 0x5AF318u) {
        ctx->pc = 0x5AF318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF314u;
        // 0x5af318: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF31Cu;
        goto label_5af31c;
    }
    ctx->pc = 0x5AF314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AF318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF314u;
        // 0x5af318: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AF314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AF31Cu;
label_5af31c:
    // 0x5af31c: 0x0  nop
    ctx->pc = 0x5af31cu;
    // NOP
}
