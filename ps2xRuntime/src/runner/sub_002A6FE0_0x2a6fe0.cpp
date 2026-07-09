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

// Function: sub_002A6FE0
// Address: 0x2a6fe0 - 0x2a72a0
void sub_002A6FE0_0x2a6fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6FE0_0x2a6fe0");
#endif

    switch (ctx->pc) {
        case 0x2a7038u: goto label_2a7038;
        case 0x2a7048u: goto label_2a7048;
        case 0x2a705cu: goto label_2a705c;
        case 0x2a706cu: goto label_2a706c;
        case 0x2a7098u: goto label_2a7098;
        case 0x2a70e0u: goto label_2a70e0;
        case 0x2a7174u: goto label_2a7174;
        case 0x2a7184u: goto label_2a7184;
        case 0x2a71b0u: goto label_2a71b0;
        case 0x2a71c4u: goto label_2a71c4;
        case 0x2a71d4u: goto label_2a71d4;
        case 0x2a71e8u: goto label_2a71e8;
        case 0x2a71f0u: goto label_2a71f0;
        case 0x2a7208u: goto label_2a7208;
        case 0x2a7220u: goto label_2a7220;
        case 0x2a725cu: goto label_2a725c;
        case 0x2a726cu: goto label_2a726c;
        default: break;
    }

    ctx->pc = 0x2a6fe0u;

    // 0x2a6fe0: 0x27bdf9f0  addiu       $sp, $sp, -0x610
    ctx->pc = 0x2a6fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965744));
    // 0x2a6fe4: 0x7fb70590  sq          $s7, 0x590($sp)
    ctx->pc = 0x2a6fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1424), GPR_VEC(ctx, 23));
    // 0x2a6fe8: 0x7fb605a0  sq          $s6, 0x5A0($sp)
    ctx->pc = 0x2a6fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1440), GPR_VEC(ctx, 22));
    // 0x2a6fec: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2a6fecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6ff0: 0xafa50564  sw          $a1, 0x564($sp)
    ctx->pc = 0x2a6ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1380), GPR_U32(ctx, 5));
    // 0x2a6ff4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x2a6ff4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6ff8: 0xafa60568  sw          $a2, 0x568($sp)
    ctx->pc = 0x2a6ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1384), GPR_U32(ctx, 6));
    // 0x2a6ffc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2a6ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a7000: 0x7fb00600  sq          $s0, 0x600($sp)
    ctx->pc = 0x2a7000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1536), GPR_VEC(ctx, 16));
    // 0x2a7004: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a7004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7008: 0x7fb305d0  sq          $s3, 0x5D0($sp)
    ctx->pc = 0x2a7008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1488), GPR_VEC(ctx, 19));
    // 0x2a700c: 0x24060204  addiu       $a2, $zero, 0x204
    ctx->pc = 0x2a700cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 516));
    // 0x2a7010: 0x7fb405c0  sq          $s4, 0x5C0($sp)
    ctx->pc = 0x2a7010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1472), GPR_VEC(ctx, 20));
    // 0x2a7014: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2a7014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7018: 0x7fbe0580  sq          $fp, 0x580($sp)
    ctx->pc = 0x2a7018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1408), GPR_VEC(ctx, 30));
    // 0x2a701c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2a701cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7020: 0x7fb105f0  sq          $s1, 0x5F0($sp)
    ctx->pc = 0x2a7020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1520), GPR_VEC(ctx, 17));
    // 0x2a7024: 0x7fb205e0  sq          $s2, 0x5E0($sp)
    ctx->pc = 0x2a7024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1504), GPR_VEC(ctx, 18));
    // 0x2a7028: 0x7fb505b0  sq          $s5, 0x5B0($sp)
    ctx->pc = 0x2a7028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1456), GPR_VEC(ctx, 21));
    // 0x2a702c: 0xffbf0570  sd          $ra, 0x570($sp)
    ctx->pc = 0x2a702cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1392), GPR_U64(ctx, 31));
    // 0x2a7030: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2A7030u;
    SET_GPR_U32(ctx, 31, 0x2A7038u);
    ctx->pc = 0x2A7034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7030u;
    // 0x2a7034: 0xafa00560  sw          $zero, 0x560($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 1376), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2A7030u, 0x2A7038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7038u;
label_2a7038:
    // 0x2a7038: 0x27a40270  addiu       $a0, $sp, 0x270
    ctx->pc = 0x2a7038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x2a703c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a703cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7040: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2A7040u;
    SET_GPR_U32(ctx, 31, 0x2A7048u);
    ctx->pc = 0x2A7044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7040u;
    // 0x2a7044: 0x24060204  addiu       $a2, $zero, 0x204 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2A7040u, 0x2A7048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7048u;
label_2a7048:
    // 0x2a7048: 0x27a40480  addiu       $a0, $sp, 0x480
    ctx->pc = 0x2a7048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x2a704c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a704cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7050: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2a7050u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7054: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2A7054u;
    SET_GPR_U32(ctx, 31, 0x2A705Cu);
    ctx->pc = 0x2A7058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7054u;
    // 0x2a7058: 0x24060081  addiu       $a2, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2A7054u, 0x2A705Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A705Cu;
label_2a705c:
    // 0x2a705c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a705cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7060: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a7060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7064: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x2A7064u;
    SET_GPR_U32(ctx, 31, 0x2A706Cu);
    ctx->pc = 0x2A7068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7064u;
    // 0x2a7068: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x2A7064u, 0x2A706Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A706Cu;
label_2a706c:
    // 0x2a706c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x2a706cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7070: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2a7070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2a7074: 0x2463e850  addiu       $v1, $v1, -0x17B0
    ctx->pc = 0x2a7074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961232));
    // 0x2a7078: 0x1e1080  sll         $v0, $fp, 2
    ctx->pc = 0x2a7078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x2a707c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a707cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2a7080: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2a7080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a7084: 0x1880006b  blez        $a0, . + 4 + (0x6B << 2)
    ctx->pc = 0x2A7084u;
    {
        const bool branch_taken_0x2a7084 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2A7088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7084u;
        // 0x2a7088: 0x27b50510  addiu       $s5, $sp, 0x510 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 1296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7084) {
            ctx->pc = 0x2A7234u;
            goto label_2a7234;
        }
    }
    ctx->pc = 0x2A708Cu;
    // 0x2a708c: 0xafa4056c  sw          $a0, 0x56C($sp)
    ctx->pc = 0x2a708cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1388), GPR_U32(ctx, 4));
    // 0x2a7090: 0x27b20270  addiu       $s2, $sp, 0x270
    ctx->pc = 0x2a7090u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x2a7094: 0x1e1100  sll         $v0, $fp, 4
    ctx->pc = 0x2a7094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
label_2a7098:
    // 0x2a7098: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x2a7098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x2a709c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a709cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a70a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a70a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a70a4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a70a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a70a8: 0x27a70560  addiu       $a3, $sp, 0x560
    ctx->pc = 0x2a70a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
    // 0x2a70ac: 0x2442e898  addiu       $v0, $v0, -0x1768
    ctx->pc = 0x2a70acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961304));
    // 0x2a70b0: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x2a70b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a70b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a70b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a70b8: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x2a70b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a70bc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a70bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a70c0: 0x2445dee8  addiu       $a1, $v0, -0x2118
    ctx->pc = 0x2a70c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958824));
    // 0x2a70c4: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2a70c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2a70c8: 0x2463e9a8  addiu       $v1, $v1, -0x1658
    ctx->pc = 0x2a70c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961576));
    // 0x2a70cc: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2a70ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2a70d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a70d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2a70d4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2a70d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a70d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A70D8u;
    SET_GPR_U32(ctx, 31, 0x2A70E0u);
    ctx->pc = 0x2A70DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A70D8u;
    // 0x2a70dc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A70D8u, 0x2A70E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A70E0u;
label_2a70e0:
    // 0x2a70e0: 0x3c035256  lui         $v1, 0x5256
    ctx->pc = 0x2a70e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21078 << 16));
    // 0x2a70e4: 0x34634f50  ori         $v1, $v1, 0x4F50
    ctx->pc = 0x2a70e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20304);
    // 0x2a70e8: 0x16030028  bne         $s0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2A70E8u;
    {
        const bool branch_taken_0x2a70e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x2A70ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A70E8u;
        // 0x2a70ec: 0x8fa70560  lw          $a3, 0x560($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a70e8) {
            ctx->pc = 0x2A718Cu;
            goto label_2a718c;
        }
    }
    ctx->pc = 0x2A70F0u;
    // 0x2a70f0: 0x27a20528  addiu       $v0, $sp, 0x528
    ctx->pc = 0x2a70f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1320));
    // 0x2a70f4: 0x27a50530  addiu       $a1, $sp, 0x530
    ctx->pc = 0x2a70f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1328));
    // 0x2a70f8: 0x27a60534  addiu       $a2, $sp, 0x534
    ctx->pc = 0x2a70f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1332));
    // 0x2a70fc: 0x27a70538  addiu       $a3, $sp, 0x538
    ctx->pc = 0x2a70fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1336));
    // 0x2a7100: 0x27a8053c  addiu       $t0, $sp, 0x53C
    ctx->pc = 0x2a7100u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1340));
    // 0x2a7104: 0x27a90540  addiu       $t1, $sp, 0x540
    ctx->pc = 0x2a7104u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1344));
    // 0x2a7108: 0x27aa0544  addiu       $t2, $sp, 0x544
    ctx->pc = 0x2a7108u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1348));
    // 0x2a710c: 0x27ab0548  addiu       $t3, $sp, 0x548
    ctx->pc = 0x2a710cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 1352));
    // 0x2a7110: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a7110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a7114: 0x27a3052c  addiu       $v1, $sp, 0x52C
    ctx->pc = 0x2a7114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1324));
    // 0x2a7118: 0x27ac054c  addiu       $t4, $sp, 0x54C
    ctx->pc = 0x2a7118u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 1356));
    // 0x2a711c: 0x27ad0550  addiu       $t5, $sp, 0x550
    ctx->pc = 0x2a711cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 1360));
    // 0x2a7120: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x2a7120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x2a7124: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a7124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a7128: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x2a7128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x2a712c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a712cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7130: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x2a7130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x2a7134: 0x2445df18  addiu       $a1, $v0, -0x20E8
    ctx->pc = 0x2a7134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958872));
    // 0x2a7138: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x2a7138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x2a713c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a713cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7140: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x2a7140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x2a7144: 0x27a70514  addiu       $a3, $sp, 0x514
    ctx->pc = 0x2a7144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1300));
    // 0x2a7148: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x2a7148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x2a714c: 0x27a80518  addiu       $t0, $sp, 0x518
    ctx->pc = 0x2a714cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1304));
    // 0x2a7150: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x2a7150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x2a7154: 0x27a9051c  addiu       $t1, $sp, 0x51C
    ctx->pc = 0x2a7154u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1308));
    // 0x2a7158: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2a7158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2a715c: 0x27aa0520  addiu       $t2, $sp, 0x520
    ctx->pc = 0x2a715cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1312));
    // 0x2a7160: 0x27ab0524  addiu       $t3, $sp, 0x524
    ctx->pc = 0x2a7160u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 1316));
    // 0x2a7164: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x2a7164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x2a7168: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x2a7168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x2a716c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A716Cu;
    SET_GPR_U32(ctx, 31, 0x2A7174u);
    ctx->pc = 0x2A7170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A716Cu;
    // 0x2a7170: 0xafb70058  sw          $s7, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A716Cu, 0x2A7174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7174u;
label_2a7174:
    // 0x2a7174: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a7174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7178: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2a7178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a717c: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x2A717Cu;
    SET_GPR_U32(ctx, 31, 0x2A7184u);
    ctx->pc = 0x2A7180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A717Cu;
    // 0x2a7180: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x2A717Cu, 0x2A7184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7184u;
label_2a7184:
    // 0x2a7184: 0xafa20560  sw          $v0, 0x560($sp)
    ctx->pc = 0x2a7184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1376), GPR_U32(ctx, 2));
    // 0x2a7188: 0x8fa70560  lw          $a3, 0x560($sp)
    ctx->pc = 0x2a7188u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1376)));
label_2a718c:
    // 0x2a718c: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2a718cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2a7190: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2a7190u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a7194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7198: 0x2465e070  addiu       $a1, $v1, -0x1F90
    ctx->pc = 0x2a7198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959216));
    // 0x2a719c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a719cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a71a0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2a71a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a71a4: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x2a71a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a71a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A71A8u;
    SET_GPR_U32(ctx, 31, 0x2A71B0u);
    ctx->pc = 0x2A71ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A71A8u;
    // 0x2a71ac: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A71A8u, 0x2A71B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A71B0u;
label_2a71b0:
    // 0x2a71b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a71b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a71b4: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2A71B4u;
    {
        const bool branch_taken_0x2a71b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A71B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A71B4u;
        // 0x2a71b8: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a71b4) {
            ctx->pc = 0x2A7210u;
            goto label_2a7210;
        }
    }
    ctx->pc = 0x2A71BCu;
    // 0x2a71bc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2A71BCu;
    SET_GPR_U32(ctx, 31, 0x2A71C4u);
    ctx->pc = 0x2A71C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A71BCu;
    // 0x2a71c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2A71BCu, 0x2A71C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A71C4u;
label_2a71c4:
    // 0x2a71c4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2A71C4u;
    {
        const bool branch_taken_0x2a71c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A71C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A71C4u;
        // 0x2a71c8: 0x8fa3056c  lw          $v1, 0x56C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1388)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a71c4) {
            ctx->pc = 0x2A7224u;
            goto label_2a7224;
        }
    }
    ctx->pc = 0x2A71CCu;
    // 0x2a71cc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2A71CCu;
    SET_GPR_U32(ctx, 31, 0x2A71D4u);
    ctx->pc = 0x2A71D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A71CCu;
    // 0x2a71d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2A71CCu, 0x2A71D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A71D4u;
label_2a71d4:
    // 0x2a71d4: 0x24030204  addiu       $v1, $zero, 0x204
    ctx->pc = 0x2a71d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 516));
    // 0x2a71d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a71d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a71dc: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x2a71dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a71e0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2A71E0u;
    SET_GPR_U32(ctx, 31, 0x2A71E8u);
    ctx->pc = 0x2A71E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A71E0u;
    // 0x2a71e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2A71E0u, 0x2A71E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A71E8u;
label_2a71e8:
    // 0x2a71e8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2A71E8u;
    SET_GPR_U32(ctx, 31, 0x2A71F0u);
    ctx->pc = 0x2A71ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A71E8u;
    // 0x2a71ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2A71E8u, 0x2A71F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A71F0u;
label_2a71f0:
    // 0x2a71f0: 0x24030204  addiu       $v1, $zero, 0x204
    ctx->pc = 0x2a71f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 516));
    // 0x2a71f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a71f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a71f8: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x2a71f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a71fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a71fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a7200: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2A7200u;
    SET_GPR_U32(ctx, 31, 0x2A7208u);
    ctx->pc = 0x2A7204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7200u;
    // 0x2a7204: 0x2445d500  addiu       $a1, $v0, -0x2B00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2A7200u, 0x2A7208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7208u;
label_2a7208:
    // 0x2a7208: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A7208u;
    {
        const bool branch_taken_0x2a7208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7208u;
        // 0x2a720c: 0xa3a00473  sb          $zero, 0x473($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1139), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7208) {
            ctx->pc = 0x2A7220u;
            goto label_2a7220;
        }
    }
    ctx->pc = 0x2A7210u;
label_2a7210:
    // 0x2a7210: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a7210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7214: 0x2465d528  addiu       $a1, $v1, -0x2AD8
    ctx->pc = 0x2a7214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956328));
    // 0x2a7218: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A7218u;
    SET_GPR_U32(ctx, 31, 0x2A7220u);
    ctx->pc = 0x2A721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7218u;
    // 0x2a721c: 0x24060081  addiu       $a2, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A7218u, 0x2A7220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7220u;
label_2a7220:
    // 0x2a7220: 0x8fa3056c  lw          $v1, 0x56C($sp)
    ctx->pc = 0x2a7220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1388)));
label_2a7224:
    // 0x2a7224: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2a7224u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2a7228: 0x283102a  slt         $v0, $s4, $v1
    ctx->pc = 0x2a7228u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2a722c: 0x1440ff9a  bnez        $v0, . + 4 + (-0x66 << 2)
    ctx->pc = 0x2A722Cu;
    {
        const bool branch_taken_0x2a722c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A7230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A722Cu;
        // 0x2a7230: 0x1e1100  sll         $v0, $fp, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a722c) {
            ctx->pc = 0x2A7098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a7098;
        }
    }
    ctx->pc = 0x2A7234u;
label_2a7234:
    // 0x2a7234: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A7234u;
    {
        const bool branch_taken_0x2a7234 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A7238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7234u;
        // 0x2a7238: 0x8fa40564  lw          $a0, 0x564($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7234) {
            ctx->pc = 0x2A7260u;
            goto label_2a7260;
        }
    }
    ctx->pc = 0x2A723Cu;
    // 0x2a723c: 0x27a60270  addiu       $a2, $sp, 0x270
    ctx->pc = 0x2a723cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x2a7240: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x2a7240u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7244: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2a7244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a7248: 0x24050204  addiu       $a1, $zero, 0x204
    ctx->pc = 0x2a7248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 516));
    // 0x2a724c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2a724cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7250: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2a7250u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7254: 0xc19789c  jal         func_65E270
    ctx->pc = 0x2A7254u;
    SET_GPR_U32(ctx, 31, 0x2A725Cu);
    ctx->pc = 0x2A7258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7254u;
    // 0x2a7258: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x2A7254u, 0x2A725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A725Cu;
label_2a725c:
    // 0x2a725c: 0x8fa40564  lw          $a0, 0x564($sp)
    ctx->pc = 0x2a725cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1380)));
label_2a7260:
    // 0x2a7260: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2a7260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a7264: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A7264u;
    SET_GPR_U32(ctx, 31, 0x2A726Cu);
    ctx->pc = 0x2A7268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7264u;
    // 0x2a7268: 0x8fa60568  lw          $a2, 0x568($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A7264u, 0x2A726Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A726Cu;
label_2a726c:
    // 0x2a726c: 0x7bb00600  lq          $s0, 0x600($sp)
    ctx->pc = 0x2a726cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x2a7270: 0x7bb105f0  lq          $s1, 0x5F0($sp)
    ctx->pc = 0x2a7270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1520)));
    // 0x2a7274: 0x7bb205e0  lq          $s2, 0x5E0($sp)
    ctx->pc = 0x2a7274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1504)));
    // 0x2a7278: 0x7bb305d0  lq          $s3, 0x5D0($sp)
    ctx->pc = 0x2a7278u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1488)));
    // 0x2a727c: 0x7bb405c0  lq          $s4, 0x5C0($sp)
    ctx->pc = 0x2a727cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1472)));
    // 0x2a7280: 0x7bb505b0  lq          $s5, 0x5B0($sp)
    ctx->pc = 0x2a7280u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1456)));
    // 0x2a7284: 0x7bb605a0  lq          $s6, 0x5A0($sp)
    ctx->pc = 0x2a7284u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1440)));
    // 0x2a7288: 0x7bb70590  lq          $s7, 0x590($sp)
    ctx->pc = 0x2a7288u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1424)));
    // 0x2a728c: 0x7bbe0580  lq          $fp, 0x580($sp)
    ctx->pc = 0x2a728cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1408)));
    // 0x2a7290: 0xdfbf0570  ld          $ra, 0x570($sp)
    ctx->pc = 0x2a7290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1392)));
    // 0x2a7294: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7294u;
        // 0x2a7298: 0x27bd0610  addiu       $sp, $sp, 0x610 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1552));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A729Cu;
    // 0x2a729c: 0x0  nop
    ctx->pc = 0x2a729cu;
    // NOP
}
