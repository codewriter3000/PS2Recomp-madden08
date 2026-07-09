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

// Function: FUN_007e8450
// Address: 0x7e8450 - 0x7e8618
void FUN_007e8450_0x7e8450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e8450_0x7e8450");
#endif

    switch (ctx->pc) {
        case 0x7e84a0u: goto label_7e84a0;
        case 0x7e84e8u: goto label_7e84e8;
        case 0x7e8568u: goto label_7e8568;
        case 0x7e8590u: goto label_7e8590;
        case 0x7e85d8u: goto label_7e85d8;
        default: break;
    }

    ctx->pc = 0x7e8450u;

    // 0x7e8450: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7e8450u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7e8454: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7e8454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e8458: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x7e8458u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7e845c: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x7e845cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7e8460: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x7e8460u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7e8464: 0xe2400b  movn        $t0, $a3, $v0
    ctx->pc = 0x7e8464u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
    // 0x7e8468: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e8468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e846c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x7e846cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8470: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e8470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8474: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x7E8474u;
    {
        const bool branch_taken_0x7e8474 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7E8478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8474u;
        // 0x7e8478: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8474) {
            ctx->pc = 0x7E8480u;
            goto label_7e8480;
        }
    }
    ctx->pc = 0x7E847Cu;
    // 0x7e847c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7e847cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e8480:
    // 0x7e8480: 0x55400001  bnel        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E8480u;
    {
        const bool branch_taken_0x7e8480 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e8480) {
            ctx->pc = 0x7E8484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8480u;
            // 0x7e8484: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
            ctx->f[12] = FPU_NEG_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8488u;
            goto label_7e8488;
        }
    }
    ctx->pc = 0x7E8488u;
label_7e8488:
    // 0x7e8488: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7e8488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7e848c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7e848cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7e8490: 0x1900000a  blez        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x7E8490u;
    {
        const bool branch_taken_0x7e8490 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x7E8494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8490u;
        // 0x7e8494: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8490) {
            ctx->pc = 0x7E84BCu;
            goto label_7e84bc;
        }
    }
    ctx->pc = 0x7E8498u;
    // 0x7e8498: 0xc7818104  lwc1        $f1, -0x7EFC($gp)
    ctx->pc = 0x7e8498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7e849c: 0x0  nop
    ctx->pc = 0x7e849cu;
    // NOP
label_7e84a0:
    // 0x7e84a0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7e84a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7e84a4: 0x0  nop
    ctx->pc = 0x7e84a4u;
    // NOP
    // 0x7e84a8: 0x0  nop
    ctx->pc = 0x7e84a8u;
    // NOP
    // 0x7e84ac: 0x0  nop
    ctx->pc = 0x7e84acu;
    // NOP
    // 0x7e84b0: 0x0  nop
    ctx->pc = 0x7e84b0u;
    // NOP
    // 0x7e84b4: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7E84B4u;
    {
        const bool branch_taken_0x7e84b4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E84B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E84B4u;
        // 0x7e84b8: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e84b4) {
            ctx->pc = 0x7E84A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e84a0;
        }
    }
    ctx->pc = 0x7E84BCu;
label_7e84bc:
    // 0x7e84bc: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x7e84bcu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x7e84c0: 0xc7848108  lwc1        $f4, -0x7EF8($gp)
    ctx->pc = 0x7e84c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934792)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7e84c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7e84c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7e84c8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7e84c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7e84cc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x7e84ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7e84d0: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7e84d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7e84d4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7e84d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7e84d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7e84d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7e84dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7e84dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7e84e0: 0x46006081  sub.s       $f2, $f12, $f0
    ctx->pc = 0x7e84e0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x7e84e4: 0x0  nop
    ctx->pc = 0x7e84e4u;
    // NOP
label_7e84e8:
    // 0x7e84e8: 0x46046042  mul.s       $f1, $f12, $f4
    ctx->pc = 0x7e84e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[4]);
    // 0x7e84ec: 0x3a71821  addu        $v1, $sp, $a3
    ctx->pc = 0x7e84ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x7e84f0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7e84f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7e84f4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7e84f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7e84f8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7e84f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7e84fc: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x7e84fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e8500: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7e8500u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7e8504: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7e8504u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7e8508: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x7e8508u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x7e850c: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x7e850cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x7e8510: 0x460c1836  c.le.s      $f3, $f12
    ctx->pc = 0x7e8510u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7e8514: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7e8514u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7e8518: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7e8518u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7e851c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x7e851cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x7e8520: 0x4501fff1  bc1t        . + 4 + (-0xF << 2)
    ctx->pc = 0x7E8520u;
    {
        const bool branch_taken_0x7e8520 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7E8524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8520u;
        // 0x7e8524: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8520) {
            ctx->pc = 0x7E84E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e84e8;
        }
    }
    ctx->pc = 0x7E8528u;
    // 0x7e8528: 0x11400004  beqz        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E8528u;
    {
        const bool branch_taken_0x7e8528 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8528u;
        // 0x7e852c: 0x3a71821  addu        $v1, $sp, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8528) {
            ctx->pc = 0x7E853Cu;
            goto label_7e853c;
        }
    }
    ctx->pc = 0x7E8530u;
    // 0x7e8530: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x7e8530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x7e8534: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7e8534u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e8538: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7e8538u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_7e853c:
    // 0x7e853c: 0x51200018  beql        $t1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x7E853Cu;
    {
        const bool branch_taken_0x7e853c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e853c) {
            ctx->pc = 0x7E8540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E853Cu;
            // 0x7e8540: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E85A0u;
            goto label_7e85a0;
        }
    }
    ctx->pc = 0x7E8544u;
    // 0x7e8544: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E8544u;
    {
        const bool branch_taken_0x7e8544 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8544u;
        // 0x7e8548: 0x1073021  addu        $a2, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8544) {
            ctx->pc = 0x7E8558u;
            goto label_7e8558;
        }
    }
    ctx->pc = 0x7E854Cu;
    // 0x7e854c: 0x2522ffff  addiu       $v0, $t1, -0x1
    ctx->pc = 0x7e854cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x7e8550: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7E8550u;
    {
        const bool branch_taken_0x7e8550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8550u;
        // 0x7e8554: 0x463023  subu        $a2, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8550) {
            ctx->pc = 0x7E855Cu;
            goto label_7e855c;
        }
    }
    ctx->pc = 0x7E8558u;
label_7e8558:
    // 0x7e8558: 0x1263023  subu        $a2, $t1, $a2
    ctx->pc = 0x7e8558u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
label_7e855c:
    // 0x7e855c: 0x18c00009  blez        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7E855Cu;
    {
        const bool branch_taken_0x7e855c = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x7E8560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E855Cu;
        // 0x7e8560: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e855c) {
            ctx->pc = 0x7E8584u;
            goto label_7e8584;
        }
    }
    ctx->pc = 0x7E8564u;
    // 0x7e8564: 0x0  nop
    ctx->pc = 0x7e8564u;
    // NOP
label_7e8568:
    // 0x7e8568: 0x3a71021  addu        $v0, $sp, $a3
    ctx->pc = 0x7e8568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x7e856c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7e856cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7e8570: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x7e8570u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e8574: 0x0  nop
    ctx->pc = 0x7e8574u;
    // NOP
    // 0x7e8578: 0x0  nop
    ctx->pc = 0x7e8578u;
    // NOP
    // 0x7e857c: 0x1cc0fffa  bgtz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7E857Cu;
    {
        const bool branch_taken_0x7e857c = (GPR_S32(ctx, 6) > 0);
        ctx->pc = 0x7E8580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E857Cu;
        // 0x7e8580: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e857c) {
            ctx->pc = 0x7E8568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8568;
        }
    }
    ctx->pc = 0x7E8584u;
label_7e8584:
    // 0x7e8584: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E8584u;
    {
        const bool branch_taken_0x7e8584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8584u;
        // 0x7e8588: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8584) {
            ctx->pc = 0x7E85A0u;
            goto label_7e85a0;
        }
    }
    ctx->pc = 0x7E858Cu;
    // 0x7e858c: 0x0  nop
    ctx->pc = 0x7e858cu;
    // NOP
label_7e8590:
    // 0x7e8590: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7e8590u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e8594: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7e8594u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7e8598: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x7e8598u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e859c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7e859cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7e85a0:
    // 0x7e85a0: 0x4e00003  bltz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E85A0u;
    {
        const bool branch_taken_0x7e85a0 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x7E85A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E85A0u;
        // 0x7e85a4: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e85a0) {
            ctx->pc = 0x7E85B0u;
            goto label_7e85b0;
        }
    }
    ctx->pc = 0x7E85A8u;
    // 0x7e85a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7E85A8u;
    {
        const bool branch_taken_0x7e85a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E85ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E85A8u;
        // 0x7e85ac: 0x3a71021  addu        $v0, $sp, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e85a8) {
            ctx->pc = 0x7E8590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8590;
        }
    }
    ctx->pc = 0x7E85B0u;
label_7e85b0:
    // 0x7e85b0: 0x11000016  beqz        $t0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7E85B0u;
    {
        const bool branch_taken_0x7e85b0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E85B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E85B0u;
        // 0x7e85b4: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e85b0) {
            ctx->pc = 0x7E860Cu;
            goto label_7e860c;
        }
    }
    ctx->pc = 0x7E85B8u;
    // 0x7e85b8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7E85B8u;
    {
        const bool branch_taken_0x7e85b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E85BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E85B8u;
        // 0x7e85bc: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e85b8) {
            ctx->pc = 0x7E860Cu;
            goto label_7e860c;
        }
    }
    ctx->pc = 0x7E85C0u;
    // 0x7e85c0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x7e85c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x7e85c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7e85c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7e85c8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7e85c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e85cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7e85ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7e85d0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x7e85d0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x7e85d4: 0x0  nop
    ctx->pc = 0x7e85d4u;
    // NOP
label_7e85d8:
    // 0x7e85d8: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x7e85d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x7e85dc: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7e85dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7e85e0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7e85e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7e85e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7e85e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7e85e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7e85e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7e85ec: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x7e85ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x7e85f0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7e85f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e85f4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7e85f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7e85f8: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E85F8u;
    {
        const bool branch_taken_0x7e85f8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E85FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E85F8u;
        // 0x7e85fc: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e85f8) {
            ctx->pc = 0x7E860Cu;
            goto label_7e860c;
        }
    }
    ctx->pc = 0x7E8600u;
    // 0x7e8600: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7e8600u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7e8604: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x7E8604u;
    {
        const bool branch_taken_0x7e8604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e8604) {
            ctx->pc = 0x7E8608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8604u;
            // 0x7e8608: 0x46011082  mul.s       $f2, $f2, $f1 (Delay Slot)
            ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E85D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e85d8;
        }
    }
    ctx->pc = 0x7E860Cu;
label_7e860c:
    // 0x7e860c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7e860cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8610: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8610u;
        // 0x7e8614: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8618u;
}
