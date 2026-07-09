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

// Function: FUN_00404290
// Address: 0x404290 - 0x404358
void FUN_00404290_0x404290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00404290_0x404290");
#endif

    switch (ctx->pc) {
        case 0x404290u: goto label_404290;
        case 0x404294u: goto label_404294;
        case 0x404298u: goto label_404298;
        case 0x40429cu: goto label_40429c;
        case 0x4042a0u: goto label_4042a0;
        case 0x4042a4u: goto label_4042a4;
        case 0x4042a8u: goto label_4042a8;
        case 0x4042acu: goto label_4042ac;
        case 0x4042b0u: goto label_4042b0;
        case 0x4042b4u: goto label_4042b4;
        case 0x4042b8u: goto label_4042b8;
        case 0x4042bcu: goto label_4042bc;
        case 0x4042c0u: goto label_4042c0;
        case 0x4042c4u: goto label_4042c4;
        case 0x4042c8u: goto label_4042c8;
        case 0x4042ccu: goto label_4042cc;
        case 0x4042d0u: goto label_4042d0;
        case 0x4042d4u: goto label_4042d4;
        case 0x4042d8u: goto label_4042d8;
        case 0x4042dcu: goto label_4042dc;
        case 0x4042e0u: goto label_4042e0;
        case 0x4042e4u: goto label_4042e4;
        case 0x4042e8u: goto label_4042e8;
        case 0x4042ecu: goto label_4042ec;
        case 0x4042f0u: goto label_4042f0;
        case 0x4042f4u: goto label_4042f4;
        case 0x4042f8u: goto label_4042f8;
        case 0x4042fcu: goto label_4042fc;
        case 0x404300u: goto label_404300;
        case 0x404304u: goto label_404304;
        case 0x404308u: goto label_404308;
        case 0x40430cu: goto label_40430c;
        case 0x404310u: goto label_404310;
        case 0x404314u: goto label_404314;
        case 0x404318u: goto label_404318;
        case 0x40431cu: goto label_40431c;
        case 0x404320u: goto label_404320;
        case 0x404324u: goto label_404324;
        case 0x404328u: goto label_404328;
        case 0x40432cu: goto label_40432c;
        case 0x404330u: goto label_404330;
        case 0x404334u: goto label_404334;
        case 0x404338u: goto label_404338;
        case 0x40433cu: goto label_40433c;
        case 0x404340u: goto label_404340;
        case 0x404344u: goto label_404344;
        case 0x404348u: goto label_404348;
        case 0x40434cu: goto label_40434c;
        case 0x404350u: goto label_404350;
        case 0x404354u: goto label_404354;
        default: break;
    }

    ctx->pc = 0x404290u;

label_404290:
    // 0x404290: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x404290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_404294:
    // 0x404294: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x404294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_404298:
    // 0x404298: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x404298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_40429c:
    // 0x40429c: 0xc28818  mult        $s1, $a2, $v0
    ctx->pc = 0x40429cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_4042a0:
    // 0x4042a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4042a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_4042a4:
    // 0x4042a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4042a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_4042a8:
    // 0x4042a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4042a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4042ac:
    // 0x4042ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4042acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_4042b0:
    // 0x4042b0: 0x260309b0  addiu       $v1, $s0, 0x9B0
    ctx->pc = 0x4042b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2480));
label_4042b4:
    // 0x4042b4: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x4042b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_4042b8:
    // 0x4042b8: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x4042b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_4042bc:
    // 0x4042bc: 0x68a4000f  ldl         $a0, 0xF($a1)
    ctx->pc = 0x4042bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_4042c0:
    // 0x4042c0: 0x6ca40008  ldr         $a0, 0x8($a1)
    ctx->pc = 0x4042c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_4042c4:
    // 0x4042c4: 0x68a60017  ldl         $a2, 0x17($a1)
    ctx->pc = 0x4042c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_4042c8:
    // 0x4042c8: 0x6ca60010  ldr         $a2, 0x10($a1)
    ctx->pc = 0x4042c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_4042cc:
    // 0x4042cc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4042ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4042d0:
    // 0x4042d0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4042d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4042d4:
    // 0x4042d4: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x4042d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4042d8:
    // 0x4042d8: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x4042d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4042dc:
    // 0x4042dc: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x4042dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4042e0:
    // 0x4042e0: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x4042e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4042e4:
    // 0x4042e4: 0x719021  addu        $s2, $v1, $s1
    ctx->pc = 0x4042e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_4042e8:
    // 0x4042e8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4042e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_4042ec:
    // 0x4042ec: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_4042f0:
    if (ctx->pc == 0x4042F0u) {
        ctx->pc = 0x4042F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4042ECu;
        // 0x4042f0: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4042F4u;
        goto label_4042f4;
    }
    ctx->pc = 0x4042ECu;
    {
        const bool branch_taken_0x4042ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4042F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4042ECu;
        // 0x4042f0: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4042ec) {
            ctx->pc = 0x404340u;
            goto label_404340;
        }
    }
    ctx->pc = 0x4042F4u;
label_4042f4:
    // 0x4042f4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4042f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_4042f8:
    // 0x4042f8: 0xc0f7284  jal         func_3DCA10
label_4042fc:
    if (ctx->pc == 0x4042FCu) {
        ctx->pc = 0x4042FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4042F8u;
        // 0x4042fc: 0x24a532d0  addiu       $a1, $a1, 0x32D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404300u;
        goto label_404300;
    }
    ctx->pc = 0x4042F8u;
    SET_GPR_U32(ctx, 31, 0x404300u);
    ctx->pc = 0x4042FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4042F8u;
    // 0x4042fc: 0x24a532d0  addiu       $a1, $a1, 0x32D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4042F8u, 0x404300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404300u;
label_404300:
    // 0x404300: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x404300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_404304:
    // 0x404304: 0xc0f73f0  jal         func_3DCFC0
label_404308:
    if (ctx->pc == 0x404308u) {
        ctx->pc = 0x404308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404304u;
        // 0x404308: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40430Cu;
        goto label_40430c;
    }
    ctx->pc = 0x404304u;
    SET_GPR_U32(ctx, 31, 0x40430Cu);
    ctx->pc = 0x404308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404304u;
    // 0x404308: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x404304u, 0x40430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40430Cu;
label_40430c:
    // 0x40430c: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x40430cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_404310:
    // 0x404310: 0x8c6409a4  lw          $a0, 0x9A4($v1)
    ctx->pc = 0x404310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2468)));
label_404314:
    // 0x404314: 0x5444000b  bnel        $v0, $a0, . + 4 + (0xB << 2)
label_404318:
    if (ctx->pc == 0x404318u) {
        ctx->pc = 0x404318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404314u;
        // 0x404318: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40431Cu;
        goto label_40431c;
    }
    ctx->pc = 0x404314u;
    {
        const bool branch_taken_0x404314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x404314) {
            ctx->pc = 0x404318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x404314u;
            // 0x404318: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x404344u;
            goto label_404344;
        }
    }
    ctx->pc = 0x40431Cu;
label_40431c:
    // 0x40431c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x40431cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_404320:
    // 0x404320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x404320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_404324:
    // 0x404324: 0x8c4609ac  lw          $a2, 0x9AC($v0)
    ctx->pc = 0x404324u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2476)));
label_404328:
    // 0x404328: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x404328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_40432c:
    // 0x40432c: 0x60f809  jalr        $v1
label_404330:
    if (ctx->pc == 0x404330u) {
        ctx->pc = 0x404330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40432Cu;
        // 0x404330: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404334u;
        goto label_404334;
    }
    ctx->pc = 0x40432Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x404334u);
        ctx->pc = 0x404330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40432Cu;
        // 0x404330: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40432Cu, 0x404334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x404334u;
label_404334:
    // 0x404334: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x404334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_404338:
    // 0x404338: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x404338u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_40433c:
    // 0x40433c: 0xac4009a8  sw          $zero, 0x9A8($v0)
    ctx->pc = 0x40433cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2472), GPR_U32(ctx, 0));
label_404340:
    // 0x404340: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x404340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_404344:
    // 0x404344: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x404344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_404348:
    // 0x404348: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x404348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_40434c:
    // 0x40434c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x40434cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_404350:
    // 0x404350: 0x3e00008  jr          $ra
label_404354:
    if (ctx->pc == 0x404354u) {
        ctx->pc = 0x404354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404350u;
        // 0x404354: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404358u;
        goto label_fallthrough_0x404350;
    }
    ctx->pc = 0x404350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x404354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404350u;
        // 0x404354: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x404350:
    ctx->pc = 0x404358u;
}
