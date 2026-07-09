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

// Function: FUN_006f52f0
// Address: 0x6f52f0 - 0x6f53b8
void FUN_006f52f0_0x6f52f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f52f0_0x6f52f0");
#endif

    switch (ctx->pc) {
        case 0x6f52f0u: goto label_6f52f0;
        case 0x6f52f4u: goto label_6f52f4;
        case 0x6f52f8u: goto label_6f52f8;
        case 0x6f52fcu: goto label_6f52fc;
        case 0x6f5300u: goto label_6f5300;
        case 0x6f5304u: goto label_6f5304;
        case 0x6f5308u: goto label_6f5308;
        case 0x6f530cu: goto label_6f530c;
        case 0x6f5310u: goto label_6f5310;
        case 0x6f5314u: goto label_6f5314;
        case 0x6f5318u: goto label_6f5318;
        case 0x6f531cu: goto label_6f531c;
        case 0x6f5320u: goto label_6f5320;
        case 0x6f5324u: goto label_6f5324;
        case 0x6f5328u: goto label_6f5328;
        case 0x6f532cu: goto label_6f532c;
        case 0x6f5330u: goto label_6f5330;
        case 0x6f5334u: goto label_6f5334;
        case 0x6f5338u: goto label_6f5338;
        case 0x6f533cu: goto label_6f533c;
        case 0x6f5340u: goto label_6f5340;
        case 0x6f5344u: goto label_6f5344;
        case 0x6f5348u: goto label_6f5348;
        case 0x6f534cu: goto label_6f534c;
        case 0x6f5350u: goto label_6f5350;
        case 0x6f5354u: goto label_6f5354;
        case 0x6f5358u: goto label_6f5358;
        case 0x6f535cu: goto label_6f535c;
        case 0x6f5360u: goto label_6f5360;
        case 0x6f5364u: goto label_6f5364;
        case 0x6f5368u: goto label_6f5368;
        case 0x6f536cu: goto label_6f536c;
        case 0x6f5370u: goto label_6f5370;
        case 0x6f5374u: goto label_6f5374;
        case 0x6f5378u: goto label_6f5378;
        case 0x6f537cu: goto label_6f537c;
        case 0x6f5380u: goto label_6f5380;
        case 0x6f5384u: goto label_6f5384;
        case 0x6f5388u: goto label_6f5388;
        case 0x6f538cu: goto label_6f538c;
        case 0x6f5390u: goto label_6f5390;
        case 0x6f5394u: goto label_6f5394;
        case 0x6f5398u: goto label_6f5398;
        case 0x6f539cu: goto label_6f539c;
        case 0x6f53a0u: goto label_6f53a0;
        case 0x6f53a4u: goto label_6f53a4;
        case 0x6f53a8u: goto label_6f53a8;
        case 0x6f53acu: goto label_6f53ac;
        case 0x6f53b0u: goto label_6f53b0;
        case 0x6f53b4u: goto label_6f53b4;
        default: break;
    }

    ctx->pc = 0x6f52f0u;

label_6f52f0:
    // 0x6f52f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f52f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_6f52f4:
    // 0x6f52f4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f52f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f52f8:
    // 0x6f52f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f52f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_6f52fc:
    // 0x6f52fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6f52fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_6f5300:
    // 0x6f5300: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f5300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_6f5304:
    // 0x6f5304: 0x2442d8c8  addiu       $v0, $v0, -0x2738
    ctx->pc = 0x6f5304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957256));
label_6f5308:
    // 0x6f5308: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f5308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f530c:
    // 0x6f530c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f530cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_6f5310:
    // 0x6f5310: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x6f5310u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f5314:
    // 0x6f5314: 0xc12688e  jal         func_49A238
label_6f5318:
    if (ctx->pc == 0x6F5318u) {
        ctx->pc = 0x6F5318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5314u;
        // 0x6f5318: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F531Cu;
        goto label_6f531c;
    }
    ctx->pc = 0x6F5314u;
    SET_GPR_U32(ctx, 31, 0x6F531Cu);
    ctx->pc = 0x6F5318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5314u;
    // 0x6f5318: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x6F5314u, 0x6F531Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F531Cu;
label_6f531c:
    // 0x6f531c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6f531cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f5320:
    // 0x6f5320: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6f5320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f5324:
    // 0x6f5324: 0xc12688e  jal         func_49A238
label_6f5328:
    if (ctx->pc == 0x6F5328u) {
        ctx->pc = 0x6F5328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5324u;
        // 0x6f5328: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F532Cu;
        goto label_6f532c;
    }
    ctx->pc = 0x6F5324u;
    SET_GPR_U32(ctx, 31, 0x6F532Cu);
    ctx->pc = 0x6F5328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5324u;
    // 0x6f5328: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x6F5324u, 0x6F532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F532Cu;
label_6f532c:
    // 0x6f532c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6f532cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f5330:
    // 0x6f5330: 0x2404005a  addiu       $a0, $zero, 0x5A
    ctx->pc = 0x6f5330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_6f5334:
    // 0x6f5334: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x6f5334u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
label_6f5338:
    // 0x6f5338: 0xa3a30006  sb          $v1, 0x6($sp)
    ctx->pc = 0x6f5338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 3));
label_6f533c:
    // 0x6f533c: 0xa3a40007  sb          $a0, 0x7($sp)
    ctx->pc = 0x6f533cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 4));
label_6f5340:
    // 0x6f5340: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x6f5340u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
label_6f5344:
    // 0x6f5344: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
label_6f5348:
    if (ctx->pc == 0x6F5348u) {
        ctx->pc = 0x6F5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5344u;
        // 0x6f5348: 0xa3a00005  sb          $zero, 0x5($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F534Cu;
        goto label_6f534c;
    }
    ctx->pc = 0x6F5344u;
    {
        const bool branch_taken_0x6f5344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5344u;
        // 0x6f5348: 0xa3a00005  sb          $zero, 0x5($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5344) {
            ctx->pc = 0x6F53A0u;
            goto label_6f53a0;
        }
    }
    ctx->pc = 0x6F534Cu;
label_6f534c:
    // 0x6f534c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x6f534cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_6f5350:
    // 0x6f5350: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x6f5350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_6f5354:
    // 0x6f5354: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x6f5354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f5358:
    // 0x6f5358: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x6f5358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f535c:
    // 0x6f535c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f535cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f5360:
    // 0x6f5360: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x6f5360u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6f5364:
    // 0x6f5364: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x6f5364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_6f5368:
    // 0x6f5368: 0x40f809  jalr        $v0
label_6f536c:
    if (ctx->pc == 0x6F536Cu) {
        ctx->pc = 0x6F536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5368u;
        // 0x6f536c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5370u;
        goto label_6f5370;
    }
    ctx->pc = 0x6F5368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F5370u);
        ctx->pc = 0x6F536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5368u;
        // 0x6f536c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5368u, 0x6F5370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F5370u;
label_6f5370:
    // 0x6f5370: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x6f5370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_6f5374:
    // 0x6f5374: 0x40f809  jalr        $v0
label_6f5378:
    if (ctx->pc == 0x6F5378u) {
        ctx->pc = 0x6F5378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5374u;
        // 0x6f5378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F537Cu;
        goto label_6f537c;
    }
    ctx->pc = 0x6F5374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F537Cu);
        ctx->pc = 0x6F5378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5374u;
        // 0x6f5378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5374u, 0x6F537Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F537Cu;
label_6f537c:
    // 0x6f537c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f537cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f5380:
    // 0x6f5380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f5380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f5384:
    // 0x6f5384: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
label_6f5388:
    if (ctx->pc == 0x6F5388u) {
        ctx->pc = 0x6F5388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5384u;
        // 0x6f5388: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F538Cu;
        goto label_6f538c;
    }
    ctx->pc = 0x6F5384u;
    {
        const bool branch_taken_0x6f5384 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F5388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5384u;
        // 0x6f5388: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5384) {
            ctx->pc = 0x6F53A4u;
            goto label_6f53a4;
        }
    }
    ctx->pc = 0x6F538Cu;
label_6f538c:
    // 0x6f538c: 0xc1bd5f0  jal         func_6F57C0
label_6f5390:
    if (ctx->pc == 0x6F5390u) {
        ctx->pc = 0x6F5390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F538Cu;
        // 0x6f5390: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5394u;
        goto label_6f5394;
    }
    ctx->pc = 0x6F538Cu;
    SET_GPR_U32(ctx, 31, 0x6F5394u);
    ctx->pc = 0x6F5390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F538Cu;
    // 0x6f5390: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F57C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F57C0u, 0x6F538Cu, 0x6F5394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5394u;
label_6f5394:
    // 0x6f5394: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x6f5394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_6f5398:
    // 0x6f5398: 0x40f809  jalr        $v0
label_6f539c:
    if (ctx->pc == 0x6F539Cu) {
        ctx->pc = 0x6F539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5398u;
        // 0x6f539c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F53A0u;
        goto label_6f53a0;
    }
    ctx->pc = 0x6F5398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F53A0u);
        ctx->pc = 0x6F539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5398u;
        // 0x6f539c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5398u, 0x6F53A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F53A0u;
label_6f53a0:
    // 0x6f53a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6f53a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6f53a4:
    // 0x6f53a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f53a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6f53a8:
    // 0x6f53a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f53a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6f53ac:
    // 0x6f53ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f53acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6f53b0:
    // 0x6f53b0: 0x3e00008  jr          $ra
label_6f53b4:
    if (ctx->pc == 0x6F53B4u) {
        ctx->pc = 0x6F53B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F53B0u;
        // 0x6f53b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F53B8u;
        goto label_fallthrough_0x6f53b0;
    }
    ctx->pc = 0x6F53B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F53B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F53B0u;
        // 0x6f53b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F53B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f53b0:
    ctx->pc = 0x6F53B8u;
}
