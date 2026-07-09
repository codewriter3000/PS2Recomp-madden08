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

// Function: FUN_001dd788
// Address: 0x1dd788 - 0x1dd9e8
void FUN_001dd788_0x1dd788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001dd788_0x1dd788");
#endif

    switch (ctx->pc) {
        case 0x1dd7c4u: goto label_1dd7c4;
        case 0x1dd7dcu: goto label_1dd7dc;
        case 0x1dd7ecu: goto label_1dd7ec;
        case 0x1dd824u: goto label_1dd824;
        case 0x1dd840u: goto label_1dd840;
        case 0x1dd870u: goto label_1dd870;
        case 0x1dd970u: goto label_1dd970;
        case 0x1dd988u: goto label_1dd988;
        case 0x1dd99cu: goto label_1dd99c;
        case 0x1dd9b0u: goto label_1dd9b0;
        case 0x1dd9c0u: goto label_1dd9c0;
        default: break;
    }

    ctx->pc = 0x1dd788u;

    // 0x1dd788: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1dd788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1dd78c: 0x8f82d83c  lw          $v0, -0x27C4($gp)
    ctx->pc = 0x1dd78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
    // 0x1dd790: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1dd790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1dd794: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1dd794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1dd798: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dd798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd79c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1dd79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1dd7a0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1dd7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1dd7a4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1dd7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1dd7a8: 0x14400086  bnez        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x1DD7A8u;
    {
        const bool branch_taken_0x1dd7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD7A8u;
        // 0x1dd7ac: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd7a8) {
            ctx->pc = 0x1DD9C4u;
            goto label_1dd9c4;
        }
    }
    ctx->pc = 0x1DD7B0u;
    // 0x1dd7b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1dd7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1dd7b4: 0x24040444  addiu       $a0, $zero, 0x444
    ctx->pc = 0x1dd7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1092));
    // 0x1dd7b8: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1dd7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1dd7bc: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1DD7BCu;
    SET_GPR_U32(ctx, 31, 0x1DD7C4u);
    ctx->pc = 0x1DD7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD7BCu;
    // 0x1dd7c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1DD7BCu, 0x1DD7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD7C4u;
label_1dd7c4:
    // 0x1dd7c4: 0x24050444  addiu       $a1, $zero, 0x444
    ctx->pc = 0x1dd7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1092));
    // 0x1dd7c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dd7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd7cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dd7ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd7d0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1dd7d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dd7d4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DD7D4u;
    SET_GPR_U32(ctx, 31, 0x1DD7DCu);
    ctx->pc = 0x1DD7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD7D4u;
    // 0x1dd7d8: 0xaf82d83c  sw          $v0, -0x27C4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DD7D4u, 0x1DD7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD7DCu;
label_1dd7dc:
    // 0x1dd7dc: 0x3c055247  lui         $a1, 0x5247
    ctx->pc = 0x1dd7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21063 << 16));
    // 0x1dd7e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dd7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd7e4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1DD7E4u;
    SET_GPR_U32(ctx, 31, 0x1DD7ECu);
    ctx->pc = 0x1DD7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD7E4u;
    // 0x1dd7e8: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1DD7E4u, 0x1DD7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD7ECu;
label_1dd7ec:
    // 0x1dd7ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dd7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd7f0: 0x1600006c  bnez        $s0, . + 4 + (0x6C << 2)
    ctx->pc = 0x1DD7F0u;
    {
        const bool branch_taken_0x1dd7f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD7F0u;
        // 0x1dd7f4: 0x3c055247  lui         $a1, 0x5247 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21063 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd7f0) {
            ctx->pc = 0x1DD9A4u;
            goto label_1dd9a4;
        }
    }
    ctx->pc = 0x1DD7F8u;
    // 0x1dd7f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1dd7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1dd7fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dd7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dd800: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1dd800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1dd804: 0x24a590e8  addiu       $a1, $a1, -0x6F18
    ctx->pc = 0x1dd804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938856));
    // 0x1dd808: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1dd808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1dd80c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dd80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd810: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1dd810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1dd814: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1dd814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dd818: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1dd818u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dd81c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DD81Cu;
    SET_GPR_U32(ctx, 31, 0x1DD824u);
    ctx->pc = 0x1DD820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD81Cu;
    // 0x1dd820: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DD81Cu, 0x1DD824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD824u;
label_1dd824:
    // 0x1dd824: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dd824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd828: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1DD828u;
    {
        const bool branch_taken_0x1dd828 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD828u;
        // 0x1dd82c: 0x2412000d  addiu       $s2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd828) {
            ctx->pc = 0x1DD92Cu;
            goto label_1dd92c;
        }
    }
    ctx->pc = 0x1DD830u;
    // 0x1dd830: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x1dd830u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1dd834: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1dd834u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1dd838: 0x27b30034  addiu       $s3, $sp, 0x34
    ctx->pc = 0x1dd838u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1dd83c: 0x0  nop
    ctx->pc = 0x1dd83cu;
    // NOP
label_1dd840:
    // 0x1dd840: 0x27a20038  addiu       $v0, $sp, 0x38
    ctx->pc = 0x1dd840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1dd844: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1dd844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1dd848: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1dd848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1dd84c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dd84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd850: 0x26859118  addiu       $a1, $s4, -0x6EE8
    ctx->pc = 0x1dd850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294938904));
    // 0x1dd854: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1dd854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dd858: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1dd858u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1dd85c: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1dd85cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1dd860: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x1dd860u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1dd864: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x1dd864u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1dd868: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DD868u;
    SET_GPR_U32(ctx, 31, 0x1DD870u);
    ctx->pc = 0x1DD86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD868u;
    // 0x1dd86c: 0x27ab0030  addiu       $t3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DD868u, 0x1DD870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD870u;
label_1dd870:
    // 0x1dd870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dd870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd874: 0x1600002d  bnez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1DD874u;
    {
        const bool branch_taken_0x1dd874 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD874u;
        // 0x1dd878: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd874) {
            ctx->pc = 0x1DD92Cu;
            goto label_1dd92c;
        }
    }
    ctx->pc = 0x1DD87Cu;
    // 0x1dd87c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1dd87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1dd880: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x1dd880u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dd884: 0x8f84d83c  lw          $a0, -0x27C4($gp)
    ctx->pc = 0x1dd884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
    // 0x1dd888: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x1dd888u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dd88c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dd88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dd890: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x1dd890u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dd894: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1dd894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dd898: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x1dd898u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dd89c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1dd89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd8a0: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1dd8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1dd8a4: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x1dd8a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1dd8a8: 0x8f84d83c  lw          $a0, -0x27C4($gp)
    ctx->pc = 0x1dd8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
    // 0x1dd8ac: 0x93a5002c  lbu         $a1, 0x2C($sp)
    ctx->pc = 0x1dd8acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1dd8b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1dd8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dd8b4: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x1dd8b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1dd8b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1dd8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1dd8bc: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x1dd8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dd8c0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1dd8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd8c4: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1dd8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1dd8c8: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x1dd8c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dd8cc: 0x8f84d83c  lw          $a0, -0x27C4($gp)
    ctx->pc = 0x1dd8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
    // 0x1dd8d0: 0x93a50030  lbu         $a1, 0x30($sp)
    ctx->pc = 0x1dd8d0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dd8d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dd8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dd8d8: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x1dd8d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dd8dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1dd8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dd8e0: 0xa0450002  sb          $a1, 0x2($v0)
    ctx->pc = 0x1dd8e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dd8e4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1dd8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd8e8: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1dd8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1dd8ec: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x1dd8ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1dd8f0: 0x8f85d83c  lw          $a1, -0x27C4($gp)
    ctx->pc = 0x1dd8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
    // 0x1dd8f4: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x1dd8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1dd8f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1dd8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dd8fc: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x1dd8fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1dd900: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1dd900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1dd904: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x1dd904u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x1dd908: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1dd908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd90c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1dd90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1dd910: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x1dd910u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dd914: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1dd914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1dd918: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dd918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dd91c: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x1dd91cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1dd920: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1dd920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1dd924: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1DD924u;
    {
        const bool branch_taken_0x1dd924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD924u;
        // 0x1dd928: 0xac440008  sw          $a0, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd924) {
            ctx->pc = 0x1DD840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dd840;
        }
    }
    ctx->pc = 0x1DD92Cu;
label_1dd92c:
    // 0x1dd92c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD92Cu;
    {
        const bool branch_taken_0x1dd92c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD92Cu;
        // 0x1dd930: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd92c) {
            ctx->pc = 0x1DD950u;
            goto label_1dd950;
        }
    }
    ctx->pc = 0x1DD934u;
    // 0x1dd934: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1dd934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1dd938: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD938u;
    {
        const bool branch_taken_0x1dd938 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DD93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD938u;
        // 0x1dd93c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd938) {
            ctx->pc = 0x1DD950u;
            goto label_1dd950;
        }
    }
    ctx->pc = 0x1DD940u;
    // 0x1dd940: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD940u;
    {
        const bool branch_taken_0x1dd940 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DD944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD940u;
        // 0x1dd944: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd940) {
            ctx->pc = 0x1DD950u;
            goto label_1dd950;
        }
    }
    ctx->pc = 0x1DD948u;
    // 0x1dd948: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD948u;
    {
        const bool branch_taken_0x1dd948 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DD94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD948u;
        // 0x1dd94c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd948) {
            ctx->pc = 0x1DD958u;
            goto label_1dd958;
        }
    }
    ctx->pc = 0x1DD950u;
label_1dd950:
    // 0x1dd950: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dd950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd954: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dd954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dd958:
    // 0x1dd958: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DD958u;
    {
        const bool branch_taken_0x1dd958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DD95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD958u;
        // 0x1dd95c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd958) {
            ctx->pc = 0x1DD978u;
            goto label_1dd978;
        }
    }
    ctx->pc = 0x1DD960u;
    // 0x1dd960: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD960u;
    {
        const bool branch_taken_0x1dd960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD960u;
        // 0x1dd964: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd960) {
            ctx->pc = 0x1DD988u;
            goto label_1dd988;
        }
    }
    ctx->pc = 0x1DD968u;
    // 0x1dd968: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DD968u;
    SET_GPR_U32(ctx, 31, 0x1DD970u);
    ctx->pc = 0x1DD96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD968u;
    // 0x1dd96c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DD968u, 0x1DD970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD970u;
label_1dd970:
    // 0x1dd970: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD970u;
    {
        const bool branch_taken_0x1dd970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD970u;
        // 0x1dd974: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd970) {
            ctx->pc = 0x1DD988u;
            goto label_1dd988;
        }
    }
    ctx->pc = 0x1DD978u;
label_1dd978:
    // 0x1dd978: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD978u;
    {
        const bool branch_taken_0x1dd978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd978) {
            ctx->pc = 0x1DD988u;
            goto label_1dd988;
        }
    }
    ctx->pc = 0x1DD980u;
    // 0x1dd980: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DD980u;
    SET_GPR_U32(ctx, 31, 0x1DD988u);
    ctx->pc = 0x1DD984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD980u;
    // 0x1dd984: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DD980u, 0x1DD988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD988u;
label_1dd988:
    // 0x1dd988: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DD988u;
    {
        const bool branch_taken_0x1dd988 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD988u;
        // 0x1dd98c: 0x3c055247  lui         $a1, 0x5247 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21063 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd988) {
            ctx->pc = 0x1DD9A4u;
            goto label_1dd9a4;
        }
    }
    ctx->pc = 0x1DD990u;
    // 0x1dd990: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dd990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd994: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1DD994u;
    SET_GPR_U32(ctx, 31, 0x1DD99Cu);
    ctx->pc = 0x1DD998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD994u;
    // 0x1dd998: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1DD994u, 0x1DD99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD99Cu;
label_1dd99c:
    // 0x1dd99c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD99Cu;
    {
        const bool branch_taken_0x1dd99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD99Cu;
        // 0x1dd9a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd99c) {
            ctx->pc = 0x1DD9B0u;
            goto label_1dd9b0;
        }
    }
    ctx->pc = 0x1DD9A4u;
label_1dd9a4:
    // 0x1dd9a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dd9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd9a8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1DD9A8u;
    SET_GPR_U32(ctx, 31, 0x1DD9B0u);
    ctx->pc = 0x1DD9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD9A8u;
    // 0x1dd9ac: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1DD9A8u, 0x1DD9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9B0u;
label_1dd9b0:
    // 0x1dd9b0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DD9B0u;
    {
        const bool branch_taken_0x1dd9b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD9B0u;
        // 0x1dd9b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd9b0) {
            ctx->pc = 0x1DD9C8u;
            goto label_1dd9c8;
        }
    }
    ctx->pc = 0x1DD9B8u;
    // 0x1dd9b8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DD9B8u;
    SET_GPR_U32(ctx, 31, 0x1DD9C0u);
    ctx->pc = 0x1DD9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD9B8u;
    // 0x1dd9bc: 0x8f84d83c  lw          $a0, -0x27C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DD9B8u, 0x1DD9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9C0u;
label_1dd9c0:
    // 0x1dd9c0: 0xaf80d83c  sw          $zero, -0x27C4($gp)
    ctx->pc = 0x1dd9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957116), GPR_U32(ctx, 0));
label_1dd9c4:
    // 0x1dd9c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1dd9c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dd9c8:
    // 0x1dd9c8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1dd9c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dd9cc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1dd9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dd9d0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1dd9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dd9d4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1dd9d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dd9d8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1dd9d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dd9dc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1dd9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dd9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD9E0u;
        // 0x1dd9e4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD9E8u;
}
