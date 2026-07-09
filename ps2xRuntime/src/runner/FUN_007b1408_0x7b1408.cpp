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

// Function: FUN_007b1408
// Address: 0x7b1408 - 0x7b1858
void FUN_007b1408_0x7b1408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b1408_0x7b1408");
#endif

    switch (ctx->pc) {
        case 0x7b1488u: goto label_7b1488;
        case 0x7b1500u: goto label_7b1500;
        case 0x7b1528u: goto label_7b1528;
        case 0x7b1628u: goto label_7b1628;
        case 0x7b166cu: goto label_7b166c;
        case 0x7b1698u: goto label_7b1698;
        case 0x7b16c0u: goto label_7b16c0;
        case 0x7b1710u: goto label_7b1710;
        case 0x7b17acu: goto label_7b17ac;
        default: break;
    }

    ctx->pc = 0x7b1408u;

label_7b1408:
    // 0x7b1408: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x7b1408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x7b140c: 0xe7b701f8  swc1        $f23, 0x1F8($sp)
    ctx->pc = 0x7b140cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
    // 0x7b1410: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x7b1410u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x7b1414: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x7b1414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x7b1418: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x7b1418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x7b141c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7b141cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1420: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x7b1420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x7b1424: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7b1424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1428: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x7b1428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x7b142c: 0x30d700ff  andi        $s7, $a2, 0xFF
    ctx->pc = 0x7b142cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7b1430: 0xe7ba0210  swc1        $f26, 0x210($sp)
    ctx->pc = 0x7b1430u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 528), bits); }
    // 0x7b1434: 0x30fe00ff  andi        $fp, $a3, 0xFF
    ctx->pc = 0x7b1434u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7b1438: 0xe7b90208  swc1        $f25, 0x208($sp)
    ctx->pc = 0x7b1438u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 520), bits); }
    // 0x7b143c: 0x4600be86  mov.s       $f26, $f23
    ctx->pc = 0x7b143cu;
    ctx->f[26] = FPU_MOV_S(ctx->f[23]);
    // 0x7b1440: 0xe7b80200  swc1        $f24, 0x200($sp)
    ctx->pc = 0x7b1440u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
    // 0x7b1444: 0x46006e46  mov.s       $f25, $f13
    ctx->pc = 0x7b1444u;
    ctx->f[25] = FPU_MOV_S(ctx->f[13]);
    // 0x7b1448: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x7b1448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x7b144c: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x7b144cu;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x7b1450: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x7b1450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x7b1454: 0x4600b906  mov.s       $f4, $f23
    ctx->pc = 0x7b1454u;
    ctx->f[4] = FPU_MOV_S(ctx->f[23]);
    // 0x7b1458: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x7b1458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x7b145c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x7b145cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7b1460: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x7b1460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x7b1464: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x7b1464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x7b1468: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x7b1468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x7b146c: 0xe7b601f0  swc1        $f22, 0x1F0($sp)
    ctx->pc = 0x7b146cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
    // 0x7b1470: 0xe7b501e8  swc1        $f21, 0x1E8($sp)
    ctx->pc = 0x7b1470u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
    // 0x7b1474: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7B1474u;
    {
        const bool branch_taken_0x7b1474 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7B1478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1474u;
        // 0x7b1478: 0xe7b401e0  swc1        $f20, 0x1E0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1474) {
            ctx->pc = 0x7B14A0u;
            goto label_7b14a0;
        }
    }
    ctx->pc = 0x7B147Cu;
    // 0x7b147c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7b147cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1480: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x7b1480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7b1484: 0x0  nop
    ctx->pc = 0x7b1484u;
    // NOP
label_7b1488:
    // 0x7b1488: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7b1488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b148c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7b148cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7b1490: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7b1490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7b1494: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7b1494u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x7b1498: 0x1460fffb  bnez        $v1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7B1498u;
    {
        const bool branch_taken_0x7b1498 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1498u;
        // 0x7b149c: 0x46002100  add.s       $f4, $f4, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1498) {
            ctx->pc = 0x7B1488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b1488;
        }
    }
    ctx->pc = 0x7B14A0u;
label_7b14a0:
    // 0x7b14a0: 0x4600c005  abs.s       $f0, $f24
    ctx->pc = 0x7b14a0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[24]);
    // 0x7b14a4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x7b14a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7b14a8: 0x4600c885  abs.s       $f2, $f25
    ctx->pc = 0x7b14a8u;
    ctx->f[2] = FPU_ABS_S(ctx->f[25]);
    // 0x7b14ac: 0xc7838050  lwc1        $f3, -0x7FB0($gp)
    ctx->pc = 0x7b14acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7b14b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7b14b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7b14b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7b14b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7b14b8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7b14b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7b14bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7b14bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7b14c0: 0x46030582  mul.s       $f22, $f0, $f3
    ctx->pc = 0x7b14c0u;
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7b14c4: 0x46162036  c.le.s      $f4, $f22
    ctx->pc = 0x7b14c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b14c8: 0x0  nop
    ctx->pc = 0x7b14c8u;
    // NOP
    // 0x7b14cc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7B14CCu;
    {
        const bool branch_taken_0x7b14cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B14D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B14CCu;
        // 0x7b14d0: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b14cc) {
            ctx->pc = 0x7B14DCu;
            goto label_7b14dc;
        }
    }
    ctx->pc = 0x7B14D4u;
    // 0x7b14d4: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x7B14D4u;
    {
        const bool branch_taken_0x7b14d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B14D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B14D4u;
        // 0x7b14d8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b14d4) {
            ctx->pc = 0x7B180Cu;
            goto label_7b180c;
        }
    }
    ctx->pc = 0x7B14DCu;
label_7b14dc:
    // 0x7b14dc: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x7b14dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7b14e0: 0x27b600d0  addiu       $s6, $sp, 0xD0
    ctx->pc = 0x7b14e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x7b14e4: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7B14E4u;
    {
        const bool branch_taken_0x7b14e4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7B14E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B14E4u;
        // 0x7b14e8: 0x112880  sll         $a1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b14e4) {
            ctx->pc = 0x7B151Cu;
            goto label_7b151c;
        }
    }
    ctx->pc = 0x7B14ECu;
    // 0x7b14ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7b14ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7b14f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7b14f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b14f4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7b14f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b14f8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x7b14f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7b14fc: 0x46040043  div.s       $f1, $f0, $f4
    ctx->pc = 0x7b14fcu;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[4];
label_7b1500:
    // 0x7b1500: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7b1500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b1504: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7b1504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7b1508: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7b1508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7b150c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x7b150cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7b1510: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x7b1510u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x7b1514: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B1514u;
    {
        const bool branch_taken_0x7b1514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B1518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1514u;
        // 0x7b1518: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1514) {
            ctx->pc = 0x7B1500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b1500;
        }
    }
    ctx->pc = 0x7B151Cu;
label_7b151c:
    // 0x7b151c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B151Cu;
    {
        const bool branch_taken_0x7b151c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B151Cu;
        // 0x7b1520: 0xb41021  addu        $v0, $a1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b151c) {
            ctx->pc = 0x7B152Cu;
            goto label_7b152c;
        }
    }
    ctx->pc = 0x7B1524u;
    // 0x7b1524: 0x0  nop
    ctx->pc = 0x7b1524u;
    // NOP
label_7b1528:
    // 0x7b1528: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7b1528u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_7b152c:
    // 0x7b152c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7b152cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b1530: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7b1530u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x7b1534: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x7b1534u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1538: 0x0  nop
    ctx->pc = 0x7b1538u;
    // NOP
    // 0x7b153c: 0x4501fffa  bc1t        . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B153Cu;
    {
        const bool branch_taken_0x7b153c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B1540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B153Cu;
        // 0x7b1540: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b153c) {
            ctx->pc = 0x7B1528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b1528;
        }
    }
    ctx->pc = 0x7B1544u;
    // 0x7b1544: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7b1544u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1548: 0x122000b0  beqz        $s1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x7B1548u;
    {
        const bool branch_taken_0x7b1548 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1548u;
        // 0x7b154c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1548) {
            ctx->pc = 0x7B180Cu;
            goto label_7b180c;
        }
    }
    ctx->pc = 0x7B1550u;
    // 0x7b1550: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b1550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b1554: 0x5622002e  bnel        $s1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x7B1554u;
    {
        const bool branch_taken_0x7b1554 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b1554) {
            ctx->pc = 0x7B1558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1554u;
            // 0x7b1558: 0xafb40000  sw          $s4, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1610u;
            goto label_7b1610;
        }
    }
    ctx->pc = 0x7B155Cu;
    // 0x7b155c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x7b155cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b1560: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x7b1560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7b1564: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7b1564u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7b1568: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x7b1568u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x7b156c: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B156Cu;
    {
        const bool branch_taken_0x7b156c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B156Cu;
        // 0x7b1570: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b156c) {
            ctx->pc = 0x7B157Cu;
            goto label_7b157c;
        }
    }
    ctx->pc = 0x7B1574u;
    // 0x7b1574: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B1574u;
    {
        const bool branch_taken_0x7b1574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1574u;
        // 0x7b1578: 0x46160000  add.s       $f0, $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1574) {
            ctx->pc = 0x7B1580u;
            goto label_7b1580;
        }
    }
    ctx->pc = 0x7B157Cu;
label_7b157c:
    // 0x7b157c: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x7b157cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
label_7b1580:
    // 0x7b1580: 0x4600c034  c.lt.s      $f24, $f0
    ctx->pc = 0x7b1580u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1584: 0x0  nop
    ctx->pc = 0x7b1584u;
    // NOP
    // 0x7b1588: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x7B1588u;
    {
        const bool branch_taken_0x7b1588 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1588u;
        // 0x7b158c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1588) {
            ctx->pc = 0x7B1594u;
            goto label_7b1594;
        }
    }
    ctx->pc = 0x7B1590u;
    // 0x7b1590: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7b1590u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b1594:
    // 0x7b1594: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B1594u;
    {
        const bool branch_taken_0x7b1594 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1594u;
        // 0x7b1598: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1594) {
            ctx->pc = 0x7B15A8u;
            goto label_7b15a8;
        }
    }
    ctx->pc = 0x7B159Cu;
    // 0x7b159c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x7b159cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b15a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B15A0u;
    {
        const bool branch_taken_0x7b15a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B15A0u;
        // 0x7b15a4: 0x46160041  sub.s       $f1, $f0, $f22 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b15a0) {
            ctx->pc = 0x7B15B0u;
            goto label_7b15b0;
        }
    }
    ctx->pc = 0x7B15A8u;
label_7b15a8:
    // 0x7b15a8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x7b15a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b15ac: 0x46160040  add.s       $f1, $f0, $f22
    ctx->pc = 0x7b15acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_7b15b0:
    // 0x7b15b0: 0x46190834  c.lt.s      $f1, $f25
    ctx->pc = 0x7b15b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b15b4: 0x0  nop
    ctx->pc = 0x7b15b4u;
    // NOP
    // 0x7b15b8: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7B15B8u;
    {
        const bool branch_taken_0x7b15b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b15b8) {
            ctx->pc = 0x7B15BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B15B8u;
            // 0x7b15bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B15C0u;
            goto label_7b15c0;
        }
    }
    ctx->pc = 0x7B15C0u;
label_7b15c0:
    // 0x7b15c0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7B15C0u;
    {
        const bool branch_taken_0x7b15c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B15C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B15C0u;
        // 0x7b15c4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b15c0) {
            ctx->pc = 0x7B15CCu;
            goto label_7b15cc;
        }
    }
    ctx->pc = 0x7B15C8u;
    // 0x7b15c8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7b15c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b15cc:
    // 0x7b15cc: 0x12a0008f  beqz        $s5, . + 4 + (0x8F << 2)
    ctx->pc = 0x7B15CCu;
    {
        const bool branch_taken_0x7b15cc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B15D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B15CCu;
        // 0x7b15d0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b15cc) {
            ctx->pc = 0x7B180Cu;
            goto label_7b180c;
        }
    }
    ctx->pc = 0x7B15D4u;
    // 0x7b15d4: 0x12e00006  beqz        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B15D4u;
    {
        const bool branch_taken_0x7b15d4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b15d4) {
            ctx->pc = 0x7B15F0u;
            goto label_7b15f0;
        }
    }
    ctx->pc = 0x7B15DCu;
    // 0x7b15dc: 0x46180034  c.lt.s      $f0, $f24
    ctx->pc = 0x7b15dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b15e0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7B15E0u;
    {
        const bool branch_taken_0x7b15e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b15e0) {
            ctx->pc = 0x7B15F0u;
            goto label_7b15f0;
        }
    }
    ctx->pc = 0x7B15E8u;
    // 0x7b15e8: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x7B15E8u;
    {
        const bool branch_taken_0x7b15e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B15ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B15E8u;
        // 0x7b15ec: 0xe6180000  swc1        $f24, 0x0($s0) (Delay Slot)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b15e8) {
            ctx->pc = 0x7B180Cu;
            goto label_7b180c;
        }
    }
    ctx->pc = 0x7B15F0u;
label_7b15f0:
    // 0x7b15f0: 0x13c00086  beqz        $fp, . + 4 + (0x86 << 2)
    ctx->pc = 0x7B15F0u;
    {
        const bool branch_taken_0x7b15f0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B15F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B15F0u;
        // 0x7b15f4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b15f0) {
            ctx->pc = 0x7B180Cu;
            goto label_7b180c;
        }
    }
    ctx->pc = 0x7B15F8u;
    // 0x7b15f8: 0x4600c834  c.lt.s      $f25, $f0
    ctx->pc = 0x7b15f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b15fc: 0x0  nop
    ctx->pc = 0x7b15fcu;
    // NOP
    // 0x7b1600: 0x45030082  bc1tl       . + 4 + (0x82 << 2)
    ctx->pc = 0x7B1600u;
    {
        const bool branch_taken_0x7b1600 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1600) {
            ctx->pc = 0x7B1604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1600u;
            // 0x7b1604: 0xe6190000  swc1        $f25, 0x0($s0) (Delay Slot)
            { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B180Cu;
            goto label_7b180c;
        }
    }
    ctx->pc = 0x7B1608u;
    // 0x7b1608: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x7B1608u;
    {
        const bool branch_taken_0x7b1608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1608u;
        // 0x7b160c: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1608) {
            ctx->pc = 0x7B1810u;
            goto label_7b1810;
        }
    }
    ctx->pc = 0x7B1610u;
label_7b1610:
    // 0x7b1610: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7b1610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b1614: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x7b1614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x7b1618: 0x1a20000d  blez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x7B1618u;
    {
        const bool branch_taken_0x7b1618 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x7B161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1618u;
        // 0x7b161c: 0x2625ffff  addiu       $a1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1618) {
            ctx->pc = 0x7B1650u;
            goto label_7b1650;
        }
    }
    ctx->pc = 0x7B1620u;
    // 0x7b1620: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x7b1620u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1624: 0x26860004  addiu       $a2, $s4, 0x4
    ctx->pc = 0x7b1624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_7b1628:
    // 0x7b1628: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7b1628u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b162c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7b162cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7b1630: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x7b1630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7b1634: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7b1634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7b1638: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x7b1638u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x7b163c: 0x223102a  slt         $v0, $s1, $v1
    ctx->pc = 0x7b163cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7b1640: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7b1640u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7b1644: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x7b1644u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x7b1648: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7B1648u;
    {
        const bool branch_taken_0x7b1648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1648u;
        // 0x7b164c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1648) {
            ctx->pc = 0x7B1628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b1628;
        }
    }
    ctx->pc = 0x7B1650u;
label_7b1650:
    // 0x7b1650: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x7b1650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1654: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x7b1654u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x7b1658: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b1658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b165c: 0x4600cb46  mov.s       $f13, $f25
    ctx->pc = 0x7b165cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[25]);
    // 0x7b1660: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7b1660u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1664: 0xc1ec502  jal         func_7B1408
    ctx->pc = 0x7B1664u;
    SET_GPR_U32(ctx, 31, 0x7B166Cu);
    ctx->pc = 0x7B1668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1664u;
    // 0x7b1668: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1408u;
    goto label_7b1408;
    ctx->pc = 0x7B166Cu;
label_7b166c:
    // 0x7b166c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7b166cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1670: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b1670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b1674: 0x56420003  bnel        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B1674u;
    {
        const bool branch_taken_0x7b1674 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b1674) {
            ctx->pc = 0x7B1678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1674u;
            // 0x7b1678: 0xafa00130  sw          $zero, 0x130($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1684u;
            goto label_7b1684;
        }
    }
    ctx->pc = 0x7B167Cu;
    // 0x7b167c: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x7B167Cu;
    {
        const bool branch_taken_0x7b167c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B167Cu;
        // 0x7b1680: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b167c) {
            ctx->pc = 0x7B180Cu;
            goto label_7b180c;
        }
    }
    ctx->pc = 0x7B1684u;
label_7b1684:
    // 0x7b1684: 0x6400060  bltz        $s2, . + 4 + (0x60 << 2)
    ctx->pc = 0x7B1684u;
    {
        const bool branch_taken_0x7b1684 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x7B1688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1684u;
        // 0x7b1688: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1684) {
            ctx->pc = 0x7B1808u;
            goto label_7b1808;
        }
    }
    ctx->pc = 0x7B168Cu;
    // 0x7b168c: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x7b168cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x7b1690: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x7b1690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7b1694: 0x0  nop
    ctx->pc = 0x7b1694u;
    // NOP
label_7b1698:
    // 0x7b1698: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x7b1698u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x7b169c: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x7B169Cu;
    {
        const bool branch_taken_0x7b169c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B169Cu;
        // 0x7b16a0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b169c) {
            ctx->pc = 0x7B180Cu;
            goto label_7b180c;
        }
    }
    ctx->pc = 0x7B16A4u;
    // 0x7b16a4: 0x16600011  bnez        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x7B16A4u;
    {
        const bool branch_taken_0x7b16a4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B16A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B16A4u;
        // 0x7b16a8: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b16a4) {
            ctx->pc = 0x7B16ECu;
            goto label_7b16ec;
        }
    }
    ctx->pc = 0x7B16ACu;
    // 0x7b16ac: 0x4600c546  mov.s       $f21, $f24
    ctx->pc = 0x7b16acu;
    ctx->f[21] = FPU_MOV_S(ctx->f[24]);
    // 0x7b16b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7b16b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b16b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b16b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b16b8: 0xc1ec416  jal         func_7B1058
    ctx->pc = 0x7B16B8u;
    SET_GPR_U32(ctx, 31, 0x7B16C0u);
    ctx->pc = 0x7B16BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B16B8u;
    // 0x7b16bc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1058u, 0x7B16B8u, 0x7B16C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B16C0u;
label_7b16c0:
    // 0x7b16c0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x7b16c0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x7b16c4: 0x4600a005  abs.s       $f0, $f20
    ctx->pc = 0x7b16c4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[20]);
    // 0x7b16c8: 0x46160036  c.le.s      $f0, $f22
    ctx->pc = 0x7b16c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b16cc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x7B16CCu;
    {
        const bool branch_taken_0x7b16cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b16cc) {
            ctx->pc = 0x7B16F0u;
            goto label_7b16f0;
        }
    }
    ctx->pc = 0x7B16D4u;
    // 0x7b16d4: 0x12e00006  beqz        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B16D4u;
    {
        const bool branch_taken_0x7b16d4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b16d4) {
            ctx->pc = 0x7B16F0u;
            goto label_7b16f0;
        }
    }
    ctx->pc = 0x7B16DCu;
    // 0x7b16dc: 0xe6150000  swc1        $f21, 0x0($s0)
    ctx->pc = 0x7b16dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7b16e0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x7b16e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7b16e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B16E4u;
    {
        const bool branch_taken_0x7b16e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B16E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B16E4u;
        // 0x7b16e8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b16e4) {
            ctx->pc = 0x7B16F0u;
            goto label_7b16f0;
        }
    }
    ctx->pc = 0x7B16ECu;
label_7b16ec:
    // 0x7b16ec: 0x4600d506  mov.s       $f20, $f26
    ctx->pc = 0x7b16ecu;
    ctx->f[20] = FPU_MOV_S(ctx->f[26]);
label_7b16f0:
    // 0x7b16f0: 0x56720003  bnel        $s3, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B16F0u;
    {
        const bool branch_taken_0x7b16f0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        if (branch_taken_0x7b16f0) {
            ctx->pc = 0x7B16F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B16F0u;
            // 0x7b16f4: 0xc6d70000  lwc1        $f23, 0x0($s6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1700u;
            goto label_7b1700;
        }
    }
    ctx->pc = 0x7B16F8u;
    // 0x7b16f8: 0x4600cdc6  mov.s       $f23, $f25
    ctx->pc = 0x7b16f8u;
    ctx->f[23] = FPU_MOV_S(ctx->f[25]);
    // 0x7b16fc: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x7b16fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
label_7b1700:
    // 0x7b1700: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7b1700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1704: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b1704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1708: 0xc1ec416  jal         func_7B1058
    ctx->pc = 0x7B1708u;
    SET_GPR_U32(ctx, 31, 0x7B1710u);
    ctx->pc = 0x7B170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1708u;
    // 0x7b170c: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1058u, 0x7B1708u, 0x7B1710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1710u;
label_7b1710:
    // 0x7b1710: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x7b1710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x7b1714: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B1714u;
    {
        const bool branch_taken_0x7b1714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1714u;
        // 0x7b1718: 0x46000686  mov.s       $f26, $f0 (Delay Slot)
        ctx->f[26] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1714) {
            ctx->pc = 0x7B1724u;
            goto label_7b1724;
        }
    }
    ctx->pc = 0x7B171Cu;
    // 0x7b171c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x7B171Cu;
    {
        const bool branch_taken_0x7b171c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B171Cu;
        // 0x7b1720: 0xafa00130  sw          $zero, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b171c) {
            ctx->pc = 0x7B17F8u;
            goto label_7b17f8;
        }
    }
    ctx->pc = 0x7B1724u;
label_7b1724:
    // 0x7b1724: 0x4600d005  abs.s       $f0, $f26
    ctx->pc = 0x7b1724u;
    ctx->f[0] = FPU_ABS_S(ctx->f[26]);
    // 0x7b1728: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x7b1728u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b172c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x7B172Cu;
    {
        const bool branch_taken_0x7b172c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b172c) {
            ctx->pc = 0x7B175Cu;
            goto label_7b175c;
        }
    }
    ctx->pc = 0x7B1734u;
    // 0x7b1734: 0x56720004  bnel        $s3, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B1734u;
    {
        const bool branch_taken_0x7b1734 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        if (branch_taken_0x7b1734) {
            ctx->pc = 0x7B1738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1734u;
            // 0x7b1738: 0xe6170000  swc1        $f23, 0x0($s0) (Delay Slot)
            { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1748u;
            goto label_7b1748;
        }
    }
    ctx->pc = 0x7B173Cu;
    // 0x7b173c: 0x53c0002f  beql        $fp, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x7B173Cu;
    {
        const bool branch_taken_0x7b173c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b173c) {
            ctx->pc = 0x7B1740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B173Cu;
            // 0x7b1740: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B17FCu;
            goto label_7b17fc;
        }
    }
    ctx->pc = 0x7B1744u;
    // 0x7b1744: 0xe6170000  swc1        $f23, 0x0($s0)
    ctx->pc = 0x7b1744u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_7b1748:
    // 0x7b1748: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b1748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b174c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x7b174cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7b1750: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x7b1750u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7b1754: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7B1754u;
    {
        const bool branch_taken_0x7b1754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1754u;
        // 0x7b1758: 0xafa20130  sw          $v0, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1754) {
            ctx->pc = 0x7B17F8u;
            goto label_7b17f8;
        }
    }
    ctx->pc = 0x7B175Cu;
label_7b175c:
    // 0x7b175c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b175cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b1760: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x7b1760u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1764: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x7B1764u;
    {
        const bool branch_taken_0x7b1764 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1764) {
            ctx->pc = 0x7B1778u;
            goto label_7b1778;
        }
    }
    ctx->pc = 0x7B176Cu;
    // 0x7b176c: 0x461a0034  c.lt.s      $f0, $f26
    ctx->pc = 0x7b176cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b1770: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x7B1770u;
    {
        const bool branch_taken_0x7b1770 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1770) {
            ctx->pc = 0x7B1798u;
            goto label_7b1798;
        }
    }
    ctx->pc = 0x7B1778u;
label_7b1778:
    // 0x7b1778: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x7b1778u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b177c: 0x0  nop
    ctx->pc = 0x7b177cu;
    // NOP
    // 0x7b1780: 0x4502001e  bc1fl       . + 4 + (0x1E << 2)
    ctx->pc = 0x7B1780u;
    {
        const bool branch_taken_0x7b1780 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1780) {
            ctx->pc = 0x7B1784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1780u;
            // 0x7b1784: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B17FCu;
            goto label_7b17fc;
        }
    }
    ctx->pc = 0x7B1788u;
    // 0x7b1788: 0x4600d034  c.lt.s      $f26, $f0
    ctx->pc = 0x7b1788u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[26], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b178c: 0x0  nop
    ctx->pc = 0x7b178cu;
    // NOP
    // 0x7b1790: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x7B1790u;
    {
        const bool branch_taken_0x7b1790 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1790) {
            ctx->pc = 0x7B1794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1790u;
            // 0x7b1794: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B17FCu;
            goto label_7b17fc;
        }
    }
    ctx->pc = 0x7B1798u;
label_7b1798:
    // 0x7b1798: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x7b1798u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x7b179c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x7b179cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x7b17a0: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x7b17a0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x7b17a4: 0xc1ec4d0  jal         func_7B1340
    ctx->pc = 0x7B17A4u;
    SET_GPR_U32(ctx, 31, 0x7B17ACu);
    ctx->pc = 0x7B17A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B17A4u;
    // 0x7b17a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1340u, 0x7B17A4u, 0x7B17ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B17ACu;
label_7b17ac:
    // 0x7b17ac: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x7b17acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7b17b0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x7b17b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7b17b4: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x7b17b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7b17b8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7B17B8u;
    {
        const bool branch_taken_0x7b17b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B17BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B17B8u;
        // 0x7b17bc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b17b8) {
            ctx->pc = 0x7B17F8u;
            goto label_7b17f8;
        }
    }
    ctx->pc = 0x7B17C0u;
    // 0x7b17c0: 0xc602fffc  lwc1        $f2, -0x4($s0)
    ctx->pc = 0x7b17c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7b17c4: 0xc601fff8  lwc1        $f1, -0x8($s0)
    ctx->pc = 0x7b17c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7b17c8: 0x46161001  sub.s       $f0, $f2, $f22
    ctx->pc = 0x7b17c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[22]);
    // 0x7b17cc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7b17ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b17d0: 0x0  nop
    ctx->pc = 0x7b17d0u;
    // NOP
    // 0x7b17d4: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x7B17D4u;
    {
        const bool branch_taken_0x7b17d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b17d4) {
            ctx->pc = 0x7B17D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B17D4u;
            // 0x7b17d8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B17FCu;
            goto label_7b17fc;
        }
    }
    ctx->pc = 0x7B17DCu;
    // 0x7b17dc: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x7b17dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x7b17e0: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x7b17e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x7b17e4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7b17e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7b17e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7b17e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7b17ec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7b17ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7b17f0: 0xe600fff8  swc1        $f0, -0x8($s0)
    ctx->pc = 0x7b17f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967288), bits); }
    // 0x7b17f4: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x7b17f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_7b17f8:
    // 0x7b17f8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7b17f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_7b17fc:
    // 0x7b17fc: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x7b17fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7b1800: 0x1040ffa5  beqz        $v0, . + 4 + (-0x5B << 2)
    ctx->pc = 0x7B1800u;
    {
        const bool branch_taken_0x7b1800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1800u;
        // 0x7b1804: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1800) {
            ctx->pc = 0x7B1698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b1698;
        }
    }
    ctx->pc = 0x7B1808u;
label_7b1808:
    // 0x7b1808: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7b1808u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7b180c:
    // 0x7b180c: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x7b180cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_7b1810:
    // 0x7b1810: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x7b1810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x7b1814: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x7b1814u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x7b1818: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x7b1818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x7b181c: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x7b181cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x7b1820: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x7b1820u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x7b1824: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x7b1824u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7b1828: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x7b1828u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7b182c: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x7b182cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x7b1830: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x7b1830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x7b1834: 0xc7ba0210  lwc1        $f26, 0x210($sp)
    ctx->pc = 0x7b1834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x7b1838: 0xc7b90208  lwc1        $f25, 0x208($sp)
    ctx->pc = 0x7b1838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x7b183c: 0xc7b80200  lwc1        $f24, 0x200($sp)
    ctx->pc = 0x7b183cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x7b1840: 0xc7b701f8  lwc1        $f23, 0x1F8($sp)
    ctx->pc = 0x7b1840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7b1844: 0xc7b601f0  lwc1        $f22, 0x1F0($sp)
    ctx->pc = 0x7b1844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7b1848: 0xc7b501e8  lwc1        $f21, 0x1E8($sp)
    ctx->pc = 0x7b1848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7b184c: 0xc7b401e0  lwc1        $f20, 0x1E0($sp)
    ctx->pc = 0x7b184cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7b1850: 0x3e00008  jr          $ra
    ctx->pc = 0x7B1850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B1854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1850u;
        // 0x7b1854: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B1858u;
}
