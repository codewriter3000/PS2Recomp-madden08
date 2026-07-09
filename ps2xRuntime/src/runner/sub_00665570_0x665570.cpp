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

// Function: sub_00665570
// Address: 0x665570 - 0x6659f0
void sub_00665570_0x665570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00665570_0x665570");
#endif

    switch (ctx->pc) {
        case 0x6655c8u: goto label_6655c8;
        case 0x66562cu: goto label_66562c;
        case 0x665778u: goto label_665778;
        case 0x6657b0u: goto label_6657b0;
        case 0x6657c4u: goto label_6657c4;
        case 0x6657d8u: goto label_6657d8;
        case 0x6657ecu: goto label_6657ec;
        case 0x665800u: goto label_665800;
        case 0x665814u: goto label_665814;
        case 0x665828u: goto label_665828;
        case 0x66583cu: goto label_66583c;
        case 0x665850u: goto label_665850;
        case 0x665864u: goto label_665864;
        case 0x665878u: goto label_665878;
        case 0x665898u: goto label_665898;
        case 0x6658acu: goto label_6658ac;
        case 0x6658c0u: goto label_6658c0;
        case 0x6658d4u: goto label_6658d4;
        case 0x6658e8u: goto label_6658e8;
        case 0x6658fcu: goto label_6658fc;
        case 0x665910u: goto label_665910;
        case 0x665924u: goto label_665924;
        case 0x665938u: goto label_665938;
        case 0x66594cu: goto label_66594c;
        case 0x665964u: goto label_665964;
        case 0x6659a8u: goto label_6659a8;
        case 0x6659bcu: goto label_6659bc;
        default: break;
    }

    ctx->pc = 0x665570u;

    // 0x665570: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x665570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x665574: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x665574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x665578: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x665578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66557c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x66557cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x665580: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x665580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x665584: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x665584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x665588: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x665588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x66558c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x66558cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665590: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x665590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x665594: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x665594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665598: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x665598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x66559c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x66559cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6655a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6655a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6655a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6655a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6655a8: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x6655a8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x6655ac: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x6655acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6655b0: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x6655b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6655b4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6655B4u;
    {
        const bool branch_taken_0x6655b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6655B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6655B4u;
        // 0x6655b8: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6655b4) {
            ctx->pc = 0x6655E0u;
            goto label_6655e0;
        }
    }
    ctx->pc = 0x6655BCu;
    // 0x6655bc: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x6655bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x6655c0: 0xc198d92  jal         func_663648
    ctx->pc = 0x6655C0u;
    SET_GPR_U32(ctx, 31, 0x6655C8u);
    ctx->pc = 0x6655C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6655C0u;
    // 0x6655c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663648u, 0x6655C0u, 0x6655C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6655C8u;
label_6655c8:
    // 0x6655c8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6655c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6655cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6655ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6655d0: 0x0  nop
    ctx->pc = 0x6655d0u;
    // NOP
    // 0x6655d4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6655d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6655d8: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x6655D8u;
    {
        const bool branch_taken_0x6655d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6655DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6655D8u;
        // 0x6655dc: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6655d8) {
            ctx->pc = 0x665770u;
            goto label_665770;
        }
    }
    ctx->pc = 0x6655E0u;
label_6655e0:
    // 0x6655e0: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6655E0u;
    {
        const bool branch_taken_0x6655e0 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x6655E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6655E0u;
        // 0x6655e4: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6655e0) {
            ctx->pc = 0x6655FCu;
            goto label_6655fc;
        }
    }
    ctx->pc = 0x6655E8u;
    // 0x6655e8: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x6655e8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6655ec: 0x0  nop
    ctx->pc = 0x6655ecu;
    // NOP
    // 0x6655f0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6655f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6655f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6655F4u;
    {
        const bool branch_taken_0x6655f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6655f4) {
            ctx->pc = 0x665614u;
            goto label_665614;
        }
    }
    ctx->pc = 0x6655FCu;
label_6655fc:
    // 0x6655fc: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x6655fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x665600: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x665600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x665604: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x665604u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x665608: 0x0  nop
    ctx->pc = 0x665608u;
    // NOP
    // 0x66560c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x66560cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x665610: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x665610u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_665614:
    // 0x665614: 0x3c013c25  lui         $at, 0x3C25
    ctx->pc = 0x665614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15397 << 16));
    // 0x665618: 0x34217eb5  ori         $at, $at, 0x7EB5
    ctx->pc = 0x665618u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32437);
    // 0x66561c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66561cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x665620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x665620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665624: 0xc199124  jal         func_664490
    ctx->pc = 0x665624u;
    SET_GPR_U32(ctx, 31, 0x66562Cu);
    ctx->pc = 0x665628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665624u;
    // 0x665628: 0x46001542  mul.s       $f21, $f2, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x664490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664490u, 0x665624u, 0x66562Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66562Cu;
label_66562c:
    // 0x66562c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66562cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665630: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x665630u;
    {
        const bool branch_taken_0x665630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x665634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665630u;
        // 0x665634: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665630) {
            ctx->pc = 0x665648u;
            goto label_665648;
        }
    }
    ctx->pc = 0x665638u;
    // 0x665638: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x665638u;
    {
        const bool branch_taken_0x665638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665638u;
        // 0x66563c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665638) {
            ctx->pc = 0x6656ACu;
            goto label_6656ac;
        }
    }
    ctx->pc = 0x665640u;
    // 0x665640: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x665640u;
    {
        const bool branch_taken_0x665640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x665644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665640u;
        // 0x665644: 0x511023  subu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665640) {
            ctx->pc = 0x66571Cu;
            goto label_66571c;
        }
    }
    ctx->pc = 0x665648u;
label_665648:
    // 0x665648: 0x2622fff6  addiu       $v0, $s1, -0xA
    ctx->pc = 0x665648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967286));
    // 0x66564c: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x66564cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x665650: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x665650u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x665654: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x665654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x665658: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x665658u;
    {
        const bool branch_taken_0x665658 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x66565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665658u;
        // 0x66565c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665658) {
            ctx->pc = 0x665674u;
            goto label_665674;
        }
    }
    ctx->pc = 0x665660u;
    // 0x665660: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x665660u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x665664: 0x0  nop
    ctx->pc = 0x665664u;
    // NOP
    // 0x665668: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x665668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x66566c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x66566Cu;
    {
        const bool branch_taken_0x66566c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x66566c) {
            ctx->pc = 0x66568Cu;
            goto label_66568c;
        }
    }
    ctx->pc = 0x665674u;
label_665674:
    // 0x665674: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x665674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x665678: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x665678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66567c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x66567cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x665680: 0x0  nop
    ctx->pc = 0x665680u;
    // NOP
    // 0x665684: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x665684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x665688: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x665688u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_66568c:
    // 0x66568c: 0x3c013cb6  lui         $at, 0x3CB6
    ctx->pc = 0x66568cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15542 << 16));
    // 0x665690: 0x34210b60  ori         $at, $at, 0xB60
    ctx->pc = 0x665690u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2912);
    // 0x665694: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x665694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x665698: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x665698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x66569c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x66569cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6656a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6656a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6656a4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6656A4u;
    {
        const bool branch_taken_0x6656a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6656A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6656A4u;
        // 0x6656a8: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6656a4) {
            ctx->pc = 0x665708u;
            goto label_665708;
        }
    }
    ctx->pc = 0x6656ACu;
label_6656ac:
    // 0x6656ac: 0x2622ffec  addiu       $v0, $s1, -0x14
    ctx->pc = 0x6656acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967276));
    // 0x6656b0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6656b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6656b4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6656b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6656b8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6656B8u;
    {
        const bool branch_taken_0x6656b8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6656BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6656B8u;
        // 0x6656bc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6656b8) {
            ctx->pc = 0x6656D4u;
            goto label_6656d4;
        }
    }
    ctx->pc = 0x6656C0u;
    // 0x6656c0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x6656c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6656c4: 0x0  nop
    ctx->pc = 0x6656c4u;
    // NOP
    // 0x6656c8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6656c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6656cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6656CCu;
    {
        const bool branch_taken_0x6656cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6656cc) {
            ctx->pc = 0x6656ECu;
            goto label_6656ec;
        }
    }
    ctx->pc = 0x6656D4u;
label_6656d4:
    // 0x6656d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6656d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6656d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6656d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6656dc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x6656dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6656e0: 0x0  nop
    ctx->pc = 0x6656e0u;
    // NOP
    // 0x6656e4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6656e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6656e8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x6656e8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_6656ec:
    // 0x6656ec: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x6656ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x6656f0: 0x3421ccd0  ori         $at, $at, 0xCCD0
    ctx->pc = 0x6656f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52432);
    // 0x6656f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6656f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6656f8: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x6656f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x6656fc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6656fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x665700: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x665700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x665704: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x665704u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_665708:
    // 0x665708: 0x4601a882  mul.s       $f2, $f21, $f1
    ctx->pc = 0x665708u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x66570c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x66570cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x665710: 0x4601a501  sub.s       $f20, $f20, $f1
    ctx->pc = 0x665710u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x665714: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x665714u;
    {
        const bool branch_taken_0x665714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x665718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665714u;
        // 0x665718: 0x4602a500  add.s       $f20, $f20, $f2 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x665714) {
            ctx->pc = 0x665770u;
            goto label_665770;
        }
    }
    ctx->pc = 0x66571Cu;
label_66571c:
    // 0x66571c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x66571cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x665720: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x665720u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x665724: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x665724u;
    {
        const bool branch_taken_0x665724 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x665728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665724u;
        // 0x665728: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665724) {
            ctx->pc = 0x665740u;
            goto label_665740;
        }
    }
    ctx->pc = 0x66572Cu;
    // 0x66572c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x66572cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x665730: 0x0  nop
    ctx->pc = 0x665730u;
    // NOP
    // 0x665734: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x665734u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x665738: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x665738u;
    {
        const bool branch_taken_0x665738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x665738) {
            ctx->pc = 0x665758u;
            goto label_665758;
        }
    }
    ctx->pc = 0x665740u;
label_665740:
    // 0x665740: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x665740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x665744: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x665744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x665748: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x665748u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x66574c: 0x0  nop
    ctx->pc = 0x66574cu;
    // NOP
    // 0x665750: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x665750u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x665754: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x665754u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_665758:
    // 0x665758: 0x3c013a8d  lui         $at, 0x3A8D
    ctx->pc = 0x665758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14989 << 16));
    // 0x66575c: 0x34213dcb  ori         $at, $at, 0x3DCB
    ctx->pc = 0x66575cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15819);
    // 0x665760: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x665760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x665764: 0x0  nop
    ctx->pc = 0x665764u;
    // NOP
    // 0x665768: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x665768u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x66576c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x66576cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_665770:
    // 0x665770: 0xc19911c  jal         func_664470
    ctx->pc = 0x665770u;
    SET_GPR_U32(ctx, 31, 0x665778u);
    ctx->pc = 0x665774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665770u;
    // 0x665774: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664470u, 0x665770u, 0x665778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665778u;
label_665778:
    // 0x665778: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x665778u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66577c: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x66577cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x665780: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x665780u;
    {
        const bool branch_taken_0x665780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x665784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665780u;
        // 0x665784: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665780) {
            ctx->pc = 0x665954u;
            goto label_665954;
        }
    }
    ctx->pc = 0x665788u;
    // 0x665788: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x665788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x66578c: 0x24421360  addiu       $v0, $v0, 0x1360
    ctx->pc = 0x66578cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4960));
    // 0x665790: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x665790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x665794: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x665794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x665798: 0x800008  jr          $a0
    ctx->pc = 0x665798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6657A0u: goto label_6657a0;
            case 0x665888u: goto label_665888;
            case 0x665954u: goto label_665954;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x665798u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6657A0u;
label_6657a0:
    // 0x6657a0: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x6657a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6657a4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6657a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6657a8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6657A8u;
    SET_GPR_U32(ctx, 31, 0x6657B0u);
    ctx->pc = 0x6657ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6657A8u;
    // 0x6657ac: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6657A8u, 0x6657B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6657B0u;
label_6657b0:
    // 0x6657b0: 0xc60c0004  lwc1        $f12, 0x4($s0)
    ctx->pc = 0x6657b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6657b4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6657b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6657b8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x6657b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x6657bc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6657BCu;
    SET_GPR_U32(ctx, 31, 0x6657C4u);
    ctx->pc = 0x6657C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6657BCu;
    // 0x6657c0: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6657BCu, 0x6657C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6657C4u;
label_6657c4:
    // 0x6657c4: 0xc60c002c  lwc1        $f12, 0x2C($s0)
    ctx->pc = 0x6657c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6657c8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6657c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6657cc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x6657ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x6657d0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6657D0u;
    SET_GPR_U32(ctx, 31, 0x6657D8u);
    ctx->pc = 0x6657D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6657D0u;
    // 0x6657d4: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6657D0u, 0x6657D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6657D8u;
label_6657d8:
    // 0x6657d8: 0xc60c003c  lwc1        $f12, 0x3C($s0)
    ctx->pc = 0x6657d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6657dc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6657dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6657e0: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x6657e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x6657e4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6657E4u;
    SET_GPR_U32(ctx, 31, 0x6657ECu);
    ctx->pc = 0x6657E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6657E4u;
    // 0x6657e8: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6657E4u, 0x6657ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6657ECu;
label_6657ec:
    // 0x6657ec: 0xc60c0028  lwc1        $f12, 0x28($s0)
    ctx->pc = 0x6657ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6657f0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6657f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6657f4: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x6657f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x6657f8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6657F8u;
    SET_GPR_U32(ctx, 31, 0x665800u);
    ctx->pc = 0x6657FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6657F8u;
    // 0x6657fc: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6657F8u, 0x665800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665800u;
label_665800:
    // 0x665800: 0xc60c0024  lwc1        $f12, 0x24($s0)
    ctx->pc = 0x665800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x665804: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x665804u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x665808: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x665808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x66580c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x66580Cu;
    SET_GPR_U32(ctx, 31, 0x665814u);
    ctx->pc = 0x665810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66580Cu;
    // 0x665810: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x66580Cu, 0x665814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665814u;
label_665814:
    // 0x665814: 0xc60c0034  lwc1        $f12, 0x34($s0)
    ctx->pc = 0x665814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x665818: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x665818u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x66581c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x66581cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x665820: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x665820u;
    SET_GPR_U32(ctx, 31, 0x665828u);
    ctx->pc = 0x665824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665820u;
    // 0x665824: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x665820u, 0x665828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665828u;
label_665828:
    // 0x665828: 0xc60c0038  lwc1        $f12, 0x38($s0)
    ctx->pc = 0x665828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x66582c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x66582cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x665830: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x665830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x665834: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x665834u;
    SET_GPR_U32(ctx, 31, 0x66583Cu);
    ctx->pc = 0x665838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665834u;
    // 0x665838: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x665834u, 0x66583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66583Cu;
label_66583c:
    // 0x66583c: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x66583cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x665840: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x665840u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x665844: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x665844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x665848: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x665848u;
    SET_GPR_U32(ctx, 31, 0x665850u);
    ctx->pc = 0x66584Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665848u;
    // 0x66584c: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x665848u, 0x665850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665850u;
label_665850:
    // 0x665850: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x665850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x665854: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x665854u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x665858: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x665858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x66585c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x66585Cu;
    SET_GPR_U32(ctx, 31, 0x665864u);
    ctx->pc = 0x665860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66585Cu;
    // 0x665860: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x66585Cu, 0x665864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665864u;
label_665864:
    // 0x665864: 0xc60c0030  lwc1        $f12, 0x30($s0)
    ctx->pc = 0x665864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x665868: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x665868u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x66586c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x66586cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x665870: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x665870u;
    SET_GPR_U32(ctx, 31, 0x665878u);
    ctx->pc = 0x665874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665870u;
    // 0x665874: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x665870u, 0x665878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665878u;
label_665878:
    // 0x665878: 0xc60c0040  lwc1        $f12, 0x40($s0)
    ctx->pc = 0x665878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x66587c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x66587cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x665880: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x665880u;
    {
        const bool branch_taken_0x665880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x665884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665880u;
        // 0x665884: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665880) {
            ctx->pc = 0x665944u;
            goto label_665944;
        }
    }
    ctx->pc = 0x665888u;
label_665888:
    // 0x665888: 0xc60c002c  lwc1        $f12, 0x2C($s0)
    ctx->pc = 0x665888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x66588c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x66588cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x665890: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x665890u;
    SET_GPR_U32(ctx, 31, 0x665898u);
    ctx->pc = 0x665894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665890u;
    // 0x665894: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x665890u, 0x665898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665898u;
label_665898:
    // 0x665898: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x665898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x66589c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x66589cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6658a0: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x6658a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x6658a4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6658A4u;
    SET_GPR_U32(ctx, 31, 0x6658ACu);
    ctx->pc = 0x6658A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6658A4u;
    // 0x6658a8: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6658A4u, 0x6658ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6658ACu;
label_6658ac:
    // 0x6658ac: 0xc60c0014  lwc1        $f12, 0x14($s0)
    ctx->pc = 0x6658acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6658b0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6658b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6658b4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x6658b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x6658b8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6658B8u;
    SET_GPR_U32(ctx, 31, 0x6658C0u);
    ctx->pc = 0x6658BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6658B8u;
    // 0x6658bc: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6658B8u, 0x6658C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6658C0u;
label_6658c0:
    // 0x6658c0: 0xc60c0034  lwc1        $f12, 0x34($s0)
    ctx->pc = 0x6658c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6658c4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6658c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6658c8: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x6658c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x6658cc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6658CCu;
    SET_GPR_U32(ctx, 31, 0x6658D4u);
    ctx->pc = 0x6658D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6658CCu;
    // 0x6658d0: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6658CCu, 0x6658D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6658D4u;
label_6658d4:
    // 0x6658d4: 0xc60c0038  lwc1        $f12, 0x38($s0)
    ctx->pc = 0x6658d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6658d8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6658d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6658dc: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x6658dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x6658e0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6658E0u;
    SET_GPR_U32(ctx, 31, 0x6658E8u);
    ctx->pc = 0x6658E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6658E0u;
    // 0x6658e4: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6658E0u, 0x6658E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6658E8u;
label_6658e8:
    // 0x6658e8: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x6658e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6658ec: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6658ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6658f0: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x6658f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x6658f4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6658F4u;
    SET_GPR_U32(ctx, 31, 0x6658FCu);
    ctx->pc = 0x6658F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6658F4u;
    // 0x6658f8: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6658F4u, 0x6658FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6658FCu;
label_6658fc:
    // 0x6658fc: 0xc60c0030  lwc1        $f12, 0x30($s0)
    ctx->pc = 0x6658fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x665900: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x665900u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x665904: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x665904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x665908: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x665908u;
    SET_GPR_U32(ctx, 31, 0x665910u);
    ctx->pc = 0x66590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665908u;
    // 0x66590c: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x665908u, 0x665910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665910u;
label_665910:
    // 0x665910: 0xc60c001c  lwc1        $f12, 0x1C($s0)
    ctx->pc = 0x665910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x665914: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x665914u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x665918: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x665918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x66591c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x66591Cu;
    SET_GPR_U32(ctx, 31, 0x665924u);
    ctx->pc = 0x665920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66591Cu;
    // 0x665920: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x66591Cu, 0x665924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665924u;
label_665924:
    // 0x665924: 0xc60c0020  lwc1        $f12, 0x20($s0)
    ctx->pc = 0x665924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x665928: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x665928u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x66592c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x66592cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x665930: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x665930u;
    SET_GPR_U32(ctx, 31, 0x665938u);
    ctx->pc = 0x665934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665930u;
    // 0x665934: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x665930u, 0x665938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665938u;
label_665938:
    // 0x665938: 0xc60c0040  lwc1        $f12, 0x40($s0)
    ctx->pc = 0x665938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x66593c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x66593cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x665940: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x665940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_665944:
    // 0x665944: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x665944u;
    SET_GPR_U32(ctx, 31, 0x66594Cu);
    ctx->pc = 0x665948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665944u;
    // 0x665948: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x665944u, 0x66594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66594Cu;
label_66594c:
    // 0x66594c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x66594Cu;
    {
        const bool branch_taken_0x66594c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x665950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66594Cu;
        // 0x665950: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66594c) {
            ctx->pc = 0x665968u;
            goto label_665968;
        }
    }
    ctx->pc = 0x665954u;
label_665954:
    // 0x665954: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x665954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x665958: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x665958u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x66595c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x66595Cu;
    SET_GPR_U32(ctx, 31, 0x665964u);
    ctx->pc = 0x665960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66595Cu;
    // 0x665960: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x66595Cu, 0x665964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665964u;
label_665964:
    // 0x665964: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x665964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_665968:
    // 0x665968: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x665968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x66596c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x66596Cu;
    {
        const bool branch_taken_0x66596c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x665970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66596Cu;
        // 0x665970: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66596c) {
            ctx->pc = 0x665988u;
            goto label_665988;
        }
    }
    ctx->pc = 0x665974u;
    // 0x665974: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x665974u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x665978: 0x0  nop
    ctx->pc = 0x665978u;
    // NOP
    // 0x66597c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x66597cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x665980: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x665980u;
    {
        const bool branch_taken_0x665980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x665980) {
            ctx->pc = 0x6659A0u;
            goto label_6659a0;
        }
    }
    ctx->pc = 0x665988u;
label_665988:
    // 0x665988: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x665988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x66598c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x66598cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x665990: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x665990u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x665994: 0x0  nop
    ctx->pc = 0x665994u;
    // NOP
    // 0x665998: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x665998u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x66599c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x66599cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_6659a0:
    // 0x6659a0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6659A0u;
    SET_GPR_U32(ctx, 31, 0x6659A8u);
    ctx->pc = 0x6659A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6659A0u;
    // 0x6659a4: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6659A0u, 0x6659A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6659A8u;
label_6659a8:
    // 0x6659a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6659a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6659ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6659acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6659b0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x6659b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x6659b4: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x6659B4u;
    SET_GPR_U32(ctx, 31, 0x6659BCu);
    ctx->pc = 0x6659B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6659B4u;
    // 0x6659b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x6659B4u, 0x6659BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6659BCu;
label_6659bc:
    // 0x6659bc: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x6659bcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x6659c0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6659c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6659c4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6659c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6659c8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6659c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6659cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6659ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6659d0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6659d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6659d4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6659d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6659d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6659d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6659dc: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x6659dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6659e0: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x6659e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6659e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6659E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6659E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6659E4u;
        // 0x6659e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6659E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6659ECu;
    // 0x6659ec: 0x0  nop
    ctx->pc = 0x6659ecu;
    // NOP
}
