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

// Function: sub_00337160
// Address: 0x337160 - 0x337220
void sub_00337160_0x337160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00337160_0x337160");
#endif

    switch (ctx->pc) {
        case 0x337160u: goto label_337160;
        case 0x337164u: goto label_337164;
        case 0x337168u: goto label_337168;
        case 0x33716cu: goto label_33716c;
        case 0x337170u: goto label_337170;
        case 0x337174u: goto label_337174;
        case 0x337178u: goto label_337178;
        case 0x33717cu: goto label_33717c;
        case 0x337180u: goto label_337180;
        case 0x337184u: goto label_337184;
        case 0x337188u: goto label_337188;
        case 0x33718cu: goto label_33718c;
        case 0x337190u: goto label_337190;
        case 0x337194u: goto label_337194;
        case 0x337198u: goto label_337198;
        case 0x33719cu: goto label_33719c;
        case 0x3371a0u: goto label_3371a0;
        case 0x3371a4u: goto label_3371a4;
        case 0x3371a8u: goto label_3371a8;
        case 0x3371acu: goto label_3371ac;
        case 0x3371b0u: goto label_3371b0;
        case 0x3371b4u: goto label_3371b4;
        case 0x3371b8u: goto label_3371b8;
        case 0x3371bcu: goto label_3371bc;
        case 0x3371c0u: goto label_3371c0;
        case 0x3371c4u: goto label_3371c4;
        case 0x3371c8u: goto label_3371c8;
        case 0x3371ccu: goto label_3371cc;
        case 0x3371d0u: goto label_3371d0;
        case 0x3371d4u: goto label_3371d4;
        case 0x3371d8u: goto label_3371d8;
        case 0x3371dcu: goto label_3371dc;
        case 0x3371e0u: goto label_3371e0;
        case 0x3371e4u: goto label_3371e4;
        case 0x3371e8u: goto label_3371e8;
        case 0x3371ecu: goto label_3371ec;
        case 0x3371f0u: goto label_3371f0;
        case 0x3371f4u: goto label_3371f4;
        case 0x3371f8u: goto label_3371f8;
        case 0x3371fcu: goto label_3371fc;
        case 0x337200u: goto label_337200;
        case 0x337204u: goto label_337204;
        case 0x337208u: goto label_337208;
        case 0x33720cu: goto label_33720c;
        case 0x337210u: goto label_337210;
        case 0x337214u: goto label_337214;
        case 0x337218u: goto label_337218;
        case 0x33721cu: goto label_33721c;
        default: break;
    }

    ctx->pc = 0x337160u;

label_337160:
    // 0x337160: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x337160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_337164:
    // 0x337164: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x337164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_337168:
    // 0x337168: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x337168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33716c:
    // 0x33716c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33716cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_337170:
    // 0x337170: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x337170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_337174:
    // 0x337174: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x337174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_337178:
    // 0x337178: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x337178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_33717c:
    // 0x33717c: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
label_337180:
    if (ctx->pc == 0x337180u) {
        ctx->pc = 0x337180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33717Cu;
        // 0x337180: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337184u;
        goto label_337184;
    }
    ctx->pc = 0x33717Cu;
    {
        const bool branch_taken_0x33717c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x337180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33717Cu;
        // 0x337180: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33717c) {
            ctx->pc = 0x33719Cu;
            goto label_33719c;
        }
    }
    ctx->pc = 0x337184u;
label_337184:
    // 0x337184: 0x8a020077  lwl         $v0, 0x77($s0)
    ctx->pc = 0x337184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 119); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_337188:
    // 0x337188: 0x9a020074  lwr         $v0, 0x74($s0)
    ctx->pc = 0x337188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 116); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33718c:
    // 0x33718c: 0xaa02007b  swl         $v0, 0x7B($s0)
    ctx->pc = 0x33718cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 123); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_337190:
    // 0x337190: 0xba020078  swr         $v0, 0x78($s0)
    ctx->pc = 0x337190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 120); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_337194:
    // 0x337194: 0x10000008  b           . + 4 + (0x8 << 2)
label_337198:
    if (ctx->pc == 0x337198u) {
        ctx->pc = 0x337198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337194u;
        // 0x337198: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33719Cu;
        goto label_33719c;
    }
    ctx->pc = 0x337194u;
    {
        const bool branch_taken_0x337194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337194u;
        // 0x337198: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337194) {
            ctx->pc = 0x3371B8u;
            goto label_3371b8;
        }
    }
    ctx->pc = 0x33719Cu;
label_33719c:
    // 0x33719c: 0xc0cd69c  jal         func_335A70
label_3371a0:
    if (ctx->pc == 0x3371A0u) {
        ctx->pc = 0x3371A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33719Cu;
        // 0x3371a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3371A4u;
        goto label_3371a4;
    }
    ctx->pc = 0x33719Cu;
    SET_GPR_U32(ctx, 31, 0x3371A4u);
    ctx->pc = 0x3371A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33719Cu;
    // 0x3371a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335A70u, 0x33719Cu, 0x3371A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3371A4u;
label_3371a4:
    // 0x3371a4: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x3371a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_3371a8:
    // 0x3371a8: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x3371a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_3371ac:
    // 0x3371ac: 0xaa02007b  swl         $v0, 0x7B($s0)
    ctx->pc = 0x3371acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 123); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3371b0:
    // 0x3371b0: 0xba020078  swr         $v0, 0x78($s0)
    ctx->pc = 0x3371b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 120); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3371b4:
    // 0x3371b4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x3371b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3371b8:
    // 0x3371b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3371b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3371bc:
    // 0x3371bc: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
label_3371c0:
    if (ctx->pc == 0x3371C0u) {
        ctx->pc = 0x3371C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3371BCu;
        // 0x3371c0: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3371C4u;
        goto label_3371c4;
    }
    ctx->pc = 0x3371BCu;
    {
        const bool branch_taken_0x3371bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3371bc) {
            ctx->pc = 0x3371C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3371BCu;
            // 0x3371c0: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3371F0u;
            goto label_3371f0;
        }
    }
    ctx->pc = 0x3371C4u;
label_3371c4:
    // 0x3371c4: 0xae03007c  sw          $v1, 0x7C($s0)
    ctx->pc = 0x3371c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 3));
label_3371c8:
    // 0x3371c8: 0x26050078  addiu       $a1, $s0, 0x78
    ctx->pc = 0x3371c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_3371cc:
    // 0x3371cc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x3371ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3371d0:
    // 0x3371d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3371d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3371d4:
    // 0x3371d4: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3371d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3371d8:
    // 0x3371d8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3371d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3371dc:
    // 0x3371dc: 0x60f809  jalr        $v1
label_3371e0:
    if (ctx->pc == 0x3371E0u) {
        ctx->pc = 0x3371E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3371DCu;
        // 0x3371e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3371E4u;
        goto label_3371e4;
    }
    ctx->pc = 0x3371DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3371E4u);
        ctx->pc = 0x3371E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3371DCu;
        // 0x3371e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3371DCu, 0x3371E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3371E4u;
label_3371e4:
    // 0x3371e4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x3371e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_3371e8:
    // 0x3371e8: 0x10000008  b           . + 4 + (0x8 << 2)
label_3371ec:
    if (ctx->pc == 0x3371ECu) {
        ctx->pc = 0x3371ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3371E8u;
        // 0x3371ec: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3371F0u;
        goto label_3371f0;
    }
    ctx->pc = 0x3371E8u;
    {
        const bool branch_taken_0x3371e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3371ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3371E8u;
        // 0x3371ec: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3371e8) {
            ctx->pc = 0x33720Cu;
            goto label_33720c;
        }
    }
    ctx->pc = 0x3371F0u;
label_3371f0:
    // 0x3371f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3371f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3371f4:
    // 0x3371f4: 0xae00007c  sw          $zero, 0x7C($s0)
    ctx->pc = 0x3371f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 0));
label_3371f8:
    // 0x3371f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3371f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3371fc:
    // 0x3371fc: 0xac400f4c  sw          $zero, 0xF4C($v0)
    ctx->pc = 0x3371fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3916), GPR_U32(ctx, 0));
label_337200:
    // 0x337200: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x337200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_337204:
    // 0x337204: 0xc0cd338  jal         func_334CE0
label_337208:
    if (ctx->pc == 0x337208u) {
        ctx->pc = 0x337208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337204u;
        // 0x337208: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33720Cu;
        goto label_33720c;
    }
    ctx->pc = 0x337204u;
    SET_GPR_U32(ctx, 31, 0x33720Cu);
    ctx->pc = 0x337208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337204u;
    // 0x337208: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x337204u, 0x33720Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33720Cu;
label_33720c:
    // 0x33720c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33720cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_337210:
    // 0x337210: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x337210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_337214:
    // 0x337214: 0x3e00008  jr          $ra
label_337218:
    if (ctx->pc == 0x337218u) {
        ctx->pc = 0x337218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337214u;
        // 0x337218: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33721Cu;
        goto label_33721c;
    }
    ctx->pc = 0x337214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x337218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337214u;
        // 0x337218: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33721Cu;
label_33721c:
    // 0x33721c: 0x0  nop
    ctx->pc = 0x33721cu;
    // NOP
}
