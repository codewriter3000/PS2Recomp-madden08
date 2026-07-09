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

// Function: sub_006071C8
// Address: 0x6071c8 - 0x6079e0
void sub_006071C8_0x6071c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006071C8_0x6071c8");
#endif

    switch (ctx->pc) {
        case 0x6072ecu: goto label_6072ec;
        case 0x6072fcu: goto label_6072fc;
        case 0x607330u: goto label_607330;
        case 0x607340u: goto label_607340;
        case 0x607350u: goto label_607350;
        case 0x607368u: goto label_607368;
        case 0x60737cu: goto label_60737c;
        case 0x6073a0u: goto label_6073a0;
        case 0x6073b0u: goto label_6073b0;
        case 0x6074e0u: goto label_6074e0;
        case 0x60754cu: goto label_60754c;
        case 0x60755cu: goto label_60755c;
        case 0x60759cu: goto label_60759c;
        case 0x6075b0u: goto label_6075b0;
        case 0x6075c4u: goto label_6075c4;
        case 0x6075ccu: goto label_6075cc;
        case 0x6075e0u: goto label_6075e0;
        case 0x6075e8u: goto label_6075e8;
        case 0x607660u: goto label_607660;
        case 0x607678u: goto label_607678;
        case 0x607684u: goto label_607684;
        case 0x607698u: goto label_607698;
        case 0x6076a8u: goto label_6076a8;
        case 0x6076bcu: goto label_6076bc;
        case 0x6076e4u: goto label_6076e4;
        case 0x6076f4u: goto label_6076f4;
        case 0x607740u: goto label_607740;
        case 0x60774cu: goto label_60774c;
        case 0x607758u: goto label_607758;
        case 0x60776cu: goto label_60776c;
        case 0x607784u: goto label_607784;
        case 0x607794u: goto label_607794;
        case 0x6077acu: goto label_6077ac;
        case 0x6077bcu: goto label_6077bc;
        case 0x607810u: goto label_607810;
        case 0x607820u: goto label_607820;
        case 0x6078b8u: goto label_6078b8;
        default: break;
    }

    ctx->pc = 0x6071c8u;

    // 0x6071c8: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x6071c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x6071cc: 0x240b00de  addiu       $t3, $zero, 0xDE
    ctx->pc = 0x6071ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
    // 0x6071d0: 0xe7b80160  swc1        $f24, 0x160($sp)
    ctx->pc = 0x6071d0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x6071d4: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x6071d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x6071d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6071d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6071dc: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x6071dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x6071e0: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x6071e0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6071e4: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x6071e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x6071e8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x6071e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6071ec: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x6071ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x6071f0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6071f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6071f4: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x6071f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x6071f8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6071f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6071fc: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x6071fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x607200: 0x26830b98  addiu       $v1, $s4, 0xB98
    ctx->pc = 0x607200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 2968));
    // 0x607204: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x607204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x607208: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x607208u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60720c: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x60720cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x607210: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x607210u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607214: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x607214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x607218: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x607218u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60721c: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x60721cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x607220: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x607220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x607224: 0xe7b70158  swc1        $f23, 0x158($sp)
    ctx->pc = 0x607224u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x607228: 0xe7b60150  swc1        $f22, 0x150($sp)
    ctx->pc = 0x607228u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x60722c: 0xe7b50148  swc1        $f21, 0x148($sp)
    ctx->pc = 0x60722cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    // 0x607230: 0xe7b40140  swc1        $f20, 0x140($sp)
    ctx->pc = 0x607230u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x607234: 0xe6d80000  swc1        $f24, 0x0($s6)
    ctx->pc = 0x607234u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x607238: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x607238u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x60723c: 0x84660008  lh          $a2, 0x8($v1)
    ctx->pc = 0x60723cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x607240: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x607240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x607244: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x607244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x607248: 0x22fc2  srl         $a1, $v0, 31
    ctx->pc = 0x607248u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x60724c: 0x126482a  slt         $t1, $t1, $a2
    ctx->pc = 0x60724cu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x607250: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x607250u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x607254: 0x24c30003  addiu       $v1, $a2, 0x3
    ctx->pc = 0x607254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x607258: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x607258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x60725c: 0xc9180b  movn        $v1, $a2, $t1
    ctx->pc = 0x60725cu;
    if (GPR_U64(ctx, 9) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x607260: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x607260u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x607264: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x607264u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x607268: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x607268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x60726c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x60726cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x607270: 0x2c8200de  sltiu       $v0, $a0, 0xDE
    ctx->pc = 0x607270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)222) ? 1 : 0);
    // 0x607274: 0x162200b  movn        $a0, $t3, $v0
    ctx->pc = 0x607274u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 11));
    // 0x607278: 0x2482ff22  addiu       $v0, $a0, -0xDE
    ctx->pc = 0x607278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967074));
    // 0x60727c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x60727Cu;
    {
        const bool branch_taken_0x60727c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x607280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60727Cu;
        // 0x607280: 0xafa80094  sw          $t0, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60727c) {
            ctx->pc = 0x607298u;
            goto label_607298;
        }
    }
    ctx->pc = 0x607284u;
    // 0x607284: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x607284u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607288: 0x0  nop
    ctx->pc = 0x607288u;
    // NOP
    // 0x60728c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x60728cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x607290: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x607290u;
    {
        const bool branch_taken_0x607290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x607290) {
            ctx->pc = 0x6072B4u;
            goto label_6072b4;
        }
    }
    ctx->pc = 0x607298u;
label_607298:
    // 0x607298: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x607298u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x60729c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x60729cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6072a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6072a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6072a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6072a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6072a8: 0x0  nop
    ctx->pc = 0x6072a8u;
    // NOP
    // 0x6072ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6072acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6072b0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6072b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6072b4:
    // 0x6072b4: 0x3c01435f  lui         $at, 0x435F
    ctx->pc = 0x6072b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17247 << 16));
    // 0x6072b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6072b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6072bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6072bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6072c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6072c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6072c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6072c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6072c8: 0x0  nop
    ctx->pc = 0x6072c8u;
    // NOP
    // 0x6072cc: 0x0  nop
    ctx->pc = 0x6072ccu;
    // NOP
    // 0x6072d0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x6072d0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x6072d4: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x6072d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x6072d8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6072d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6072dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6072dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6072e0: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x6072e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x6072e4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x6072E4u;
    SET_GPR_U32(ctx, 31, 0x6072ECu);
    ctx->pc = 0x6072E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6072E4u;
    // 0x6072e8: 0x46010602  mul.s       $f24, $f0, $f1 (Delay Slot)
    ctx->f[24] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x6072E4u, 0x6072ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6072ECu;
label_6072ec:
    // 0x6072ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6072ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6072f0: 0x46180002  mul.s       $f0, $f0, $f24
    ctx->pc = 0x6072f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[24]);
    // 0x6072f4: 0xc181ad8  jal         func_606B60
    ctx->pc = 0x6072F4u;
    SET_GPR_U32(ctx, 31, 0x6072FCu);
    ctx->pc = 0x6072F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6072F4u;
    // 0x6072f8: 0x4600a601  sub.s       $f24, $f20, $f0 (Delay Slot)
    ctx->f[24] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x606B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606B60u, 0x6072F4u, 0x6072FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6072FCu;
label_6072fc:
    // 0x6072fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6072fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607300: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x607300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x607304: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x607304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x607308: 0x26510014  addiu       $s1, $s2, 0x14
    ctx->pc = 0x607308u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x60730c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x60730cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x607310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607314: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x607314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x607318: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x607318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60731c: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x60731cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x607320: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x607320u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x607324: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x607324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x607328: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x607328u;
    SET_GPR_U32(ctx, 31, 0x607330u);
    ctx->pc = 0x60732Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607328u;
    // 0x60732c: 0xe7a10078  swc1        $f1, 0x78($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x607328u, 0x607330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607330u;
label_607330:
    // 0x607330: 0xc68c0310  lwc1        $f12, 0x310($s4)
    ctx->pc = 0x607330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x607334: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x607334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607338: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x607338u;
    SET_GPR_U32(ctx, 31, 0x607340u);
    ctx->pc = 0x60733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607338u;
    // 0x60733c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x607338u, 0x607340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607340u;
label_607340:
    // 0x607340: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x607340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607344: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x607344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607348: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x607348u;
    SET_GPR_U32(ctx, 31, 0x607350u);
    ctx->pc = 0x60734Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607348u;
    // 0x60734c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x607348u, 0x607350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607350u;
label_607350:
    // 0x607350: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x607350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x607354: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x607354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607358: 0xc6810310  lwc1        $f1, 0x310($s4)
    ctx->pc = 0x607358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60735c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x60735cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x607360: 0xc182664  jal         func_609990
    ctx->pc = 0x607360u;
    SET_GPR_U32(ctx, 31, 0x607368u);
    ctx->pc = 0x607364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607360u;
    // 0x607364: 0xe7a00078  swc1        $f0, 0x78($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x609990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609990u, 0x607360u, 0x607368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607368u;
label_607368:
    // 0x607368: 0xe6f40000  swc1        $f20, 0x0($s7)
    ctx->pc = 0x607368u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x60736c: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x60736cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x607370: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x607370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607374: 0xc14750a  jal         func_51D428
    ctx->pc = 0x607374u;
    SET_GPR_U32(ctx, 31, 0x60737Cu);
    ctx->pc = 0x607378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607374u;
    // 0x607378: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x607374u, 0x60737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60737Cu;
label_60737c:
    // 0x60737c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x60737cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x607380: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x607380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x607384: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x607384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x607388: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x607388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60738c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x60738cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x607390: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x607390u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x607394: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x607394u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x607398: 0xc147552  jal         func_51D548
    ctx->pc = 0x607398u;
    SET_GPR_U32(ctx, 31, 0x6073A0u);
    ctx->pc = 0x60739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607398u;
    // 0x60739c: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x607398u, 0x6073A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6073A0u;
label_6073a0:
    // 0x6073a0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x6073a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6073a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6073a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6073a8: 0xc147562  jal         func_51D588
    ctx->pc = 0x6073A8u;
    SET_GPR_U32(ctx, 31, 0x6073B0u);
    ctx->pc = 0x6073ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6073A8u;
    // 0x6073ac: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D588u, 0x6073A8u, 0x6073B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6073B0u;
label_6073b0:
    // 0x6073b0: 0x3c013b43  lui         $at, 0x3B43
    ctx->pc = 0x6073b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15171 << 16));
    // 0x6073b4: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x6073b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x6073b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6073b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6073bc: 0xc7a50048  lwc1        $f5, 0x48($sp)
    ctx->pc = 0x6073bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x6073c0: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x6073c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x6073c4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6073c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6073c8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6073c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6073cc: 0x46172882  mul.s       $f2, $f5, $f23
    ctx->pc = 0x6073ccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[23]);
    // 0x6073d0: 0xc7a40008  lwc1        $f4, 0x8($sp)
    ctx->pc = 0x6073d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x6073d4: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x6073d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x6073d8: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x6073d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x6073dc: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x6073dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6073e0: 0x46060832  c.eq.s      $f1, $f6
    ctx->pc = 0x6073e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6073e4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6073e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6073e8: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x6073e8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x6073ec: 0x46022000  add.s       $f0, $f4, $f2
    ctx->pc = 0x6073ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x6073f0: 0x4501004c  bc1t        . + 4 + (0x4C << 2)
    ctx->pc = 0x6073F0u;
    {
        const bool branch_taken_0x6073f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6073F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6073F0u;
        // 0x6073f4: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6073f0) {
            ctx->pc = 0x607524u;
            goto label_607524;
        }
    }
    ctx->pc = 0x6073F8u;
    // 0x6073f8: 0x46062832  c.eq.s      $f5, $f6
    ctx->pc = 0x6073f8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6073fc: 0x0  nop
    ctx->pc = 0x6073fcu;
    // NOP
    // 0x607400: 0x45010048  bc1t        . + 4 + (0x48 << 2)
    ctx->pc = 0x607400u;
    {
        const bool branch_taken_0x607400 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x607404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607400u;
        // 0x607404: 0xc7a10078  lwc1        $f1, 0x78($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x607400) {
            ctx->pc = 0x607524u;
            goto label_607524;
        }
    }
    ctx->pc = 0x607408u;
    // 0x607408: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x607408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x60740c: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x60740cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x607410: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x607410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x607414: 0x46010101  sub.s       $f4, $f0, $f1
    ctx->pc = 0x607414u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x607418: 0x46002005  abs.s       $f0, $f4
    ctx->pc = 0x607418u;
    ctx->f[0] = FPU_ABS_S(ctx->f[4]);
    // 0x60741c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x60741cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x607420: 0x0  nop
    ctx->pc = 0x607420u;
    // NOP
    // 0x607424: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x607424u;
    {
        const bool branch_taken_0x607424 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x607424) {
            ctx->pc = 0x607524u;
            goto label_607524;
        }
    }
    ctx->pc = 0x60742Cu;
    // 0x60742c: 0x46062034  c.lt.s      $f4, $f6
    ctx->pc = 0x60742cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x607430: 0x0  nop
    ctx->pc = 0x607430u;
    // NOP
    // 0x607434: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x607434u;
    {
        const bool branch_taken_0x607434 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x607434) {
            ctx->pc = 0x607438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x607434u;
            // 0x607438: 0x46020840  add.s       $f1, $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x607440u;
            goto label_607440;
        }
    }
    ctx->pc = 0x60743Cu;
    // 0x60743c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x60743cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
label_607440:
    // 0x607440: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x607440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x607444: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x607444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607448: 0xc7a40048  lwc1        $f4, 0x48($sp)
    ctx->pc = 0x607448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x60744c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60744cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x607450: 0x3c0147db  lui         $at, 0x47DB
    ctx->pc = 0x607450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18395 << 16));
    // 0x607454: 0x3421b7d3  ori         $at, $at, 0xB7D3
    ctx->pc = 0x607454u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47059);
    // 0x607458: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x607458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x60745c: 0x3c013bc3  lui         $at, 0x3BC3
    ctx->pc = 0x60745cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15299 << 16));
    // 0x607460: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x607460u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x607464: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x607464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607468: 0x46042142  mul.s       $f5, $f4, $f4
    ctx->pc = 0x607468u;
    ctx->f[5] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x60746c: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x60746cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x607470: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x607470u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x607474: 0x3c0143a7  lui         $at, 0x43A7
    ctx->pc = 0x607474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17319 << 16));
    // 0x607478: 0x3421b3ad  ori         $at, $at, 0xB3AD
    ctx->pc = 0x607478u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45997);
    // 0x60747c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60747cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x607480: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x607480u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x607484: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x607484u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607488: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x607488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x60748c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x60748cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x607490: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x607490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x607494: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x607494u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x607498: 0x46050500  add.s       $f20, $f0, $f5
    ctx->pc = 0x607498u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x60749c: 0x3c013f93  lui         $at, 0x3F93
    ctx->pc = 0x60749cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16275 << 16));
    // 0x6074a0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x6074a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x6074a4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6074a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6074a8: 0x4601c042  mul.s       $f1, $f24, $f1
    ctx->pc = 0x6074a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[24], ctx->f[1]);
    // 0x6074ac: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x6074acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x6074b0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x6074b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x6074b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6074b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6074b8: 0x4602c082  mul.s       $f2, $f24, $f2
    ctx->pc = 0x6074b8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[24], ctx->f[2]);
    // 0x6074bc: 0x4607a502  mul.s       $f20, $f20, $f7
    ctx->pc = 0x6074bcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[7]);
    // 0x6074c0: 0x46030d40  add.s       $f21, $f1, $f3
    ctx->pc = 0x6074c0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x6074c4: 0x46020581  sub.s       $f22, $f0, $f2
    ctx->pc = 0x6074c4u;
    ctx->f[22] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x6074c8: 0x4606a528  max.s       $f20, $f20, $f6
    ctx->pc = 0x6074c8u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[6]);
    // 0x6074cc: 0x0  nop
    ctx->pc = 0x6074ccu;
    // NOP
    // 0x6074d0: 0x0  nop
    ctx->pc = 0x6074d0u;
    // NOP
    // 0x6074d4: 0x46140504  c1          0x140504
    ctx->pc = 0x6074d4u;
    ctx->f[20] = FPU_SQRT_S(ctx->f[0]);
    // 0x6074d8: 0xc18273a  jal         func_609CE8
    ctx->pc = 0x6074D8u;
    SET_GPR_U32(ctx, 31, 0x6074E0u);
    ctx->pc = 0x6074DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6074D8u;
    // 0x6074dc: 0x4604a500  add.s       $f20, $f20, $f4 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[4]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CE8u, 0x6074D8u, 0x6074E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6074E0u;
label_6074e0:
    // 0x6074e0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x6074E0u;
    {
        const bool branch_taken_0x6074e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6074e0) {
            ctx->pc = 0x6074E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6074E0u;
            // 0x6074e4: 0x4616b802  mul.s       $f0, $f23, $f22 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x607500u;
            goto label_607500;
        }
    }
    ctx->pc = 0x6074E8u;
    // 0x6074e8: 0x4615b842  mul.s       $f1, $f23, $f21
    ctx->pc = 0x6074e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[23], ctx->f[21]);
    // 0x6074ec: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x6074ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6074f0: 0x0  nop
    ctx->pc = 0x6074f0u;
    // NOP
    // 0x6074f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6074F4u;
    {
        const bool branch_taken_0x6074f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6074f4) {
            ctx->pc = 0x6074F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6074F4u;
            // 0x6074f8: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6074FCu;
            goto label_6074fc;
        }
    }
    ctx->pc = 0x6074FCu;
label_6074fc:
    // 0x6074fc: 0x4616b802  mul.s       $f0, $f23, $f22
    ctx->pc = 0x6074fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[22]);
label_607500:
    // 0x607500: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x607500u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x607504: 0x0  nop
    ctx->pc = 0x607504u;
    // NOP
    // 0x607508: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x607508u;
    {
        const bool branch_taken_0x607508 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x607508) {
            ctx->pc = 0x60750Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x607508u;
            // 0x60750c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x607510u;
            goto label_607510;
        }
    }
    ctx->pc = 0x607510u;
label_607510:
    // 0x607510: 0x0  nop
    ctx->pc = 0x607510u;
    // NOP
    // 0x607514: 0x0  nop
    ctx->pc = 0x607514u;
    // NOP
    // 0x607518: 0x4617a003  div.s       $f0, $f20, $f23
    ctx->pc = 0x607518u;
    if (ctx->f[23] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[0] = ctx->f[20] / ctx->f[23];
    // 0x60751c: 0x4600a5c6  mov.s       $f23, $f20
    ctx->pc = 0x60751cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[20]);
    // 0x607520: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x607520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
label_607524:
    // 0x607524: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x607524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x607528: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x607528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60752c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x60752cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x607530: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x607530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607534: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x607534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607538: 0x460cbb02  mul.s       $f12, $f23, $f12
    ctx->pc = 0x607538u;
    ctx->f[12] = FPU_MUL_S(ctx->f[23], ctx->f[12]);
    // 0x60753c: 0x26510014  addiu       $s1, $s2, 0x14
    ctx->pc = 0x60753cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x607540: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x607540u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607544: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x607544u;
    SET_GPR_U32(ctx, 31, 0x60754Cu);
    ctx->pc = 0x607548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607544u;
    // 0x607548: 0x460cbb02  mul.s       $f12, $f23, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[23], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x607544u, 0x60754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60754Cu;
label_60754c:
    // 0x60754c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x60754cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x607550: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x607550u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x607554: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x607554u;
    SET_GPR_U32(ctx, 31, 0x60755Cu);
    ctx->pc = 0x607558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607554u;
    // 0x607558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x607554u, 0x60755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60755Cu;
label_60755c:
    // 0x60755c: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x60755cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x607560: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x607560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607564: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x607564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x607568: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x607568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60756c: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x60756cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x607570: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x607570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x607574: 0xc7a40024  lwc1        $f4, 0x24($sp)
    ctx->pc = 0x607574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x607578: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x607578u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x60757c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x60757cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x607580: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x607580u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x607584: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x607584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x607588: 0xe7a20030  swc1        $f2, 0x30($sp)
    ctx->pc = 0x607588u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x60758c: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x60758cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x607590: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x607590u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x607594: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x607594u;
    SET_GPR_U32(ctx, 31, 0x60759Cu);
    ctx->pc = 0x607598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607594u;
    // 0x607598: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x607594u, 0x60759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60759Cu;
label_60759c:
    // 0x60759c: 0x8e8601c8  lw          $a2, 0x1C8($s4)
    ctx->pc = 0x60759cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x6075a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6075a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6075a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6075a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6075a8: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x6075A8u;
    SET_GPR_U32(ctx, 31, 0x6075B0u);
    ctx->pc = 0x6075ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6075A8u;
    // 0x6075ac: 0x63023  negu        $a2, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x6075A8u, 0x6075B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6075B0u;
label_6075b0:
    // 0x6075b0: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x6075b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6075b4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x6075b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6075b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6075b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6075bc: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x6075BCu;
    SET_GPR_U32(ctx, 31, 0x6075C4u);
    ctx->pc = 0x6075C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6075BCu;
    // 0x6075c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x6075BCu, 0x6075C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6075C4u;
label_6075c4:
    // 0x6075c4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6075C4u;
    SET_GPR_U32(ctx, 31, 0x6075CCu);
    ctx->pc = 0x6075C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6075C4u;
    // 0x6075c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6075C4u, 0x6075CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6075CCu;
label_6075cc:
    // 0x6075cc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x6075ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6075d0: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x6075d0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x6075d4: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x6075d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x6075d8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6075D8u;
    SET_GPR_U32(ctx, 31, 0x6075E0u);
    ctx->pc = 0x6075DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6075D8u;
    // 0x6075dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6075D8u, 0x6075E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6075E0u;
label_6075e0:
    // 0x6075e0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6075E0u;
    SET_GPR_U32(ctx, 31, 0x6075E8u);
    ctx->pc = 0x6075E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6075E0u;
    // 0x6075e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6075E0u, 0x6075E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6075E8u;
label_6075e8:
    // 0x6075e8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x6075e8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x6075ec: 0xc642001c  lwc1        $f2, 0x1C($s2)
    ctx->pc = 0x6075ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6075f0: 0x3c013f94  lui         $at, 0x3F94
    ctx->pc = 0x6075f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16276 << 16));
    // 0x6075f4: 0x342165ae  ori         $at, $at, 0x65AE
    ctx->pc = 0x6075f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26030);
    // 0x6075f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6075f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6075fc: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x6075fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x607600: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x607600u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x607604: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x607604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x607608: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x607608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60760c: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x60760cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x607610: 0x0  nop
    ctx->pc = 0x607610u;
    // NOP
    // 0x607614: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x607614u;
    {
        const bool branch_taken_0x607614 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x607618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607614u;
        // 0x607618: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x607614) {
            ctx->pc = 0x607638u;
            goto label_607638;
        }
    }
    ctx->pc = 0x60761Cu;
    // 0x60761c: 0x0  nop
    ctx->pc = 0x60761cu;
    // NOP
    // 0x607620: 0x0  nop
    ctx->pc = 0x607620u;
    // NOP
    // 0x607624: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x607624u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x607628: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x607628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60762c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60762cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607630: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x607630u;
    {
        const bool branch_taken_0x607630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x607634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607630u;
        // 0x607634: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x607630) {
            ctx->pc = 0x607640u;
            goto label_607640;
        }
    }
    ctx->pc = 0x607638u;
label_607638:
    // 0x607638: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x607638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60763c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60763cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_607640:
    // 0x607640: 0x0  nop
    ctx->pc = 0x607640u;
    // NOP
    // 0x607644: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x607644u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x607648: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x607648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60764c: 0x3c130080  lui         $s3, 0x80
    ctx->pc = 0x60764cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)128 << 16));
    // 0x607650: 0xc7ad0040  lwc1        $f13, 0x40($sp)
    ctx->pc = 0x607650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x607654: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x607654u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x607658: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x607658u;
    SET_GPR_U32(ctx, 31, 0x607660u);
    ctx->pc = 0x60765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607658u;
    // 0x60765c: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x607658u, 0x607660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607660u;
label_607660:
    // 0x607660: 0x8e460038  lw          $a2, 0x38($s2)
    ctx->pc = 0x607660u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x607664: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x607664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x607668: 0x8e450028  lw          $a1, 0x28($s2)
    ctx->pc = 0x607668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x60766c: 0x2118024  and         $s0, $s0, $s1
    ctx->pc = 0x60766cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 17));
    // 0x607670: 0xc181aa8  jal         func_606AA0
    ctx->pc = 0x607670u;
    SET_GPR_U32(ctx, 31, 0x607678u);
    ctx->pc = 0x607674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607670u;
    // 0x607674: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606AA0u, 0x607670u, 0x607678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607678u;
label_607678:
    // 0x607678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x607678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60767c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60767Cu;
    SET_GPR_U32(ctx, 31, 0x607684u);
    ctx->pc = 0x607680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60767Cu;
    // 0x607680: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60767Cu, 0x607684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607684u;
label_607684:
    // 0x607684: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x607684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x607688: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x607688u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x60768c: 0xc7ac0064  lwc1        $f12, 0x64($sp)
    ctx->pc = 0x60768cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x607690: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x607690u;
    SET_GPR_U32(ctx, 31, 0x607698u);
    ctx->pc = 0x607694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607690u;
    // 0x607694: 0xc7ad0060  lwc1        $f13, 0x60($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x607690u, 0x607698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607698u;
label_607698:
    // 0x607698: 0xc64c0018  lwc1        $f12, 0x18($s2)
    ctx->pc = 0x607698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60769c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60769cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6076a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6076A0u;
    SET_GPR_U32(ctx, 31, 0x6076A8u);
    ctx->pc = 0x6076A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6076A0u;
    // 0x6076a4: 0xc64d0014  lwc1        $f13, 0x14($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6076A0u, 0x6076A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6076A8u;
label_6076a8:
    // 0x6076a8: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x6076a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x6076ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6076acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6076b0: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x6076b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6076b4: 0xc18273a  jal         func_609CE8
    ctx->pc = 0x6076B4u;
    SET_GPR_U32(ctx, 31, 0x6076BCu);
    ctx->pc = 0x6076B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6076B4u;
    // 0x6076b8: 0x2118024  and         $s0, $s0, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CE8u, 0x6076B4u, 0x6076BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6076BCu;
label_6076bc:
    // 0x6076bc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6076BCu;
    {
        const bool branch_taken_0x6076bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6076C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6076BCu;
        // 0x6076c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6076bc) {
            ctx->pc = 0x6076ECu;
            goto label_6076ec;
        }
    }
    ctx->pc = 0x6076C4u;
    // 0x6076c4: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x6076c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6076c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6076c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6076cc: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x6076ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6076d0: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x6076d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x6076d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6076d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6076d8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6076d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6076dc: 0xc181bfe  jal         func_606FF8
    ctx->pc = 0x6076DCu;
    SET_GPR_U32(ctx, 31, 0x6076E4u);
    ctx->pc = 0x6076E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6076DCu;
    // 0x6076e0: 0x27a80090  addiu       $t0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606FF8u, 0x6076DCu, 0x6076E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6076E4u;
label_6076e4:
    // 0x6076e4: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x6076E4u;
    {
        const bool branch_taken_0x6076e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6076E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6076E4u;
        // 0x6076e8: 0xe6d40000  swc1        $f20, 0x0($s6) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6076e4) {
            ctx->pc = 0x607950u;
            goto label_607950;
        }
    }
    ctx->pc = 0x6076ECu;
label_6076ec:
    // 0x6076ec: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x6076ECu;
    SET_GPR_U32(ctx, 31, 0x6076F4u);
    ctx->pc = 0x6076F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6076ECu;
    // 0x6076f0: 0x2702023  subu        $a0, $s3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x6076ECu, 0x6076F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6076F4u;
label_6076f4:
    // 0x6076f4: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x6076f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x6076f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6076f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6076fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6076fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607700: 0x0  nop
    ctx->pc = 0x607700u;
    // NOP
    // 0x607704: 0x0  nop
    ctx->pc = 0x607704u;
    // NOP
    // 0x607708: 0x46150303  div.s       $f12, $f0, $f21
    ctx->pc = 0x607708u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[21];
    // 0x60770c: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x60770cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x607710: 0x0  nop
    ctx->pc = 0x607710u;
    // NOP
    // 0x607714: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x607714u;
    {
        const bool branch_taken_0x607714 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x607718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607714u;
        // 0x607718: 0x3c110040  lui         $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607714) {
            ctx->pc = 0x607744u;
            goto label_607744;
        }
    }
    ctx->pc = 0x60771Cu;
    // 0x60771c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x60771cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x607720: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x607720u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x607724: 0x0  nop
    ctx->pc = 0x607724u;
    // NOP
    // 0x607728: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x607728u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60772c: 0x0  nop
    ctx->pc = 0x60772cu;
    // NOP
    // 0x607730: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x607730u;
    {
        const bool branch_taken_0x607730 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x607734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607730u;
        // 0x607734: 0x3c1100c0  lui         $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607730) {
            ctx->pc = 0x607744u;
            goto label_607744;
        }
    }
    ctx->pc = 0x607738u;
    // 0x607738: 0xc1f0eca  jal         func_7C3B28
    ctx->pc = 0x607738u;
    SET_GPR_U32(ctx, 31, 0x607740u);
    ctx->pc = 0x7C3B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B28u, 0x607738u, 0x607740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607740u;
label_607740:
    // 0x607740: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x607740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_607744:
    // 0x607744: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x607744u;
    SET_GPR_U32(ctx, 31, 0x60774Cu);
    ctx->pc = 0x607748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607744u;
    // 0x607748: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x607744u, 0x60774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60774Cu;
label_60774c:
    // 0x60774c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60774cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607750: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x607750u;
    SET_GPR_U32(ctx, 31, 0x607758u);
    ctx->pc = 0x607754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607750u;
    // 0x607754: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x607750u, 0x607758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607758u;
label_607758:
    // 0x607758: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x607758u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x60775c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x60775cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607760: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x607760u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x607764: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x607764u;
    SET_GPR_U32(ctx, 31, 0x60776Cu);
    ctx->pc = 0x607768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607764u;
    // 0x607768: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x607764u, 0x60776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60776Cu;
label_60776c:
    // 0x60776c: 0xc64d0014  lwc1        $f13, 0x14($s2)
    ctx->pc = 0x60776cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x607770: 0x0  nop
    ctx->pc = 0x607770u;
    // NOP
    // 0x607774: 0x0  nop
    ctx->pc = 0x607774u;
    // NOP
    // 0x607778: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x607778u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x60777c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x60777Cu;
    SET_GPR_U32(ctx, 31, 0x607784u);
    ctx->pc = 0x607780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60777Cu;
    // 0x607780: 0xc64c0018  lwc1        $f12, 0x18($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x60777Cu, 0x607784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607784u;
label_607784:
    // 0x607784: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x607784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x607788: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x607788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60778c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x60778Cu;
    SET_GPR_U32(ctx, 31, 0x607794u);
    ctx->pc = 0x607790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60778Cu;
    // 0x607790: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x60778Cu, 0x607794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607794u;
label_607794:
    // 0x607794: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x607794u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x607798: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x607798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60779c: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x60779cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6077a0: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x6077a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x6077a4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6077A4u;
    SET_GPR_U32(ctx, 31, 0x6077ACu);
    ctx->pc = 0x6077A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6077A4u;
    // 0x6077a8: 0xafb00090  sw          $s0, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6077A4u, 0x6077ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6077ACu;
label_6077ac:
    // 0x6077ac: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x6077acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6077b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6077b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6077b4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6077B4u;
    SET_GPR_U32(ctx, 31, 0x6077BCu);
    ctx->pc = 0x6077B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6077B4u;
    // 0x6077b8: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6077B4u, 0x6077BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6077BCu;
label_6077bc:
    // 0x6077bc: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x6077bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6077c0: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x6077c0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6077c4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x6077c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x6077c8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x6077c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x6077cc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6077ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6077d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6077d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6077d4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x6077d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x6077d8: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x6077d8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6077dc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6077DCu;
    {
        const bool branch_taken_0x6077dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6077E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6077DCu;
        // 0x6077e0: 0xafa30090  sw          $v1, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6077dc) {
            ctx->pc = 0x6077F0u;
            goto label_6077f0;
        }
    }
    ctx->pc = 0x6077E4u;
    // 0x6077e4: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x6077e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x6077e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6077e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6077ec: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x6077ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
label_6077f0:
    // 0x6077f0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6077f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6077f4: 0x8c422870  lw          $v0, 0x2870($v0)
    ctx->pc = 0x6077f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912870u));
    // 0x6077f8: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x6077f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x6077fc: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x6077fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x607800: 0x14640046  bne         $v1, $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x607800u;
    {
        const bool branch_taken_0x607800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x607800) {
            ctx->pc = 0x60791Cu;
            goto label_60791c;
        }
    }
    ctx->pc = 0x607808u;
    // 0x607808: 0xc18273a  jal         func_609CE8
    ctx->pc = 0x607808u;
    SET_GPR_U32(ctx, 31, 0x607810u);
    ctx->pc = 0x60780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607808u;
    // 0x60780c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CE8u, 0x607808u, 0x607810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607810u;
label_607810:
    // 0x607810: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x607810u;
    {
        const bool branch_taken_0x607810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x607810) {
            ctx->pc = 0x607864u;
            goto label_607864;
        }
    }
    ctx->pc = 0x607818u;
    // 0x607818: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x607818u;
    SET_GPR_U32(ctx, 31, 0x607820u);
    ctx->pc = 0x60781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607818u;
    // 0x60781c: 0x92900001  lbu         $s0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x607818u, 0x607820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607820u;
label_607820:
    // 0x607820: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x607820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
    // 0x607824: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x607824u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x607828: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x607828u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60782c: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x60782cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x607830: 0x34213d71  ori         $at, $at, 0x3D71
    ctx->pc = 0x607830u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15729);
    // 0x607834: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x607834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607838: 0x4600c002  mul.s       $f0, $f24, $f0
    ctx->pc = 0x607838u;
    ctx->f[0] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    // 0x60783c: 0x460100c0  add.s       $f3, $f0, $f1
    ctx->pc = 0x60783cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x607840: 0x3c013f1c  lui         $at, 0x3F1C
    ctx->pc = 0x607840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16156 << 16));
    // 0x607844: 0x342128f6  ori         $at, $at, 0x28F6
    ctx->pc = 0x607844u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)10486);
    // 0x607848: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x607848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60784c: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x60784cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
    // 0x607850: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x607850u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x607854: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x607854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607858: 0x4600c002  mul.s       $f0, $f24, $f0
    ctx->pc = 0x607858u;
    ctx->f[0] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    // 0x60785c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x60785Cu;
    {
        const bool branch_taken_0x60785c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x607860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60785Cu;
        // 0x607860: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60785c) {
            ctx->pc = 0x607874u;
            goto label_607874;
        }
    }
    ctx->pc = 0x607864u;
label_607864:
    // 0x607864: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x607864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x607868: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x607868u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60786c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x60786cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607870: 0x4600c0c0  add.s       $f3, $f24, $f0
    ctx->pc = 0x607870u;
    ctx->f[3] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
label_607874:
    // 0x607874: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x607874u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x607878: 0xe6d40000  swc1        $f20, 0x0($s6)
    ctx->pc = 0x607878u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x60787c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x60787Cu;
    {
        const bool branch_taken_0x60787c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x607880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60787Cu;
        // 0x607880: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60787c) {
            ctx->pc = 0x607888u;
            goto label_607888;
        }
    }
    ctx->pc = 0x607884u;
    // 0x607884: 0x4603a0a9  min.s       $f2, $f20, $f3
    ctx->pc = 0x607884u;
    ctx->f[2] = std::min(ctx->f[20], ctx->f[3]);
label_607888:
    // 0x607888: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x607888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60788c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x60788cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x607890: 0x3c014a47  lui         $at, 0x4A47
    ctx->pc = 0x607890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19015 << 16));
    // 0x607894: 0x34211c70  ori         $at, $at, 0x1C70
    ctx->pc = 0x607894u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7280);
    // 0x607898: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x607898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60789c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60789cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x6078a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6078a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6078a4: 0x0  nop
    ctx->pc = 0x6078a4u;
    // NOP
    // 0x6078a8: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x6078A8u;
    {
        const bool branch_taken_0x6078a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6078ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6078A8u;
        // 0x6078ac: 0x46001506  mov.s       $f20, $f2 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6078a8) {
            ctx->pc = 0x607950u;
            goto label_607950;
        }
    }
    ctx->pc = 0x6078B0u;
    // 0x6078b0: 0xc182744  jal         func_609D10
    ctx->pc = 0x6078B0u;
    SET_GPR_U32(ctx, 31, 0x6078B8u);
    ctx->pc = 0x6078B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6078B0u;
    // 0x6078b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D10u, 0x6078B0u, 0x6078B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6078B8u;
label_6078b8:
    // 0x6078b8: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x6078B8u;
    {
        const bool branch_taken_0x6078b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6078b8) {
            ctx->pc = 0x6078BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6078B8u;
            // 0x6078bc: 0x8e8201c8  lw          $v0, 0x1C8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x607954u;
            goto label_607954;
        }
    }
    ctx->pc = 0x6078C0u;
    // 0x6078c0: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x6078c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6078c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6078c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6078c8: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x6078c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x6078cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6078ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6078d0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x6078d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6078d4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6078d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6078d8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6078d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6078dc: 0x0  nop
    ctx->pc = 0x6078dcu;
    // NOP
    // 0x6078e0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x6078E0u;
    {
        const bool branch_taken_0x6078e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6078E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6078E0u;
        // 0x6078e4: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6078e0) {
            ctx->pc = 0x6078ECu;
            goto label_6078ec;
        }
    }
    ctx->pc = 0x6078E8u;
    // 0x6078e8: 0x2402ffba  addiu       $v0, $zero, -0x46
    ctx->pc = 0x6078e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967226));
label_6078ec:
    // 0x6078ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6078ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6078f0: 0x0  nop
    ctx->pc = 0x6078f0u;
    // NOP
    // 0x6078f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6078f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6078f8: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x6078f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x6078fc: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x6078fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x607900: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x607900u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607904: 0x0  nop
    ctx->pc = 0x607904u;
    // NOP
    // 0x607908: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x607908u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x60790c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x60790cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x607910: 0xe7a10090  swc1        $f1, 0x90($sp)
    ctx->pc = 0x607910u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x607914: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x607914u;
    {
        const bool branch_taken_0x607914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x607918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607914u;
        // 0x607918: 0x8e8201c8  lw          $v0, 0x1C8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607914) {
            ctx->pc = 0x607954u;
            goto label_607954;
        }
    }
    ctx->pc = 0x60791Cu;
label_60791c:
    // 0x60791c: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x60791cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x607920: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x607920u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x607924: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x607924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x607928: 0x0  nop
    ctx->pc = 0x607928u;
    // NOP
    // 0x60792c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x60792cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x607930: 0x0  nop
    ctx->pc = 0x607930u;
    // NOP
    // 0x607934: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x607934u;
    {
        const bool branch_taken_0x607934 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x607934) {
            ctx->pc = 0x607938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x607934u;
            // 0x607938: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x607950u;
            goto label_607950;
        }
    }
    ctx->pc = 0x60793Cu;
    // 0x60793c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x60793cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x607940: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x607940u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x607944: 0x0  nop
    ctx->pc = 0x607944u;
    // NOP
    // 0x607948: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x607948u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
    // 0x60794c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x60794cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_607950:
    // 0x607950: 0x8e8201c8  lw          $v0, 0x1C8($s4)
    ctx->pc = 0x607950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
label_607954:
    // 0x607954: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x607954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x607958: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x607958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60795c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x60795cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x607960: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x607960u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x607964: 0x8c842870  lw          $a0, 0x2870($a0)
    ctx->pc = 0x607964u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912870u));
    // 0x607968: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x607968u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x60796c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x60796cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x607970: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x607970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x607974: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x607974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x607978: 0xe497000c  swc1        $f23, 0xC($a0)
    ctx->pc = 0x607978u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x60797c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x60797cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x607980: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x607980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x607984: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x607984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x607988: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x607988u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x60798c: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x60798cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x607990: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x607990u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x607994: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x607994u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x607998: 0x0  nop
    ctx->pc = 0x607998u;
    // NOP
    // 0x60799c: 0x0  nop
    ctx->pc = 0x60799cu;
    // NOP
    // 0x6079a0: 0x46170843  div.s       $f1, $f1, $f23
    ctx->pc = 0x6079a0u;
    if (ctx->f[23] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[23];
    // 0x6079a4: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x6079a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6079a8: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x6079a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6079ac: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x6079acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6079b0: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x6079b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6079b4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x6079b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6079b8: 0xc7b80160  lwc1        $f24, 0x160($sp)
    ctx->pc = 0x6079b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x6079bc: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6079bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x6079c0: 0xe4820014  swc1        $f2, 0x14($a0)
    ctx->pc = 0x6079c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x6079c4: 0xc7b70158  lwc1        $f23, 0x158($sp)
    ctx->pc = 0x6079c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x6079c8: 0xc7b60150  lwc1        $f22, 0x150($sp)
    ctx->pc = 0x6079c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6079cc: 0xc7b50148  lwc1        $f21, 0x148($sp)
    ctx->pc = 0x6079ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6079d0: 0xc7b40140  lwc1        $f20, 0x140($sp)
    ctx->pc = 0x6079d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6079d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6079D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6079D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6079D4u;
        // 0x6079d8: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6079D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6079DCu;
    // 0x6079dc: 0x0  nop
    ctx->pc = 0x6079dcu;
    // NOP
}
