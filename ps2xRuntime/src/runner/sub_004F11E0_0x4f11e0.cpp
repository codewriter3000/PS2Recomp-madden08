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

// Function: sub_004F11E0
// Address: 0x4f11e0 - 0x4f1370
void sub_004F11E0_0x4f11e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F11E0_0x4f11e0");
#endif

    switch (ctx->pc) {
        case 0x4f1208u: goto label_4f1208;
        case 0x4f123cu: goto label_4f123c;
        case 0x4f12a0u: goto label_4f12a0;
        default: break;
    }

    ctx->pc = 0x4f11e0u;

    // 0x4f11e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4f11e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4f11e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4f11e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4f11e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4f11e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4f11ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f11ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f11f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4f11f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4f11f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4f11f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f11f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f11f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f11fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4f11fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1200: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4F1200u;
    SET_GPR_U32(ctx, 31, 0x4F1208u);
    ctx->pc = 0x4F1204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1200u;
    // 0x4f1204: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4F1200u, 0x4F1208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1208u;
label_4f1208:
    // 0x4f1208: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4f1208u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f120c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4f120cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f1210: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F1210u;
    {
        const bool branch_taken_0x4f1210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F1214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1210u;
        // 0x4f1214: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1210) {
            ctx->pc = 0x4F1234u;
            goto label_4f1234;
        }
    }
    ctx->pc = 0x4F1218u;
    // 0x4f1218: 0x5440004f  bnel        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x4F1218u;
    {
        const bool branch_taken_0x4f1218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f1218) {
            ctx->pc = 0x4F121Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F1218u;
            // 0x4f121c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F1358u;
            goto label_4f1358;
        }
    }
    ctx->pc = 0x4F1220u;
    // 0x4f1220: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4f1220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f1224: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4F1224u;
    {
        const bool branch_taken_0x4f1224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f1224) {
            ctx->pc = 0x4F1298u;
            goto label_4f1298;
        }
    }
    ctx->pc = 0x4F122Cu;
    // 0x4f122c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x4F122Cu;
    {
        const bool branch_taken_0x4f122c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F122Cu;
        // 0x4f1230: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f122c) {
            ctx->pc = 0x4F1358u;
            goto label_4f1358;
        }
    }
    ctx->pc = 0x4F1234u;
label_4f1234:
    // 0x4f1234: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F1234u;
    SET_GPR_U32(ctx, 31, 0x4F123Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F1234u, 0x4F123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F123Cu;
label_4f123c:
    // 0x4f123c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f123cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f1240: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x4f1240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f1244: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f1244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f1248: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f1248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f124c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4f124cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4f1250: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4f1250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4f1254: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x4f1254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x4f1258: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f1258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f125c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x4f125cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f1260: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4f1260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f1264: 0x46010081  sub.s       $f2, $f0, $f1
    ctx->pc = 0x4f1264u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f1268: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4f1268u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f126c: 0x0  nop
    ctx->pc = 0x4f126cu;
    // NOP
    // 0x4f1270: 0x45000039  bc1f        . + 4 + (0x39 << 2)
    ctx->pc = 0x4F1270u;
    {
        const bool branch_taken_0x4f1270 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F1274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1270u;
        // 0x4f1274: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1270) {
            ctx->pc = 0x4F1358u;
            goto label_4f1358;
        }
    }
    ctx->pc = 0x4F1278u;
    // 0x4f1278: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x4f1278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x4f127c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f127cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f1280: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x4f1280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x4f1284: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f1284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f1288: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4f1288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4f128c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4f128cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4f1290: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4F1290u;
    {
        const bool branch_taken_0x4f1290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1290u;
        // 0x4f1294: 0x46011069  min.s       $f1, $f2, $f1 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1290) {
            ctx->pc = 0x4F12F8u;
            goto label_4f12f8;
        }
    }
    ctx->pc = 0x4F1298u;
label_4f1298:
    // 0x4f1298: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F1298u;
    SET_GPR_U32(ctx, 31, 0x4F12A0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F1298u, 0x4F12A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F12A0u;
label_4f12a0:
    // 0x4f12a0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f12a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f12a4: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x4f12a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f12a8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f12a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f12ac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f12acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f12b0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4f12b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4f12b4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4f12b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4f12b8: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x4f12b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x4f12bc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f12bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f12c0: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x4f12c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f12c4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4f12c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f12c8: 0x46010081  sub.s       $f2, $f0, $f1
    ctx->pc = 0x4f12c8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f12cc: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4f12ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f12d0: 0x0  nop
    ctx->pc = 0x4f12d0u;
    // NOP
    // 0x4f12d4: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x4F12D4u;
    {
        const bool branch_taken_0x4f12d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F12D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F12D4u;
        // 0x4f12d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f12d4) {
            ctx->pc = 0x4F1358u;
            goto label_4f1358;
        }
    }
    ctx->pc = 0x4F12DCu;
    // 0x4f12dc: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x4f12dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x4f12e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f12e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f12e4: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x4f12e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x4f12e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f12e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f12ec: 0x46011069  min.s       $f1, $f2, $f1
    ctx->pc = 0x4f12ecu;
    ctx->f[1] = std::min(ctx->f[2], ctx->f[1]);
    // 0x4f12f0: 0x3c014130  lui         $at, 0x4130
    ctx->pc = 0x4f12f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16688 << 16));
    // 0x4f12f4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4f12f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_4f12f8:
    // 0x4f12f8: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x4f12f8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4f12fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f12fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f1300: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f1300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f1304: 0x3c01be99  lui         $at, 0xBE99
    ctx->pc = 0x4f1304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48793 << 16));
    // 0x4f1308: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4f1308u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4f130c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f130cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f1310: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x4f1310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f1314: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4f1314u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4f1318: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x4f1318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x4f131c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4f131cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4f1320: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x4f1320u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x4f1324: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x4f1324u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x4f1328: 0x0  nop
    ctx->pc = 0x4f1328u;
    // NOP
    // 0x4f132c: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x4f132cu;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[5];
    // 0x4f1330: 0x46050843  div.s       $f1, $f1, $f5
    ctx->pc = 0x4f1330u;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[5];
    // 0x4f1334: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x4f1334u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4f1338: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x4f1338u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x4f133c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x4f133cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x4f1340: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x4f1340u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4f1344: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4f1344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f1348: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f1348u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f134c: 0x46060028  max.s       $f0, $f0, $f6
    ctx->pc = 0x4f134cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[6]);
    // 0x4f1350: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4f1350u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4f1354: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4f1354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4f1358:
    // 0x4f1358: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4f1358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f135c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4f135cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f1360: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f1360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f1364: 0x3e00008  jr          $ra
    ctx->pc = 0x4F1364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1364u;
        // 0x4f1368: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F1364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F136Cu;
    // 0x4f136c: 0x0  nop
    ctx->pc = 0x4f136cu;
    // NOP
}
