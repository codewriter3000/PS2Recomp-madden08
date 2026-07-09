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

// Function: FUN_0033d288
// Address: 0x33d288 - 0x33d370
void FUN_0033d288_0x33d288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033d288_0x33d288");
#endif

    switch (ctx->pc) {
        case 0x33d288u: goto label_33d288;
        case 0x33d28cu: goto label_33d28c;
        case 0x33d290u: goto label_33d290;
        case 0x33d294u: goto label_33d294;
        case 0x33d298u: goto label_33d298;
        case 0x33d29cu: goto label_33d29c;
        case 0x33d2a0u: goto label_33d2a0;
        case 0x33d2a4u: goto label_33d2a4;
        case 0x33d2a8u: goto label_33d2a8;
        case 0x33d2acu: goto label_33d2ac;
        case 0x33d2b0u: goto label_33d2b0;
        case 0x33d2b4u: goto label_33d2b4;
        case 0x33d2b8u: goto label_33d2b8;
        case 0x33d2bcu: goto label_33d2bc;
        case 0x33d2c0u: goto label_33d2c0;
        case 0x33d2c4u: goto label_33d2c4;
        case 0x33d2c8u: goto label_33d2c8;
        case 0x33d2ccu: goto label_33d2cc;
        case 0x33d2d0u: goto label_33d2d0;
        case 0x33d2d4u: goto label_33d2d4;
        case 0x33d2d8u: goto label_33d2d8;
        case 0x33d2dcu: goto label_33d2dc;
        case 0x33d2e0u: goto label_33d2e0;
        case 0x33d2e4u: goto label_33d2e4;
        case 0x33d2e8u: goto label_33d2e8;
        case 0x33d2ecu: goto label_33d2ec;
        case 0x33d2f0u: goto label_33d2f0;
        case 0x33d2f4u: goto label_33d2f4;
        case 0x33d2f8u: goto label_33d2f8;
        case 0x33d2fcu: goto label_33d2fc;
        case 0x33d300u: goto label_33d300;
        case 0x33d304u: goto label_33d304;
        case 0x33d308u: goto label_33d308;
        case 0x33d30cu: goto label_33d30c;
        case 0x33d310u: goto label_33d310;
        case 0x33d314u: goto label_33d314;
        case 0x33d318u: goto label_33d318;
        case 0x33d31cu: goto label_33d31c;
        case 0x33d320u: goto label_33d320;
        case 0x33d324u: goto label_33d324;
        case 0x33d328u: goto label_33d328;
        case 0x33d32cu: goto label_33d32c;
        case 0x33d330u: goto label_33d330;
        case 0x33d334u: goto label_33d334;
        case 0x33d338u: goto label_33d338;
        case 0x33d33cu: goto label_33d33c;
        case 0x33d340u: goto label_33d340;
        case 0x33d344u: goto label_33d344;
        case 0x33d348u: goto label_33d348;
        case 0x33d34cu: goto label_33d34c;
        case 0x33d350u: goto label_33d350;
        case 0x33d354u: goto label_33d354;
        case 0x33d358u: goto label_33d358;
        case 0x33d35cu: goto label_33d35c;
        case 0x33d360u: goto label_33d360;
        case 0x33d364u: goto label_33d364;
        case 0x33d368u: goto label_33d368;
        case 0x33d36cu: goto label_33d36c;
        default: break;
    }

    ctx->pc = 0x33d288u;

label_33d288:
    // 0x33d288: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33d288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33d28c:
    // 0x33d28c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33d28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33d290:
    // 0x33d290: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33d290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33d294:
    // 0x33d294: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33d294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33d298:
    // 0x33d298: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d298u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d29c:
    // 0x33d29c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33d29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33d2a0:
    // 0x33d2a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d2a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d2a4:
    // 0x33d2a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d2a8:
    // 0x33d2a8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33d2a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d2ac:
    // 0x33d2ac: 0x263006e4  addiu       $s0, $s1, 0x6E4
    ctx->pc = 0x33d2acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1764));
label_33d2b0:
    // 0x33d2b0: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d2b4:
    // 0x33d2b4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d2b8:
    // 0x33d2b8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d2b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d2bc:
    // 0x33d2bc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d2c0:
    // 0x33d2c0: 0x60f809  jalr        $v1
label_33d2c4:
    if (ctx->pc == 0x33D2C4u) {
        ctx->pc = 0x33D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D2C0u;
        // 0x33d2c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D2C8u;
        goto label_33d2c8;
    }
    ctx->pc = 0x33D2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D2C8u);
        ctx->pc = 0x33D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D2C0u;
        // 0x33d2c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D2C0u, 0x33D2C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D2C8u;
label_33d2c8:
    // 0x33d2c8: 0x8a440003  lwl         $a0, 0x3($s2)
    ctx->pc = 0x33d2c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_33d2cc:
    // 0x33d2cc: 0x9a440000  lwr         $a0, 0x0($s2)
    ctx->pc = 0x33d2ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_33d2d0:
    // 0x33d2d0: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x33d2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d2d4:
    // 0x33d2d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d2d8:
    // 0x33d2d8: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x33d2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d2dc:
    // 0x33d2dc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33d2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d2e0:
    // 0x33d2e0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d2e4:
    // 0x33d2e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d2e8:
    // 0x33d2e8: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x33d2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
label_33d2ec:
    // 0x33d2ec: 0x26240708  addiu       $a0, $s1, 0x708
    ctx->pc = 0x33d2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1800));
label_33d2f0:
    // 0x33d2f0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d2f4:
    // 0x33d2f4: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x33d2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_33d2f8:
    // 0x33d2f8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x33d2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_33d2fc:
    // 0x33d2fc: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d2fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d300:
    // 0x33d300: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d300u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d304:
    // 0x33d304: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d308:
    // 0x33d308: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33d308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33d30c:
    // 0x33d30c: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33d30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33d310:
    // 0x33d310: 0xaa2206fb  swl         $v0, 0x6FB($s1)
    ctx->pc = 0x33d310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1787); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d314:
    // 0x33d314: 0xba2206f8  swr         $v0, 0x6F8($s1)
    ctx->pc = 0x33d314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1784); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d318:
    // 0x33d318: 0xc1eb8e2  jal         func_7AE388
label_33d31c:
    if (ctx->pc == 0x33D31Cu) {
        ctx->pc = 0x33D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D318u;
        // 0x33d31c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D320u;
        goto label_33d320;
    }
    ctx->pc = 0x33D318u;
    SET_GPR_U32(ctx, 31, 0x33D320u);
    ctx->pc = 0x33D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D318u;
    // 0x33d31c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D318u, 0x33D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D320u;
label_33d320:
    // 0x33d320: 0x8e2606e4  lw          $a2, 0x6E4($s1)
    ctx->pc = 0x33d320u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1764)));
label_33d324:
    // 0x33d324: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d328:
    // 0x33d328: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d32c:
    // 0x33d32c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d32cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d330:
    // 0x33d330: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d334:
    // 0x33d334: 0x60f809  jalr        $v1
label_33d338:
    if (ctx->pc == 0x33D338u) {
        ctx->pc = 0x33D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D334u;
        // 0x33d338: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D33Cu;
        goto label_33d33c;
    }
    ctx->pc = 0x33D334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D33Cu);
        ctx->pc = 0x33D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D334u;
        // 0x33d338: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D334u, 0x33D33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D33Cu;
label_33d33c:
    // 0x33d33c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d33cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d340:
    // 0x33d340: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d344:
    // 0x33d344: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d344u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d348:
    // 0x33d348: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d34c:
    // 0x33d34c: 0x60f809  jalr        $v1
label_33d350:
    if (ctx->pc == 0x33D350u) {
        ctx->pc = 0x33D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D34Cu;
        // 0x33d350: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D354u;
        goto label_33d354;
    }
    ctx->pc = 0x33D34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D354u);
        ctx->pc = 0x33D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D34Cu;
        // 0x33d350: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D34Cu, 0x33D354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D354u;
label_33d354:
    // 0x33d354: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33d354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d358:
    // 0x33d358: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33d358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d35c:
    // 0x33d35c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33d35cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d360:
    // 0x33d360: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33d360u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d364:
    // 0x33d364: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33d368:
    // 0x33d368: 0x3e00008  jr          $ra
label_33d36c:
    if (ctx->pc == 0x33D36Cu) {
        ctx->pc = 0x33D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D368u;
        // 0x33d36c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D370u;
        goto label_fallthrough_0x33d368;
    }
    ctx->pc = 0x33D368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D368u;
        // 0x33d36c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33d368:
    ctx->pc = 0x33D370u;
}
