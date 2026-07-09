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

// Function: sub_005AF320
// Address: 0x5af320 - 0x5af470
void sub_005AF320_0x5af320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AF320_0x5af320");
#endif

    switch (ctx->pc) {
        case 0x5af320u: goto label_5af320;
        case 0x5af324u: goto label_5af324;
        case 0x5af328u: goto label_5af328;
        case 0x5af32cu: goto label_5af32c;
        case 0x5af330u: goto label_5af330;
        case 0x5af334u: goto label_5af334;
        case 0x5af338u: goto label_5af338;
        case 0x5af33cu: goto label_5af33c;
        case 0x5af340u: goto label_5af340;
        case 0x5af344u: goto label_5af344;
        case 0x5af348u: goto label_5af348;
        case 0x5af34cu: goto label_5af34c;
        case 0x5af350u: goto label_5af350;
        case 0x5af354u: goto label_5af354;
        case 0x5af358u: goto label_5af358;
        case 0x5af35cu: goto label_5af35c;
        case 0x5af360u: goto label_5af360;
        case 0x5af364u: goto label_5af364;
        case 0x5af368u: goto label_5af368;
        case 0x5af36cu: goto label_5af36c;
        case 0x5af370u: goto label_5af370;
        case 0x5af374u: goto label_5af374;
        case 0x5af378u: goto label_5af378;
        case 0x5af37cu: goto label_5af37c;
        case 0x5af380u: goto label_5af380;
        case 0x5af384u: goto label_5af384;
        case 0x5af388u: goto label_5af388;
        case 0x5af38cu: goto label_5af38c;
        case 0x5af390u: goto label_5af390;
        case 0x5af394u: goto label_5af394;
        case 0x5af398u: goto label_5af398;
        case 0x5af39cu: goto label_5af39c;
        case 0x5af3a0u: goto label_5af3a0;
        case 0x5af3a4u: goto label_5af3a4;
        case 0x5af3a8u: goto label_5af3a8;
        case 0x5af3acu: goto label_5af3ac;
        case 0x5af3b0u: goto label_5af3b0;
        case 0x5af3b4u: goto label_5af3b4;
        case 0x5af3b8u: goto label_5af3b8;
        case 0x5af3bcu: goto label_5af3bc;
        case 0x5af3c0u: goto label_5af3c0;
        case 0x5af3c4u: goto label_5af3c4;
        case 0x5af3c8u: goto label_5af3c8;
        case 0x5af3ccu: goto label_5af3cc;
        case 0x5af3d0u: goto label_5af3d0;
        case 0x5af3d4u: goto label_5af3d4;
        case 0x5af3d8u: goto label_5af3d8;
        case 0x5af3dcu: goto label_5af3dc;
        case 0x5af3e0u: goto label_5af3e0;
        case 0x5af3e4u: goto label_5af3e4;
        case 0x5af3e8u: goto label_5af3e8;
        case 0x5af3ecu: goto label_5af3ec;
        case 0x5af3f0u: goto label_5af3f0;
        case 0x5af3f4u: goto label_5af3f4;
        case 0x5af3f8u: goto label_5af3f8;
        case 0x5af3fcu: goto label_5af3fc;
        case 0x5af400u: goto label_5af400;
        case 0x5af404u: goto label_5af404;
        case 0x5af408u: goto label_5af408;
        case 0x5af40cu: goto label_5af40c;
        case 0x5af410u: goto label_5af410;
        case 0x5af414u: goto label_5af414;
        case 0x5af418u: goto label_5af418;
        case 0x5af41cu: goto label_5af41c;
        case 0x5af420u: goto label_5af420;
        case 0x5af424u: goto label_5af424;
        case 0x5af428u: goto label_5af428;
        case 0x5af42cu: goto label_5af42c;
        case 0x5af430u: goto label_5af430;
        case 0x5af434u: goto label_5af434;
        case 0x5af438u: goto label_5af438;
        case 0x5af43cu: goto label_5af43c;
        case 0x5af440u: goto label_5af440;
        case 0x5af444u: goto label_5af444;
        case 0x5af448u: goto label_5af448;
        case 0x5af44cu: goto label_5af44c;
        case 0x5af450u: goto label_5af450;
        case 0x5af454u: goto label_5af454;
        case 0x5af458u: goto label_5af458;
        case 0x5af45cu: goto label_5af45c;
        case 0x5af460u: goto label_5af460;
        case 0x5af464u: goto label_5af464;
        case 0x5af468u: goto label_5af468;
        case 0x5af46cu: goto label_5af46c;
        default: break;
    }

    ctx->pc = 0x5af320u;

label_5af320:
    // 0x5af320: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5af320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_5af324:
    // 0x5af324: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5af324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5af328:
    // 0x5af328: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5af328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_5af32c:
    // 0x5af32c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5af32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_5af330:
    // 0x5af330: 0x2450d620  addiu       $s0, $v0, -0x29E0
    ctx->pc = 0x5af330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956576));
label_5af334:
    // 0x5af334: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5af334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_5af338:
    // 0x5af338: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5af338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5af33c:
    // 0x5af33c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5af33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5af340:
    // 0x5af340: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5af340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5af344:
    // 0x5af344: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_5af348:
    if (ctx->pc == 0x5AF348u) {
        ctx->pc = 0x5AF348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF344u;
        // 0x5af348: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF34Cu;
        goto label_5af34c;
    }
    ctx->pc = 0x5AF344u;
    {
        const bool branch_taken_0x5af344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF344u;
        // 0x5af348: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af344) {
            ctx->pc = 0x5AF35Cu;
            goto label_5af35c;
        }
    }
    ctx->pc = 0x5AF34Cu;
label_5af34c:
    // 0x5af34c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x5af34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5af350:
    // 0x5af350: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5af350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5af354:
    // 0x5af354: 0x40f809  jalr        $v0
label_5af358:
    if (ctx->pc == 0x5AF358u) {
        ctx->pc = 0x5AF358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF354u;
        // 0x5af358: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF35Cu;
        goto label_5af35c;
    }
    ctx->pc = 0x5AF354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5AF35Cu);
        ctx->pc = 0x5AF358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF354u;
        // 0x5af358: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AF354u, 0x5AF35Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5AF35Cu;
label_5af35c:
    // 0x5af35c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5af35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5af360:
    // 0x5af360: 0xc16ba30  jal         func_5AE8C0
label_5af364:
    if (ctx->pc == 0x5AF364u) {
        ctx->pc = 0x5AF364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF360u;
        // 0x5af364: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF368u;
        goto label_5af368;
    }
    ctx->pc = 0x5AF360u;
    SET_GPR_U32(ctx, 31, 0x5AF368u);
    ctx->pc = 0x5AF364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF360u;
    // 0x5af364: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AE8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE8C0u, 0x5AF360u, 0x5AF368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF368u;
label_5af368:
    // 0x5af368: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x5af368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5af36c:
    // 0x5af36c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5af36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_5af370:
    // 0x5af370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5af370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5af374:
    // 0x5af374: 0xaca300a8  sw          $v1, 0xA8($a1)
    ctx->pc = 0x5af374u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 168), GPR_U32(ctx, 3));
label_5af378:
    // 0x5af378: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x5af378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5af37c:
    // 0x5af37c: 0xc16ba60  jal         func_5AE980
label_5af380:
    if (ctx->pc == 0x5AF380u) {
        ctx->pc = 0x5AF380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF37Cu;
        // 0x5af380: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF384u;
        goto label_5af384;
    }
    ctx->pc = 0x5AF37Cu;
    SET_GPR_U32(ctx, 31, 0x5AF384u);
    ctx->pc = 0x5AF380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF37Cu;
    // 0x5af380: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AE980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE980u, 0x5AF37Cu, 0x5AF384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF384u;
label_5af384:
    // 0x5af384: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x5af384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5af388:
    // 0x5af388: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5af388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5af38c:
    // 0x5af38c: 0xc16bc04  jal         func_5AF010
label_5af390:
    if (ctx->pc == 0x5AF390u) {
        ctx->pc = 0x5AF390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF38Cu;
        // 0x5af390: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF394u;
        goto label_5af394;
    }
    ctx->pc = 0x5AF38Cu;
    SET_GPR_U32(ctx, 31, 0x5AF394u);
    ctx->pc = 0x5AF390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF38Cu;
    // 0x5af390: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF010u, 0x5AF38Cu, 0x5AF394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF394u;
label_5af394:
    // 0x5af394: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x5af394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5af398:
    // 0x5af398: 0x721025  or          $v0, $v1, $s2
    ctx->pc = 0x5af398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 18));
label_5af39c:
    // 0x5af39c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5af39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_5af3a0:
    // 0x5af3a0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_5af3a4:
    if (ctx->pc == 0x5AF3A4u) {
        ctx->pc = 0x5AF3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF3A0u;
        // 0x5af3a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF3A8u;
        goto label_5af3a8;
    }
    ctx->pc = 0x5AF3A0u;
    {
        const bool branch_taken_0x5af3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF3A0u;
        // 0x5af3a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af3a0) {
            ctx->pc = 0x5AF400u;
            goto label_5af400;
        }
    }
    ctx->pc = 0x5AF3A8u;
label_5af3a8:
    // 0x5af3a8: 0x246200a0  addiu       $v0, $v1, 0xA0
    ctx->pc = 0x5af3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
label_5af3ac:
    // 0x5af3ac: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x5af3acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_5af3b0:
    // 0x5af3b0: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x5af3b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_5af3b4:
    // 0x5af3b4: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x5af3b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_5af3b8:
    // 0x5af3b8: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x5af3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_5af3bc:
    // 0x5af3bc: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x5af3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_5af3c0:
    // 0x5af3c0: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x5af3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_5af3c4:
    // 0x5af3c4: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x5af3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_5af3c8:
    // 0x5af3c8: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x5af3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_5af3cc:
    // 0x5af3cc: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x5af3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af3d0:
    // 0x5af3d0: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x5af3d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af3d4:
    // 0x5af3d4: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x5af3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af3d8:
    // 0x5af3d8: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x5af3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af3dc:
    // 0x5af3dc: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x5af3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af3e0:
    // 0x5af3e0: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x5af3e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af3e4:
    // 0x5af3e4: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x5af3e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af3e8:
    // 0x5af3e8: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x5af3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af3ec:
    // 0x5af3ec: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5af3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_5af3f0:
    // 0x5af3f0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
label_5af3f4:
    if (ctx->pc == 0x5AF3F4u) {
        ctx->pc = 0x5AF3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF3F0u;
        // 0x5af3f4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF3F8u;
        goto label_5af3f8;
    }
    ctx->pc = 0x5AF3F0u;
    {
        const bool branch_taken_0x5af3f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AF3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF3F0u;
        // 0x5af3f4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af3f0) {
            ctx->pc = 0x5AF3ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5af3ac;
        }
    }
    ctx->pc = 0x5AF3F8u;
label_5af3f8:
    // 0x5af3f8: 0x1000000e  b           . + 4 + (0xE << 2)
label_5af3fc:
    if (ctx->pc == 0x5AF3FCu) {
        ctx->pc = 0x5AF3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF3F8u;
        // 0x5af3fc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF400u;
        goto label_5af400;
    }
    ctx->pc = 0x5AF3F8u;
    {
        const bool branch_taken_0x5af3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF3F8u;
        // 0x5af3fc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af3f8) {
            ctx->pc = 0x5AF434u;
            goto label_5af434;
        }
    }
    ctx->pc = 0x5AF400u;
label_5af400:
    // 0x5af400: 0x246200a0  addiu       $v0, $v1, 0xA0
    ctx->pc = 0x5af400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
label_5af404:
    // 0x5af404: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x5af404u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_5af408:
    // 0x5af408: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x5af408u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
label_5af40c:
    // 0x5af40c: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x5af40cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_5af410:
    // 0x5af410: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x5af410u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
label_5af414:
    // 0x5af414: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x5af414u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
label_5af418:
    // 0x5af418: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x5af418u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
label_5af41c:
    // 0x5af41c: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x5af41cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
label_5af420:
    // 0x5af420: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x5af420u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
label_5af424:
    // 0x5af424: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5af424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_5af428:
    // 0x5af428: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
label_5af42c:
    if (ctx->pc == 0x5AF42Cu) {
        ctx->pc = 0x5AF42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF428u;
        // 0x5af42c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF430u;
        goto label_5af430;
    }
    ctx->pc = 0x5AF428u;
    {
        const bool branch_taken_0x5af428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AF42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF428u;
        // 0x5af42c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af428) {
            ctx->pc = 0x5AF404u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5af404;
        }
    }
    ctx->pc = 0x5AF430u;
label_5af430:
    // 0x5af430: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5af430u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5af434:
    // 0x5af434: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x5af434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_5af438:
    // 0x5af438: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x5af438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_5af43c:
    // 0x5af43c: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x5af43cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_5af440:
    // 0x5af440: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x5af440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_5af444:
    // 0x5af444: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x5af444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af448:
    // 0x5af448: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x5af448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af44c:
    // 0x5af44c: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x5af44cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af450:
    // 0x5af450: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x5af450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5af454:
    // 0x5af454: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5af454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5af458:
    // 0x5af458: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5af458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5af45c:
    // 0x5af45c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5af45cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5af460:
    // 0x5af460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5af460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5af464:
    // 0x5af464: 0x3e00008  jr          $ra
label_5af468:
    if (ctx->pc == 0x5AF468u) {
        ctx->pc = 0x5AF468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF464u;
        // 0x5af468: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF46Cu;
        goto label_5af46c;
    }
    ctx->pc = 0x5AF464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AF468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF464u;
        // 0x5af468: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AF464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AF46Cu;
label_5af46c:
    // 0x5af46c: 0x0  nop
    ctx->pc = 0x5af46cu;
    // NOP
}
