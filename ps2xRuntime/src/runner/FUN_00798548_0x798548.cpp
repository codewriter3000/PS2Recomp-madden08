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

// Function: FUN_00798548
// Address: 0x798548 - 0x798658
void FUN_00798548_0x798548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00798548_0x798548");
#endif

    switch (ctx->pc) {
        case 0x798548u: goto label_798548;
        case 0x79854cu: goto label_79854c;
        case 0x798550u: goto label_798550;
        case 0x798554u: goto label_798554;
        case 0x798558u: goto label_798558;
        case 0x79855cu: goto label_79855c;
        case 0x798560u: goto label_798560;
        case 0x798564u: goto label_798564;
        case 0x798568u: goto label_798568;
        case 0x79856cu: goto label_79856c;
        case 0x798570u: goto label_798570;
        case 0x798574u: goto label_798574;
        case 0x798578u: goto label_798578;
        case 0x79857cu: goto label_79857c;
        case 0x798580u: goto label_798580;
        case 0x798584u: goto label_798584;
        case 0x798588u: goto label_798588;
        case 0x79858cu: goto label_79858c;
        case 0x798590u: goto label_798590;
        case 0x798594u: goto label_798594;
        case 0x798598u: goto label_798598;
        case 0x79859cu: goto label_79859c;
        case 0x7985a0u: goto label_7985a0;
        case 0x7985a4u: goto label_7985a4;
        case 0x7985a8u: goto label_7985a8;
        case 0x7985acu: goto label_7985ac;
        case 0x7985b0u: goto label_7985b0;
        case 0x7985b4u: goto label_7985b4;
        case 0x7985b8u: goto label_7985b8;
        case 0x7985bcu: goto label_7985bc;
        case 0x7985c0u: goto label_7985c0;
        case 0x7985c4u: goto label_7985c4;
        case 0x7985c8u: goto label_7985c8;
        case 0x7985ccu: goto label_7985cc;
        case 0x7985d0u: goto label_7985d0;
        case 0x7985d4u: goto label_7985d4;
        case 0x7985d8u: goto label_7985d8;
        case 0x7985dcu: goto label_7985dc;
        case 0x7985e0u: goto label_7985e0;
        case 0x7985e4u: goto label_7985e4;
        case 0x7985e8u: goto label_7985e8;
        case 0x7985ecu: goto label_7985ec;
        case 0x7985f0u: goto label_7985f0;
        case 0x7985f4u: goto label_7985f4;
        case 0x7985f8u: goto label_7985f8;
        case 0x7985fcu: goto label_7985fc;
        case 0x798600u: goto label_798600;
        case 0x798604u: goto label_798604;
        case 0x798608u: goto label_798608;
        case 0x79860cu: goto label_79860c;
        case 0x798610u: goto label_798610;
        case 0x798614u: goto label_798614;
        case 0x798618u: goto label_798618;
        case 0x79861cu: goto label_79861c;
        case 0x798620u: goto label_798620;
        case 0x798624u: goto label_798624;
        case 0x798628u: goto label_798628;
        case 0x79862cu: goto label_79862c;
        case 0x798630u: goto label_798630;
        case 0x798634u: goto label_798634;
        case 0x798638u: goto label_798638;
        case 0x79863cu: goto label_79863c;
        case 0x798640u: goto label_798640;
        case 0x798644u: goto label_798644;
        case 0x798648u: goto label_798648;
        case 0x79864cu: goto label_79864c;
        case 0x798650u: goto label_798650;
        case 0x798654u: goto label_798654;
        default: break;
    }

    ctx->pc = 0x798548u;

label_798548:
    // 0x798548: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x798548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_79854c:
    // 0x79854c: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x79854cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_798550:
    // 0x798550: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x798550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_798554:
    // 0x798554: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x798554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_798558:
    // 0x798558: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x798558u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_79855c:
    // 0x79855c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x79855cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_798560:
    // 0x798560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x798560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_798564:
    // 0x798564: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x798564u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_798568:
    // 0x798568: 0x24660850  addiu       $a2, $v1, 0x850
    ctx->pc = 0x798568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2128));
label_79856c:
    // 0x79856c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x79856cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_798570:
    // 0x798570: 0x8cc301e4  lw          $v1, 0x1E4($a2)
    ctx->pc = 0x798570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 484)));
label_798574:
    // 0x798574: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x798574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_798578:
    // 0x798578: 0x8ce2b868  lw          $v0, -0x4798($a3)
    ctx->pc = 0x798578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294948968)));
label_79857c:
    // 0x79857c: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
label_798580:
    if (ctx->pc == 0x798580u) {
        ctx->pc = 0x798580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79857Cu;
        // 0x798580: 0x648821  addu        $s1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798584u;
        goto label_798584;
    }
    ctx->pc = 0x79857Cu;
    {
        const bool branch_taken_0x79857c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x798580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79857Cu;
        // 0x798580: 0x648821  addu        $s1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79857c) {
            ctx->pc = 0x7985C4u;
            goto label_7985c4;
        }
    }
    ctx->pc = 0x798584u;
label_798584:
    // 0x798584: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x798584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_798588:
    // 0x798588: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x798588u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_79858c:
    // 0x79858c: 0x8cc40108  lw          $a0, 0x108($a2)
    ctx->pc = 0x79858cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 264)));
label_798590:
    // 0x798590: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x798590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_798594:
    // 0x798594: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x798594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_798598:
    // 0x798598: 0xc622003c  lwc1        $f2, 0x3C($s1)
    ctx->pc = 0x798598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_79859c:
    // 0x79859c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x79859cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7985a0:
    // 0x7985a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7985a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_7985a4:
    // 0x7985a4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x7985a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7985a8:
    // 0x7985a8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7985a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_7985ac:
    // 0x7985ac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7985acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_7985b0:
    // 0x7985b0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x7985b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_7985b4:
    // 0x7985b4: 0x8ce2b868  lw          $v0, -0x4798($a3)
    ctx->pc = 0x7985b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294948968)));
label_7985b8:
    // 0x7985b8: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7985b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7985bc:
    // 0x7985bc: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
label_7985c0:
    if (ctx->pc == 0x7985C0u) {
        ctx->pc = 0x7985C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7985BCu;
        // 0x7985c0: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7985C4u;
        goto label_7985c4;
    }
    ctx->pc = 0x7985BCu;
    {
        const bool branch_taken_0x7985bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7985bc) {
            ctx->pc = 0x7985C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7985BCu;
            // 0x7985c0: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798588;
        }
    }
    ctx->pc = 0x7985C4u;
label_7985c4:
    // 0x7985c4: 0x25030850  addiu       $v1, $t0, 0x850
    ctx->pc = 0x7985c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 2128));
label_7985c8:
    // 0x7985c8: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x7985c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
label_7985cc:
    // 0x7985cc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_7985d0:
    if (ctx->pc == 0x7985D0u) {
        ctx->pc = 0x7985D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7985CCu;
        // 0x7985d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7985D4u;
        goto label_7985d4;
    }
    ctx->pc = 0x7985CCu;
    {
        const bool branch_taken_0x7985cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7985D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7985CCu;
        // 0x7985d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7985cc) {
            ctx->pc = 0x798610u;
            goto label_798610;
        }
    }
    ctx->pc = 0x7985D4u;
label_7985d4:
    // 0x7985d4: 0x26260004  addiu       $a2, $s1, 0x4
    ctx->pc = 0x7985d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_7985d8:
    // 0x7985d8: 0x246400f0  addiu       $a0, $v1, 0xF0
    ctx->pc = 0x7985d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
label_7985dc:
    // 0x7985dc: 0x0  nop
    ctx->pc = 0x7985dcu;
    // NOP
label_7985e0:
    // 0x7985e0: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x7985e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7985e4:
    // 0x7985e4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7985e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7985e8:
    // 0x7985e8: 0xc622003c  lwc1        $f2, 0x3C($s1)
    ctx->pc = 0x7985e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7985ec:
    // 0x7985ec: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x7985ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_7985f0:
    // 0x7985f0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7985f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7985f4:
    // 0x7985f4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7985f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_7985f8:
    // 0x7985f8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7985f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_7985fc:
    // 0x7985fc: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x7985fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_798600:
    // 0x798600: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x798600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
label_798604:
    // 0x798604: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x798604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_798608:
    // 0x798608: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_79860c:
    if (ctx->pc == 0x79860Cu) {
        ctx->pc = 0x79860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798608u;
        // 0x79860c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798610u;
        goto label_798610;
    }
    ctx->pc = 0x798608u;
    {
        const bool branch_taken_0x798608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798608u;
        // 0x79860c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798608) {
            ctx->pc = 0x7985E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7985e0;
        }
    }
    ctx->pc = 0x798610u;
label_798610:
    // 0x798610: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x798610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_798614:
    // 0x798614: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x798614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_798618:
    // 0x798618: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_79861c:
    if (ctx->pc == 0x79861Cu) {
        ctx->pc = 0x79861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798618u;
        // 0x79861c: 0x8e220040  lw          $v0, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798620u;
        goto label_798620;
    }
    ctx->pc = 0x798618u;
    {
        const bool branch_taken_0x798618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x798618) {
            ctx->pc = 0x79861Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798618u;
            // 0x79861c: 0x8e220040  lw          $v0, 0x40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79862Cu;
            goto label_79862c;
        }
    }
    ctx->pc = 0x798620u;
label_798620:
    // 0x798620: 0x40f809  jalr        $v0
label_798624:
    if (ctx->pc == 0x798624u) {
        ctx->pc = 0x798628u;
        goto label_798628;
    }
    ctx->pc = 0x798620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x798628u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798620u, 0x798628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x798628u;
label_798628:
    // 0x798628: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x798628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_79862c:
    // 0x79862c: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x79862cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_798630:
    // 0x798630: 0xc1e4cba  jal         func_7932E8
label_798634:
    if (ctx->pc == 0x798634u) {
        ctx->pc = 0x798634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798630u;
        // 0x798634: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798638u;
        goto label_798638;
    }
    ctx->pc = 0x798630u;
    SET_GPR_U32(ctx, 31, 0x798638u);
    ctx->pc = 0x798634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798630u;
    // 0x798634: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x798630u, 0x798638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798638u;
label_798638:
    // 0x798638: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
label_79863c:
    if (ctx->pc == 0x79863Cu) {
        ctx->pc = 0x79863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798638u;
        // 0x79863c: 0xae300040  sw          $s0, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798640u;
        goto label_798640;
    }
    ctx->pc = 0x798638u;
    {
        const bool branch_taken_0x798638 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x79863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798638u;
        // 0x79863c: 0xae300040  sw          $s0, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798638) {
            ctx->pc = 0x798610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798610;
        }
    }
    ctx->pc = 0x798640u;
label_798640:
    // 0x798640: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x798640u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_798644:
    // 0x798644: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x798644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_798648:
    // 0x798648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x798648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79864c:
    // 0x79864c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79864cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_798650:
    // 0x798650: 0x3e00008  jr          $ra
label_798654:
    if (ctx->pc == 0x798654u) {
        ctx->pc = 0x798654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798650u;
        // 0x798654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798658u;
        goto label_fallthrough_0x798650;
    }
    ctx->pc = 0x798650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x798654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798650u;
        // 0x798654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x798650:
    ctx->pc = 0x798658u;
}
