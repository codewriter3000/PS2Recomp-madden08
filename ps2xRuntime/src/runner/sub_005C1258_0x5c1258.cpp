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

// Function: sub_005C1258
// Address: 0x5c1258 - 0x5c1670
void sub_005C1258_0x5c1258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C1258_0x5c1258");
#endif

    switch (ctx->pc) {
        case 0x5c1288u: goto label_5c1288;
        case 0x5c1298u: goto label_5c1298;
        case 0x5c12a4u: goto label_5c12a4;
        case 0x5c12acu: goto label_5c12ac;
        case 0x5c12bcu: goto label_5c12bc;
        case 0x5c12ccu: goto label_5c12cc;
        case 0x5c12dcu: goto label_5c12dc;
        case 0x5c1320u: goto label_5c1320;
        case 0x5c1330u: goto label_5c1330;
        case 0x5c137cu: goto label_5c137c;
        case 0x5c1484u: goto label_5c1484;
        case 0x5c14a4u: goto label_5c14a4;
        case 0x5c14acu: goto label_5c14ac;
        case 0x5c14c8u: goto label_5c14c8;
        case 0x5c14d8u: goto label_5c14d8;
        case 0x5c14f8u: goto label_5c14f8;
        case 0x5c150cu: goto label_5c150c;
        case 0x5c152cu: goto label_5c152c;
        case 0x5c153cu: goto label_5c153c;
        case 0x5c1568u: goto label_5c1568;
        case 0x5c15a4u: goto label_5c15a4;
        case 0x5c15f0u: goto label_5c15f0;
        case 0x5c1600u: goto label_5c1600;
        case 0x5c1614u: goto label_5c1614;
        case 0x5c162cu: goto label_5c162c;
        default: break;
    }

    ctx->pc = 0x5c1258u;

    // 0x5c1258: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x5c1258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x5c125c: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x5c125cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x5c1260: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x5c1260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x5c1264: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c1264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1268: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x5c1268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x5c126c: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x5c126cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5c1270: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x5c1270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x5c1274: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x5c1274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x5c1278: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x5c1278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x5c127c: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x5c127cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
    // 0x5c1280: 0xc1703c6  jal         func_5C0F18
    ctx->pc = 0x5C1280u;
    SET_GPR_U32(ctx, 31, 0x5C1288u);
    ctx->pc = 0x5C1284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1280u;
    // 0x5c1284: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0F18u, 0x5C1280u, 0x5C1288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1288u;
label_5c1288:
    // 0x5c1288: 0x104000ef  beqz        $v0, . + 4 + (0xEF << 2)
    ctx->pc = 0x5C1288u;
    {
        const bool branch_taken_0x5c1288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1288u;
        // 0x5c128c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1288) {
            ctx->pc = 0x5C1648u;
            goto label_5c1648;
        }
    }
    ctx->pc = 0x5C1290u;
    // 0x5c1290: 0xc1703a6  jal         func_5C0E98
    ctx->pc = 0x5C1290u;
    SET_GPR_U32(ctx, 31, 0x5C1298u);
    ctx->pc = 0x5C1294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1290u;
    // 0x5c1294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0E98u, 0x5C1290u, 0x5C1298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1298u;
label_5c1298:
    // 0x5c1298: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5c1298u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c129c: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x5C129Cu;
    SET_GPR_U32(ctx, 31, 0x5C12A4u);
    ctx->pc = 0x5C12A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C129Cu;
    // 0x5c12a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x5C129Cu, 0x5C12A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C12A4u;
label_5c12a4:
    // 0x5c12a4: 0xc129982  jal         func_4A6608
    ctx->pc = 0x5C12A4u;
    SET_GPR_U32(ctx, 31, 0x5C12ACu);
    ctx->pc = 0x4A6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6608u, 0x5C12A4u, 0x5C12ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C12ACu;
label_5c12ac:
    // 0x5c12ac: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x5C12ACu;
    {
        const bool branch_taken_0x5c12ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C12ACu;
        // 0x5c12b0: 0x27b001e0  addiu       $s0, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c12ac) {
            ctx->pc = 0x5C1494u;
            goto label_5c1494;
        }
    }
    ctx->pc = 0x5C12B4u;
    // 0x5c12b4: 0xc12998e  jal         func_4A6638
    ctx->pc = 0x5C12B4u;
    SET_GPR_U32(ctx, 31, 0x5C12BCu);
    ctx->pc = 0x4A6638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6638u, 0x5C12B4u, 0x5C12BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C12BCu;
label_5c12bc:
    // 0x5c12bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5c12bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c12c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c12c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c12c4: 0xc12ab48  jal         func_4AAD20
    ctx->pc = 0x5C12C4u;
    SET_GPR_U32(ctx, 31, 0x5C12CCu);
    ctx->pc = 0x5C12C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C12C4u;
    // 0x5c12c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAD20u, 0x5C12C4u, 0x5C12CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C12CCu;
label_5c12cc:
    // 0x5c12cc: 0x104000de  beqz        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x5C12CCu;
    {
        const bool branch_taken_0x5c12cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C12D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C12CCu;
        // 0x5c12d0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c12cc) {
            ctx->pc = 0x5C1648u;
            goto label_5c1648;
        }
    }
    ctx->pc = 0x5C12D4u;
    // 0x5c12d4: 0xc129986  jal         func_4A6618
    ctx->pc = 0x5C12D4u;
    SET_GPR_U32(ctx, 31, 0x5C12DCu);
    ctx->pc = 0x4A6618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6618u, 0x5C12D4u, 0x5C12DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C12DCu;
label_5c12dc:
    // 0x5c12dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5c12dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c12e0: 0x2c6200a1  sltiu       $v0, $v1, 0xA1
    ctx->pc = 0x5c12e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)161) ? 1 : 0);
    // 0x5c12e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C12E4u;
    {
        const bool branch_taken_0x5c12e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C12E4u;
        // 0x5c12e8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c12e4) {
            ctx->pc = 0x5C12F8u;
            goto label_5c12f8;
        }
    }
    ctx->pc = 0x5C12ECu;
    // 0x5c12ec: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5c12ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5c12f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C12F0u;
    {
        const bool branch_taken_0x5c12f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C12F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C12F0u;
        // 0x5c12f4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c12f0) {
            ctx->pc = 0x5C1308u;
            goto label_5c1308;
        }
    }
    ctx->pc = 0x5C12F8u;
label_5c12f8:
    // 0x5c12f8: 0x2463ff5f  addiu       $v1, $v1, -0xA1
    ctx->pc = 0x5c12f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967135));
    // 0x5c12fc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5c12fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5c1300: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5c1300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5c1304: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5c1304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_5c1308:
    // 0x5c1308: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x5c1308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5c130c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5c130cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5c1310: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C1310u;
    {
        const bool branch_taken_0x5c1310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C1314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1310u;
        // 0x5c1314: 0xafa001c4  sw          $zero, 0x1C4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1310) {
            ctx->pc = 0x5C1338u;
            goto label_5c1338;
        }
    }
    ctx->pc = 0x5C1318u;
    // 0x5c1318: 0xc14d2e4  jal         func_534B90
    ctx->pc = 0x5C1318u;
    SET_GPR_U32(ctx, 31, 0x5C1320u);
    ctx->pc = 0x534B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B90u, 0x5C1318u, 0x5C1320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1320u;
label_5c1320:
    // 0x5c1320: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C1320u;
    {
        const bool branch_taken_0x5c1320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1320u;
        // 0x5c1324: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1320) {
            ctx->pc = 0x5C133Cu;
            goto label_5c133c;
        }
    }
    ctx->pc = 0x5C1328u;
    // 0x5c1328: 0xc17046e  jal         func_5C11B8
    ctx->pc = 0x5C1328u;
    SET_GPR_U32(ctx, 31, 0x5C1330u);
    ctx->pc = 0x5C132Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1328u;
    // 0x5c132c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C11B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C11B8u, 0x5C1328u, 0x5C1330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1330u;
label_5c1330:
    // 0x5c1330: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C1330u;
    {
        const bool branch_taken_0x5c1330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c1330) {
            ctx->pc = 0x5C1344u;
            goto label_5c1344;
        }
    }
    ctx->pc = 0x5C1338u;
label_5c1338:
    // 0x5c1338: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x5c1338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
label_5c133c:
    // 0x5c133c: 0x34420044  ori         $v0, $v0, 0x44
    ctx->pc = 0x5c133cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)68);
    // 0x5c1340: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x5c1340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
label_5c1344:
    // 0x5c1344: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5c1344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5c1348: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5c1348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5c134c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5c134cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5c1350: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5c1350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c1354: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5c1354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c1358: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x5c1358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5c135c: 0xa3a301d3  sb          $v1, 0x1D3($sp)
    ctx->pc = 0x5c135cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 467), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c1360: 0xa3a601d1  sb          $a2, 0x1D1($sp)
    ctx->pc = 0x5c1360u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 6));
    // 0x5c1364: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x5c1364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x5c1368: 0xa3a001d0  sb          $zero, 0x1D0($sp)
    ctx->pc = 0x5c1368u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 464), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c136c: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x5c136cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x5c1370: 0xa3a000e0  sb          $zero, 0xE0($sp)
    ctx->pc = 0x5c1370u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c1374: 0xc129814  jal         func_4A6050
    ctx->pc = 0x5C1374u;
    SET_GPR_U32(ctx, 31, 0x5C137Cu);
    ctx->pc = 0x5C1378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1374u;
    // 0x5c1378: 0xafb100ec  sw          $s1, 0xEC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x5C1374u, 0x5C137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C137Cu;
label_5c137c:
    // 0x5c137c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x5c137cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x5c1380: 0x3c024f43  lui         $v0, 0x4F43
    ctx->pc = 0x5c1380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20291 << 16));
    // 0x5c1384: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x5c1384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c1388: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x5c1388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x5c138c: 0x5062002f  beql        $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5C138Cu;
    {
        const bool branch_taken_0x5c138c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c138c) {
            ctx->pc = 0x5C1390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C138Cu;
            // 0x5c1390: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C144Cu;
            goto label_5c144c;
        }
    }
    ctx->pc = 0x5C1394u;
    // 0x5c1394: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5c1394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5c1398: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5C1398u;
    {
        const bool branch_taken_0x5c1398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1398u;
        // 0x5c139c: 0x3c025245  lui         $v0, 0x5245 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1398) {
            ctx->pc = 0x5C13E8u;
            goto label_5c13e8;
        }
    }
    ctx->pc = 0x5C13A0u;
    // 0x5c13a0: 0x3c024843  lui         $v0, 0x4843
    ctx->pc = 0x5c13a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
    // 0x5c13a4: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x5c13a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x5c13a8: 0x50620028  beql        $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5C13A8u;
    {
        const bool branch_taken_0x5c13a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c13a8) {
            ctx->pc = 0x5C13ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C13A8u;
            // 0x5c13ac: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C144Cu;
            goto label_5c144c;
        }
    }
    ctx->pc = 0x5C13B0u;
    // 0x5c13b0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5c13b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5c13b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C13B4u;
    {
        const bool branch_taken_0x5c13b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C13B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C13B4u;
        // 0x5c13b8: 0x3c024b43  lui         $v0, 0x4B43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19267 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c13b4) {
            ctx->pc = 0x5C13C4u;
            goto label_5c13c4;
        }
    }
    ctx->pc = 0x5C13BCu;
    // 0x5c13bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C13BCu;
    {
        const bool branch_taken_0x5c13bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C13C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C13BCu;
        // 0x5c13c0: 0x3c024443  lui         $v0, 0x4443 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17475 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c13bc) {
            ctx->pc = 0x5C13D4u;
            goto label_5c13d4;
        }
    }
    ctx->pc = 0x5C13C4u;
label_5c13c4:
    // 0x5c13c4: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x5c13c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x5c13c8: 0x50620020  beql        $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5C13C8u;
    {
        const bool branch_taken_0x5c13c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c13c8) {
            ctx->pc = 0x5C13CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C13C8u;
            // 0x5c13cc: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C144Cu;
            goto label_5c144c;
        }
    }
    ctx->pc = 0x5C13D0u;
    // 0x5c13d0: 0x3c024c43  lui         $v0, 0x4C43
    ctx->pc = 0x5c13d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19523 << 16));
label_5c13d4:
    // 0x5c13d4: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x5c13d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x5c13d8: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5C13D8u;
    {
        const bool branch_taken_0x5c13d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C13D8u;
        // 0x5c13dc: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c13d8) {
            ctx->pc = 0x5C144Cu;
            goto label_5c144c;
        }
    }
    ctx->pc = 0x5C13E0u;
    // 0x5c13e0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5C13E0u;
    {
        const bool branch_taken_0x5c13e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C13E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C13E0u;
        // 0x5c13e4: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c13e0) {
            ctx->pc = 0x5C1470u;
            goto label_5c1470;
        }
    }
    ctx->pc = 0x5C13E8u;
label_5c13e8:
    // 0x5c13e8: 0x34424653  ori         $v0, $v0, 0x4653
    ctx->pc = 0x5c13e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18003);
    // 0x5c13ec: 0x5062001d  beql        $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5C13ECu;
    {
        const bool branch_taken_0x5c13ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c13ec) {
            ctx->pc = 0x5C13F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C13ECu;
            // 0x5c13f0: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C1464u;
            goto label_5c1464;
        }
    }
    ctx->pc = 0x5C13F4u;
    // 0x5c13f4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5c13f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5c13f8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5C13F8u;
    {
        const bool branch_taken_0x5c13f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C13FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C13F8u;
        // 0x5c13fc: 0x3c025643  lui         $v0, 0x5643 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22083 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c13f8) {
            ctx->pc = 0x5C1430u;
            goto label_5c1430;
        }
    }
    ctx->pc = 0x5C1400u;
    // 0x5c1400: 0x3c025245  lui         $v0, 0x5245
    ctx->pc = 0x5c1400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
    // 0x5c1404: 0x34424633  ori         $v0, $v0, 0x4633
    ctx->pc = 0x5c1404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17971);
    // 0x5c1408: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5c1408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5c140c: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x5C140Cu;
    {
        const bool branch_taken_0x5c140c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c140c) {
            ctx->pc = 0x5C1410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C140Cu;
            // 0x5c1410: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C146Cu;
            goto label_5c146c;
        }
    }
    ctx->pc = 0x5C1414u;
    // 0x5c1414: 0x3c025245  lui         $v0, 0x5245
    ctx->pc = 0x5c1414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
    // 0x5c1418: 0x34424632  ori         $v0, $v0, 0x4632
    ctx->pc = 0x5c1418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17970);
    // 0x5c141c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x5c141cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5c1420: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5C1420u;
    {
        const bool branch_taken_0x5c1420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1420u;
        // 0x5c1424: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1420) {
            ctx->pc = 0x5C146Cu;
            goto label_5c146c;
        }
    }
    ctx->pc = 0x5C1428u;
    // 0x5c1428: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5C1428u;
    {
        const bool branch_taken_0x5c1428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1428u;
        // 0x5c142c: 0x38420003  xori        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1428) {
            ctx->pc = 0x5C1470u;
            goto label_5c1470;
        }
    }
    ctx->pc = 0x5C1430u;
label_5c1430:
    // 0x5c1430: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x5c1430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x5c1434: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C1434u;
    {
        const bool branch_taken_0x5c1434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c1434) {
            ctx->pc = 0x5C1438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C1434u;
            // 0x5c1438: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C144Cu;
            goto label_5c144c;
        }
    }
    ctx->pc = 0x5C143Cu;
    // 0x5c143c: 0x3c025743  lui         $v0, 0x5743
    ctx->pc = 0x5c143cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22339 << 16));
    // 0x5c1440: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x5c1440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x5c1444: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C1444u;
    {
        const bool branch_taken_0x5c1444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C1448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1444u;
        // 0x5c1448: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1444) {
            ctx->pc = 0x5C146Cu;
            goto label_5c146c;
        }
    }
    ctx->pc = 0x5C144Cu;
label_5c144c:
    // 0x5c144c: 0x3843000b  xori        $v1, $v0, 0xB
    ctx->pc = 0x5c144cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x5c1450: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x5c1450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x5c1454: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x5c1454u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5c1458: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5c1458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5c145c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C145Cu;
    {
        const bool branch_taken_0x5c145c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C145Cu;
        // 0x5c1460: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c145c) {
            ctx->pc = 0x5C1474u;
            goto label_5c1474;
        }
    }
    ctx->pc = 0x5C1464u;
label_5c1464:
    // 0x5c1464: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C1464u;
    {
        const bool branch_taken_0x5c1464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1464u;
        // 0x5c1468: 0x38420003  xori        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1464) {
            ctx->pc = 0x5C1470u;
            goto label_5c1470;
        }
    }
    ctx->pc = 0x5C146Cu;
label_5c146c:
    // 0x5c146c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5c146cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_5c1470:
    // 0x5c1470: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5c1470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5c1474:
    // 0x5c1474: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x5C1474u;
    {
        const bool branch_taken_0x5c1474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1474u;
        // 0x5c1478: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1474) {
            ctx->pc = 0x5C1644u;
            goto label_5c1644;
        }
    }
    ctx->pc = 0x5C147Cu;
    // 0x5c147c: 0xc1707fa  jal         func_5C1FE8
    ctx->pc = 0x5C147Cu;
    SET_GPR_U32(ctx, 31, 0x5C1484u);
    ctx->pc = 0x5C1480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C147Cu;
    // 0x5c1480: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1FE8u, 0x5C147Cu, 0x5C1484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1484u;
label_5c1484:
    // 0x5c1484: 0x14400070  bnez        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x5C1484u;
    {
        const bool branch_taken_0x5c1484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1484u;
        // 0x5c1488: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1484) {
            ctx->pc = 0x5C1648u;
            goto label_5c1648;
        }
    }
    ctx->pc = 0x5C148Cu;
    // 0x5c148c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x5C148Cu;
    {
        const bool branch_taken_0x5c148c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c148c) {
            ctx->pc = 0x5C160Cu;
            goto label_5c160c;
        }
    }
    ctx->pc = 0x5C1494u;
label_5c1494:
    // 0x5c1494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c1494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1498: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c1498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c149c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C149Cu;
    SET_GPR_U32(ctx, 31, 0x5C14A4u);
    ctx->pc = 0x5C14A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C149Cu;
    // 0x5c14a0: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C149Cu, 0x5C14A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C14A4u;
label_5c14a4:
    // 0x5c14a4: 0xc170454  jal         func_5C1150
    ctx->pc = 0x5C14A4u;
    SET_GPR_U32(ctx, 31, 0x5C14ACu);
    ctx->pc = 0x5C1150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1150u, 0x5C14A4u, 0x5C14ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C14ACu;
label_5c14ac:
    // 0x5c14ac: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5c14acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5c14b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c14b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c14b4: 0x2452e556  addiu       $s2, $v0, -0x1AAA
    ctx->pc = 0x5c14b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960470));
    // 0x5c14b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5c14b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c14bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c14bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c14c0: 0xc12a05a  jal         func_4A8168
    ctx->pc = 0x5C14C0u;
    SET_GPR_U32(ctx, 31, 0x5C14C8u);
    ctx->pc = 0x5C14C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C14C0u;
    // 0x5c14c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8168u, 0x5C14C0u, 0x5C14C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C14C8u;
label_5c14c8:
    // 0x5c14c8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C14C8u;
    {
        const bool branch_taken_0x5c14c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C14CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C14C8u;
        // 0x5c14cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c14c8) {
            ctx->pc = 0x5C14F0u;
            goto label_5c14f0;
        }
    }
    ctx->pc = 0x5C14D0u;
    // 0x5c14d0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5C14D0u;
    SET_GPR_U32(ctx, 31, 0x5C14D8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5C14D0u, 0x5C14D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C14D8u;
label_5c14d8:
    // 0x5c14d8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5c14d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5c14dc: 0x10430059  beq         $v0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x5C14DCu;
    {
        const bool branch_taken_0x5c14dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5C14E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C14DCu;
        // 0x5c14e0: 0x2541821  addu        $v1, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c14dc) {
            ctx->pc = 0x5C1644u;
            goto label_5c1644;
        }
    }
    ctx->pc = 0x5C14E4u;
    // 0x5c14e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c14e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c14e8: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x5C14E8u;
    {
        const bool branch_taken_0x5c14e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C14ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C14E8u;
        // 0x5c14ec: 0xa062ffe2  sb          $v0, -0x1E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294967266), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c14e8) {
            ctx->pc = 0x5C1644u;
            goto label_5c1644;
        }
    }
    ctx->pc = 0x5C14F0u;
label_5c14f0:
    // 0x5c14f0: 0xc12a14c  jal         func_4A8530
    ctx->pc = 0x5C14F0u;
    SET_GPR_U32(ctx, 31, 0x5C14F8u);
    ctx->pc = 0x5C14F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C14F0u;
    // 0x5c14f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8530u, 0x5C14F0u, 0x5C14F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C14F8u;
label_5c14f8:
    // 0x5c14f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5c14f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5c14fc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5c14fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5c1500: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x5c1500u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c1504: 0xc129a4e  jal         func_4A6938
    ctx->pc = 0x5C1504u;
    SET_GPR_U32(ctx, 31, 0x5C150Cu);
    ctx->pc = 0x5C1508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1504u;
    // 0x5c1508: 0x86040002  lh          $a0, 0x2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6938u, 0x5C1504u, 0x5C150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C150Cu;
label_5c150c:
    // 0x5c150c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5c150cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5c1510: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5c1510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5c1514: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x5c1514u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c1518: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x5c1518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x5c151c: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C151Cu;
    {
        const bool branch_taken_0x5c151c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5C1520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C151Cu;
        // 0x5c1520: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c151c) {
            ctx->pc = 0x5C1544u;
            goto label_5c1544;
        }
    }
    ctx->pc = 0x5C1524u;
    // 0x5c1524: 0xc14d2e4  jal         func_534B90
    ctx->pc = 0x5C1524u;
    SET_GPR_U32(ctx, 31, 0x5C152Cu);
    ctx->pc = 0x534B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B90u, 0x5C1524u, 0x5C152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C152Cu;
label_5c152c:
    // 0x5c152c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C152Cu;
    {
        const bool branch_taken_0x5c152c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C152Cu;
        // 0x5c1530: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c152c) {
            ctx->pc = 0x5C1548u;
            goto label_5c1548;
        }
    }
    ctx->pc = 0x5C1534u;
    // 0x5c1534: 0xc17046e  jal         func_5C11B8
    ctx->pc = 0x5C1534u;
    SET_GPR_U32(ctx, 31, 0x5C153Cu);
    ctx->pc = 0x5C1538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1534u;
    // 0x5c1538: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C11B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C11B8u, 0x5C1534u, 0x5C153Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C153Cu;
label_5c153c:
    // 0x5c153c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C153Cu;
    {
        const bool branch_taken_0x5c153c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c153c) {
            ctx->pc = 0x5C1550u;
            goto label_5c1550;
        }
    }
    ctx->pc = 0x5C1544u;
label_5c1544:
    // 0x5c1544: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x5c1544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
label_5c1548:
    // 0x5c1548: 0x34420044  ori         $v0, $v0, 0x44
    ctx->pc = 0x5c1548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)68);
    // 0x5c154c: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x5c154cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
label_5c1550:
    // 0x5c1550: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C1550u;
    {
        const bool branch_taken_0x5c1550 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1550u;
        // 0x5c1554: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1550) {
            ctx->pc = 0x5C1560u;
            goto label_5c1560;
        }
    }
    ctx->pc = 0x5C1558u;
    // 0x5c1558: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x5c1558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x5c155c: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x5c155cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
label_5c1560:
    // 0x5c1560: 0xc12a122  jal         func_4A8488
    ctx->pc = 0x5C1560u;
    SET_GPR_U32(ctx, 31, 0x5C1568u);
    ctx->pc = 0x5C1564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1560u;
    // 0x5c1564: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8488u, 0x5C1560u, 0x5C1568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1568u;
label_5c1568:
    // 0x5c1568: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C1568u;
    {
        const bool branch_taken_0x5c1568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1568u;
        // 0x5c156c: 0x3403e000  ori         $v1, $zero, 0xE000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1568) {
            ctx->pc = 0x5C158Cu;
            goto label_5c158c;
        }
    }
    ctx->pc = 0x5C1570u;
    // 0x5c1570: 0x8442002e  lh          $v0, 0x2E($v0)
    ctx->pc = 0x5c1570u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x5c1574: 0x3042e000  andi        $v0, $v0, 0xE000
    ctx->pc = 0x5c1574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57344);
    // 0x5c1578: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C1578u;
    {
        const bool branch_taken_0x5c1578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5C157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1578u;
        // 0x5c157c: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1578) {
            ctx->pc = 0x5C158Cu;
            goto label_5c158c;
        }
    }
    ctx->pc = 0x5C1580u;
    // 0x5c1580: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5c1580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5c1584: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5c1584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5c1588: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x5c1588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
label_5c158c:
    // 0x5c158c: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x5c158cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5c1590: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c1590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1594: 0xa3a301d0  sb          $v1, 0x1D0($sp)
    ctx->pc = 0x5c1594u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 464), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c1598: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x5c1598u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x5c159c: 0xc12a2aa  jal         func_4A8AA8
    ctx->pc = 0x5C159Cu;
    SET_GPR_U32(ctx, 31, 0x5C15A4u);
    ctx->pc = 0x5C15A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C159Cu;
    // 0x5c15a0: 0xa3a201d1  sb          $v0, 0x1D1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8AA8u, 0x5C159Cu, 0x5C15A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C15A4u;
label_5c15a4:
    // 0x5c15a4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5c15a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5c15a8: 0xa3a201d3  sb          $v0, 0x1D3($sp)
    ctx->pc = 0x5c15a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 467), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c15ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5c15acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5c15b0: 0xafb100ec  sw          $s1, 0xEC($sp)
    ctx->pc = 0x5c15b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 17));
    // 0x5c15b4: 0xafa300e8  sw          $v1, 0xE8($sp)
    ctx->pc = 0x5c15b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
    // 0x5c15b8: 0xafa300e4  sw          $v1, 0xE4($sp)
    ctx->pc = 0x5c15b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 3));
    // 0x5c15bc: 0xa3a000e0  sb          $zero, 0xE0($sp)
    ctx->pc = 0x5c15bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c15c0: 0xafa001cc  sw          $zero, 0x1CC($sp)
    ctx->pc = 0x5c15c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 0));
    // 0x5c15c4: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x5c15c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5c15c8: 0x2482ffef  addiu       $v0, $a0, -0x11
    ctx->pc = 0x5c15c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967279));
    // 0x5c15cc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5c15ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c15d0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C15D0u;
    {
        const bool branch_taken_0x5c15d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c15d0) {
            ctx->pc = 0x5C15D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C15D0u;
            // 0x5c15d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C15F8u;
            goto label_5c15f8;
        }
    }
    ctx->pc = 0x5C15D8u;
    // 0x5c15d8: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x5c15d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5c15dc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C15DCu;
    {
        const bool branch_taken_0x5c15dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c15dc) {
            ctx->pc = 0x5C15E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C15DCu;
            // 0x5c15e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C15F8u;
            goto label_5c15f8;
        }
    }
    ctx->pc = 0x5C15E4u;
    // 0x5c15e4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x5c15e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5c15e8: 0xc129f22  jal         func_4A7C88
    ctx->pc = 0x5C15E8u;
    SET_GPR_U32(ctx, 31, 0x5C15F0u);
    ctx->pc = 0x5C15ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C15E8u;
    // 0x5c15ec: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A7C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7C88u, 0x5C15E8u, 0x5C15F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C15F0u;
label_5c15f0:
    // 0x5c15f0: 0xafa201cc  sw          $v0, 0x1CC($sp)
    ctx->pc = 0x5c15f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
    // 0x5c15f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c15f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5c15f8:
    // 0x5c15f8: 0xc12a748  jal         func_4A9D20
    ctx->pc = 0x5C15F8u;
    SET_GPR_U32(ctx, 31, 0x5C1600u);
    ctx->pc = 0x5C15FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C15F8u;
    // 0x5c15fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9D20u, 0x5C15F8u, 0x5C1600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1600u;
label_5c1600:
    // 0x5c1600: 0x8fa201d4  lw          $v0, 0x1D4($sp)
    ctx->pc = 0x5c1600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x5c1604: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C1604u;
    {
        const bool branch_taken_0x5c1604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1604u;
        // 0x5c1608: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1604) {
            ctx->pc = 0x5C1634u;
            goto label_5c1634;
        }
    }
    ctx->pc = 0x5C160Cu;
label_5c160c:
    // 0x5c160c: 0xc12a41c  jal         func_4A9070
    ctx->pc = 0x5C160Cu;
    SET_GPR_U32(ctx, 31, 0x5C1614u);
    ctx->pc = 0x5C1610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C160Cu;
    // 0x5c1610: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9070u, 0x5C160Cu, 0x5C1614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1614u;
label_5c1614:
    // 0x5c1614: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c1614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1618: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5c1618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c161c: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5C161Cu;
    {
        const bool branch_taken_0x5c161c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C161Cu;
        // 0x5c1620: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c161c) {
            ctx->pc = 0x5C1648u;
            goto label_5c1648;
        }
    }
    ctx->pc = 0x5C1624u;
    // 0x5c1624: 0xc170422  jal         func_5C1088
    ctx->pc = 0x5C1624u;
    SET_GPR_U32(ctx, 31, 0x5C162Cu);
    ctx->pc = 0x5C1628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1624u;
    // 0x5c1628: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1088u, 0x5C1624u, 0x5C162Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C162Cu;
label_5c162c:
    // 0x5c162c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C162Cu;
    {
        const bool branch_taken_0x5c162c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C162Cu;
        // 0x5c1630: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c162c) {
            ctx->pc = 0x5C1648u;
            goto label_5c1648;
        }
    }
    ctx->pc = 0x5C1634u;
label_5c1634:
    // 0x5c1634: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5c1634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c1638: 0x2442e3d0  addiu       $v0, $v0, -0x1C30
    ctx->pc = 0x5c1638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960080));
    // 0x5c163c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5c163cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5c1640: 0xa0430168  sb          $v1, 0x168($v0)
    ctx->pc = 0x5c1640u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 360), (uint8_t)GPR_U32(ctx, 3));
label_5c1644:
    // 0x5c1644: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5c1644u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5c1648:
    // 0x5c1648: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x5c1648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x5c164c: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x5c164cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x5c1650: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x5c1650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x5c1654: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x5c1654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x5c1658: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x5c1658u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x5c165c: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x5c165cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x5c1660: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x5c1660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x5c1664: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C1668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1664u;
        // 0x5c1668: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C166Cu;
    // 0x5c166c: 0x0  nop
    ctx->pc = 0x5c166cu;
    // NOP
}
