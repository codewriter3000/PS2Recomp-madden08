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

// Function: sub_0021E268
// Address: 0x21e268 - 0x21e4e8
void sub_0021E268_0x21e268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E268_0x21e268");
#endif

    switch (ctx->pc) {
        case 0x21e2b0u: goto label_21e2b0;
        case 0x21e2c4u: goto label_21e2c4;
        case 0x21e2d0u: goto label_21e2d0;
        case 0x21e2d8u: goto label_21e2d8;
        case 0x21e308u: goto label_21e308;
        case 0x21e328u: goto label_21e328;
        case 0x21e33cu: goto label_21e33c;
        case 0x21e370u: goto label_21e370;
        case 0x21e3a0u: goto label_21e3a0;
        case 0x21e3e8u: goto label_21e3e8;
        case 0x21e3f0u: goto label_21e3f0;
        case 0x21e41cu: goto label_21e41c;
        case 0x21e424u: goto label_21e424;
        case 0x21e43cu: goto label_21e43c;
        case 0x21e490u: goto label_21e490;
        case 0x21e4a8u: goto label_21e4a8;
        case 0x21e4b0u: goto label_21e4b0;
        default: break;
    }

    ctx->pc = 0x21e268u;

    // 0x21e268: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x21e268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x21e26c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21e26cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e270: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x21e270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x21e274: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21e274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e278: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x21e278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x21e27c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21e27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21e280: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x21e280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x21e284: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x21e284u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x21e288: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x21e288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x21e28c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x21e28cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x21e290: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x21e290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x21e294: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x21e294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x21e298: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x21e298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x21e29c: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x21e29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x21e2a0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x21e2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x21e2a4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x21e2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x21e2a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x21E2A8u;
    SET_GPR_U32(ctx, 31, 0x21E2B0u);
    ctx->pc = 0x21E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E2A8u;
    // 0x21e2ac: 0x24160003  addiu       $s6, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x21E2A8u, 0x21E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E2B0u;
label_21e2b0:
    // 0x21e2b0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x21e2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21e2b4: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x21e2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x21e2b8: 0x2784d974  addiu       $a0, $gp, -0x268C
    ctx->pc = 0x21e2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957428));
    // 0x21e2bc: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x21E2BCu;
    SET_GPR_U32(ctx, 31, 0x21E2C4u);
    ctx->pc = 0x21E2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E2BCu;
    // 0x21e2c0: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x21E2BCu, 0x21E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E2C4u;
label_21e2c4:
    // 0x21e2c4: 0x2784d970  addiu       $a0, $gp, -0x2690
    ctx->pc = 0x21e2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957424));
    // 0x21e2c8: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x21E2C8u;
    SET_GPR_U32(ctx, 31, 0x21E2D0u);
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x21E2C8u, 0x21E2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E2D0u;
label_21e2d0:
    // 0x21e2d0: 0xc074b7a  jal         func_1D2DE8
    ctx->pc = 0x21E2D0u;
    SET_GPR_U32(ctx, 31, 0x21E2D8u);
    ctx->pc = 0x21E2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E2D0u;
    // 0x21e2d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DE8u, 0x21E2D0u, 0x21E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E2D8u;
label_21e2d8:
    // 0x21e2d8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21e2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21e2dc: 0x8f87d974  lw          $a3, -0x268C($gp)
    ctx->pc = 0x21e2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957428)));
    // 0x21e2e0: 0x8f88d970  lw          $t0, -0x2690($gp)
    ctx->pc = 0x21e2e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957424)));
    // 0x21e2e4: 0x24a508d8  addiu       $a1, $a1, 0x8D8
    ctx->pc = 0x21e2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2264));
    // 0x21e2e8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x21e2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x21e2ec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x21e2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e2f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21e2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21e2f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21e2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e2f8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21e2f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21e2fc: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x21e2fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21e300: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21E300u;
    SET_GPR_U32(ctx, 31, 0x21E308u);
    ctx->pc = 0x21E304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E300u;
    // 0x21e304: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21E300u, 0x21E308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E308u;
label_21e308:
    // 0x21e308: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21e308u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e30c: 0x16600054  bnez        $s3, . + 4 + (0x54 << 2)
    ctx->pc = 0x21E30Cu;
    {
        const bool branch_taken_0x21e30c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E30Cu;
        // 0x21e310: 0x97a50010  lhu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e30c) {
            ctx->pc = 0x21E460u;
            goto label_21e460;
        }
    }
    ctx->pc = 0x21E314u;
    // 0x21e314: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x21e314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x21e318: 0x241e0064  addiu       $fp, $zero, 0x64
    ctx->pc = 0x21e318u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x21e31c: 0xa2b818  mult        $s7, $a1, $v0
    ctx->pc = 0x21e31cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
    // 0x21e320: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21e320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21e324: 0x0  nop
    ctx->pc = 0x21e324u;
    // NOP
label_21e328:
    // 0x21e328: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21e328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e32c: 0x24450998  addiu       $a1, $v0, 0x998
    ctx->pc = 0x21e32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2456));
    // 0x21e330: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21e330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e334: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21E334u;
    SET_GPR_U32(ctx, 31, 0x21E33Cu);
    ctx->pc = 0x21E338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E334u;
    // 0x21e338: 0x27a70070  addiu       $a3, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21E334u, 0x21E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E33Cu;
label_21e33c:
    // 0x21e33c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21e33cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e340: 0x16600048  bnez        $s3, . + 4 + (0x48 << 2)
    ctx->pc = 0x21E340u;
    {
        const bool branch_taken_0x21e340 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E340u;
        // 0x21e344: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e340) {
            ctx->pc = 0x21E464u;
            goto label_21e464;
        }
    }
    ctx->pc = 0x21E348u;
    // 0x21e348: 0x2fe001b  divu        $zero, $s7, $fp
    ctx->pc = 0x21e348u;
    { uint32_t divisor = GPR_U32(ctx, 30); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 23) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 23) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,23); } }
    // 0x21e34c: 0x53c00001  beql        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x21E34Cu;
    {
        const bool branch_taken_0x21e34c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e34c) {
            ctx->pc = 0x21E350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E34Cu;
            // 0x21e350: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E354u;
            goto label_21e354;
        }
    }
    ctx->pc = 0x21E354u;
label_21e354:
    // 0x21e354: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x21e354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21e358: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21e358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e35c: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x21e35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x21e360: 0x27a70074  addiu       $a3, $sp, 0x74
    ctx->pc = 0x21e360u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x21e364: 0x2812  mflo        $a1
    ctx->pc = 0x21e364u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x21e368: 0xc074c34  jal         func_1D30D0
    ctx->pc = 0x21E368u;
    SET_GPR_U32(ctx, 31, 0x21E370u);
    ctx->pc = 0x21E36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E368u;
    // 0x21e36c: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D30D0u, 0x21E368u, 0x21E370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E370u;
label_21e370:
    // 0x21e370: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21e370u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e374: 0x1660003a  bnez        $s3, . + 4 + (0x3A << 2)
    ctx->pc = 0x21E374u;
    {
        const bool branch_taken_0x21e374 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E374u;
        // 0x21e378: 0x27a30074  addiu       $v1, $sp, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e374) {
            ctx->pc = 0x21E460u;
            goto label_21e460;
        }
    }
    ctx->pc = 0x21E37Cu;
    // 0x21e37c: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x21e37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x21e380: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x21E380u;
    {
        const bool branch_taken_0x21e380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E380u;
        // 0x21e384: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e380) {
            ctx->pc = 0x21E448u;
            goto label_21e448;
        }
    }
    ctx->pc = 0x21E388u;
    // 0x21e388: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x21e388u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e38c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21e38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e390: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x21e390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e394: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x21e394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21e398: 0x510c2  srl         $v0, $a1, 3
    ctx->pc = 0x21e398u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x21e39c: 0x0  nop
    ctx->pc = 0x21e39cu;
    // NOP
label_21e3a0:
    // 0x21e3a0: 0x30a40007  andi        $a0, $a1, 0x7
    ctx->pc = 0x21e3a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x21e3a4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x21e3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x21e3a8: 0x872004  sllv        $a0, $a3, $a0
    ctx->pc = 0x21e3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x21e3ac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x21e3acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21e3b0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x21e3b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x21e3b4: 0x54640005  bnel        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21E3B4u;
    {
        const bool branch_taken_0x21e3b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x21e3b4) {
            ctx->pc = 0x21E3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E3B4u;
            // 0x21e3b8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E3CCu;
            goto label_21e3cc;
        }
    }
    ctx->pc = 0x21E3BCu;
    // 0x21e3bc: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x21e3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x21e3c0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x21e3c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x21e3c4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x21e3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x21e3c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x21e3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_21e3cc:
    // 0x21e3cc: 0x2ca20011  sltiu       $v0, $a1, 0x11
    ctx->pc = 0x21e3ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x21e3d0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x21E3D0u;
    {
        const bool branch_taken_0x21e3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E3D0u;
        // 0x21e3d4: 0x510c2  srl         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e3d0) {
            ctx->pc = 0x21E3A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21e3a0;
        }
    }
    ctx->pc = 0x21E3D8u;
    // 0x21e3d8: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x21e3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x21e3dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21E3DCu;
    {
        const bool branch_taken_0x21e3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E3DCu;
        // 0x21e3e0: 0x2452fffc  addiu       $s2, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e3dc) {
            ctx->pc = 0x21E404u;
            goto label_21e404;
        }
    }
    ctx->pc = 0x21E3E4u;
    // 0x21e3e4: 0x0  nop
    ctx->pc = 0x21e3e4u;
    // NOP
label_21e3e8:
    // 0x21e3e8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x21E3E8u;
    SET_GPR_U32(ctx, 31, 0x21E3F0u);
    ctx->pc = 0x21E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E3E8u;
    // 0x21e3ec: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x21E3E8u, 0x21E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E3F0u;
label_21e3f0:
    // 0x21e3f0: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x21e3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x21e3f4: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x21e3f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x21e3f8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x21e3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21e3fc: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x21e3fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x21e400: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x21e400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_21e404:
    // 0x21e404: 0x12800010  beqz        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x21E404u;
    {
        const bool branch_taken_0x21e404 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e404) {
            ctx->pc = 0x21E448u;
            goto label_21e448;
        }
    }
    ctx->pc = 0x21E40Cu;
    // 0x21e40c: 0x12a0000e  beqz        $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x21E40Cu;
    {
        const bool branch_taken_0x21e40c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E40Cu;
        // 0x21e410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e40c) {
            ctx->pc = 0x21E448u;
            goto label_21e448;
        }
    }
    ctx->pc = 0x21E414u;
    // 0x21e414: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x21E414u;
    SET_GPR_U32(ctx, 31, 0x21E41Cu);
    ctx->pc = 0x21E418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E414u;
    // 0x21e418: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x21E414u, 0x21E41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E41Cu;
label_21e41c:
    // 0x21e41c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x21E41Cu;
    SET_GPR_U32(ctx, 31, 0x21E424u);
    ctx->pc = 0x21E420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E41Cu;
    // 0x21e420: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x21E41Cu, 0x21E424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E424u;
label_21e424:
    // 0x21e424: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x21e424u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21e428: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x21e428u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x21e42c: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x21e42cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x21e430: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x21e430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21e434: 0xc087358  jal         func_21CD60
    ctx->pc = 0x21E434u;
    SET_GPR_U32(ctx, 31, 0x21E43Cu);
    ctx->pc = 0x21E438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E434u;
    // 0x21e438: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CD60u, 0x21E434u, 0x21E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E43Cu;
label_21e43c:
    // 0x21e43c: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x21E43Cu;
    {
        const bool branch_taken_0x21e43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e43c) {
            ctx->pc = 0x21E3E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21e3e8;
        }
    }
    ctx->pc = 0x21E444u;
    // 0x21e444: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x21e444u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_21e448:
    // 0x21e448: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x21E448u;
    {
        const bool branch_taken_0x21e448 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E448u;
        // 0x21e44c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e448) {
            ctx->pc = 0x21E464u;
            goto label_21e464;
        }
    }
    ctx->pc = 0x21E450u;
    // 0x21e450: 0x16c0ffb5  bnez        $s6, . + 4 + (-0x4B << 2)
    ctx->pc = 0x21E450u;
    {
        const bool branch_taken_0x21e450 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E450u;
        // 0x21e454: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e450) {
            ctx->pc = 0x21E328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21e328;
        }
    }
    ctx->pc = 0x21E458u;
    // 0x21e458: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21E458u;
    {
        const bool branch_taken_0x21e458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E458u;
        // 0x21e45c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e458) {
            ctx->pc = 0x21E480u;
            goto label_21e480;
        }
    }
    ctx->pc = 0x21E460u;
label_21e460:
    // 0x21e460: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21e460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_21e464:
    // 0x21e464: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21E464u;
    {
        const bool branch_taken_0x21e464 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x21E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E464u;
        // 0x21e468: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e464) {
            ctx->pc = 0x21E47Cu;
            goto label_21e47c;
        }
    }
    ctx->pc = 0x21E46Cu;
    // 0x21e46c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E46Cu;
    {
        const bool branch_taken_0x21e46c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x21E470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E46Cu;
        // 0x21e470: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e46c) {
            ctx->pc = 0x21E47Cu;
            goto label_21e47c;
        }
    }
    ctx->pc = 0x21E474u;
    // 0x21e474: 0x16620008  bne         $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21E474u;
    {
        const bool branch_taken_0x21e474 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x21E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E474u;
        // 0x21e478: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e474) {
            ctx->pc = 0x21E498u;
            goto label_21e498;
        }
    }
    ctx->pc = 0x21E47Cu;
label_21e47c:
    // 0x21e47c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21e47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21e480:
    // 0x21e480: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21E480u;
    {
        const bool branch_taken_0x21e480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E480u;
        // 0x21e484: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e480) {
            ctx->pc = 0x21E4A8u;
            goto label_21e4a8;
        }
    }
    ctx->pc = 0x21E488u;
    // 0x21e488: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21E488u;
    SET_GPR_U32(ctx, 31, 0x21E490u);
    ctx->pc = 0x21E48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E488u;
    // 0x21e48c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21E488u, 0x21E490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E490u;
label_21e490:
    // 0x21e490: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21E490u;
    {
        const bool branch_taken_0x21e490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E490u;
        // 0x21e494: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e490) {
            ctx->pc = 0x21E4A8u;
            goto label_21e4a8;
        }
    }
    ctx->pc = 0x21E498u;
label_21e498:
    // 0x21e498: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E498u;
    {
        const bool branch_taken_0x21e498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e498) {
            ctx->pc = 0x21E4A8u;
            goto label_21e4a8;
        }
    }
    ctx->pc = 0x21E4A0u;
    // 0x21e4a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21E4A0u;
    SET_GPR_U32(ctx, 31, 0x21E4A8u);
    ctx->pc = 0x21E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E4A0u;
    // 0x21e4a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21E4A0u, 0x21E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E4A8u;
label_21e4a8:
    // 0x21e4a8: 0xc074bca  jal         func_1D2F28
    ctx->pc = 0x21E4A8u;
    SET_GPR_U32(ctx, 31, 0x21E4B0u);
    ctx->pc = 0x1D2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F28u, 0x21E4A8u, 0x21E4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E4B0u;
label_21e4b0:
    // 0x21e4b0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x21e4b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e4b4: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x21e4b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21e4b8: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x21e4b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21e4bc: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x21e4bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e4c0: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x21e4c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21e4c4: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x21e4c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21e4c8: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x21e4c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21e4cc: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x21e4ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21e4d0: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x21e4d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21e4d4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x21e4d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21e4d8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x21e4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21e4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x21E4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E4DCu;
        // 0x21e4e0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E4E4u;
    // 0x21e4e4: 0x0  nop
    ctx->pc = 0x21e4e4u;
    // NOP
}
