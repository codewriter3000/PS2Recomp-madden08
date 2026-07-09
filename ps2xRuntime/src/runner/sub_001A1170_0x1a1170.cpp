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

// Function: sub_001A1170
// Address: 0x1a1170 - 0x1a1380
void sub_001A1170_0x1a1170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1170_0x1a1170");
#endif

    switch (ctx->pc) {
        case 0x1a11bcu: goto label_1a11bc;
        case 0x1a11d8u: goto label_1a11d8;
        case 0x1a1268u: goto label_1a1268;
        case 0x1a12d8u: goto label_1a12d8;
        case 0x1a1340u: goto label_1a1340;
        case 0x1a1358u: goto label_1a1358;
        default: break;
    }

    ctx->pc = 0x1a1170u;

    // 0x1a1170: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a1170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a1174: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1a1174u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1a1178: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a1178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a117c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a117cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a1180: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1a1180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x1a1184: 0x24a59700  addiu       $a1, $a1, -0x6900
    ctx->pc = 0x1a1184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940416));
    // 0x1a1188: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1a1188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x1a118c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a118cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1190: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1a1190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x1a1194: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1a1194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a1198: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x1a1198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x1a119c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a119cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a11a0: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x1a11a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x1a11a4: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x1a11a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x1a11a8: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1a11a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1a11ac: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1a11acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1a11b0: 0xa7a00084  sh          $zero, 0x84($sp)
    ctx->pc = 0x1a11b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a11b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A11B4u;
    SET_GPR_U32(ctx, 31, 0x1A11BCu);
    ctx->pc = 0x1A11B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A11B4u;
    // 0x1a11b8: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A11B4u, 0x1A11BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A11BCu;
label_1a11bc:
    // 0x1a11bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a11bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a11c0: 0x1600004e  bnez        $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1A11C0u;
    {
        const bool branch_taken_0x1a11c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A11C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A11C0u;
        // 0x1a11c4: 0x27b20090  addiu       $s2, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a11c0) {
            ctx->pc = 0x1A12FCu;
            goto label_1a12fc;
        }
    }
    ctx->pc = 0x1A11C8u;
    // 0x1a11c8: 0x27b100b0  addiu       $s1, $sp, 0xB0
    ctx->pc = 0x1a11c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1a11cc: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1a11ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1a11d0: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x1a11d0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
    // 0x1a11d4: 0x27a5009c  addiu       $a1, $sp, 0x9C
    ctx->pc = 0x1a11d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
label_1a11d8:
    // 0x1a11d8: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1a11d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a11dc: 0x27a700a4  addiu       $a3, $sp, 0xA4
    ctx->pc = 0x1a11dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1a11e0: 0x27a800a8  addiu       $t0, $sp, 0xA8
    ctx->pc = 0x1a11e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1a11e4: 0x27a900b4  addiu       $t1, $sp, 0xB4
    ctx->pc = 0x1a11e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1a11e8: 0x27aa00b8  addiu       $t2, $sp, 0xB8
    ctx->pc = 0x1a11e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1a11ec: 0x27ab00bc  addiu       $t3, $sp, 0xBC
    ctx->pc = 0x1a11ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1a11f0: 0x27a20094  addiu       $v0, $sp, 0x94
    ctx->pc = 0x1a11f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1a11f4: 0x27a30098  addiu       $v1, $sp, 0x98
    ctx->pc = 0x1a11f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1a11f8: 0x27ac00c0  addiu       $t4, $sp, 0xC0
    ctx->pc = 0x1a11f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1a11fc: 0x27ad00c4  addiu       $t5, $sp, 0xC4
    ctx->pc = 0x1a11fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1a1200: 0x27ae00c8  addiu       $t6, $sp, 0xC8
    ctx->pc = 0x1a1200u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1a1204: 0x27af00d0  addiu       $t7, $sp, 0xD0
    ctx->pc = 0x1a1204u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1a1208: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x1a1208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x1a120c: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1a120cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1a1210: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a1210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1214: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1a1214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1a1218: 0x268597b8  addiu       $a1, $s4, -0x6848
    ctx->pc = 0x1a1218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940600));
    // 0x1a121c: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1a121cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1a1220: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1a1220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a1224: 0xafa90040  sw          $t1, 0x40($sp)
    ctx->pc = 0x1a1224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 9));
    // 0x1a1228: 0x27a700d4  addiu       $a3, $sp, 0xD4
    ctx->pc = 0x1a1228u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1a122c: 0xafaa0048  sw          $t2, 0x48($sp)
    ctx->pc = 0x1a122cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 10));
    // 0x1a1230: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x1a1230u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1a1234: 0xafab0050  sw          $t3, 0x50($sp)
    ctx->pc = 0x1a1234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 11));
    // 0x1a1238: 0x27a900dc  addiu       $t1, $sp, 0xDC
    ctx->pc = 0x1a1238u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1a123c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a123cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a1240: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x1a1240u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a1244: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1a1244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1a1248: 0x27ab00e4  addiu       $t3, $sp, 0xE4
    ctx->pc = 0x1a1248u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1a124c: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x1a124cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
    // 0x1a1250: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x1a1250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
    // 0x1a1254: 0xafae0068  sw          $t6, 0x68($sp)
    ctx->pc = 0x1a1254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 14));
    // 0x1a1258: 0xafaf0070  sw          $t7, 0x70($sp)
    ctx->pc = 0x1a1258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 15));
    // 0x1a125c: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x1a125cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x1a1260: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A1260u;
    SET_GPR_U32(ctx, 31, 0x1A1268u);
    ctx->pc = 0x1A1264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1260u;
    // 0x1a1264: 0xafb10038  sw          $s1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A1260u, 0x1A1268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1268u;
label_1a1268:
    // 0x1a1268: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a1268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a126c: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1A126Cu;
    {
        const bool branch_taken_0x1a126c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A126Cu;
        // 0x1a1270: 0x8fa200e4  lw          $v0, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a126c) {
            ctx->pc = 0x1A12FCu;
            goto label_1a12fc;
        }
    }
    ctx->pc = 0x1A1274u;
    // 0x1a1274: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x1a1274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a1278: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1A1278u;
    {
        const bool branch_taken_0x1a1278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1278u;
        // 0x1a127c: 0xafa300e4  sw          $v1, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1278) {
            ctx->pc = 0x1A12A4u;
            goto label_1a12a4;
        }
    }
    ctx->pc = 0x1A1280u;
    // 0x1a1280: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1a1280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a1284: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1a1284u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a1288: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a1288u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a128c: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x1a128cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1a1290: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1a1290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1a1294: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a1294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a1298: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a1298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a129c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A129Cu;
    {
        const bool branch_taken_0x1a129c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A129Cu;
        // 0x1a12a0: 0x835021  addu        $t2, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a129c) {
            ctx->pc = 0x1A12B4u;
            goto label_1a12b4;
        }
    }
    ctx->pc = 0x1A12A4u;
label_1a12a4:
    // 0x1a12a4: 0xa3a000d0  sb          $zero, 0xD0($sp)
    ctx->pc = 0x1a12a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a12a8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a12a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a12ac: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x1a12acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x1a12b0: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x1a12b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
label_1a12b4:
    // 0x1a12b4: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A12B4u;
    {
        const bool branch_taken_0x1a12b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A12B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12B4u;
        // 0x1a12b8: 0x93a600d0  lbu         $a2, 0xD0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a12b4) {
            ctx->pc = 0x1A12FCu;
            goto label_1a12fc;
        }
    }
    ctx->pc = 0x1A12BCu;
    // 0x1a12bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a12bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a12c0: 0x8fa700d8  lw          $a3, 0xD8($sp)
    ctx->pc = 0x1a12c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1a12c4: 0x26659930  addiu       $a1, $s3, -0x66D0
    ctx->pc = 0x1a12c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940976));
    // 0x1a12c8: 0x8fa800dc  lw          $t0, 0xDC($sp)
    ctx->pc = 0x1a12c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1a12cc: 0x8fa900e4  lw          $t1, 0xE4($sp)
    ctx->pc = 0x1a12ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1a12d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A12D0u;
    SET_GPR_U32(ctx, 31, 0x1A12D8u);
    ctx->pc = 0x1A12D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A12D0u;
    // 0x1a12d4: 0x8fab00d4  lw          $t3, 0xD4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A12D0u, 0x1A12D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A12D8u;
label_1a12d8:
    // 0x1a12d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a12d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a12dc: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A12DCu;
    {
        const bool branch_taken_0x1a12dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A12E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12DCu;
        // 0x1a12e0: 0x8fa200e4  lw          $v0, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a12dc) {
            ctx->pc = 0x1A12FCu;
            goto label_1a12fc;
        }
    }
    ctx->pc = 0x1A12E4u;
    // 0x1a12e4: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x1A12E4u;
    {
        const bool branch_taken_0x1a12e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12E4u;
        // 0x1a12e8: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a12e4) {
            ctx->pc = 0x1A11D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a11d8;
        }
    }
    ctx->pc = 0x1A12ECu;
    // 0x1a12ec: 0x97a20084  lhu         $v0, 0x84($sp)
    ctx->pc = 0x1a12ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1a12f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a12f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a12f4: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x1A12F4u;
    {
        const bool branch_taken_0x1a12f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A12F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12F4u;
        // 0x1a12f8: 0xa7a20084  sh          $v0, 0x84($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a12f4) {
            ctx->pc = 0x1A11D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a11d8;
        }
    }
    ctx->pc = 0x1A12FCu;
label_1a12fc:
    // 0x1a12fc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A12FCu;
    {
        const bool branch_taken_0x1a12fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A12FCu;
        // 0x1a1300: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a12fc) {
            ctx->pc = 0x1A1320u;
            goto label_1a1320;
        }
    }
    ctx->pc = 0x1A1304u;
    // 0x1a1304: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a1304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a1308: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1308u;
    {
        const bool branch_taken_0x1a1308 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1308u;
        // 0x1a130c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1308) {
            ctx->pc = 0x1A1320u;
            goto label_1a1320;
        }
    }
    ctx->pc = 0x1A1310u;
    // 0x1a1310: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A1310u;
    {
        const bool branch_taken_0x1a1310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A1314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1310u;
        // 0x1a1314: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1310) {
            ctx->pc = 0x1A1320u;
            goto label_1a1320;
        }
    }
    ctx->pc = 0x1A1318u;
    // 0x1a1318: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A1318u;
    {
        const bool branch_taken_0x1a1318 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1318u;
        // 0x1a131c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1318) {
            ctx->pc = 0x1A1328u;
            goto label_1a1328;
        }
    }
    ctx->pc = 0x1A1320u;
label_1a1320:
    // 0x1a1320: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1324: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a1328:
    // 0x1a1328: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A1328u;
    {
        const bool branch_taken_0x1a1328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1328u;
        // 0x1a132c: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1328) {
            ctx->pc = 0x1A1348u;
            goto label_1a1348;
        }
    }
    ctx->pc = 0x1A1330u;
    // 0x1a1330: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1330u;
    {
        const bool branch_taken_0x1a1330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1330u;
        // 0x1a1334: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1330) {
            ctx->pc = 0x1A1358u;
            goto label_1a1358;
        }
    }
    ctx->pc = 0x1A1338u;
    // 0x1a1338: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A1338u;
    SET_GPR_U32(ctx, 31, 0x1A1340u);
    ctx->pc = 0x1A133Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1338u;
    // 0x1a133c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A1338u, 0x1A1340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1340u;
label_1a1340:
    // 0x1a1340: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1340u;
    {
        const bool branch_taken_0x1a1340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1340u;
        // 0x1a1344: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1340) {
            ctx->pc = 0x1A1358u;
            goto label_1a1358;
        }
    }
    ctx->pc = 0x1A1348u;
label_1a1348:
    // 0x1a1348: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1348u;
    {
        const bool branch_taken_0x1a1348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1348u;
        // 0x1a134c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1348) {
            ctx->pc = 0x1A135Cu;
            goto label_1a135c;
        }
    }
    ctx->pc = 0x1A1350u;
    // 0x1a1350: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A1350u;
    SET_GPR_U32(ctx, 31, 0x1A1358u);
    ctx->pc = 0x1A1354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1350u;
    // 0x1a1354: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A1350u, 0x1A1358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1358u;
label_1a1358:
    // 0x1a1358: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a1358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a135c:
    // 0x1a135c: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1a135cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a1360: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1a1360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1a1364: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1a1364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a1368: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1a1368u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a136c: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x1a136cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a1370: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x1a1370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a1374: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1374u;
        // 0x1a1378: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A137Cu;
    // 0x1a137c: 0x0  nop
    ctx->pc = 0x1a137cu;
    // NOP
}
