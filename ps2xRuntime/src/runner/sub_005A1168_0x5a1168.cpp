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

// Function: sub_005A1168
// Address: 0x5a1168 - 0x5a1348
void sub_005A1168_0x5a1168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A1168_0x5a1168");
#endif

    switch (ctx->pc) {
        case 0x5a11b0u: goto label_5a11b0;
        case 0x5a11b8u: goto label_5a11b8;
        case 0x5a11c8u: goto label_5a11c8;
        case 0x5a11d8u: goto label_5a11d8;
        case 0x5a11e8u: goto label_5a11e8;
        case 0x5a11f8u: goto label_5a11f8;
        case 0x5a120cu: goto label_5a120c;
        case 0x5a121cu: goto label_5a121c;
        case 0x5a1250u: goto label_5a1250;
        case 0x5a125cu: goto label_5a125c;
        case 0x5a1268u: goto label_5a1268;
        case 0x5a1280u: goto label_5a1280;
        case 0x5a1298u: goto label_5a1298;
        case 0x5a12f0u: goto label_5a12f0;
        case 0x5a1314u: goto label_5a1314;
        default: break;
    }

    ctx->pc = 0x5a1168u;

    // 0x5a1168: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5a1168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5a116c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5a116cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a1170: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5a1170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5a1174: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x5a1174u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a1178: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5a1178u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a117c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5a117cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5a1180: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5a1180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5a1184: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a1184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1188: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x5a1188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x5a118c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5a118cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5a1190: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5a1190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5a1194: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5a1194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5a1198: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5a1198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5a119c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5a119cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5a11a0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5a11a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5a11a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a11a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a11a8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A11A8u;
    SET_GPR_U32(ctx, 31, 0x5A11B0u);
    ctx->pc = 0x5A11ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A11A8u;
    // 0x5a11ac: 0xafa60004  sw          $a2, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A11A8u, 0x5A11B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A11B0u;
label_5a11b0:
    // 0x5a11b0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5A11B0u;
    SET_GPR_U32(ctx, 31, 0x5A11B8u);
    ctx->pc = 0x5A11B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A11B0u;
    // 0x5a11b4: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5A11B0u, 0x5A11B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A11B8u;
label_5a11b8:
    // 0x5a11b8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5a11b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a11bc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5a11bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a11c0: 0xc168348  jal         func_5A0D20
    ctx->pc = 0x5A11C0u;
    SET_GPR_U32(ctx, 31, 0x5A11C8u);
    ctx->pc = 0x5A11C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A11C0u;
    // 0x5a11c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0D20u, 0x5A11C0u, 0x5A11C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A11C8u;
label_5a11c8:
    // 0x5a11c8: 0x12750003  beq         $s3, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A11C8u;
    {
        const bool branch_taken_0x5a11c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 21));
        if (branch_taken_0x5a11c8) {
            ctx->pc = 0x5A11D8u;
            goto label_5a11d8;
        }
    }
    ctx->pc = 0x5A11D0u;
    // 0x5a11d0: 0xc18726a  jal         func_61C9A8
    ctx->pc = 0x5A11D0u;
    SET_GPR_U32(ctx, 31, 0x5A11D8u);
    ctx->pc = 0x61C9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C9A8u, 0x5A11D0u, 0x5A11D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A11D8u;
label_5a11d8:
    // 0x5a11d8: 0x3c1efffb  lui         $fp, 0xFFFB
    ctx->pc = 0x5a11d8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)65531 << 16));
    // 0x5a11dc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5a11dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a11e0: 0x37deffff  ori         $fp, $fp, 0xFFFF
    ctx->pc = 0x5a11e0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)65535);
    // 0x5a11e4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5a11e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_5a11e8:
    // 0x5a11e8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5a11e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a11ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5a11ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a11f0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A11F0u;
    SET_GPR_U32(ctx, 31, 0x5A11F8u);
    ctx->pc = 0x5A11F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A11F0u;
    // 0x5a11f4: 0x24466f30  addiu       $a2, $v0, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A11F0u, 0x5A11F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A11F8u;
label_5a11f8:
    // 0x5a11f8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5a11f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a11fc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5a11fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1200: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a1200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1204: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5A1204u;
    SET_GPR_U32(ctx, 31, 0x5A120Cu);
    ctx->pc = 0x5A1208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1204u;
    // 0x5a1208: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5A1204u, 0x5A120Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A120Cu;
label_5a120c:
    // 0x5a120c: 0x12750020  beq         $s3, $s5, . + 4 + (0x20 << 2)
    ctx->pc = 0x5A120Cu;
    {
        const bool branch_taken_0x5a120c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 21));
        ctx->pc = 0x5A1210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A120Cu;
        // 0x5a1210: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a120c) {
            ctx->pc = 0x5A1290u;
            goto label_5a1290;
        }
    }
    ctx->pc = 0x5A1214u;
    // 0x5a1214: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5A1214u;
    SET_GPR_U32(ctx, 31, 0x5A121Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5A1214u, 0x5A121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A121Cu;
label_5a121c:
    // 0x5a121c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5A121Cu;
    {
        const bool branch_taken_0x5a121c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A121Cu;
        // 0x5a1220: 0x2682fffa  addiu       $v0, $s4, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a121c) {
            ctx->pc = 0x5A1290u;
            goto label_5a1290;
        }
    }
    ctx->pc = 0x5A1224u;
    // 0x5a1224: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5a1224u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a1228: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5A1228u;
    {
        const bool branch_taken_0x5a1228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1228u;
        // 0x5a122c: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1228) {
            ctx->pc = 0x5A1290u;
            goto label_5a1290;
        }
    }
    ctx->pc = 0x5A1230u;
    // 0x5a1230: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5a1230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5a1234: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5a1234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5a1238: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x5a1238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x5a123c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5a123cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5a1240: 0x1452000d  bne         $v0, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x5A1240u;
    {
        const bool branch_taken_0x5a1240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x5a1240) {
            ctx->pc = 0x5A1278u;
            goto label_5a1278;
        }
    }
    ctx->pc = 0x5A1248u;
    // 0x5a1248: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A1248u;
    SET_GPR_U32(ctx, 31, 0x5A1250u);
    ctx->pc = 0x5A124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1248u;
    // 0x5a124c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A1248u, 0x5A1250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1250u;
label_5a1250:
    // 0x5a1250: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5a1250u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5a1254: 0xc168212  jal         func_5A0848
    ctx->pc = 0x5A1254u;
    SET_GPR_U32(ctx, 31, 0x5A125Cu);
    ctx->pc = 0x5A1258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1254u;
    // 0x5a1258: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0848u, 0x5A1254u, 0x5A125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A125Cu;
label_5a125c:
    // 0x5a125c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5a125cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5a1260: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5A1260u;
    SET_GPR_U32(ctx, 31, 0x5A1268u);
    ctx->pc = 0x5A1264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1260u;
    // 0x5a1264: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5A1260u, 0x5A1268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1268u;
label_5a1268:
    // 0x5a1268: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x5a1268u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x5a126c: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x5a126cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x5a1270: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5A1270u;
    {
        const bool branch_taken_0x5a1270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1270u;
        // 0x5a1274: 0x10900a  movz        $s2, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1270) {
            ctx->pc = 0x5A1290u;
            goto label_5a1290;
        }
    }
    ctx->pc = 0x5A1278u;
label_5a1278:
    // 0x5a1278: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5A1278u;
    SET_GPR_U32(ctx, 31, 0x5A1280u);
    ctx->pc = 0x5A127Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1278u;
    // 0x5a127c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5A1278u, 0x5A1280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1280u;
label_5a1280:
    // 0x5a1280: 0x2442ff48  addiu       $v0, $v0, -0xB8
    ctx->pc = 0x5a1280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967112));
    // 0x5a1284: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5a1284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5a1288: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x5a1288u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a128c: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x5a128cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_5a1290:
    // 0x5a1290: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x5A1290u;
    SET_GPR_U32(ctx, 31, 0x5A1298u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x5A1290u, 0x5A1298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1298u;
label_5a1298:
    // 0x5a1298: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A1298u;
    {
        const bool branch_taken_0x5a1298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a1298) {
            ctx->pc = 0x5A12B0u;
            goto label_5a12b0;
        }
    }
    ctx->pc = 0x5A12A0u;
    // 0x5a12a0: 0x12750003  beq         $s3, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A12A0u;
    {
        const bool branch_taken_0x5a12a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 21));
        if (branch_taken_0x5a12a0) {
            ctx->pc = 0x5A12B0u;
            goto label_5a12b0;
        }
    }
    ctx->pc = 0x5A12A8u;
    // 0x5a12a8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5a12a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a12ac: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x5a12acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_5a12b0:
    // 0x5a12b0: 0x56400005  bnel        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A12B0u;
    {
        const bool branch_taken_0x5a12b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a12b0) {
            ctx->pc = 0x5A12B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A12B0u;
            // 0x5a12b4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A12C8u;
            goto label_5a12c8;
        }
    }
    ctx->pc = 0x5A12B8u;
    // 0x5a12b8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x5a12b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5a12bc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5A12BCu;
    {
        const bool branch_taken_0x5a12bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A12C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A12BCu;
        // 0x5a12c0: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a12bc) {
            ctx->pc = 0x5A12F4u;
            goto label_5a12f4;
        }
    }
    ctx->pc = 0x5A12C4u;
    // 0x5a12c4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5a12c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_5a12c8:
    // 0x5a12c8: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x5a12c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x5a12cc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x5a12ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a12d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a12d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a12d4: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x5a12d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x5a12d8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5a12d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a12dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5a12dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5a12e0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x5a12e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x5a12e4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5a12e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5a12e8: 0xc16826c  jal         func_5A09B0
    ctx->pc = 0x5A12E8u;
    SET_GPR_U32(ctx, 31, 0x5A12F0u);
    ctx->pc = 0x5A12ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A12E8u;
    // 0x5a12ec: 0x92e6156b  lbu         $a2, 0x156B($s7) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 5483)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A09B0u, 0x5A12E8u, 0x5A12F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A12F0u;
label_5a12f0:
    // 0x5a12f0: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5a12f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_5a12f4:
    // 0x5a12f4: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x5a12f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a12f8: 0x2e83000b  sltiu       $v1, $s4, 0xB
    ctx->pc = 0x5a12f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a12fc: 0x1460ffba  bnez        $v1, . + 4 + (-0x46 << 2)
    ctx->pc = 0x5A12FCu;
    {
        const bool branch_taken_0x5a12fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A1300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A12FCu;
        // 0x5a1300: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a12fc) {
            ctx->pc = 0x5A11E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a11e8;
        }
    }
    ctx->pc = 0x5A1304u;
    // 0x5a1304: 0x16750004  bne         $s3, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A1304u;
    {
        const bool branch_taken_0x5a1304 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 21));
        ctx->pc = 0x5A1308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1304u;
        // 0x5a1308: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1304) {
            ctx->pc = 0x5A1318u;
            goto label_5a1318;
        }
    }
    ctx->pc = 0x5A130Cu;
    // 0x5a130c: 0xc1842a6  jal         func_610A98
    ctx->pc = 0x5A130Cu;
    SET_GPR_U32(ctx, 31, 0x5A1314u);
    ctx->pc = 0x610A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610A98u, 0x5A130Cu, 0x5A1314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1314u;
label_5a1314:
    // 0x5a1314: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5a1314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_5a1318:
    // 0x5a1318: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5a1318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a131c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5a131cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a1320: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5a1320u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a1324: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5a1324u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a1328: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5a1328u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a132c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5a132cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a1330: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5a1330u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a1334: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5a1334u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a1338: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a1338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a133c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A133Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A133Cu;
        // 0x5a1340: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A133Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1344u;
    // 0x5a1344: 0x0  nop
    ctx->pc = 0x5a1344u;
    // NOP
}
