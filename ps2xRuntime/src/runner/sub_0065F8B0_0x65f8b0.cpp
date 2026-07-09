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

// Function: sub_0065F8B0
// Address: 0x65f8b0 - 0x660540
void sub_0065F8B0_0x65f8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065F8B0_0x65f8b0");
#endif

    switch (ctx->pc) {
        case 0x65f90cu: goto label_65f90c;
        case 0x65f930u: goto label_65f930;
        case 0x65f94cu: goto label_65f94c;
        case 0x65f968u: goto label_65f968;
        case 0x65f970u: goto label_65f970;
        case 0x65f980u: goto label_65f980;
        case 0x65f9ccu: goto label_65f9cc;
        case 0x65fa00u: goto label_65fa00;
        case 0x65fa3cu: goto label_65fa3c;
        case 0x65faa8u: goto label_65faa8;
        case 0x65fac8u: goto label_65fac8;
        case 0x65faf8u: goto label_65faf8;
        case 0x65fb24u: goto label_65fb24;
        case 0x65fb50u: goto label_65fb50;
        case 0x65fb74u: goto label_65fb74;
        case 0x65fb98u: goto label_65fb98;
        case 0x65fbc4u: goto label_65fbc4;
        case 0x65fc04u: goto label_65fc04;
        case 0x65fc28u: goto label_65fc28;
        case 0x65fca0u: goto label_65fca0;
        case 0x65fcbcu: goto label_65fcbc;
        case 0x65fce0u: goto label_65fce0;
        case 0x65fcf4u: goto label_65fcf4;
        case 0x65fd28u: goto label_65fd28;
        case 0x65fd68u: goto label_65fd68;
        case 0x65fd8cu: goto label_65fd8c;
        case 0x65fda0u: goto label_65fda0;
        case 0x65fdccu: goto label_65fdcc;
        case 0x65fe1cu: goto label_65fe1c;
        case 0x65fe40u: goto label_65fe40;
        case 0x65fe64u: goto label_65fe64;
        case 0x65fe98u: goto label_65fe98;
        case 0x65fea4u: goto label_65fea4;
        case 0x65fec4u: goto label_65fec4;
        case 0x65fee4u: goto label_65fee4;
        case 0x65ff08u: goto label_65ff08;
        case 0x65ff2cu: goto label_65ff2c;
        case 0x65ff58u: goto label_65ff58;
        case 0x65ff7cu: goto label_65ff7c;
        case 0x65fff4u: goto label_65fff4;
        case 0x66000cu: goto label_66000c;
        case 0x660068u: goto label_660068;
        case 0x66007cu: goto label_66007c;
        case 0x660094u: goto label_660094;
        case 0x6600a8u: goto label_6600a8;
        case 0x6600e4u: goto label_6600e4;
        case 0x660108u: goto label_660108;
        case 0x66013cu: goto label_66013c;
        case 0x66018cu: goto label_66018c;
        case 0x6601c4u: goto label_6601c4;
        case 0x660200u: goto label_660200;
        case 0x660238u: goto label_660238;
        case 0x660260u: goto label_660260;
        case 0x6602c8u: goto label_6602c8;
        case 0x6602d8u: goto label_6602d8;
        case 0x6602fcu: goto label_6602fc;
        case 0x660360u: goto label_660360;
        case 0x660378u: goto label_660378;
        case 0x660388u: goto label_660388;
        case 0x6603a8u: goto label_6603a8;
        case 0x6603ecu: goto label_6603ec;
        case 0x660408u: goto label_660408;
        case 0x66041cu: goto label_66041c;
        case 0x660430u: goto label_660430;
        case 0x660454u: goto label_660454;
        case 0x66048cu: goto label_66048c;
        case 0x6604acu: goto label_6604ac;
        case 0x6604c0u: goto label_6604c0;
        case 0x6604d4u: goto label_6604d4;
        case 0x6604f4u: goto label_6604f4;
        case 0x66050cu: goto label_66050c;
        default: break;
    }

    ctx->pc = 0x65f8b0u;

    // 0x65f8b0: 0x27bdfaf0  addiu       $sp, $sp, -0x510
    ctx->pc = 0x65f8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966000));
    // 0x65f8b4: 0x7fb304d0  sq          $s3, 0x4D0($sp)
    ctx->pc = 0x65f8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1232), GPR_VEC(ctx, 19));
    // 0x65f8b8: 0x7fbe0480  sq          $fp, 0x480($sp)
    ctx->pc = 0x65f8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 30));
    // 0x65f8bc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x65f8bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f8c0: 0x7fb504b0  sq          $s5, 0x4B0($sp)
    ctx->pc = 0x65f8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1200), GPR_VEC(ctx, 21));
    // 0x65f8c4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x65f8c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f8c8: 0x7fb604a0  sq          $s6, 0x4A0($sp)
    ctx->pc = 0x65f8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1184), GPR_VEC(ctx, 22));
    // 0x65f8cc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x65f8ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f8d0: 0xafa40458  sw          $a0, 0x458($sp)
    ctx->pc = 0x65f8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1112), GPR_U32(ctx, 4));
    // 0x65f8d4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x65f8d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f8d8: 0x7fb00500  sq          $s0, 0x500($sp)
    ctx->pc = 0x65f8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1280), GPR_VEC(ctx, 16));
    // 0x65f8dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65f8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65f8e0: 0x7fb104f0  sq          $s1, 0x4F0($sp)
    ctx->pc = 0x65f8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1264), GPR_VEC(ctx, 17));
    // 0x65f8e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65f8e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f8e8: 0x7fb204e0  sq          $s2, 0x4E0($sp)
    ctx->pc = 0x65f8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1248), GPR_VEC(ctx, 18));
    // 0x65f8ec: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65f8ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65f8f0: 0x7fb404c0  sq          $s4, 0x4C0($sp)
    ctx->pc = 0x65f8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1216), GPR_VEC(ctx, 20));
    // 0x65f8f4: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x65f8f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x65f8f8: 0x7fb70490  sq          $s7, 0x490($sp)
    ctx->pc = 0x65f8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), GPR_VEC(ctx, 23));
    // 0x65f8fc: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x65f8fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f900: 0xffbf0470  sd          $ra, 0x470($sp)
    ctx->pc = 0x65f900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1136), GPR_U64(ctx, 31));
    // 0x65f904: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65F904u;
    SET_GPR_U32(ctx, 31, 0x65F90Cu);
    ctx->pc = 0x65F908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F904u;
    // 0x65f908: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65F904u, 0x65F90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F90Cu;
label_65f90c:
    // 0x65f90c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x65f90cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f910: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x65f910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x65f914: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x65f914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65f918: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x65f918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65f91c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x65f91cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f920: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x65f920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x65f924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65f924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f928: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65F928u;
    SET_GPR_U32(ctx, 31, 0x65F930u);
    ctx->pc = 0x65F92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F928u;
    // 0x65f92c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65F928u, 0x65F930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F930u;
label_65f930:
    // 0x65f930: 0x2605bad8  addiu       $a1, $s0, -0x4528
    ctx->pc = 0x65f930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949592));
    // 0x65f934: 0xafa00448  sw          $zero, 0x448($sp)
    ctx->pc = 0x65f934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 0));
    // 0x65f938: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x65f938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f93c: 0xafa0044c  sw          $zero, 0x44C($sp)
    ctx->pc = 0x65f93cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1100), GPR_U32(ctx, 0));
    // 0x65f940: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x65f940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f944: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x65F944u;
    SET_GPR_U32(ctx, 31, 0x65F94Cu);
    ctx->pc = 0x65F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F944u;
    // 0x65f948: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x65F944u, 0x65F94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F94Cu;
label_65f94c:
    // 0x65f94c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x65f94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x65f950: 0xafa2045c  sw          $v0, 0x45C($sp)
    ctx->pc = 0x65f950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1116), GPR_U32(ctx, 2));
    // 0x65f954: 0xafa20460  sw          $v0, 0x460($sp)
    ctx->pc = 0x65f954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1120), GPR_U32(ctx, 2));
    // 0x65f958: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x65f958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x65f95c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x65F95Cu;
    {
        const bool branch_taken_0x65f95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F95Cu;
        // 0x65f960: 0x2662fc0e  addiu       $v0, $s3, -0x3F2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f95c) {
            ctx->pc = 0x65F990u;
            goto label_65f990;
        }
    }
    ctx->pc = 0x65F964u;
    // 0x65f964: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x65f964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_65f968:
    // 0x65f968: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65F968u;
    SET_GPR_U32(ctx, 31, 0x65F970u);
    ctx->pc = 0x65F96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F968u;
    // 0x65f96c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65F968u, 0x65F970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F970u;
label_65f970:
    // 0x65f970: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x65f970u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x65f974: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x65f974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f978: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65F978u;
    SET_GPR_U32(ctx, 31, 0x65F980u);
    ctx->pc = 0x65F97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F978u;
    // 0x65f97c: 0x2645bad8  addiu       $a1, $s2, -0x4528 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294949592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65F978u, 0x65F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F980u;
label_65f980:
    // 0x65f980: 0x215182b  sltu        $v1, $s0, $s5
    ctx->pc = 0x65f980u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x65f984: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x65F984u;
    {
        const bool branch_taken_0x65f984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F984u;
        // 0x65f988: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f984) {
            ctx->pc = 0x65F968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65f968;
        }
    }
    ctx->pc = 0x65F98Cu;
    // 0x65f98c: 0x2662fc0e  addiu       $v0, $s3, -0x3F2
    ctx->pc = 0x65f98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966286));
label_65f990:
    // 0x65f990: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x65f990u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x65f994: 0x144002de  bnez        $v0, . + 4 + (0x2DE << 2)
    ctx->pc = 0x65F994u;
    {
        const bool branch_taken_0x65f994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F994u;
        // 0x65f998: 0x7bb00500  lq          $s0, 0x500($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f994) {
            ctx->pc = 0x660510u;
            goto label_660510;
        }
    }
    ctx->pc = 0x65F99Cu;
    // 0x65f99c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x65f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x65f9a0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f9a4: 0x3c2001b  divu        $zero, $fp, $v0
    ctx->pc = 0x65f9a4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 30) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 30) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,30); } }
    // 0x65f9a8: 0x24a5c478  addiu       $a1, $a1, -0x3B88
    ctx->pc = 0x65f9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952056));
    // 0x65f9ac: 0x27a60420  addiu       $a2, $sp, 0x420
    ctx->pc = 0x65f9acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    // 0x65f9b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f9b4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x65F9B4u;
    {
        const bool branch_taken_0x65f9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65f9b4) {
            ctx->pc = 0x65F9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65F9B4u;
            // 0x65f9b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65F9BCu;
            goto label_65f9bc;
        }
    }
    ctx->pc = 0x65F9BCu;
label_65f9bc:
    // 0x65f9bc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x65f9bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65f9c0: 0x1810  mfhi        $v1
    ctx->pc = 0x65f9c0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x65f9c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F9C4u;
    SET_GPR_U32(ctx, 31, 0x65F9CCu);
    ctx->pc = 0x65F9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F9C4u;
    // 0x65f9c8: 0x247e0001  addiu       $fp, $v1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F9C4u, 0x65F9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F9CCu;
label_65f9cc:
    // 0x65f9cc: 0x8fa30420  lw          $v1, 0x420($sp)
    ctx->pc = 0x65f9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x65f9d0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f9d4: 0x27a60424  addiu       $a2, $sp, 0x424
    ctx->pc = 0x65f9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1060));
    // 0x65f9d8: 0x27a90430  addiu       $t1, $sp, 0x430
    ctx->pc = 0x65f9d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
    // 0x65f9dc: 0x27aa0434  addiu       $t2, $sp, 0x434
    ctx->pc = 0x65f9dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1076));
    // 0x65f9e0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x65f9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x65f9e4: 0x24a5d870  addiu       $a1, $a1, -0x2790
    ctx->pc = 0x65f9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957168));
    // 0x65f9e8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x65f9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x65f9ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f9f0: 0x27a70428  addiu       $a3, $sp, 0x428
    ctx->pc = 0x65f9f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1064));
    // 0x65f9f4: 0x27a8042c  addiu       $t0, $sp, 0x42C
    ctx->pc = 0x65f9f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1068));
    // 0x65f9f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F9F8u;
    SET_GPR_U32(ctx, 31, 0x65FA00u);
    ctx->pc = 0x65F9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F9F8u;
    // 0x65f9fc: 0x260582d  daddu       $t3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F9F8u, 0x65FA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FA00u;
label_65fa00:
    // 0x65fa00: 0x8fa20424  lw          $v0, 0x424($sp)
    ctx->pc = 0x65fa00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1060)));
    // 0x65fa04: 0x145001cf  bne         $v0, $s0, . + 4 + (0x1CF << 2)
    ctx->pc = 0x65FA04u;
    {
        const bool branch_taken_0x65fa04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x65FA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FA04u;
        // 0x65fa08: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fa04) {
            ctx->pc = 0x660144u;
            goto label_660144;
        }
    }
    ctx->pc = 0x65FA0Cu;
    // 0x65fa0c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x65fa0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65fa10: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x65fa10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x65fa14: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x65FA14u;
    {
        const bool branch_taken_0x65fa14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FA14u;
        // 0x65fa18: 0x8fa20428  lw          $v0, 0x428($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fa14) {
            ctx->pc = 0x65FB34u;
            goto label_65fb34;
        }
    }
    ctx->pc = 0x65FA1Cu;
    // 0x65fa1c: 0x1453001a  bne         $v0, $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x65FA1Cu;
    {
        const bool branch_taken_0x65fa1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x65FA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FA1Cu;
        // 0x65fa20: 0x8fa2042c  lw          $v0, 0x42C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fa1c) {
            ctx->pc = 0x65FA88u;
            goto label_65fa88;
        }
    }
    ctx->pc = 0x65FA24u;
    // 0x65fa24: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65fa24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65fa28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65fa28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fa2c: 0x24a5d678  addiu       $a1, $a1, -0x2988
    ctx->pc = 0x65fa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956664));
    // 0x65fa30: 0x27a60438  addiu       $a2, $sp, 0x438
    ctx->pc = 0x65fa30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
    // 0x65fa34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65FA34u;
    SET_GPR_U32(ctx, 31, 0x65FA3Cu);
    ctx->pc = 0x65FA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FA34u;
    // 0x65fa38: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65FA34u, 0x65FA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FA3Cu;
label_65fa3c:
    // 0x65fa3c: 0x8fb00438  lw          $s0, 0x438($sp)
    ctx->pc = 0x65fa3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
    // 0x65fa40: 0x16110005  bne         $s0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x65FA40u;
    {
        const bool branch_taken_0x65fa40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x65FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FA40u;
        // 0x65fa44: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fa40) {
            ctx->pc = 0x65FA58u;
            goto label_65fa58;
        }
    }
    ctx->pc = 0x65FA48u;
    // 0x65fa48: 0x8fa40428  lw          $a0, 0x428($sp)
    ctx->pc = 0x65fa48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
    // 0x65fa4c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x65fa4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65fa50: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x65FA50u;
    {
        const bool branch_taken_0x65fa50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FA50u;
        // 0x65fa54: 0x8fa5042c  lw          $a1, 0x42C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fa50) {
            ctx->pc = 0x65FAC0u;
            goto label_65fac0;
        }
    }
    ctx->pc = 0x65FA58u;
label_65fa58:
    // 0x65fa58: 0x16120005  bne         $s0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x65FA58u;
    {
        const bool branch_taken_0x65fa58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x65FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FA58u;
        // 0x65fa5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fa58) {
            ctx->pc = 0x65FA70u;
            goto label_65fa70;
        }
    }
    ctx->pc = 0x65FA60u;
    // 0x65fa60: 0x8fa40428  lw          $a0, 0x428($sp)
    ctx->pc = 0x65fa60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
    // 0x65fa64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x65fa64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65fa68: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x65FA68u;
    {
        const bool branch_taken_0x65fa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FA68u;
        // 0x65fa6c: 0x8fa5042c  lw          $a1, 0x42C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fa68) {
            ctx->pc = 0x65FAF0u;
            goto label_65faf0;
        }
    }
    ctx->pc = 0x65FA70u;
label_65fa70:
    // 0x65fa70: 0x1602004a  bne         $s0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x65FA70u;
    {
        const bool branch_taken_0x65fa70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x65FA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FA70u;
        // 0x65fa74: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fa70) {
            ctx->pc = 0x65FB9Cu;
            goto label_65fb9c;
        }
    }
    ctx->pc = 0x65FA78u;
    // 0x65fa78: 0x8fa40428  lw          $a0, 0x428($sp)
    ctx->pc = 0x65fa78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
    // 0x65fa7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x65fa7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65fa80: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x65FA80u;
    {
        const bool branch_taken_0x65fa80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FA80u;
        // 0x65fa84: 0x8fa5042c  lw          $a1, 0x42C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fa80) {
            ctx->pc = 0x65FB1Cu;
            goto label_65fb1c;
        }
    }
    ctx->pc = 0x65FA88u;
label_65fa88:
    // 0x65fa88: 0x14530044  bne         $v0, $s3, . + 4 + (0x44 << 2)
    ctx->pc = 0x65FA88u;
    {
        const bool branch_taken_0x65fa88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x65FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FA88u;
        // 0x65fa8c: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fa88) {
            ctx->pc = 0x65FB9Cu;
            goto label_65fb9c;
        }
    }
    ctx->pc = 0x65FA90u;
    // 0x65fa90: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65fa90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65fa94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65fa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fa98: 0x24a5d678  addiu       $a1, $a1, -0x2988
    ctx->pc = 0x65fa98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956664));
    // 0x65fa9c: 0x27a60438  addiu       $a2, $sp, 0x438
    ctx->pc = 0x65fa9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
    // 0x65faa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65FAA0u;
    SET_GPR_U32(ctx, 31, 0x65FAA8u);
    ctx->pc = 0x65FAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FAA0u;
    // 0x65faa4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65FAA0u, 0x65FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FAA8u;
label_65faa8:
    // 0x65faa8: 0x8fb00438  lw          $s0, 0x438($sp)
    ctx->pc = 0x65faa8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
    // 0x65faac: 0x1611000b  bne         $s0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x65FAACu;
    {
        const bool branch_taken_0x65faac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x65FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FAACu;
        // 0x65fab0: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65faac) {
            ctx->pc = 0x65FADCu;
            goto label_65fadc;
        }
    }
    ctx->pc = 0x65FAB4u;
    // 0x65fab4: 0x8fa4042c  lw          $a0, 0x42C($sp)
    ctx->pc = 0x65fab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
    // 0x65fab8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x65fab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65fabc: 0x8fa50428  lw          $a1, 0x428($sp)
    ctx->pc = 0x65fabcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
label_65fac0:
    // 0x65fac0: 0xc197be6  jal         func_65EF98
    ctx->pc = 0x65FAC0u;
    SET_GPR_U32(ctx, 31, 0x65FAC8u);
    ctx->pc = 0x65EF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65EF98u, 0x65FAC0u, 0x65FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FAC8u;
label_65fac8:
    // 0x65fac8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x65fac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x65facc: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x65faccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x65fad0: 0xafa20438  sw          $v0, 0x438($sp)
    ctx->pc = 0x65fad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
    // 0x65fad4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x65FAD4u;
    {
        const bool branch_taken_0x65fad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FAD4u;
        // 0x65fad8: 0x83880b  movn        $s1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fad4) {
            ctx->pc = 0x65FB98u;
            goto label_65fb98;
        }
    }
    ctx->pc = 0x65FADCu;
label_65fadc:
    // 0x65fadc: 0x1612000a  bne         $s0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x65FADCu;
    {
        const bool branch_taken_0x65fadc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x65FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FADCu;
        // 0x65fae0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fadc) {
            ctx->pc = 0x65FB08u;
            goto label_65fb08;
        }
    }
    ctx->pc = 0x65FAE4u;
    // 0x65fae4: 0x8fa4042c  lw          $a0, 0x42C($sp)
    ctx->pc = 0x65fae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
    // 0x65fae8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x65fae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65faec: 0x8fa50428  lw          $a1, 0x428($sp)
    ctx->pc = 0x65faecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
label_65faf0:
    // 0x65faf0: 0xc197be6  jal         func_65EF98
    ctx->pc = 0x65FAF0u;
    SET_GPR_U32(ctx, 31, 0x65FAF8u);
    ctx->pc = 0x65EF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65EF98u, 0x65FAF0u, 0x65FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FAF8u;
label_65faf8:
    // 0x65faf8: 0x38430002  xori        $v1, $v0, 0x2
    ctx->pc = 0x65faf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x65fafc: 0xafa20438  sw          $v0, 0x438($sp)
    ctx->pc = 0x65fafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
    // 0x65fb00: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x65FB00u;
    {
        const bool branch_taken_0x65fb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FB00u;
        // 0x65fb04: 0x203880b  movn        $s1, $s0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fb00) {
            ctx->pc = 0x65FB98u;
            goto label_65fb98;
        }
    }
    ctx->pc = 0x65FB08u;
label_65fb08:
    // 0x65fb08: 0x16020024  bne         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x65FB08u;
    {
        const bool branch_taken_0x65fb08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x65FB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FB08u;
        // 0x65fb0c: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fb08) {
            ctx->pc = 0x65FB9Cu;
            goto label_65fb9c;
        }
    }
    ctx->pc = 0x65FB10u;
    // 0x65fb10: 0x8fa4042c  lw          $a0, 0x42C($sp)
    ctx->pc = 0x65fb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
    // 0x65fb14: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x65fb14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65fb18: 0x8fa50428  lw          $a1, 0x428($sp)
    ctx->pc = 0x65fb18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
label_65fb1c:
    // 0x65fb1c: 0xc197be6  jal         func_65EF98
    ctx->pc = 0x65FB1Cu;
    SET_GPR_U32(ctx, 31, 0x65FB24u);
    ctx->pc = 0x65EF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65EF98u, 0x65FB1Cu, 0x65FB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FB24u;
label_65fb24:
    // 0x65fb24: 0x38430003  xori        $v1, $v0, 0x3
    ctx->pc = 0x65fb24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x65fb28: 0xafa20438  sw          $v0, 0x438($sp)
    ctx->pc = 0x65fb28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
    // 0x65fb2c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x65FB2Cu;
    {
        const bool branch_taken_0x65fb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FB2Cu;
        // 0x65fb30: 0x243880b  movn        $s1, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fb2c) {
            ctx->pc = 0x65FB98u;
            goto label_65fb98;
        }
    }
    ctx->pc = 0x65FB34u;
label_65fb34:
    // 0x65fb34: 0x14530008  bne         $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x65FB34u;
    {
        const bool branch_taken_0x65fb34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x65FB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FB34u;
        // 0x65fb38: 0x8fa2042c  lw          $v0, 0x42C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fb34) {
            ctx->pc = 0x65FB58u;
            goto label_65fb58;
        }
    }
    ctx->pc = 0x65FB3Cu;
    // 0x65fb3c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65fb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65fb40: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65fb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fb44: 0x24a5d910  addiu       $a1, $a1, -0x26F0
    ctx->pc = 0x65fb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957328));
    // 0x65fb48: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x65FB48u;
    SET_GPR_U32(ctx, 31, 0x65FB50u);
    ctx->pc = 0x65FB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FB48u;
    // 0x65fb4c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65FB48u, 0x65FB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FB50u;
label_65fb50:
    // 0x65fb50: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65FB50u;
    {
        const bool branch_taken_0x65fb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FB50u;
        // 0x65fb54: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fb50) {
            ctx->pc = 0x65FB78u;
            goto label_65fb78;
        }
    }
    ctx->pc = 0x65FB58u;
label_65fb58:
    // 0x65fb58: 0x14530007  bne         $v0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x65FB58u;
    {
        const bool branch_taken_0x65fb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x65FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FB58u;
        // 0x65fb5c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fb58) {
            ctx->pc = 0x65FB78u;
            goto label_65fb78;
        }
    }
    ctx->pc = 0x65FB60u;
    // 0x65fb60: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65fb60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65fb64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65fb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fb68: 0x24a5d970  addiu       $a1, $a1, -0x2690
    ctx->pc = 0x65fb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957424));
    // 0x65fb6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x65FB6Cu;
    SET_GPR_U32(ctx, 31, 0x65FB74u);
    ctx->pc = 0x65FB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FB6Cu;
    // 0x65fb70: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65FB6Cu, 0x65FB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FB74u;
label_65fb74:
    // 0x65fb74: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x65fb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_65fb78:
    // 0x65fb78: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x65fb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fb7c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x65fb7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fb80: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x65fb80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fb84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x65fb84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fb88: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x65fb88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fb8c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x65fb8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fb90: 0xc19789c  jal         func_65E270
    ctx->pc = 0x65FB90u;
    SET_GPR_U32(ctx, 31, 0x65FB98u);
    ctx->pc = 0x65FB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FB90u;
    // 0x65fb94: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x65FB90u, 0x65FB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FB98u;
label_65fb98:
    // 0x65fb98: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x65fb98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_65fb9c:
    // 0x65fb9c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x65FB9Cu;
    {
        const bool branch_taken_0x65fb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FB9Cu;
        // 0x65fba0: 0x8fa20428  lw          $v0, 0x428($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fb9c) {
            ctx->pc = 0x65FC38u;
            goto label_65fc38;
        }
    }
    ctx->pc = 0x65FBA4u;
    // 0x65fba4: 0x1453000f  bne         $v0, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x65FBA4u;
    {
        const bool branch_taken_0x65fba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x65FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FBA4u;
        // 0x65fba8: 0x8fa2042c  lw          $v0, 0x42C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fba4) {
            ctx->pc = 0x65FBE4u;
            goto label_65fbe4;
        }
    }
    ctx->pc = 0x65FBACu;
    // 0x65fbac: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65fbacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65fbb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65fbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fbb4: 0x24a5d678  addiu       $a1, $a1, -0x2988
    ctx->pc = 0x65fbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956664));
    // 0x65fbb8: 0x27a60438  addiu       $a2, $sp, 0x438
    ctx->pc = 0x65fbb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
    // 0x65fbbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65FBBCu;
    SET_GPR_U32(ctx, 31, 0x65FBC4u);
    ctx->pc = 0x65FBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FBBCu;
    // 0x65fbc0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65FBBCu, 0x65FBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FBC4u;
label_65fbc4:
    // 0x65fbc4: 0x8fa30438  lw          $v1, 0x438($sp)
    ctx->pc = 0x65fbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
    // 0x65fbc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65fbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65fbcc: 0x14620045  bne         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x65FBCCu;
    {
        const bool branch_taken_0x65fbcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65FBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FBCCu;
        // 0x65fbd0: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fbcc) {
            ctx->pc = 0x65FCE4u;
            goto label_65fce4;
        }
    }
    ctx->pc = 0x65FBD4u;
    // 0x65fbd4: 0x8fa40428  lw          $a0, 0x428($sp)
    ctx->pc = 0x65fbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
    // 0x65fbd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x65fbd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fbdc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x65FBDCu;
    {
        const bool branch_taken_0x65fbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FBDCu;
        // 0x65fbe0: 0x8fa5042c  lw          $a1, 0x42C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fbdc) {
            ctx->pc = 0x65FC20u;
            goto label_65fc20;
        }
    }
    ctx->pc = 0x65FBE4u;
label_65fbe4:
    // 0x65fbe4: 0x1453003f  bne         $v0, $s3, . + 4 + (0x3F << 2)
    ctx->pc = 0x65FBE4u;
    {
        const bool branch_taken_0x65fbe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x65FBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FBE4u;
        // 0x65fbe8: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fbe4) {
            ctx->pc = 0x65FCE4u;
            goto label_65fce4;
        }
    }
    ctx->pc = 0x65FBECu;
    // 0x65fbec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65fbecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65fbf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65fbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fbf4: 0x24a5d678  addiu       $a1, $a1, -0x2988
    ctx->pc = 0x65fbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956664));
    // 0x65fbf8: 0x27a60438  addiu       $a2, $sp, 0x438
    ctx->pc = 0x65fbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
    // 0x65fbfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65FBFCu;
    SET_GPR_U32(ctx, 31, 0x65FC04u);
    ctx->pc = 0x65FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FBFCu;
    // 0x65fc00: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65FBFCu, 0x65FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FC04u;
label_65fc04:
    // 0x65fc04: 0x8fa30438  lw          $v1, 0x438($sp)
    ctx->pc = 0x65fc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
    // 0x65fc08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65fc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65fc0c: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x65FC0Cu;
    {
        const bool branch_taken_0x65fc0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FC0Cu;
        // 0x65fc10: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fc0c) {
            ctx->pc = 0x65FCE4u;
            goto label_65fce4;
        }
    }
    ctx->pc = 0x65FC14u;
    // 0x65fc14: 0x8fa4042c  lw          $a0, 0x42C($sp)
    ctx->pc = 0x65fc14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
    // 0x65fc18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x65fc18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fc1c: 0x8fa50428  lw          $a1, 0x428($sp)
    ctx->pc = 0x65fc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
label_65fc20:
    // 0x65fc20: 0xc197be6  jal         func_65EF98
    ctx->pc = 0x65FC20u;
    SET_GPR_U32(ctx, 31, 0x65FC28u);
    ctx->pc = 0x65EF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65EF98u, 0x65FC20u, 0x65FC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FC28u;
label_65fc28:
    // 0x65fc28: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x65fc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x65fc2c: 0xafa20438  sw          $v0, 0x438($sp)
    ctx->pc = 0x65fc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 2));
    // 0x65fc30: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x65FC30u;
    {
        const bool branch_taken_0x65fc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FC30u;
        // 0x65fc34: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fc30) {
            ctx->pc = 0x65FCE0u;
            goto label_65fce0;
        }
    }
    ctx->pc = 0x65FC38u;
label_65fc38:
    // 0x65fc38: 0x16e0002a  bnez        $s7, . + 4 + (0x2A << 2)
    ctx->pc = 0x65FC38u;
    {
        const bool branch_taken_0x65fc38 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x65FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FC38u;
        // 0x65fc3c: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fc38) {
            ctx->pc = 0x65FCE4u;
            goto label_65fce4;
        }
    }
    ctx->pc = 0x65FC40u;
    // 0x65fc40: 0x8fa30438  lw          $v1, 0x438($sp)
    ctx->pc = 0x65fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
    // 0x65fc44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x65fc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65fc48: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x65FC48u;
    {
        const bool branch_taken_0x65fc48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65FC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FC48u;
        // 0x65fc4c: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fc48) {
            ctx->pc = 0x65FC8Cu;
            goto label_65fc8c;
        }
    }
    ctx->pc = 0x65FC50u;
    // 0x65fc50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x65FC50u;
    {
        const bool branch_taken_0x65fc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FC50u;
        // 0x65fc54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fc50) {
            ctx->pc = 0x65FC68u;
            goto label_65fc68;
        }
    }
    ctx->pc = 0x65FC58u;
    // 0x65fc58: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x65FC58u;
    {
        const bool branch_taken_0x65fc58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FC58u;
        // 0x65fc5c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fc58) {
            ctx->pc = 0x65FC7Cu;
            goto label_65fc7c;
        }
    }
    ctx->pc = 0x65FC60u;
    // 0x65fc60: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x65FC60u;
    {
        const bool branch_taken_0x65fc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FC60u;
        // 0x65fc64: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fc60) {
            ctx->pc = 0x65FCC4u;
            goto label_65fcc4;
        }
    }
    ctx->pc = 0x65FC68u;
label_65fc68:
    // 0x65fc68: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x65fc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x65fc6c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x65FC6Cu;
    {
        const bool branch_taken_0x65fc6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FC6Cu;
        // 0x65fc70: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fc6c) {
            ctx->pc = 0x65FCA8u;
            goto label_65fca8;
        }
    }
    ctx->pc = 0x65FC74u;
    // 0x65fc74: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x65FC74u;
    {
        const bool branch_taken_0x65fc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FC74u;
        // 0x65fc78: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fc74) {
            ctx->pc = 0x65FCC4u;
            goto label_65fcc4;
        }
    }
    ctx->pc = 0x65FC7Cu;
label_65fc7c:
    // 0x65fc7c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65fc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65fc80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65fc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fc84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x65FC84u;
    {
        const bool branch_taken_0x65fc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FC84u;
        // 0x65fc88: 0x24a5d9d0  addiu       $a1, $a1, -0x2630 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fc84) {
            ctx->pc = 0x65FC98u;
            goto label_65fc98;
        }
    }
    ctx->pc = 0x65FC8Cu;
label_65fc8c:
    // 0x65fc8c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65fc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65fc90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65fc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fc94: 0x24a5da08  addiu       $a1, $a1, -0x25F8
    ctx->pc = 0x65fc94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957576));
label_65fc98:
    // 0x65fc98: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x65FC98u;
    SET_GPR_U32(ctx, 31, 0x65FCA0u);
    ctx->pc = 0x65FC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FC98u;
    // 0x65fc9c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65FC98u, 0x65FCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FCA0u;
label_65fca0:
    // 0x65fca0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x65FCA0u;
    {
        const bool branch_taken_0x65fca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FCA0u;
        // 0x65fca4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fca0) {
            ctx->pc = 0x65FCC0u;
            goto label_65fcc0;
        }
    }
    ctx->pc = 0x65FCA8u;
label_65fca8:
    // 0x65fca8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65fca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65fcac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65fcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fcb0: 0x24a5da50  addiu       $a1, $a1, -0x25B0
    ctx->pc = 0x65fcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957648));
    // 0x65fcb4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x65FCB4u;
    SET_GPR_U32(ctx, 31, 0x65FCBCu);
    ctx->pc = 0x65FCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FCB4u;
    // 0x65fcb8: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65FCB4u, 0x65FCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FCBCu;
label_65fcbc:
    // 0x65fcbc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x65fcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_65fcc0:
    // 0x65fcc0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x65fcc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_65fcc4:
    // 0x65fcc4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x65fcc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fcc8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x65fcc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fccc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x65fcccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fcd0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x65fcd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fcd4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x65fcd4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fcd8: 0xc19789c  jal         func_65E270
    ctx->pc = 0x65FCD8u;
    SET_GPR_U32(ctx, 31, 0x65FCE0u);
    ctx->pc = 0x65FCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FCD8u;
    // 0x65fcdc: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x65FCD8u, 0x65FCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FCE0u;
label_65fce0:
    // 0x65fce0: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x65fce0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_65fce4:
    // 0x65fce4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x65FCE4u;
    {
        const bool branch_taken_0x65fce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FCE4u;
        // 0x65fce8: 0x8fa40428  lw          $a0, 0x428($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fce4) {
            ctx->pc = 0x65FD4Cu;
            goto label_65fd4c;
        }
    }
    ctx->pc = 0x65FCECu;
    // 0x65fcec: 0xc197d6c  jal         func_65F5B0
    ctx->pc = 0x65FCECu;
    SET_GPR_U32(ctx, 31, 0x65FCF4u);
    ctx->pc = 0x65FCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FCECu;
    // 0x65fcf0: 0x8fa5042c  lw          $a1, 0x42C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F5B0u, 0x65FCECu, 0x65FCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FCF4u;
label_65fcf4:
    // 0x65fcf4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x65FCF4u;
    {
        const bool branch_taken_0x65fcf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FCF4u;
        // 0x65fcf8: 0x8fa20420  lw          $v0, 0x420($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1056)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fcf4) {
            ctx->pc = 0x65FD8Cu;
            goto label_65fd8c;
        }
    }
    ctx->pc = 0x65FCFCu;
    // 0x65fcfc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65fcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65fd00: 0x8faa0428  lw          $t2, 0x428($sp)
    ctx->pc = 0x65fd00u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
    // 0x65fd04: 0x24a5da90  addiu       $a1, $a1, -0x2570
    ctx->pc = 0x65fd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957712));
    // 0x65fd08: 0x8fab042c  lw          $t3, 0x42C($sp)
    ctx->pc = 0x65fd08u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
    // 0x65fd0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65fd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fd10: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x65fd10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x65fd14: 0x27a60424  addiu       $a2, $sp, 0x424
    ctx->pc = 0x65fd14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1060));
    // 0x65fd18: 0x27a70430  addiu       $a3, $sp, 0x430
    ctx->pc = 0x65fd18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
    // 0x65fd1c: 0x27a80434  addiu       $t0, $sp, 0x434
    ctx->pc = 0x65fd1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1076));
    // 0x65fd20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65FD20u;
    SET_GPR_U32(ctx, 31, 0x65FD28u);
    ctx->pc = 0x65FD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FD20u;
    // 0x65fd24: 0x27a9043c  addiu       $t1, $sp, 0x43C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1084));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65FD20u, 0x65FD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FD28u;
label_65fd28:
    // 0x65fd28: 0x8fa30424  lw          $v1, 0x424($sp)
    ctx->pc = 0x65fd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1060)));
    // 0x65fd2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65fd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65fd30: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x65FD30u;
    {
        const bool branch_taken_0x65fd30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FD30u;
        // 0x65fd34: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fd30) {
            ctx->pc = 0x65FD8Cu;
            goto label_65fd8c;
        }
    }
    ctx->pc = 0x65FD38u;
    // 0x65fd38: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x65fd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x65fd3c: 0x8fa30434  lw          $v1, 0x434($sp)
    ctx->pc = 0x65fd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
    // 0x65fd40: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x65fd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x65fd44: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x65FD44u;
    {
        const bool branch_taken_0x65fd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FD44u;
        // 0x65fd48: 0x82880a  movz        $s1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fd44) {
            ctx->pc = 0x65FD8Cu;
            goto label_65fd8c;
        }
    }
    ctx->pc = 0x65FD4Cu;
label_65fd4c:
    // 0x65fd4c: 0x16e00010  bnez        $s7, . + 4 + (0x10 << 2)
    ctx->pc = 0x65FD4Cu;
    {
        const bool branch_taken_0x65fd4c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x65FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FD4Cu;
        // 0x65fd50: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fd4c) {
            ctx->pc = 0x65FD90u;
            goto label_65fd90;
        }
    }
    ctx->pc = 0x65FD54u;
    // 0x65fd54: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65fd54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65fd58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65fd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fd5c: 0x24a5db20  addiu       $a1, $a1, -0x24E0
    ctx->pc = 0x65fd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957856));
    // 0x65fd60: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x65FD60u;
    SET_GPR_U32(ctx, 31, 0x65FD68u);
    ctx->pc = 0x65FD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FD60u;
    // 0x65fd64: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65FD60u, 0x65FD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FD68u;
label_65fd68:
    // 0x65fd68: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x65fd68u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65fd6c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x65fd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fd70: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x65fd70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fd74: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x65fd74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fd78: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x65fd78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fd7c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x65fd7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fd80: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x65fd80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fd84: 0xc19789c  jal         func_65E270
    ctx->pc = 0x65FD84u;
    SET_GPR_U32(ctx, 31, 0x65FD8Cu);
    ctx->pc = 0x65FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FD84u;
    // 0x65fd88: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x65FD84u, 0x65FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FD8Cu;
label_65fd8c:
    // 0x65fd8c: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x65fd8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_65fd90:
    // 0x65fd90: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x65FD90u;
    {
        const bool branch_taken_0x65fd90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FD90u;
        // 0x65fd94: 0x8fa40428  lw          $a0, 0x428($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fd90) {
            ctx->pc = 0x65FE00u;
            goto label_65fe00;
        }
    }
    ctx->pc = 0x65FD98u;
    // 0x65fd98: 0xc197d6c  jal         func_65F5B0
    ctx->pc = 0x65FD98u;
    SET_GPR_U32(ctx, 31, 0x65FDA0u);
    ctx->pc = 0x65FD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FD98u;
    // 0x65fd9c: 0x8fa5042c  lw          $a1, 0x42C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F5B0u, 0x65FD98u, 0x65FDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FDA0u;
label_65fda0:
    // 0x65fda0: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x65FDA0u;
    {
        const bool branch_taken_0x65fda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FDA0u;
        // 0x65fda4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fda0) {
            ctx->pc = 0x65FE40u;
            goto label_65fe40;
        }
    }
    ctx->pc = 0x65FDA8u;
    // 0x65fda8: 0x8fa90428  lw          $t1, 0x428($sp)
    ctx->pc = 0x65fda8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
    // 0x65fdac: 0x8faa042c  lw          $t2, 0x42C($sp)
    ctx->pc = 0x65fdacu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
    // 0x65fdb0: 0x24a5db60  addiu       $a1, $a1, -0x24A0
    ctx->pc = 0x65fdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957920));
    // 0x65fdb4: 0x8fab0420  lw          $t3, 0x420($sp)
    ctx->pc = 0x65fdb4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x65fdb8: 0x27a60424  addiu       $a2, $sp, 0x424
    ctx->pc = 0x65fdb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1060));
    // 0x65fdbc: 0x27a70430  addiu       $a3, $sp, 0x430
    ctx->pc = 0x65fdbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
    // 0x65fdc0: 0x27a80434  addiu       $t0, $sp, 0x434
    ctx->pc = 0x65fdc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1076));
    // 0x65fdc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65FDC4u;
    SET_GPR_U32(ctx, 31, 0x65FDCCu);
    ctx->pc = 0x65FDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FDC4u;
    // 0x65fdc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65FDC4u, 0x65FDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FDCCu;
label_65fdcc:
    // 0x65fdcc: 0x8fa30424  lw          $v1, 0x424($sp)
    ctx->pc = 0x65fdccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1060)));
    // 0x65fdd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65fdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65fdd4: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x65FDD4u;
    {
        const bool branch_taken_0x65fdd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FDD4u;
        // 0x65fdd8: 0x8fa20428  lw          $v0, 0x428($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fdd4) {
            ctx->pc = 0x65FE40u;
            goto label_65fe40;
        }
    }
    ctx->pc = 0x65FDDCu;
    // 0x65fddc: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x65FDDCu;
    {
        const bool branch_taken_0x65fddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x65FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FDDCu;
        // 0x65fde0: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fddc) {
            ctx->pc = 0x65FDF0u;
            goto label_65fdf0;
        }
    }
    ctx->pc = 0x65FDE4u;
    // 0x65fde4: 0x8fa30430  lw          $v1, 0x430($sp)
    ctx->pc = 0x65fde4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x65fde8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x65FDE8u;
    {
        const bool branch_taken_0x65fde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FDE8u;
        // 0x65fdec: 0x8fa20434  lw          $v0, 0x434($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fde8) {
            ctx->pc = 0x65FDF4u;
            goto label_65fdf4;
        }
    }
    ctx->pc = 0x65FDF0u;
label_65fdf0:
    // 0x65fdf0: 0x8fa30434  lw          $v1, 0x434($sp)
    ctx->pc = 0x65fdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_65fdf4:
    // 0x65fdf4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x65fdf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x65fdf8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x65FDF8u;
    {
        const bool branch_taken_0x65fdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FDF8u;
        // 0x65fdfc: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fdf8) {
            ctx->pc = 0x65FE40u;
            goto label_65fe40;
        }
    }
    ctx->pc = 0x65FE00u;
label_65fe00:
    // 0x65fe00: 0x16e00010  bnez        $s7, . + 4 + (0x10 << 2)
    ctx->pc = 0x65FE00u;
    {
        const bool branch_taken_0x65fe00 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x65FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FE00u;
        // 0x65fe04: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fe00) {
            ctx->pc = 0x65FE44u;
            goto label_65fe44;
        }
    }
    ctx->pc = 0x65FE08u;
    // 0x65fe08: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65fe08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65fe0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65fe0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fe10: 0x24a5dbd8  addiu       $a1, $a1, -0x2428
    ctx->pc = 0x65fe10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958040));
    // 0x65fe14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x65FE14u;
    SET_GPR_U32(ctx, 31, 0x65FE1Cu);
    ctx->pc = 0x65FE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FE14u;
    // 0x65fe18: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65FE14u, 0x65FE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FE1Cu;
label_65fe1c:
    // 0x65fe1c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x65fe1cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65fe20: 0x8fa8043c  lw          $t0, 0x43C($sp)
    ctx->pc = 0x65fe20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
    // 0x65fe24: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x65fe24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fe28: 0x8fa90434  lw          $t1, 0x434($sp)
    ctx->pc = 0x65fe28u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
    // 0x65fe2c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x65fe2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fe30: 0x8faa0430  lw          $t2, 0x430($sp)
    ctx->pc = 0x65fe30u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x65fe34: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x65fe34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fe38: 0xc19789c  jal         func_65E270
    ctx->pc = 0x65FE38u;
    SET_GPR_U32(ctx, 31, 0x65FE40u);
    ctx->pc = 0x65FE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FE38u;
    // 0x65fe3c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x65FE38u, 0x65FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FE40u;
label_65fe40:
    // 0x65fe40: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x65fe40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_65fe44:
    // 0x65fe44: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x65FE44u;
    {
        const bool branch_taken_0x65fe44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FE44u;
        // 0x65fe48: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fe44) {
            ctx->pc = 0x65FF10u;
            goto label_65ff10;
        }
    }
    ctx->pc = 0x65FE4Cu;
    // 0x65fe4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65fe4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fe50: 0x24a5dc18  addiu       $a1, $a1, -0x23E8
    ctx->pc = 0x65fe50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958104));
    // 0x65fe54: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x65fe54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65fe58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x65fe58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fe5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65FE5Cu;
    SET_GPR_U32(ctx, 31, 0x65FE64u);
    ctx->pc = 0x65FE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FE5Cu;
    // 0x65fe60: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65FE5Cu, 0x65FE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FE64u;
label_65fe64:
    // 0x65fe64: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x65FE64u;
    {
        const bool branch_taken_0x65fe64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FE64u;
        // 0x65fe68: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fe64) {
            ctx->pc = 0x65FEF8u;
            goto label_65fef8;
        }
    }
    ctx->pc = 0x65FE6Cu;
    // 0x65fe6c: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x65fe6cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x65fe70: 0x27b20440  addiu       $s2, $sp, 0x440
    ctx->pc = 0x65fe70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    // 0x65fe74: 0x27b10444  addiu       $s1, $sp, 0x444
    ctx->pc = 0x65fe74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 1092));
    // 0x65fe78: 0x2610dcf8  addiu       $s0, $s0, -0x2308
    ctx->pc = 0x65fe78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958328));
    // 0x65fe7c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x65fe7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65fe80: 0x27a90448  addiu       $t1, $sp, 0x448
    ctx->pc = 0x65fe80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1096));
    // 0x65fe84: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x65fe84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fe88: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x65fe88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fe8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65fe8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65fe90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65FE90u;
    SET_GPR_U32(ctx, 31, 0x65FE98u);
    ctx->pc = 0x65FE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FE90u;
    // 0x65fe94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65FE90u, 0x65FE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FE98u;
label_65fe98:
    // 0x65fe98: 0x8fa40440  lw          $a0, 0x440($sp)
    ctx->pc = 0x65fe98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x65fe9c: 0xc199af4  jal         func_666BD0
    ctx->pc = 0x65FE9Cu;
    SET_GPR_U32(ctx, 31, 0x65FEA4u);
    ctx->pc = 0x65FEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FE9Cu;
    // 0x65fea0: 0x8fa50444  lw          $a1, 0x444($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1092)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666BD0u, 0x65FE9Cu, 0x65FEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FEA4u;
label_65fea4:
    // 0x65fea4: 0xafa2045c  sw          $v0, 0x45C($sp)
    ctx->pc = 0x65fea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1116), GPR_U32(ctx, 2));
    // 0x65fea8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65fea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65feac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x65feacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65feb0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x65feb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65feb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65feb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65feb8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x65feb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65febc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65FEBCu;
    SET_GPR_U32(ctx, 31, 0x65FEC4u);
    ctx->pc = 0x65FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FEBCu;
    // 0x65fec0: 0x27a9044c  addiu       $t1, $sp, 0x44C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65FEBCu, 0x65FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FEC4u;
label_65fec4:
    // 0x65fec4: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x65fec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x65fec8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x65FEC8u;
    {
        const bool branch_taken_0x65fec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x65FECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FEC8u;
        // 0x65fecc: 0x8fa30448  lw          $v1, 0x448($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fec8) {
            ctx->pc = 0x65FEECu;
            goto label_65feec;
        }
    }
    ctx->pc = 0x65FED0u;
    // 0x65fed0: 0x8fa2044c  lw          $v0, 0x44C($sp)
    ctx->pc = 0x65fed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1100)));
    // 0x65fed4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x65FED4u;
    {
        const bool branch_taken_0x65fed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65FED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FED4u;
        // 0x65fed8: 0x8fa40440  lw          $a0, 0x440($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fed4) {
            ctx->pc = 0x65FEECu;
            goto label_65feec;
        }
    }
    ctx->pc = 0x65FEDCu;
    // 0x65fedc: 0xc199af4  jal         func_666BD0
    ctx->pc = 0x65FEDCu;
    SET_GPR_U32(ctx, 31, 0x65FEE4u);
    ctx->pc = 0x65FEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FEDCu;
    // 0x65fee0: 0x8fa50444  lw          $a1, 0x444($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1092)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666BD0u, 0x65FEDCu, 0x65FEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FEE4u;
label_65fee4:
    // 0x65fee4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x65FEE4u;
    {
        const bool branch_taken_0x65fee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FEE4u;
        // 0x65fee8: 0xafa20460  sw          $v0, 0x460($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fee4) {
            ctx->pc = 0x65FEF4u;
            goto label_65fef4;
        }
    }
    ctx->pc = 0x65FEECu;
label_65feec:
    // 0x65feec: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x65feecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x65fef0: 0xafa20460  sw          $v0, 0x460($sp)
    ctx->pc = 0x65fef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1120), GPR_U32(ctx, 2));
label_65fef4:
    // 0x65fef4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x65fef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_65fef8:
    // 0x65fef8: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x65FEF8u;
    {
        const bool branch_taken_0x65fef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65fef8) {
            ctx->pc = 0x65FF80u;
            goto label_65ff80;
        }
    }
    ctx->pc = 0x65FF00u;
    // 0x65ff00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65FF00u;
    SET_GPR_U32(ctx, 31, 0x65FF08u);
    ctx->pc = 0x65FF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FF00u;
    // 0x65ff04: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65FF00u, 0x65FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FF08u;
label_65ff08:
    // 0x65ff08: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x65FF08u;
    {
        const bool branch_taken_0x65ff08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65ff08) {
            ctx->pc = 0x65FF80u;
            goto label_65ff80;
        }
    }
    ctx->pc = 0x65FF10u;
label_65ff10:
    // 0x65ff10: 0x16e0017f  bnez        $s7, . + 4 + (0x17F << 2)
    ctx->pc = 0x65FF10u;
    {
        const bool branch_taken_0x65ff10 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x65FF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FF10u;
        // 0x65ff14: 0x7bb00500  lq          $s0, 0x500($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ff10) {
            ctx->pc = 0x660510u;
            goto label_660510;
        }
    }
    ctx->pc = 0x65FF18u;
    // 0x65ff18: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ff18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ff1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65ff1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ff20: 0x24a5dd50  addiu       $a1, $a1, -0x22B0
    ctx->pc = 0x65ff20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958416));
    // 0x65ff24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x65FF24u;
    SET_GPR_U32(ctx, 31, 0x65FF2Cu);
    ctx->pc = 0x65FF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FF24u;
    // 0x65ff28: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65FF24u, 0x65FF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FF2Cu;
label_65ff2c:
    // 0x65ff2c: 0x8fa30434  lw          $v1, 0x434($sp)
    ctx->pc = 0x65ff2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
    // 0x65ff30: 0x8fa90430  lw          $t1, 0x430($sp)
    ctx->pc = 0x65ff30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x65ff34: 0x123102b  sltu        $v0, $t1, $v1
    ctx->pc = 0x65ff34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x65ff38: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x65FF38u;
    {
        const bool branch_taken_0x65ff38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FF38u;
        // 0x65ff3c: 0x8faa043c  lw          $t2, 0x43C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ff38) {
            ctx->pc = 0x65FF60u;
            goto label_65ff60;
        }
    }
    ctx->pc = 0x65FF40u;
    // 0x65ff40: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x65ff40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ff44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x65ff44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ff48: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x65ff48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ff4c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x65ff4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ff50: 0xc19789c  jal         func_65E270
    ctx->pc = 0x65FF50u;
    SET_GPR_U32(ctx, 31, 0x65FF58u);
    ctx->pc = 0x65FF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FF50u;
    // 0x65ff54: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x65FF50u, 0x65FF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FF58u;
label_65ff58:
    // 0x65ff58: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65FF58u;
    {
        const bool branch_taken_0x65ff58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FF58u;
        // 0x65ff5c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ff58) {
            ctx->pc = 0x65FF80u;
            goto label_65ff80;
        }
    }
    ctx->pc = 0x65FF60u;
label_65ff60:
    // 0x65ff60: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x65ff60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ff64: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x65ff64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ff68: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x65ff68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ff6c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x65ff6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ff70: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x65ff70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ff74: 0xc19789c  jal         func_65E270
    ctx->pc = 0x65FF74u;
    SET_GPR_U32(ctx, 31, 0x65FF7Cu);
    ctx->pc = 0x65FF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FF74u;
    // 0x65ff78: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x65FF74u, 0x65FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FF7Cu;
label_65ff7c:
    // 0x65ff7c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x65ff7cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_65ff80:
    // 0x65ff80: 0x16e00163  bnez        $s7, . + 4 + (0x163 << 2)
    ctx->pc = 0x65FF80u;
    {
        const bool branch_taken_0x65ff80 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x65FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FF80u;
        // 0x65ff84: 0x7bb00500  lq          $s0, 0x500($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ff80) {
            ctx->pc = 0x660510u;
            goto label_660510;
        }
    }
    ctx->pc = 0x65FF88u;
    // 0x65ff88: 0x8fa3045c  lw          $v1, 0x45C($sp)
    ctx->pc = 0x65ff88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
    // 0x65ff8c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x65ff8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x65ff90: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x65FF90u;
    {
        const bool branch_taken_0x65ff90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FF90u;
        // 0x65ff94: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ff90) {
            ctx->pc = 0x66000Cu;
            goto label_66000c;
        }
    }
    ctx->pc = 0x65FF98u;
    // 0x65ff98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x65ff98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x65ff9c: 0x2442e490  addiu       $v0, $v0, -0x1B70
    ctx->pc = 0x65ff9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960272));
    // 0x65ffa0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65ffa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65ffa4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x65ffa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x65ffa8: 0x800008  jr          $a0
    ctx->pc = 0x65FFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x65FFB0u: goto label_65ffb0;
            case 0x65FFC0u: goto label_65ffc0;
            case 0x65FFD0u: goto label_65ffd0;
            case 0x65FFE0u: goto label_65ffe0;
            case 0x65FFFCu: goto label_65fffc;
            case 0x66000Cu: goto label_66000c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65FFA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x65FFB0u;
label_65ffb0:
    // 0x65ffb0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ffb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ffb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65ffb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ffb8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x65FFB8u;
    {
        const bool branch_taken_0x65ffb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FFB8u;
        // 0x65ffbc: 0x24a5dd90  addiu       $a1, $a1, -0x2270 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ffb8) {
            ctx->pc = 0x65FFECu;
            goto label_65ffec;
        }
    }
    ctx->pc = 0x65FFC0u;
label_65ffc0:
    // 0x65ffc0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ffc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ffc4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65ffc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ffc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x65FFC8u;
    {
        const bool branch_taken_0x65ffc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FFC8u;
        // 0x65ffcc: 0x24a5ddd8  addiu       $a1, $a1, -0x2228 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ffc8) {
            ctx->pc = 0x65FFECu;
            goto label_65ffec;
        }
    }
    ctx->pc = 0x65FFD0u;
label_65ffd0:
    // 0x65ffd0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ffd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ffd4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65ffd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ffd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x65FFD8u;
    {
        const bool branch_taken_0x65ffd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FFD8u;
        // 0x65ffdc: 0x24a5de20  addiu       $a1, $a1, -0x21E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ffd8) {
            ctx->pc = 0x65FFECu;
            goto label_65ffec;
        }
    }
    ctx->pc = 0x65FFE0u;
label_65ffe0:
    // 0x65ffe0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ffe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ffe4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65ffe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ffe8: 0x24a5de68  addiu       $a1, $a1, -0x2198
    ctx->pc = 0x65ffe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958696));
label_65ffec:
    // 0x65ffec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x65FFECu;
    SET_GPR_U32(ctx, 31, 0x65FFF4u);
    ctx->pc = 0x65FFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65FFECu;
    // 0x65fff0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x65FFECu, 0x65FFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65FFF4u;
label_65fff4:
    // 0x65fff4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x65FFF4u;
    {
        const bool branch_taken_0x65fff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65FFF4u;
        // 0x65fff8: 0x8fa40460  lw          $a0, 0x460($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65fff4) {
            ctx->pc = 0x660010u;
            goto label_660010;
        }
    }
    ctx->pc = 0x65FFFCu;
label_65fffc:
    // 0x65fffc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x65fffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660000: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x660000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660004: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x660004u;
    SET_GPR_U32(ctx, 31, 0x66000Cu);
    ctx->pc = 0x660008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660004u;
    // 0x660008: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x660004u, 0x66000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66000Cu;
label_66000c:
    // 0x66000c: 0x8fa40460  lw          $a0, 0x460($sp)
    ctx->pc = 0x66000cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1120)));
label_660010:
    // 0x660010: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x660010u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x660014: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x660014u;
    {
        const bool branch_taken_0x660014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x660018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660014u;
        // 0x660018: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660014) {
            ctx->pc = 0x6600A8u;
            goto label_6600a8;
        }
    }
    ctx->pc = 0x66001Cu;
    // 0x66001c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x66001cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x660020: 0x2442e4b0  addiu       $v0, $v0, -0x1B50
    ctx->pc = 0x660020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960304));
    // 0x660024: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x660024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x660028: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x660028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x66002c: 0x800008  jr          $a0
    ctx->pc = 0x66002Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x660034u: goto label_660034;
            case 0x660044u: goto label_660044;
            case 0x660054u: goto label_660054;
            case 0x660084u: goto label_660084;
            case 0x6600A8u: goto label_6600a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66002Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x660034u;
label_660034:
    // 0x660034: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x660034u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x660038: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x660038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66003c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x66003Cu;
    {
        const bool branch_taken_0x66003c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66003Cu;
        // 0x660040: 0x2610deb0  addiu       $s0, $s0, -0x2150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66003c) {
            ctx->pc = 0x660060u;
            goto label_660060;
        }
    }
    ctx->pc = 0x660044u;
label_660044:
    // 0x660044: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x660044u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x660048: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x660048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66004c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x66004Cu;
    {
        const bool branch_taken_0x66004c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66004Cu;
        // 0x660050: 0x2610def8  addiu       $s0, $s0, -0x2108 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66004c) {
            ctx->pc = 0x660060u;
            goto label_660060;
        }
    }
    ctx->pc = 0x660054u;
label_660054:
    // 0x660054: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x660054u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x660058: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x660058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66005c: 0x2610df40  addiu       $s0, $s0, -0x20C0
    ctx->pc = 0x66005cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958912));
label_660060:
    // 0x660060: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x660060u;
    SET_GPR_U32(ctx, 31, 0x660068u);
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x660060u, 0x660068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660068u;
label_660068:
    // 0x660068: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x660068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x66006c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66006cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660070: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x660070u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x660074: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x660074u;
    SET_GPR_U32(ctx, 31, 0x66007Cu);
    ctx->pc = 0x660078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660074u;
    // 0x660078: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x660074u, 0x66007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66007Cu;
label_66007c:
    // 0x66007c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x66007Cu;
    {
        const bool branch_taken_0x66007c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66007Cu;
        // 0x660080: 0x8fa3045c  lw          $v1, 0x45C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66007c) {
            ctx->pc = 0x6600ACu;
            goto label_6600ac;
        }
    }
    ctx->pc = 0x660084u;
label_660084:
    // 0x660084: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x660084u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x660088: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x660088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66008c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x66008Cu;
    SET_GPR_U32(ctx, 31, 0x660094u);
    ctx->pc = 0x660090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66008Cu;
    // 0x660090: 0x2610df88  addiu       $s0, $s0, -0x2078 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66008Cu, 0x660094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660094u;
label_660094:
    // 0x660094: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x660094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x660098: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x660098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66009c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x66009cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6600a0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x6600A0u;
    SET_GPR_U32(ctx, 31, 0x6600A8u);
    ctx->pc = 0x6600A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6600A0u;
    // 0x6600a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6600A0u, 0x6600A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6600A8u;
label_6600a8:
    // 0x6600a8: 0x8fa3045c  lw          $v1, 0x45C($sp)
    ctx->pc = 0x6600a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1116)));
label_6600ac:
    // 0x6600ac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6600acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6600b0: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6600B0u;
    {
        const bool branch_taken_0x6600b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6600B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6600B0u;
        // 0x6600b4: 0x8fa80448  lw          $t0, 0x448($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6600b0) {
            ctx->pc = 0x660120u;
            goto label_660120;
        }
    }
    ctx->pc = 0x6600B8u;
    // 0x6600b8: 0x8fa40460  lw          $a0, 0x460($sp)
    ctx->pc = 0x6600b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x6600bc: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x6600BCu;
    {
        const bool branch_taken_0x6600bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6600C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6600BCu;
        // 0x6600c0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6600bc) {
            ctx->pc = 0x660124u;
            goto label_660124;
        }
    }
    ctx->pc = 0x6600C4u;
    // 0x6600c4: 0x8fa20428  lw          $v0, 0x428($sp)
    ctx->pc = 0x6600c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
    // 0x6600c8: 0x14530008  bne         $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x6600C8u;
    {
        const bool branch_taken_0x6600c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x6600CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6600C8u;
        // 0x6600cc: 0x8fa2042c  lw          $v0, 0x42C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6600c8) {
            ctx->pc = 0x6600ECu;
            goto label_6600ec;
        }
    }
    ctx->pc = 0x6600D0u;
    // 0x6600d0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6600d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6600d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6600d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6600d8: 0x24a5d910  addiu       $a1, $a1, -0x26F0
    ctx->pc = 0x6600d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957328));
    // 0x6600dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6600DCu;
    SET_GPR_U32(ctx, 31, 0x6600E4u);
    ctx->pc = 0x6600E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6600DCu;
    // 0x6600e0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6600DCu, 0x6600E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6600E4u;
label_6600e4:
    // 0x6600e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6600E4u;
    {
        const bool branch_taken_0x6600e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6600E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6600E4u;
        // 0x6600e8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6600e4) {
            ctx->pc = 0x66010Cu;
            goto label_66010c;
        }
    }
    ctx->pc = 0x6600ECu;
label_6600ec:
    // 0x6600ec: 0x14530007  bne         $v0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x6600ECu;
    {
        const bool branch_taken_0x6600ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x6600F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6600ECu;
        // 0x6600f0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6600ec) {
            ctx->pc = 0x66010Cu;
            goto label_66010c;
        }
    }
    ctx->pc = 0x6600F4u;
    // 0x6600f4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6600f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6600f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6600f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6600fc: 0x24a5d970  addiu       $a1, $a1, -0x2690
    ctx->pc = 0x6600fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957424));
    // 0x660100: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x660100u;
    SET_GPR_U32(ctx, 31, 0x660108u);
    ctx->pc = 0x660104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660100u;
    // 0x660104: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x660100u, 0x660108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660108u;
label_660108:
    // 0x660108: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x660108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_66010c:
    // 0x66010c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x66010cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660110: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x660110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660114: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x660114u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660118: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x660118u;
    {
        const bool branch_taken_0x660118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660118u;
        // 0x66011c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660118) {
            ctx->pc = 0x6604E8u;
            goto label_6604e8;
        }
    }
    ctx->pc = 0x660120u;
label_660120:
    // 0x660120: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x660120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_660124:
    // 0x660124: 0x8fa9044c  lw          $t1, 0x44C($sp)
    ctx->pc = 0x660124u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1100)));
    // 0x660128: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x660128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66012c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x66012cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660130: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x660130u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660134: 0xc19789c  jal         func_65E270
    ctx->pc = 0x660134u;
    SET_GPR_U32(ctx, 31, 0x66013Cu);
    ctx->pc = 0x660138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660134u;
    // 0x660138: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x660134u, 0x66013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66013Cu;
label_66013c:
    // 0x66013c: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x66013Cu;
    {
        const bool branch_taken_0x66013c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66013Cu;
        // 0x660140: 0x7bb00500  lq          $s0, 0x500($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66013c) {
            ctx->pc = 0x660510u;
            goto label_660510;
        }
    }
    ctx->pc = 0x660144u;
label_660144:
    // 0x660144: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x660144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x660148: 0x104000ec  beqz        $v0, . + 4 + (0xEC << 2)
    ctx->pc = 0x660148u;
    {
        const bool branch_taken_0x660148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660148u;
        // 0x66014c: 0x8fa20428  lw          $v0, 0x428($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660148) {
            ctx->pc = 0x6604FCu;
            goto label_6604fc;
        }
    }
    ctx->pc = 0x660150u;
    // 0x660150: 0x14530010  bne         $v0, $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x660150u;
    {
        const bool branch_taken_0x660150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x660154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660150u;
        // 0x660154: 0x8fa20430  lw          $v0, 0x430($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660150) {
            ctx->pc = 0x660194u;
            goto label_660194;
        }
    }
    ctx->pc = 0x660158u;
    // 0x660158: 0x8fa30430  lw          $v1, 0x430($sp)
    ctx->pc = 0x660158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x66015c: 0x8fa20434  lw          $v0, 0x434($sp)
    ctx->pc = 0x66015cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
    // 0x660160: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x660160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x660164: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x660164u;
    {
        const bool branch_taken_0x660164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x660168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660164u;
        // 0x660168: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660164) {
            ctx->pc = 0x6601CCu;
            goto label_6601cc;
        }
    }
    ctx->pc = 0x66016Cu;
    // 0x66016c: 0xafa00450  sw          $zero, 0x450($sp)
    ctx->pc = 0x66016cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1104), GPR_U32(ctx, 0));
    // 0x660170: 0x24a5dfd0  addiu       $a1, $a1, -0x2030
    ctx->pc = 0x660170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959056));
    // 0x660174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x660174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660178: 0x27a60450  addiu       $a2, $sp, 0x450
    ctx->pc = 0x660178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1104));
    // 0x66017c: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x66017cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x660180: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x660180u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660184u;
    SET_GPR_U32(ctx, 31, 0x66018Cu);
    ctx->pc = 0x660188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660184u;
    // 0x660188: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660184u, 0x66018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66018Cu;
label_66018c:
    // 0x66018c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x66018Cu;
    {
        const bool branch_taken_0x66018c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66018Cu;
        // 0x660190: 0x8fa30450  lw          $v1, 0x450($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66018c) {
            ctx->pc = 0x6601C8u;
            goto label_6601c8;
        }
    }
    ctx->pc = 0x660194u;
label_660194:
    // 0x660194: 0x8fa30434  lw          $v1, 0x434($sp)
    ctx->pc = 0x660194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
    // 0x660198: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x660198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x66019c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x66019Cu;
    {
        const bool branch_taken_0x66019c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6601A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66019Cu;
        // 0x6601a0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66019c) {
            ctx->pc = 0x6601CCu;
            goto label_6601cc;
        }
    }
    ctx->pc = 0x6601A4u;
    // 0x6601a4: 0xafa00454  sw          $zero, 0x454($sp)
    ctx->pc = 0x6601a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1108), GPR_U32(ctx, 0));
    // 0x6601a8: 0x24a5dfd0  addiu       $a1, $a1, -0x2030
    ctx->pc = 0x6601a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959056));
    // 0x6601ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6601acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6601b0: 0x27a60454  addiu       $a2, $sp, 0x454
    ctx->pc = 0x6601b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1108));
    // 0x6601b4: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x6601b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6601b8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6601b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6601bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6601BCu;
    SET_GPR_U32(ctx, 31, 0x6601C4u);
    ctx->pc = 0x6601C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6601BCu;
    // 0x6601c0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6601BCu, 0x6601C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6601C4u;
label_6601c4:
    // 0x6601c4: 0x8fa30454  lw          $v1, 0x454($sp)
    ctx->pc = 0x6601c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1108)));
label_6601c8:
    // 0x6601c8: 0x3880a  movz        $s1, $zero, $v1
    ctx->pc = 0x6601c8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_6601cc:
    // 0x6601cc: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x6601ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x6601d0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6601D0u;
    {
        const bool branch_taken_0x6601d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6601D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6601D0u;
        // 0x6601d4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6601d0) {
            ctx->pc = 0x660248u;
            goto label_660248;
        }
    }
    ctx->pc = 0x6601D8u;
    // 0x6601d8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x6601d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x6601dc: 0x24a5e018  addiu       $a1, $a1, -0x1FE8
    ctx->pc = 0x6601dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959128));
    // 0x6601e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6601e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6601e4: 0x27a60448  addiu       $a2, $sp, 0x448
    ctx->pc = 0x6601e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1096));
    // 0x6601e8: 0x27a70440  addiu       $a3, $sp, 0x440
    ctx->pc = 0x6601e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    // 0x6601ec: 0x27a80444  addiu       $t0, $sp, 0x444
    ctx->pc = 0x6601ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1092));
    // 0x6601f0: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x6601f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6601f4: 0x240a0055  addiu       $t2, $zero, 0x55
    ctx->pc = 0x6601f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x6601f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6601F8u;
    SET_GPR_U32(ctx, 31, 0x660200u);
    ctx->pc = 0x6601FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6601F8u;
    // 0x6601fc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6601F8u, 0x660200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660200u;
label_660200:
    // 0x660200: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x660200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x660204: 0x1043003d  beq         $v0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x660204u;
    {
        const bool branch_taken_0x660204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x660208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660204u;
        // 0x660208: 0x8fa40440  lw          $a0, 0x440($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660204) {
            ctx->pc = 0x6602FCu;
            goto label_6602fc;
        }
    }
    ctx->pc = 0x66020Cu;
    // 0x66020c: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x66020cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x660210: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x660210u;
    {
        const bool branch_taken_0x660210 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x660214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660210u;
        // 0x660214: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660210) {
            ctx->pc = 0x660220u;
            goto label_660220;
        }
    }
    ctx->pc = 0x660218u;
    // 0x660218: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x660218u;
    {
        const bool branch_taken_0x660218 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x66021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660218u;
        // 0x66021c: 0x2c82000a  sltiu       $v0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x660218) {
            ctx->pc = 0x660228u;
            goto label_660228;
        }
    }
    ctx->pc = 0x660220u;
label_660220:
    // 0x660220: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x660220u;
    {
        const bool branch_taken_0x660220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660220u;
        // 0x660224: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660220) {
            ctx->pc = 0x6602FCu;
            goto label_6602fc;
        }
    }
    ctx->pc = 0x660228u;
label_660228:
    // 0x660228: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x660228u;
    {
        const bool branch_taken_0x660228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660228u;
        // 0x66022c: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x660228) {
            ctx->pc = 0x660300u;
            goto label_660300;
        }
    }
    ctx->pc = 0x660230u;
    // 0x660230: 0xc199b0c  jal         func_666C30
    ctx->pc = 0x660230u;
    SET_GPR_U32(ctx, 31, 0x660238u);
    ctx->pc = 0x666C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666C30u, 0x660230u, 0x660238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660238u;
label_660238:
    // 0x660238: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x660238u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x66023c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x66023cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x660240: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x660240u;
    {
        const bool branch_taken_0x660240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660240u;
        // 0x660244: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660240) {
            ctx->pc = 0x6602FCu;
            goto label_6602fc;
        }
    }
    ctx->pc = 0x660248u;
label_660248:
    // 0x660248: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66024c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66024cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660250: 0x24a5d678  addiu       $a1, $a1, -0x2988
    ctx->pc = 0x660250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956664));
    // 0x660254: 0x27a60438  addiu       $a2, $sp, 0x438
    ctx->pc = 0x660254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1080));
    // 0x660258: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660258u;
    SET_GPR_U32(ctx, 31, 0x660260u);
    ctx->pc = 0x66025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660258u;
    // 0x66025c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660258u, 0x660260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660260u;
label_660260:
    // 0x660260: 0x8fa30438  lw          $v1, 0x438($sp)
    ctx->pc = 0x660260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
    // 0x660264: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x660264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x660268: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x660268u;
    {
        const bool branch_taken_0x660268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660268u;
        // 0x66026c: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x660268) {
            ctx->pc = 0x6602A8u;
            goto label_6602a8;
        }
    }
    ctx->pc = 0x660270u;
    // 0x660270: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x660270u;
    {
        const bool branch_taken_0x660270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x660274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660270u;
        // 0x660274: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660270) {
            ctx->pc = 0x660288u;
            goto label_660288;
        }
    }
    ctx->pc = 0x660278u;
    // 0x660278: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x660278u;
    {
        const bool branch_taken_0x660278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660278u;
        // 0x66027c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660278) {
            ctx->pc = 0x66029Cu;
            goto label_66029c;
        }
    }
    ctx->pc = 0x660280u;
    // 0x660280: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x660280u;
    {
        const bool branch_taken_0x660280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660280u;
        // 0x660284: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660280) {
            ctx->pc = 0x6602D0u;
            goto label_6602d0;
        }
    }
    ctx->pc = 0x660288u;
label_660288:
    // 0x660288: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x660288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66028c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x66028Cu;
    {
        const bool branch_taken_0x66028c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x660290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66028Cu;
        // 0x660290: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66028c) {
            ctx->pc = 0x6602B8u;
            goto label_6602b8;
        }
    }
    ctx->pc = 0x660294u;
    // 0x660294: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x660294u;
    {
        const bool branch_taken_0x660294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660294u;
        // 0x660298: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660294) {
            ctx->pc = 0x6602D0u;
            goto label_6602d0;
        }
    }
    ctx->pc = 0x66029Cu;
label_66029c:
    // 0x66029c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66029cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6602a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6602A0u;
    {
        const bool branch_taken_0x6602a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6602A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6602A0u;
        // 0x6602a4: 0x24a5e168  addiu       $a1, $a1, -0x1E98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6602a0) {
            ctx->pc = 0x6602C0u;
            goto label_6602c0;
        }
    }
    ctx->pc = 0x6602A8u;
label_6602a8:
    // 0x6602a8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6602a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6602ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6602acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6602b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6602B0u;
    {
        const bool branch_taken_0x6602b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6602B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6602B0u;
        // 0x6602b4: 0x24a5e198  addiu       $a1, $a1, -0x1E68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6602b0) {
            ctx->pc = 0x6602C0u;
            goto label_6602c0;
        }
    }
    ctx->pc = 0x6602B8u;
label_6602b8:
    // 0x6602b8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6602b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6602bc: 0x24a5e1d8  addiu       $a1, $a1, -0x1E28
    ctx->pc = 0x6602bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959576));
label_6602c0:
    // 0x6602c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6602C0u;
    SET_GPR_U32(ctx, 31, 0x6602C8u);
    ctx->pc = 0x6602C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6602C0u;
    // 0x6602c4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6602C0u, 0x6602C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6602C8u;
label_6602c8:
    // 0x6602c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6602C8u;
    {
        const bool branch_taken_0x6602c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6602CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6602C8u;
        // 0x6602cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6602c8) {
            ctx->pc = 0x6602DCu;
            goto label_6602dc;
        }
    }
    ctx->pc = 0x6602D0u;
label_6602d0:
    // 0x6602d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6602D0u;
    SET_GPR_U32(ctx, 31, 0x6602D8u);
    ctx->pc = 0x6602D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6602D0u;
    // 0x6602d4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6602D0u, 0x6602D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6602D8u;
label_6602d8:
    // 0x6602d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6602d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6602dc:
    // 0x6602dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6602dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6602e0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6602e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6602e4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6602e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6602e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6602e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6602ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6602ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6602f0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6602f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6602f4: 0xc19789c  jal         func_65E270
    ctx->pc = 0x6602F4u;
    SET_GPR_U32(ctx, 31, 0x6602FCu);
    ctx->pc = 0x6602F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6602F4u;
    // 0x6602f8: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x6602F4u, 0x6602FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6602FCu;
label_6602fc:
    // 0x6602fc: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x6602fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_660300:
    // 0x660300: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x660300u;
    {
        const bool branch_taken_0x660300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x660300) {
            ctx->pc = 0x660310u;
            goto label_660310;
        }
    }
    ctx->pc = 0x660308u;
    // 0x660308: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x660308u;
    {
        const bool branch_taken_0x660308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660308u;
        // 0x66030c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660308) {
            ctx->pc = 0x6603A8u;
            goto label_6603a8;
        }
    }
    ctx->pc = 0x660310u;
label_660310:
    // 0x660310: 0x16e00026  bnez        $s7, . + 4 + (0x26 << 2)
    ctx->pc = 0x660310u;
    {
        const bool branch_taken_0x660310 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x660314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660310u;
        // 0x660314: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x660310) {
            ctx->pc = 0x6603ACu;
            goto label_6603ac;
        }
    }
    ctx->pc = 0x660318u;
    // 0x660318: 0x8fa20458  lw          $v0, 0x458($sp)
    ctx->pc = 0x660318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1112)));
    // 0x66031c: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x66031Cu;
    {
        const bool branch_taken_0x66031c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x660320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66031Cu;
        // 0x660320: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66031c) {
            ctx->pc = 0x6603ACu;
            goto label_6603ac;
        }
    }
    ctx->pc = 0x660324u;
    // 0x660324: 0x8fa30440  lw          $v1, 0x440($sp)
    ctx->pc = 0x660324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x660328: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x660328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x66032c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66032Cu;
    {
        const bool branch_taken_0x66032c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x660330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66032Cu;
        // 0x660330: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66032c) {
            ctx->pc = 0x660344u;
            goto label_660344;
        }
    }
    ctx->pc = 0x660334u;
    // 0x660334: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660338: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x660338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66033c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x66033Cu;
    {
        const bool branch_taken_0x66033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66033Cu;
        // 0x660340: 0x24a5e210  addiu       $a1, $a1, -0x1DF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66033c) {
            ctx->pc = 0x660358u;
            goto label_660358;
        }
    }
    ctx->pc = 0x660344u;
label_660344:
    // 0x660344: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x660344u;
    {
        const bool branch_taken_0x660344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x660348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660344u;
        // 0x660348: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660344) {
            ctx->pc = 0x660368u;
            goto label_660368;
        }
    }
    ctx->pc = 0x66034Cu;
    // 0x66034c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66034cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660350: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x660350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660354: 0x24a5e290  addiu       $a1, $a1, -0x1D70
    ctx->pc = 0x660354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959760));
label_660358:
    // 0x660358: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x660358u;
    SET_GPR_U32(ctx, 31, 0x660360u);
    ctx->pc = 0x66035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660358u;
    // 0x66035c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x660358u, 0x660360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660360u;
label_660360:
    // 0x660360: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x660360u;
    {
        const bool branch_taken_0x660360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x660364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660360u;
        // 0x660364: 0x8fa40440  lw          $a0, 0x440($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660360) {
            ctx->pc = 0x66037Cu;
            goto label_66037c;
        }
    }
    ctx->pc = 0x660368u;
label_660368:
    // 0x660368: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x660368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66036c: 0x24a5e310  addiu       $a1, $a1, -0x1CF0
    ctx->pc = 0x66036cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959888));
    // 0x660370: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x660370u;
    SET_GPR_U32(ctx, 31, 0x660378u);
    ctx->pc = 0x660374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660370u;
    // 0x660374: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x660370u, 0x660378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660378u;
label_660378:
    // 0x660378: 0x8fa40440  lw          $a0, 0x440($sp)
    ctx->pc = 0x660378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
label_66037c:
    // 0x66037c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x66037cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x660380: 0xc199b0c  jal         func_666C30
    ctx->pc = 0x660380u;
    SET_GPR_U32(ctx, 31, 0x660388u);
    ctx->pc = 0x660384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660380u;
    // 0x660384: 0x8fb00448  lw          $s0, 0x448($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1096)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666C30u, 0x660380u, 0x660388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660388u;
label_660388:
    // 0x660388: 0x8faa0444  lw          $t2, 0x444($sp)
    ctx->pc = 0x660388u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1092)));
    // 0x66038c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x66038cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660390: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x660390u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660394: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x660394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660398: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x660398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66039c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x66039cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6603a0: 0xc19789c  jal         func_65E270
    ctx->pc = 0x6603A0u;
    SET_GPR_U32(ctx, 31, 0x6603A8u);
    ctx->pc = 0x6603A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6603A0u;
    // 0x6603a4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x6603A0u, 0x6603A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6603A8u;
label_6603a8:
    // 0x6603a8: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x6603a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_6603ac:
    // 0x6603ac: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6603ACu;
    {
        const bool branch_taken_0x6603ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6603ac) {
            ctx->pc = 0x660454u;
            goto label_660454;
        }
    }
    ctx->pc = 0x6603B4u;
    // 0x6603b4: 0x16e00056  bnez        $s7, . + 4 + (0x56 << 2)
    ctx->pc = 0x6603B4u;
    {
        const bool branch_taken_0x6603b4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x6603B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6603B4u;
        // 0x6603b8: 0x7bb00500  lq          $s0, 0x500($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6603b4) {
            ctx->pc = 0x660510u;
            goto label_660510;
        }
    }
    ctx->pc = 0x6603BCu;
    // 0x6603bc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x6603bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6603c0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6603c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6603c4: 0x24a5e398  addiu       $a1, $a1, -0x1C68
    ctx->pc = 0x6603c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960024));
    // 0x6603c8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6603c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6603cc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6603ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6603d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6603d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6603d4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6603d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6603d8: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x6603d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6603dc: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x6603dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6603e0: 0x240a0007  addiu       $t2, $zero, 0x7
    ctx->pc = 0x6603e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6603e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6603E4u;
    SET_GPR_U32(ctx, 31, 0x6603ECu);
    ctx->pc = 0x6603E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6603E4u;
    // 0x6603e8: 0x240b0008  addiu       $t3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6603E4u, 0x6603ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6603ECu;
label_6603ec:
    // 0x6603ec: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6603ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6603f0: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x6603f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x6603f4: 0x24a52098  addiu       $a1, $a1, 0x2098
    ctx->pc = 0x6603f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8344));
    // 0x6603f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6603f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6603fc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6603fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x660400: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660400u;
    SET_GPR_U32(ctx, 31, 0x660408u);
    ctx->pc = 0x660404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660400u;
    // 0x660404: 0x27a70448  addiu       $a3, $sp, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660400u, 0x660408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660408u;
label_660408:
    // 0x660408: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x660408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66040c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x66040Cu;
    {
        const bool branch_taken_0x66040c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x660410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66040Cu;
        // 0x660410: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66040c) {
            ctx->pc = 0x660420u;
            goto label_660420;
        }
    }
    ctx->pc = 0x660414u;
    // 0x660414: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x660414u;
    SET_GPR_U32(ctx, 31, 0x66041Cu);
    ctx->pc = 0x660418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660414u;
    // 0x660418: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x660414u, 0x66041Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66041Cu;
label_66041c:
    // 0x66041c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66041cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_660420:
    // 0x660420: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x660420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660424: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x660424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x660428: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x660428u;
    SET_GPR_U32(ctx, 31, 0x660430u);
    ctx->pc = 0x66042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660428u;
    // 0x66042c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x660428u, 0x660430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660430u;
label_660430:
    // 0x660430: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x660430u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x660434: 0x8fa80448  lw          $t0, 0x448($sp)
    ctx->pc = 0x660434u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1096)));
    // 0x660438: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x660438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66043c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x66043cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660440: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x660440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660444: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x660444u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660448: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x660448u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66044c: 0xc19789c  jal         func_65E270
    ctx->pc = 0x66044Cu;
    SET_GPR_U32(ctx, 31, 0x660454u);
    ctx->pc = 0x660450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66044Cu;
    // 0x660450: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x66044Cu, 0x660454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660454u;
label_660454:
    // 0x660454: 0x16e0002e  bnez        $s7, . + 4 + (0x2E << 2)
    ctx->pc = 0x660454u;
    {
        const bool branch_taken_0x660454 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x660458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660454u;
        // 0x660458: 0x7bb00500  lq          $s0, 0x500($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660454) {
            ctx->pc = 0x660510u;
            goto label_660510;
        }
    }
    ctx->pc = 0x66045Cu;
    // 0x66045c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x66045cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x660460: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660464: 0x24a5e398  addiu       $a1, $a1, -0x1C68
    ctx->pc = 0x660464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960024));
    // 0x660468: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x660468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66046c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x66046cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x660470: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x660470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660474: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x660474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660478: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x660478u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x66047c: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x66047cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x660480: 0x240a0007  addiu       $t2, $zero, 0x7
    ctx->pc = 0x660480u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x660484: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660484u;
    SET_GPR_U32(ctx, 31, 0x66048Cu);
    ctx->pc = 0x660488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660484u;
    // 0x660488: 0x240b0008  addiu       $t3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660484u, 0x66048Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66048Cu;
label_66048c:
    // 0x66048c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66048cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x660490: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x660490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x660494: 0xa7a30014  sh          $v1, 0x14($sp)
    ctx->pc = 0x660494u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x660498: 0x24a52098  addiu       $a1, $a1, 0x2098
    ctx->pc = 0x660498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8344));
    // 0x66049c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66049cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6604a0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6604a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6604a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6604A4u;
    SET_GPR_U32(ctx, 31, 0x6604ACu);
    ctx->pc = 0x6604A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6604A4u;
    // 0x6604a8: 0x27a70448  addiu       $a3, $sp, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6604A4u, 0x6604ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6604ACu;
label_6604ac:
    // 0x6604ac: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6604acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6604b0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6604B0u;
    {
        const bool branch_taken_0x6604b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6604B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6604B0u;
        // 0x6604b4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6604b0) {
            ctx->pc = 0x6604C4u;
            goto label_6604c4;
        }
    }
    ctx->pc = 0x6604B8u;
    // 0x6604b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6604B8u;
    SET_GPR_U32(ctx, 31, 0x6604C0u);
    ctx->pc = 0x6604BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6604B8u;
    // 0x6604bc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6604B8u, 0x6604C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6604C0u;
label_6604c0:
    // 0x6604c0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6604c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_6604c4:
    // 0x6604c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6604c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6604c8: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x6604c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x6604cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6604CCu;
    SET_GPR_U32(ctx, 31, 0x6604D4u);
    ctx->pc = 0x6604D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6604CCu;
    // 0x6604d0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6604CCu, 0x6604D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6604D4u;
label_6604d4:
    // 0x6604d4: 0x8fa80448  lw          $t0, 0x448($sp)
    ctx->pc = 0x6604d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1096)));
    // 0x6604d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6604d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6604dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6604dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6604e0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6604e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6604e4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6604e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6604e8:
    // 0x6604e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6604e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6604ec: 0xc19789c  jal         func_65E270
    ctx->pc = 0x6604ECu;
    SET_GPR_U32(ctx, 31, 0x6604F4u);
    ctx->pc = 0x6604F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6604ECu;
    // 0x6604f0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x6604ECu, 0x6604F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6604F4u;
label_6604f4:
    // 0x6604f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6604F4u;
    {
        const bool branch_taken_0x6604f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6604F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6604F4u;
        // 0x6604f8: 0x7bb00500  lq          $s0, 0x500($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6604f4) {
            ctx->pc = 0x660510u;
            goto label_660510;
        }
    }
    ctx->pc = 0x6604FCu;
label_6604fc:
    // 0x6604fc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6604fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660500: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x660500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660504: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x660504u;
    SET_GPR_U32(ctx, 31, 0x66050Cu);
    ctx->pc = 0x660508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660504u;
    // 0x660508: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x660504u, 0x66050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66050Cu;
label_66050c:
    // 0x66050c: 0x7bb00500  lq          $s0, 0x500($sp)
    ctx->pc = 0x66050cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
label_660510:
    // 0x660510: 0x7bb104f0  lq          $s1, 0x4F0($sp)
    ctx->pc = 0x660510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1264)));
    // 0x660514: 0x7bb204e0  lq          $s2, 0x4E0($sp)
    ctx->pc = 0x660514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1248)));
    // 0x660518: 0x7bb304d0  lq          $s3, 0x4D0($sp)
    ctx->pc = 0x660518u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
    // 0x66051c: 0x7bb404c0  lq          $s4, 0x4C0($sp)
    ctx->pc = 0x66051cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1216)));
    // 0x660520: 0x7bb504b0  lq          $s5, 0x4B0($sp)
    ctx->pc = 0x660520u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1200)));
    // 0x660524: 0x7bb604a0  lq          $s6, 0x4A0($sp)
    ctx->pc = 0x660524u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1184)));
    // 0x660528: 0x7bb70490  lq          $s7, 0x490($sp)
    ctx->pc = 0x660528u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x66052c: 0x7bbe0480  lq          $fp, 0x480($sp)
    ctx->pc = 0x66052cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
    // 0x660530: 0xdfbf0470  ld          $ra, 0x470($sp)
    ctx->pc = 0x660530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x660534: 0x3e00008  jr          $ra
    ctx->pc = 0x660534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x660538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660534u;
        // 0x660538: 0x27bd0510  addiu       $sp, $sp, 0x510 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1296));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x660534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66053Cu;
    // 0x66053c: 0x0  nop
    ctx->pc = 0x66053cu;
    // NOP
}
