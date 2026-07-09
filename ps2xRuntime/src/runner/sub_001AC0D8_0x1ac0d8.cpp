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

// Function: sub_001AC0D8
// Address: 0x1ac0d8 - 0x1ac3a0
void sub_001AC0D8_0x1ac0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC0D8_0x1ac0d8");
#endif

    switch (ctx->pc) {
        case 0x1ac12cu: goto label_1ac12c;
        case 0x1ac138u: goto label_1ac138;
        case 0x1ac15cu: goto label_1ac15c;
        case 0x1ac174u: goto label_1ac174;
        case 0x1ac188u: goto label_1ac188;
        case 0x1ac198u: goto label_1ac198;
        case 0x1ac1a0u: goto label_1ac1a0;
        case 0x1ac1ccu: goto label_1ac1cc;
        case 0x1ac1e8u: goto label_1ac1e8;
        case 0x1ac250u: goto label_1ac250;
        case 0x1ac2a0u: goto label_1ac2a0;
        case 0x1ac2f0u: goto label_1ac2f0;
        case 0x1ac30cu: goto label_1ac30c;
        case 0x1ac344u: goto label_1ac344;
        case 0x1ac368u: goto label_1ac368;
        default: break;
    }

    ctx->pc = 0x1ac0d8u;

    // 0x1ac0d8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1ac0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1ac0dc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ac0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ac0e0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1ac0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1ac0e4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1ac0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1ac0e8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1ac0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1ac0ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ac0ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac0f0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1ac0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1ac0f4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1ac0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1ac0f8: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x1ac0f8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x1ac0fc: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1ac0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1ac100: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1ac100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x1ac104: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x1ac104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x1ac108: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x1ac108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x1ac10c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1ac10cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1ac110: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1ac110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1ac114: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1ac114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1ac118: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1ac118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1ac11c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1ac11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1ac120: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ac120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ac124: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1AC124u;
    SET_GPR_U32(ctx, 31, 0x1AC12Cu);
    ctx->pc = 0x1AC128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC124u;
    // 0x1ac128: 0x3673ffff  ori         $s3, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1AC124u, 0x1AC12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC12Cu;
label_1ac12c:
    // 0x1ac12c: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x1ac12cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ac130: 0xc06b0e8  jal         func_1AC3A0
    ctx->pc = 0x1AC130u;
    SET_GPR_U32(ctx, 31, 0x1AC138u);
    ctx->pc = 0x1AC134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC130u;
    // 0x1ac134: 0x305e00ff  andi        $fp, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC3A0u, 0x1AC130u, 0x1AC138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC138u;
label_1ac138:
    // 0x1ac138: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ac138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ac13c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1ac13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ac140: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ac140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac144: 0x24a5c828  addiu       $a1, $a1, -0x37D8
    ctx->pc = 0x1ac144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953000));
    // 0x1ac148: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ac148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ac14c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ac14cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ac150: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x1ac150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x1ac154: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC154u;
    SET_GPR_U32(ctx, 31, 0x1AC15Cu);
    ctx->pc = 0x1AC158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC154u;
    // 0x1ac158: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC154u, 0x1AC15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC15Cu;
label_1ac15c:
    // 0x1ac15c: 0x97b20010  lhu         $s2, 0x10($sp)
    ctx->pc = 0x1ac15cu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ac160: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1ac160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ac164: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ac164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac168: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1ac168u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac16c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x1AC16Cu;
    SET_GPR_U32(ctx, 31, 0x1AC174u);
    ctx->pc = 0x1AC170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC16Cu;
    // 0x1ac170: 0x2442018  mult        $a0, $s2, $a0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x1AC16Cu, 0x1AC174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC174u;
label_1ac174:
    // 0x1ac174: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1ac174u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac178: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ac178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac17c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ac17cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac180: 0xc069f7a  jal         func_1A7DE8
    ctx->pc = 0x1AC180u;
    SET_GPR_U32(ctx, 31, 0x1AC188u);
    ctx->pc = 0x1AC184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC180u;
    // 0x1ac184: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7DE8u, 0x1AC180u, 0x1AC188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC188u;
label_1ac188:
    // 0x1ac188: 0x13c00073  beqz        $fp, . + 4 + (0x73 << 2)
    ctx->pc = 0x1AC188u;
    {
        const bool branch_taken_0x1ac188 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC188u;
        // 0x1ac18c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac188) {
            ctx->pc = 0x1AC358u;
            goto label_1ac358;
        }
    }
    ctx->pc = 0x1AC190u;
    // 0x1ac190: 0x3c16ffff  lui         $s6, 0xFFFF
    ctx->pc = 0x1ac190u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65535 << 16));
    // 0x1ac194: 0x36d6ffff  ori         $s6, $s6, 0xFFFF
    ctx->pc = 0x1ac194u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)65535);
label_1ac198:
    // 0x1ac198: 0xc194700  jal         func_651C00
    ctx->pc = 0x1AC198u;
    SET_GPR_U32(ctx, 31, 0x1AC1A0u);
    ctx->pc = 0x1AC19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC198u;
    // 0x1ac19c: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1AC198u, 0x1AC1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC1A0u;
label_1ac1a0:
    // 0x1ac1a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ac1a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac1a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ac1a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac1a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac1ac: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1ac1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1ac1b0: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1ac1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1ac1b4: 0x2445c868  addiu       $a1, $v0, -0x3798
    ctx->pc = 0x1ac1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953064));
    // 0x1ac1b8: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1ac1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ac1bc: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1ac1bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1ac1c0: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x1ac1c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ac1c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC1C4u;
    SET_GPR_U32(ctx, 31, 0x1AC1CCu);
    ctx->pc = 0x1AC1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC1C4u;
    // 0x1ac1c8: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC1C4u, 0x1AC1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC1CCu;
label_1ac1cc:
    // 0x1ac1cc: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AC1CCu;
    {
        const bool branch_taken_0x1ac1cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC1CCu;
        // 0x1ac1d0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac1cc) {
            ctx->pc = 0x1AC230u;
            goto label_1ac230;
        }
    }
    ctx->pc = 0x1AC1D4u;
    // 0x1ac1d4: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x1ac1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ac1d8: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x1ac1d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1ac1dc: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x1ac1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ac1e0: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x1ac1e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac1e4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1ac1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1ac1e8:
    // 0x1ac1e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ac1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ac1ec: 0x5451000d  bnel        $v0, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x1AC1ECu;
    {
        const bool branch_taken_0x1ac1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1ac1ec) {
            ctx->pc = 0x1AC1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC1ECu;
            // 0x1ac1f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC224u;
            goto label_1ac224;
        }
    }
    ctx->pc = 0x1AC1F4u;
    // 0x1ac1f4: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x1ac1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1ac1f8: 0x5447000a  bnel        $v0, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x1AC1F8u;
    {
        const bool branch_taken_0x1ac1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x1ac1f8) {
            ctx->pc = 0x1AC1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC1F8u;
            // 0x1ac1fc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC224u;
            goto label_1ac224;
        }
    }
    ctx->pc = 0x1AC200u;
    // 0x1ac200: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1ac200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ac204: 0x50460006  beql        $v0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC204u;
    {
        const bool branch_taken_0x1ac204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x1ac204) {
            ctx->pc = 0x1AC208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC204u;
            // 0x1ac208: 0x8c73000c  lw          $s3, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC220u;
            goto label_1ac220;
        }
    }
    ctx->pc = 0x1AC20Cu;
    // 0x1ac20c: 0x50450004  beql        $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC20Cu;
    {
        const bool branch_taken_0x1ac20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1ac20c) {
            ctx->pc = 0x1AC210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC20Cu;
            // 0x1ac210: 0x8c73000c  lw          $s3, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC220u;
            goto label_1ac220;
        }
    }
    ctx->pc = 0x1AC214u;
    // 0x1ac214: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AC214u;
    {
        const bool branch_taken_0x1ac214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1ac214) {
            ctx->pc = 0x1AC218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC214u;
            // 0x1ac218: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC224u;
            goto label_1ac224;
        }
    }
    ctx->pc = 0x1AC21Cu;
    // 0x1ac21c: 0x8c73000c  lw          $s3, 0xC($v1)
    ctx->pc = 0x1ac21cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_1ac220:
    // 0x1ac220: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ac220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1ac224:
    // 0x1ac224: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x1ac224u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1ac228: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1AC228u;
    {
        const bool branch_taken_0x1ac228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC228u;
        // 0x1ac22c: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac228) {
            ctx->pc = 0x1AC1E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ac1e8;
        }
    }
    ctx->pc = 0x1AC230u;
label_1ac230:
    // 0x1ac230: 0x56760027  bnel        $s3, $s6, . + 4 + (0x27 << 2)
    ctx->pc = 0x1AC230u;
    {
        const bool branch_taken_0x1ac230 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 22));
        if (branch_taken_0x1ac230) {
            ctx->pc = 0x1AC234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC230u;
            // 0x1ac234: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC2D0u;
            goto label_1ac2d0;
        }
    }
    ctx->pc = 0x1AC238u;
    // 0x1ac238: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1AC238u;
    {
        const bool branch_taken_0x1ac238 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC238u;
        // 0x1ac23c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac238) {
            ctx->pc = 0x1AC284u;
            goto label_1ac284;
        }
    }
    ctx->pc = 0x1AC240u;
    // 0x1ac240: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1ac240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1ac244: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ac244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ac248: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x1ac248u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac24c: 0x0  nop
    ctx->pc = 0x1ac24cu;
    // NOP
label_1ac250:
    // 0x1ac250: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ac250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ac254: 0x54510008  bnel        $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AC254u;
    {
        const bool branch_taken_0x1ac254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1ac254) {
            ctx->pc = 0x1AC258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC254u;
            // 0x1ac258: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC278u;
            goto label_1ac278;
        }
    }
    ctx->pc = 0x1AC25Cu;
    // 0x1ac25c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x1ac25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1ac260: 0x54450005  bnel        $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC260u;
    {
        const bool branch_taken_0x1ac260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1ac260) {
            ctx->pc = 0x1AC264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC260u;
            // 0x1ac264: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC278u;
            goto label_1ac278;
        }
    }
    ctx->pc = 0x1AC268u;
    // 0x1ac268: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1ac268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1ac26c: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AC26Cu;
    {
        const bool branch_taken_0x1ac26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ac26c) {
            ctx->pc = 0x1AC270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC26Cu;
            // 0x1ac270: 0x8c73000c  lw          $s3, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC274u;
            goto label_1ac274;
        }
    }
    ctx->pc = 0x1AC274u;
label_1ac274:
    // 0x1ac274: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ac274u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1ac278:
    // 0x1ac278: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x1ac278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1ac27c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1AC27Cu;
    {
        const bool branch_taken_0x1ac27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC27Cu;
        // 0x1ac280: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac27c) {
            ctx->pc = 0x1AC250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ac250;
        }
    }
    ctx->pc = 0x1AC284u;
label_1ac284:
    // 0x1ac284: 0x56760012  bnel        $s3, $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1AC284u;
    {
        const bool branch_taken_0x1ac284 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 22));
        if (branch_taken_0x1ac284) {
            ctx->pc = 0x1AC288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC284u;
            // 0x1ac288: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC2D0u;
            goto label_1ac2d0;
        }
    }
    ctx->pc = 0x1AC28Cu;
    // 0x1ac28c: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x1AC28Cu;
    {
        const bool branch_taken_0x1ac28c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC28Cu;
        // 0x1ac290: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac28c) {
            ctx->pc = 0x1AC2C8u;
            goto label_1ac2c8;
        }
    }
    ctx->pc = 0x1AC294u;
    // 0x1ac294: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1ac294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1ac298: 0x2a0182d  daddu       $v1, $s5, $zero
    ctx->pc = 0x1ac298u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac29c: 0x0  nop
    ctx->pc = 0x1ac29cu;
    // NOP
label_1ac2a0:
    // 0x1ac2a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ac2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ac2a4: 0x54510005  bnel        $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC2A4u;
    {
        const bool branch_taken_0x1ac2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1ac2a4) {
            ctx->pc = 0x1AC2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC2A4u;
            // 0x1ac2a8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC2BCu;
            goto label_1ac2bc;
        }
    }
    ctx->pc = 0x1AC2ACu;
    // 0x1ac2ac: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x1ac2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1ac2b0: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AC2B0u;
    {
        const bool branch_taken_0x1ac2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ac2b0) {
            ctx->pc = 0x1AC2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC2B0u;
            // 0x1ac2b4: 0x8c73000c  lw          $s3, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC2B8u;
            goto label_1ac2b8;
        }
    }
    ctx->pc = 0x1AC2B8u;
label_1ac2b8:
    // 0x1ac2b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ac2b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1ac2bc:
    // 0x1ac2bc: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x1ac2bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1ac2c0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1AC2C0u;
    {
        const bool branch_taken_0x1ac2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC2C0u;
        // 0x1ac2c4: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac2c0) {
            ctx->pc = 0x1AC2A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ac2a0;
        }
    }
    ctx->pc = 0x1AC2C8u;
label_1ac2c8:
    // 0x1ac2c8: 0x1276001f  beq         $s3, $s6, . + 4 + (0x1F << 2)
    ctx->pc = 0x1AC2C8u;
    {
        const bool branch_taken_0x1ac2c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 22));
        ctx->pc = 0x1AC2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC2C8u;
        // 0x1ac2cc: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac2c8) {
            ctx->pc = 0x1AC348u;
            goto label_1ac348;
        }
    }
    ctx->pc = 0x1AC2D0u;
label_1ac2d0:
    // 0x1ac2d0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ac2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ac2d4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AC2D4u;
    {
        const bool branch_taken_0x1ac2d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC2D4u;
        // 0x1ac2d8: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac2d4) {
            ctx->pc = 0x1AC31Cu;
            goto label_1ac31c;
        }
    }
    ctx->pc = 0x1AC2DCu;
    // 0x1ac2dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac2e0: 0x2445c8d8  addiu       $a1, $v0, -0x3728
    ctx->pc = 0x1ac2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953176));
    // 0x1ac2e4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1ac2e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ac2e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC2E8u;
    SET_GPR_U32(ctx, 31, 0x1AC2F0u);
    ctx->pc = 0x1AC2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC2E8u;
    // 0x1ac2ec: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC2E8u, 0x1AC2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC2F0u;
label_1ac2f0:
    // 0x1ac2f0: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x1ac2f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ac2f4: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x1ac2f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ac2f8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC2F8u;
    {
        const bool branch_taken_0x1ac2f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC2F8u;
        // 0x1ac2fc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac2f8) {
            ctx->pc = 0x1AC314u;
            goto label_1ac314;
        }
    }
    ctx->pc = 0x1AC300u;
    // 0x1ac300: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x1ac300u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ac304: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1AC304u;
    SET_GPR_U32(ctx, 31, 0x1AC30Cu);
    ctx->pc = 0x1AC308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC304u;
    // 0x1ac308: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1AC304u, 0x1AC30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC30Cu;
label_1ac30c:
    // 0x1ac30c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC30Cu;
    {
        const bool branch_taken_0x1ac30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac30c) {
            ctx->pc = 0x1AC320u;
            goto label_1ac320;
        }
    }
    ctx->pc = 0x1AC314u;
label_1ac314:
    // 0x1ac314: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC314u;
    {
        const bool branch_taken_0x1ac314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC314u;
        // 0x1ac318: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac314) {
            ctx->pc = 0x1AC320u;
            goto label_1ac320;
        }
    }
    ctx->pc = 0x1AC31Cu;
label_1ac31c:
    // 0x1ac31c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ac31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ac320:
    // 0x1ac320: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x1AC320u;
    {
        const bool branch_taken_0x1ac320 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC320u;
        // 0x1ac324: 0x32f000ff  andi        $s0, $s7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac320) {
            ctx->pc = 0x1AC34Cu;
            goto label_1ac34c;
        }
    }
    ctx->pc = 0x1AC328u;
    // 0x1ac328: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1ac328u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac32c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ac32cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac330: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1ac330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1ac334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac338: 0x2445c910  addiu       $a1, $v0, -0x36F0
    ctx->pc = 0x1ac338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953232));
    // 0x1ac33c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC33Cu;
    SET_GPR_U32(ctx, 31, 0x1AC344u);
    ctx->pc = 0x1AC340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC33Cu;
    // 0x1ac340: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC33Cu, 0x1AC344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC344u;
label_1ac344:
    // 0x1ac344: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1ac344u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ac348:
    // 0x1ac348: 0x32f000ff  andi        $s0, $s7, 0xFF
    ctx->pc = 0x1ac348u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
label_1ac34c:
    // 0x1ac34c: 0x21e102b  sltu        $v0, $s0, $fp
    ctx->pc = 0x1ac34cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x1ac350: 0x1440ff91  bnez        $v0, . + 4 + (-0x6F << 2)
    ctx->pc = 0x1AC350u;
    {
        const bool branch_taken_0x1ac350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC350u;
        // 0x1ac354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac350) {
            ctx->pc = 0x1AC198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ac198;
        }
    }
    ctx->pc = 0x1AC358u;
label_1ac358:
    // 0x1ac358: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC358u;
    {
        const bool branch_taken_0x1ac358 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC358u;
        // 0x1ac35c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac358) {
            ctx->pc = 0x1AC36Cu;
            goto label_1ac36c;
        }
    }
    ctx->pc = 0x1AC360u;
    // 0x1ac360: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x1AC360u;
    SET_GPR_U32(ctx, 31, 0x1AC368u);
    ctx->pc = 0x1AC364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC360u;
    // 0x1ac364: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x1AC360u, 0x1AC368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC368u;
label_1ac368:
    // 0x1ac368: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1ac368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1ac36c:
    // 0x1ac36c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1ac36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ac370: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1ac370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ac374: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1ac374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ac378: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1ac378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ac37c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1ac37cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ac380: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1ac380u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ac384: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1ac384u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ac388: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1ac388u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ac38c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1ac38cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ac390: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ac390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ac394: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC394u;
        // 0x1ac398: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC39Cu;
    // 0x1ac39c: 0x0  nop
    ctx->pc = 0x1ac39cu;
    // NOP
}
