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

// Function: FUN_00337220
// Address: 0x337220 - 0x337278
void FUN_00337220_0x337220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00337220_0x337220");
#endif

    switch (ctx->pc) {
        case 0x337220u: goto label_337220;
        case 0x337224u: goto label_337224;
        case 0x337228u: goto label_337228;
        case 0x33722cu: goto label_33722c;
        case 0x337230u: goto label_337230;
        case 0x337234u: goto label_337234;
        case 0x337238u: goto label_337238;
        case 0x33723cu: goto label_33723c;
        case 0x337240u: goto label_337240;
        case 0x337244u: goto label_337244;
        case 0x337248u: goto label_337248;
        case 0x33724cu: goto label_33724c;
        case 0x337250u: goto label_337250;
        case 0x337254u: goto label_337254;
        case 0x337258u: goto label_337258;
        case 0x33725cu: goto label_33725c;
        case 0x337260u: goto label_337260;
        case 0x337264u: goto label_337264;
        case 0x337268u: goto label_337268;
        case 0x33726cu: goto label_33726c;
        case 0x337270u: goto label_337270;
        case 0x337274u: goto label_337274;
        default: break;
    }

    ctx->pc = 0x337220u;

label_337220:
    // 0x337220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x337220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_337224:
    // 0x337224: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x337224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_337228:
    // 0x337228: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x337228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33722c:
    // 0x33722c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33722cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_337230:
    // 0x337230: 0xc0cd69c  jal         func_335A70
label_337234:
    if (ctx->pc == 0x337234u) {
        ctx->pc = 0x337234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337230u;
        // 0x337234: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337238u;
        goto label_337238;
    }
    ctx->pc = 0x337230u;
    SET_GPR_U32(ctx, 31, 0x337238u);
    ctx->pc = 0x337234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337230u;
    // 0x337234: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335A70u, 0x337230u, 0x337238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337238u;
label_337238:
    // 0x337238: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x337238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33723c:
    // 0x33723c: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33723cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_337240:
    // 0x337240: 0xaa020077  swl         $v0, 0x77($s0)
    ctx->pc = 0x337240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 119); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_337244:
    // 0x337244: 0xba020074  swr         $v0, 0x74($s0)
    ctx->pc = 0x337244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 116); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_337248:
    // 0x337248: 0x26050074  addiu       $a1, $s0, 0x74
    ctx->pc = 0x337248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
label_33724c:
    // 0x33724c: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x33724cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_337250:
    // 0x337250: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x337250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_337254:
    // 0x337254: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x337254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_337258:
    // 0x337258: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x337258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_33725c:
    // 0x33725c: 0x40f809  jalr        $v0
label_337260:
    if (ctx->pc == 0x337260u) {
        ctx->pc = 0x337260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33725Cu;
        // 0x337260: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337264u;
        goto label_337264;
    }
    ctx->pc = 0x33725Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x337264u);
        ctx->pc = 0x337260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33725Cu;
        // 0x337260: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33725Cu, 0x337264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x337264u;
label_337264:
    // 0x337264: 0xae020124  sw          $v0, 0x124($s0)
    ctx->pc = 0x337264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 2));
label_337268:
    // 0x337268: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x337268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33726c:
    // 0x33726c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33726cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_337270:
    // 0x337270: 0x3e00008  jr          $ra
label_337274:
    if (ctx->pc == 0x337274u) {
        ctx->pc = 0x337274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337270u;
        // 0x337274: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337278u;
        goto label_fallthrough_0x337270;
    }
    ctx->pc = 0x337270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x337274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337270u;
        // 0x337274: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x337270:
    ctx->pc = 0x337278u;
}
