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

// Function: FUN_002c11a8
// Address: 0x2c11a8 - 0x2c12b4
void FUN_002c11a8_0x2c11a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c11a8_0x2c11a8");
#endif

    switch (ctx->pc) {
        case 0x2c11d4u: goto label_2c11d4;
        case 0x2c11dcu: goto label_2c11dc;
        case 0x2c11e4u: goto label_2c11e4;
        case 0x2c1228u: goto label_2c1228;
        case 0x2c1234u: goto label_2c1234;
        case 0x2c1244u: goto label_2c1244;
        case 0x2c1250u: goto label_2c1250;
        case 0x2c125cu: goto label_2c125c;
        case 0x2c126cu: goto label_2c126c;
        case 0x2c127cu: goto label_2c127c;
        case 0x2c1294u: goto label_2c1294;
        default: break;
    }

    ctx->pc = 0x2c11a8u;

    // 0x2c11a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c11a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c11ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2c11acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2c11b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c11b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c11b4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2c11b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c11b8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2c11b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2c11bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c11bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c11c0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2c11c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2c11c4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2c11c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2c11c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c11c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c11cc: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C11CCu;
    SET_GPR_U32(ctx, 31, 0x2C11D4u);
    ctx->pc = 0x2C11D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C11CCu;
    // 0x2c11d0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C11CCu, 0x2C11D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C11D4u;
label_2c11d4:
    // 0x2c11d4: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C11D4u;
    SET_GPR_U32(ctx, 31, 0x2C11DCu);
    ctx->pc = 0x2C11D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C11D4u;
    // 0x2c11d8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C11D4u, 0x2C11DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C11DCu;
label_2c11dc:
    // 0x2c11dc: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C11DCu;
    SET_GPR_U32(ctx, 31, 0x2C11E4u);
    ctx->pc = 0x2C11E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C11DCu;
    // 0x2c11e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C11DCu, 0x2C11E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C11E4u;
label_2c11e4:
    // 0x2c11e4: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C11E4u;
    {
        const bool branch_taken_0x2c11e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C11E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C11E4u;
        // 0x2c11e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c11e4) {
            ctx->pc = 0x2C1200u;
            goto label_2c1200;
        }
    }
    ctx->pc = 0x2C11ECu;
    // 0x2c11ec: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2c11ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2c11f0: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c11f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c11f4: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c11f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c11f8: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c11f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c11fc: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c11fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c1200:
    // 0x2c1200: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C1200u;
    {
        const bool branch_taken_0x2c1200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1200u;
        // 0x2c1204: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1200) {
            ctx->pc = 0x2C128Cu;
            goto label_2c128c;
        }
    }
    ctx->pc = 0x2C1208u;
    // 0x2c1208: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C1208u;
    {
        const bool branch_taken_0x2c1208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1208u;
        // 0x2c120c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1208) {
            ctx->pc = 0x2C1220u;
            goto label_2c1220;
        }
    }
    ctx->pc = 0x2C1210u;
    // 0x2c1210: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C1210u;
    {
        const bool branch_taken_0x2c1210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c1210) {
            ctx->pc = 0x2C123Cu;
            goto label_2c123c;
        }
    }
    ctx->pc = 0x2C1218u;
    // 0x2c1218: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2C1218u;
    {
        const bool branch_taken_0x2c1218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1218) {
            ctx->pc = 0x2C128Cu;
            goto label_2c128c;
        }
    }
    ctx->pc = 0x2C1220u;
label_2c1220:
    // 0x2c1220: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x2C1220u;
    SET_GPR_U32(ctx, 31, 0x2C1228u);
    ctx->pc = 0x2C1224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1220u;
    // 0x2c1224: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x2C1220u, 0x2C1228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1228u;
label_2c1228:
    // 0x2c1228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c122c: 0xc1ddb6c  jal         func_776DB0
    ctx->pc = 0x2C122Cu;
    SET_GPR_U32(ctx, 31, 0x2C1234u);
    ctx->pc = 0x2C1230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C122Cu;
    // 0x2c1230: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776DB0u, 0x2C122Cu, 0x2C1234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1234u;
label_2c1234:
    // 0x2c1234: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2C1234u;
    {
        const bool branch_taken_0x2c1234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1234) {
            ctx->pc = 0x2C128Cu;
            goto label_2c128c;
        }
    }
    ctx->pc = 0x2C123Cu;
label_2c123c:
    // 0x2c123c: 0xc1dda0c  jal         func_776830
    ctx->pc = 0x2C123Cu;
    SET_GPR_U32(ctx, 31, 0x2C1244u);
    ctx->pc = 0x2C1240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C123Cu;
    // 0x2c1240: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776830u, 0x2C123Cu, 0x2C1244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1244u;
label_2c1244:
    // 0x2c1244: 0x24500300  addiu       $s0, $v0, 0x300
    ctx->pc = 0x2c1244u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 768));
    // 0x2c1248: 0xc1dda0c  jal         func_776830
    ctx->pc = 0x2C1248u;
    SET_GPR_U32(ctx, 31, 0x2C1250u);
    ctx->pc = 0x2C124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1248u;
    // 0x2c124c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776830u, 0x2C1248u, 0x2C1250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1250u;
label_2c1250:
    // 0x2c1250: 0x24510380  addiu       $s1, $v0, 0x380
    ctx->pc = 0x2c1250u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 896));
    // 0x2c1254: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x2C1254u;
    SET_GPR_U32(ctx, 31, 0x2C125Cu);
    ctx->pc = 0x2C1258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1254u;
    // 0x2c1258: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x2C1254u, 0x2C125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C125Cu;
label_2c125c:
    // 0x2c125c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c125cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c1260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1264: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x2C1264u;
    SET_GPR_U32(ctx, 31, 0x2C126Cu);
    ctx->pc = 0x2C1268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1264u;
    // 0x2c1268: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x2C1264u, 0x2C126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C126Cu;
label_2c126c:
    // 0x2c126c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c126cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1270: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c1270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1274: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x2C1274u;
    SET_GPR_U32(ctx, 31, 0x2C127Cu);
    ctx->pc = 0x2C1278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1274u;
    // 0x2c1278: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x2C1274u, 0x2C127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C127Cu;
label_2c127c:
    // 0x2c127c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c127cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c1280: 0x90620021  lbu         $v0, 0x21($v1)
    ctx->pc = 0x2c1280u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 33)));
    // 0x2c1284: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x2c1284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x2c1288: 0xa0620021  sb          $v0, 0x21($v1)
    ctx->pc = 0x2c1288u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 2));
label_2c128c:
    // 0x2c128c: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C128Cu;
    SET_GPR_U32(ctx, 31, 0x2C1294u);
    ctx->pc = 0x2C1290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C128Cu;
    // 0x2c1290: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C128Cu, 0x2C1294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1294u;
label_2c1294:
    // 0x2c1294: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2c1294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c1298: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2c1298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c129c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c129cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c12a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2c12a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c12a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2c12a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c12a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c12a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c12ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2C12ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C12ACu;
        // 0x2c12b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C12ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C12B4u;
}
