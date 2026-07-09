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

// Function: sub_007E11C0
// Address: 0x7e11c0 - 0x7e12b8
void sub_007E11C0_0x7e11c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E11C0_0x7e11c0");
#endif

    switch (ctx->pc) {
        case 0x7e11e4u: goto label_7e11e4;
        case 0x7e1228u: goto label_7e1228;
        case 0x7e1238u: goto label_7e1238;
        case 0x7e1248u: goto label_7e1248;
        case 0x7e125cu: goto label_7e125c;
        case 0x7e1280u: goto label_7e1280;
        default: break;
    }

    ctx->pc = 0x7e11c0u;

    // 0x7e11c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7e11c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7e11c4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7e11c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7e11c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7e11c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e11cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7e11ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7e11d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7e11d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7e11d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7e11d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7e11d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7e11d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7e11dc: 0xc209166  jal         func_824598
    ctx->pc = 0x7E11DCu;
    SET_GPR_U32(ctx, 31, 0x7E11E4u);
    ctx->pc = 0x7E11E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E11DCu;
    // 0x7e11e0: 0x2484f668  addiu       $a0, $a0, -0x998 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824598u, 0x7E11DCu, 0x7E11E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E11E4u;
label_7e11e4:
    // 0x7e11e4: 0x440002a  bltz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7E11E4u;
    {
        const bool branch_taken_0x7e11e4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7E11E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E11E4u;
        // 0x7e11e8: 0x3c02007e  lui         $v0, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)126 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e11e4) {
            ctx->pc = 0x7E1290u;
            goto label_7e1290;
        }
    }
    ctx->pc = 0x7E11ECu;
    // 0x7e11ec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7e11ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7e11f0: 0x2484d770  addiu       $a0, $a0, -0x2890
    ctx->pc = 0x7e11f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956912));
    // 0x7e11f4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7e11f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7e11f8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x7e11f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7e11fc: 0x2463a000  addiu       $v1, $v1, -0x6000
    ctx->pc = 0x7e11fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942720));
    // 0x7e1200: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x7e1200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x7e1204: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x7e1204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7e1208: 0x244203c0  addiu       $v0, $v0, 0x3C0
    ctx->pc = 0x7e1208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 960));
    // 0x7e120c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7e120cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1210: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x7e1210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x7e1214: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7e1214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7e1218: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7e1218u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e121c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7e121cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7e1220: 0xc207d68  jal         func_81F5A0
    ctx->pc = 0x7E1220u;
    SET_GPR_U32(ctx, 31, 0x7E1228u);
    ctx->pc = 0x7E1224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1220u;
    // 0x7e1224: 0xafa60014  sw          $a2, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5A0u, 0x7E1220u, 0x7E1228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1228u;
label_7e1228:
    // 0x7e1228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7e1228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e122c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e122cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1230: 0xc20818c  jal         func_820630
    ctx->pc = 0x7E1230u;
    SET_GPR_U32(ctx, 31, 0x7E1238u);
    ctx->pc = 0x7E1234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1230u;
    // 0x7e1234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820630u, 0x7E1230u, 0x7E1238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1238u;
label_7e1238:
    // 0x7e1238: 0x3c04007e  lui         $a0, 0x7E
    ctx->pc = 0x7e1238u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
    // 0x7e123c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7e123cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1240: 0xc206e76  jal         func_81B9D8
    ctx->pc = 0x7E1240u;
    SET_GPR_U32(ctx, 31, 0x7E1248u);
    ctx->pc = 0x7E1244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1240u;
    // 0x7e1244: 0x248403f8  addiu       $a0, $a0, 0x3F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B9D8u, 0x7E1240u, 0x7E1248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1248u;
label_7e1248:
    // 0x7e1248: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7e1248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7e124c: 0xaf901ee8  sw          $s0, 0x1EE8($gp)
    ctx->pc = 0x7e124cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7912), GPR_U32(ctx, 16));
    // 0x7e1250: 0xaf921eec  sw          $s2, 0x1EEC($gp)
    ctx->pc = 0x7e1250u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7916), GPR_U32(ctx, 18));
    // 0x7e1254: 0xc209166  jal         func_824598
    ctx->pc = 0x7E1254u;
    SET_GPR_U32(ctx, 31, 0x7E125Cu);
    ctx->pc = 0x7E1258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1254u;
    // 0x7e1258: 0x2484f670  addiu       $a0, $a0, -0x990 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824598u, 0x7E1254u, 0x7E125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E125Cu;
label_7e125c:
    // 0x7e125c: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7E125Cu;
    {
        const bool branch_taken_0x7e125c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7E1260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E125Cu;
        // 0x7e1260: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e125c) {
            ctx->pc = 0x7E128Cu;
            goto label_7e128c;
        }
    }
    ctx->pc = 0x7E1264u;
    // 0x7e1264: 0x24054807  addiu       $a1, $zero, 0x4807
    ctx->pc = 0x7e1264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18439));
    // 0x7e1268: 0x2484f678  addiu       $a0, $a0, -0x988
    ctx->pc = 0x7e1268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964856));
    // 0x7e126c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e126cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1270: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e1270u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1274: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7e1274u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1278: 0xc208ec8  jal         func_823B20
    ctx->pc = 0x7E1278u;
    SET_GPR_U32(ctx, 31, 0x7E1280u);
    ctx->pc = 0x7E127Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1278u;
    // 0x7e127c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823B20u, 0x7E1278u, 0x7E1280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1280u;
label_7e1280:
    // 0x7e1280: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x7e1280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x7e1284: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x7e1284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7e1288: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7e1288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e128c:
    // 0x7e128c: 0xa3911ef2  sb          $s1, 0x1EF2($gp)
    ctx->pc = 0x7e128cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7922), (uint8_t)GPR_U32(ctx, 17));
label_7e1290:
    // 0x7e1290: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7e1290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e1294: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e1294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1298: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7e1298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e129c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7e129cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e12a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7e12a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e12a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E12A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E12A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E12A4u;
        // 0x7e12a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E12A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E12ACu;
    // 0x7e12ac: 0x0  nop
    ctx->pc = 0x7e12acu;
    // NOP
    // 0x7e12b0: 0xa382c040  sb          $v0, -0x3FC0($gp)
    ctx->pc = 0x7e12b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950976), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e12b4: 0x0  nop
    ctx->pc = 0x7e12b4u;
    // NOP
}
