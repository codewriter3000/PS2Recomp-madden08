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

// Function: FUN_006024c0
// Address: 0x6024c0 - 0x602ae0
void FUN_006024c0_0x6024c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006024c0_0x6024c0");
#endif

    switch (ctx->pc) {
        case 0x602590u: goto label_602590;
        case 0x602620u: goto label_602620;
        case 0x602664u: goto label_602664;
        case 0x602674u: goto label_602674;
        case 0x6026ccu: goto label_6026cc;
        case 0x6026f0u: goto label_6026f0;
        case 0x602704u: goto label_602704;
        case 0x60270cu: goto label_60270c;
        case 0x602754u: goto label_602754;
        case 0x6027bcu: goto label_6027bc;
        case 0x602800u: goto label_602800;
        case 0x60284cu: goto label_60284c;
        case 0x6028c0u: goto label_6028c0;
        case 0x602900u: goto label_602900;
        case 0x60299cu: goto label_60299c;
        case 0x6029b8u: goto label_6029b8;
        case 0x602a34u: goto label_602a34;
        case 0x602a48u: goto label_602a48;
        default: break;
    }

    ctx->pc = 0x6024c0u;

    // 0x6024c0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x6024c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x6024c4: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x6024c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x6024c8: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x6024c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x6024cc: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x6024ccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x6024d0: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x6024d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x6024d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6024d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6024d8: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x6024d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x6024dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6024dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6024e0: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x6024e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x6024e4: 0x311300ff  andi        $s3, $t0, 0xFF
    ctx->pc = 0x6024e4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x6024e8: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x6024e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x6024ec: 0x315600ff  andi        $s6, $t2, 0xFF
    ctx->pc = 0x6024ecu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x6024f0: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x6024f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x6024f4: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x6024f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x6024f8: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x6024f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x6024fc: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x6024fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x602500: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x602500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x602504: 0xe7b60140  swc1        $f22, 0x140($sp)
    ctx->pc = 0x602504u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x602508: 0xe7b50138  swc1        $f21, 0x138($sp)
    ctx->pc = 0x602508u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x60250c: 0xe7b40130  swc1        $f20, 0x130($sp)
    ctx->pc = 0x60250cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x602510: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x602510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x602514: 0x8e43005c  lw          $v1, 0x5C($s2)
    ctx->pc = 0x602514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x602518: 0xafa90080  sw          $t1, 0x80($sp)
    ctx->pc = 0x602518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 9));
    // 0x60251c: 0x245e01b0  addiu       $fp, $v0, 0x1B0
    ctx->pc = 0x60251cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x602520: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x602520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x602524: 0x247701b0  addiu       $s7, $v1, 0x1B0
    ctx->pc = 0x602524u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 432));
    // 0x602528: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x602528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x60252c: 0x16600016  bnez        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x60252Cu;
    {
        const bool branch_taken_0x60252c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x602530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60252Cu;
        // 0x602530: 0xafab0084  sw          $t3, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60252c) {
            ctx->pc = 0x602588u;
            goto label_602588;
        }
    }
    ctx->pc = 0x602534u;
    // 0x602534: 0x90420454  lbu         $v0, 0x454($v0)
    ctx->pc = 0x602534u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1108)));
    // 0x602538: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x602538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x60253c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x60253Cu;
    {
        const bool branch_taken_0x60253c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x602540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60253Cu;
        // 0x602540: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60253c) {
            ctx->pc = 0x602588u;
            goto label_602588;
        }
    }
    ctx->pc = 0x602544u;
    // 0x602544: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x602544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x602548: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x602548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x60254c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60254cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x602550: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x602550u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x602554: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x602554u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x602558: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x602558u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60255c: 0x0  nop
    ctx->pc = 0x60255cu;
    // NOP
    // 0x602560: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x602560u;
    {
        const bool branch_taken_0x602560 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x602564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602560u;
        // 0x602564: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x602560) {
            ctx->pc = 0x602588u;
            goto label_602588;
        }
    }
    ctx->pc = 0x602568u;
    // 0x602568: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x602568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x60256c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60256cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x602570: 0xc6e20004  lwc1        $f2, 0x4($s7)
    ctx->pc = 0x602570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x602574: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x602574u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x602578: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x602578u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60257c: 0x0  nop
    ctx->pc = 0x60257cu;
    // NOP
    // 0x602580: 0x45010033  bc1t        . + 4 + (0x33 << 2)
    ctx->pc = 0x602580u;
    {
        const bool branch_taken_0x602580 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x602580) {
            ctx->pc = 0x602650u;
            goto label_602650;
        }
    }
    ctx->pc = 0x602588u;
label_602588:
    // 0x602588: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x602588u;
    SET_GPR_U32(ctx, 31, 0x602590u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x602588u, 0x602590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602590u;
label_602590:
    // 0x602590: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x602590u;
    {
        const bool branch_taken_0x602590 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x602594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602590u;
        // 0x602594: 0x2c540001  sltiu       $s4, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x602590) {
            ctx->pc = 0x6025A0u;
            goto label_6025a0;
        }
    }
    ctx->pc = 0x602598u;
    // 0x602598: 0x52800012  beql        $s4, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x602598u;
    {
        const bool branch_taken_0x602598 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x602598) {
            ctx->pc = 0x60259Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602598u;
            // 0x60259c: 0x8e44005c  lw          $a0, 0x5C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6025E4u;
            goto label_6025e4;
        }
    }
    ctx->pc = 0x6025A0u;
label_6025a0:
    // 0x6025a0: 0x9223006c  lbu         $v1, 0x6C($s1)
    ctx->pc = 0x6025a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x6025a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6025a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6025a8: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6025A8u;
    {
        const bool branch_taken_0x6025a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6025a8) {
            ctx->pc = 0x6025ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6025A8u;
            // 0x6025ac: 0x8e44005c  lw          $a0, 0x5C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6025E4u;
            goto label_6025e4;
        }
    }
    ctx->pc = 0x6025B0u;
    // 0x6025b0: 0x9242006c  lbu         $v0, 0x6C($s2)
    ctx->pc = 0x6025b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x6025b4: 0x5443000b  bnel        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6025B4u;
    {
        const bool branch_taken_0x6025b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6025b4) {
            ctx->pc = 0x6025B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6025B4u;
            // 0x6025b8: 0x8e44005c  lw          $a0, 0x5C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6025E4u;
            goto label_6025e4;
        }
    }
    ctx->pc = 0x6025BCu;
    // 0x6025bc: 0xc6e00004  lwc1        $f0, 0x4($s7)
    ctx->pc = 0x6025bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6025c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6025c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6025c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6025c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6025c8: 0xc7c20004  lwc1        $f2, 0x4($fp)
    ctx->pc = 0x6025c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6025cc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x6025ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x6025d0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6025d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6025d4: 0x0  nop
    ctx->pc = 0x6025d4u;
    // NOP
    // 0x6025d8: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    ctx->pc = 0x6025D8u;
    {
        const bool branch_taken_0x6025d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6025d8) {
            ctx->pc = 0x602650u;
            goto label_602650;
        }
    }
    ctx->pc = 0x6025E0u;
    // 0x6025e0: 0x8e44005c  lw          $a0, 0x5C($s2)
    ctx->pc = 0x6025e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
label_6025e4:
    // 0x6025e4: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6025e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6025e8: 0x24630300  addiu       $v1, $v1, 0x300
    ctx->pc = 0x6025e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 768));
    // 0x6025ec: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x6025ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6025f0: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x6025f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x6025f4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x6025f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6025f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6025f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6025fc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6025fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x602600: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x602600u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x602604: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x602604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x602608: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x602608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x60260c: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x60260cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x602610: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x602610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x602614: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x602614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x602618: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x602618u;
    SET_GPR_U32(ctx, 31, 0x602620u);
    ctx->pc = 0x60261Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602618u;
    // 0x60261c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x602618u, 0x602620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602620u;
label_602620:
    // 0x602620: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x602620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x602624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x602624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602628: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x602628u;
    {
        const bool branch_taken_0x602628 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x60262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602628u;
        // 0x60262c: 0x46000585  abs.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x602628) {
            ctx->pc = 0x60265Cu;
            goto label_60265c;
        }
    }
    ctx->pc = 0x602630u;
    // 0x602630: 0x3c014155  lui         $at, 0x4155
    ctx->pc = 0x602630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16725 << 16));
    // 0x602634: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x602634u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x602638: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60263c: 0x0  nop
    ctx->pc = 0x60263cu;
    // NOP
    // 0x602640: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x602640u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602644: 0x0  nop
    ctx->pc = 0x602644u;
    // NOP
    // 0x602648: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x602648u;
    {
        const bool branch_taken_0x602648 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x602648) {
            ctx->pc = 0x60265Cu;
            goto label_60265c;
        }
    }
    ctx->pc = 0x602650u;
label_602650:
    // 0x602650: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x602650u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602654: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x602654u;
    {
        const bool branch_taken_0x602654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x602658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602654u;
        // 0x602658: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602654) {
            ctx->pc = 0x602AA8u;
            goto label_602aa8;
        }
    }
    ctx->pc = 0x60265Cu;
label_60265c:
    // 0x60265c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x60265Cu;
    SET_GPR_U32(ctx, 31, 0x602664u);
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x60265Cu, 0x602664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602664u;
label_602664:
    // 0x602664: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x602664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x602668: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x602668u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x60266c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x60266Cu;
    SET_GPR_U32(ctx, 31, 0x602674u);
    ctx->pc = 0x602670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60266Cu;
    // 0x602670: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x60266Cu, 0x602674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602674u;
label_602674:
    // 0x602674: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x602674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x602678: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60267c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x60267cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602680: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x602680u;
    {
        const bool branch_taken_0x602680 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x602684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602680u;
        // 0x602684: 0x4600ad29  min.s       $f20, $f21, $f0 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x602680) {
            ctx->pc = 0x6026B4u;
            goto label_6026b4;
        }
    }
    ctx->pc = 0x602688u;
    // 0x602688: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x602688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x60268c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60268cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602690: 0x0  nop
    ctx->pc = 0x602690u;
    // NOP
    // 0x602694: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x602694u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602698: 0x0  nop
    ctx->pc = 0x602698u;
    // NOP
    // 0x60269c: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x60269Cu;
    {
        const bool branch_taken_0x60269c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60269c) {
            ctx->pc = 0x6026A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60269Cu;
            // 0x6026a0: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6026B8u;
            goto label_6026b8;
        }
    }
    ctx->pc = 0x6026A4u;
    // 0x6026a4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6026a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6026a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6026a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6026ac: 0x0  nop
    ctx->pc = 0x6026acu;
    // NOP
    // 0x6026b0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6026b0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_6026b4:
    // 0x6026b4: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x6026b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_6026b8:
    // 0x6026b8: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x6026b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x6026bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6026bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6026c0: 0x2484040c  addiu       $a0, $a0, 0x40C
    ctx->pc = 0x6026c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1036));
    // 0x6026c4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x6026C4u;
    SET_GPR_U32(ctx, 31, 0x6026CCu);
    ctx->pc = 0x6026C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6026C4u;
    // 0x6026c8: 0x46140501  sub.s       $f20, $f0, $f20 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x6026C4u, 0x6026CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6026CCu;
label_6026cc:
    // 0x6026cc: 0x8e43005c  lw          $v1, 0x5C($s2)
    ctx->pc = 0x6026ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x6026d0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6026D0u;
    {
        const bool branch_taken_0x6026d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6026d0) {
            ctx->pc = 0x6026E8u;
            goto label_6026e8;
        }
    }
    ctx->pc = 0x6026D8u;
    // 0x6026d8: 0x3c013fe0  lui         $at, 0x3FE0
    ctx->pc = 0x6026d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x6026dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6026dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6026e0: 0x0  nop
    ctx->pc = 0x6026e0u;
    // NOP
    // 0x6026e4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6026e4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_6026e8:
    // 0x6026e8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6026E8u;
    SET_GPR_U32(ctx, 31, 0x6026F0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6026E8u, 0x6026F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6026F0u;
label_6026f0:
    // 0x6026f0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6026f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6026f4: 0x54430019  bnel        $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x6026F4u;
    {
        const bool branch_taken_0x6026f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6026f4) {
            ctx->pc = 0x6026F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6026F4u;
            // 0x6026f8: 0x8e22005c  lw          $v0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60275Cu;
            goto label_60275c;
        }
    }
    ctx->pc = 0x6026FCu;
    // 0x6026fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6026FCu;
    SET_GPR_U32(ctx, 31, 0x602704u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6026FCu, 0x602704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602704u;
label_602704:
    // 0x602704: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x602704u;
    SET_GPR_U32(ctx, 31, 0x60270Cu);
    ctx->pc = 0x602708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602704u;
    // 0x602708: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x602704u, 0x60270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60270Cu;
label_60270c:
    // 0x60270c: 0x56020013  bnel        $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x60270Cu;
    {
        const bool branch_taken_0x60270c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x60270c) {
            ctx->pc = 0x602710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60270Cu;
            // 0x602710: 0x8e22005c  lw          $v0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60275Cu;
            goto label_60275c;
        }
    }
    ctx->pc = 0x602714u;
    // 0x602714: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x602714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x602718: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x602718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x60271c: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x60271cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x602720: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x602720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x602724: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x602724u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x602728: 0x6ba70017  ldl         $a3, 0x17($sp)
    ctx->pc = 0x602728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x60272c: 0x6fa70010  ldr         $a3, 0x10($sp)
    ctx->pc = 0x60272cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x602730: 0xb3a70057  sdl         $a3, 0x57($sp)
    ctx->pc = 0x602730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x602734: 0xb7a70050  sdr         $a3, 0x50($sp)
    ctx->pc = 0x602734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x602738: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x602738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60273c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x60273cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602740: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x602740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x602744: 0xdfa60040  ld          $a2, 0x40($sp)
    ctx->pc = 0x602744u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x602748: 0xdfa70050  ld          $a3, 0x50($sp)
    ctx->pc = 0x602748u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60274c: 0xc1802f4  jal         func_600BD0
    ctx->pc = 0x60274Cu;
    SET_GPR_U32(ctx, 31, 0x602754u);
    ctx->pc = 0x602750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60274Cu;
    // 0x602750: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x600BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x600BD0u, 0x60274Cu, 0x602754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602754u;
label_602754:
    // 0x602754: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x602754u;
    {
        const bool branch_taken_0x602754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x602758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602754u;
        // 0x602758: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x602754) {
            ctx->pc = 0x602804u;
            goto label_602804;
        }
    }
    ctx->pc = 0x60275Cu;
label_60275c:
    // 0x60275c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x60275cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x602760: 0x8c440414  lw          $a0, 0x414($v0)
    ctx->pc = 0x602760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1044)));
    // 0x602764: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x602764u;
    {
        const bool branch_taken_0x602764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x602768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602764u;
        // 0x602768: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602764) {
            ctx->pc = 0x60277Cu;
            goto label_60277c;
        }
    }
    ctx->pc = 0x60276Cu;
    // 0x60276c: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x60276Cu;
    {
        const bool branch_taken_0x60276c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x602770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60276Cu;
        // 0x602770: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60276c) {
            ctx->pc = 0x6027C4u;
            goto label_6027c4;
        }
    }
    ctx->pc = 0x602774u;
    // 0x602774: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x602774u;
    {
        const bool branch_taken_0x602774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x602774) {
            ctx->pc = 0x602804u;
            goto label_602804;
        }
    }
    ctx->pc = 0x60277Cu;
label_60277c:
    // 0x60277c: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x60277cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x602780: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x602780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x602784: 0xb3a30047  sdl         $v1, 0x47($sp)
    ctx->pc = 0x602784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x602788: 0xb7a30040  sdr         $v1, 0x40($sp)
    ctx->pc = 0x602788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60278c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x60278cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x602790: 0x6ba80017  ldl         $t0, 0x17($sp)
    ctx->pc = 0x602790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x602794: 0x6fa80010  ldr         $t0, 0x10($sp)
    ctx->pc = 0x602794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x602798: 0xb3a80067  sdl         $t0, 0x67($sp)
    ctx->pc = 0x602798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60279c: 0xb7a80060  sdr         $t0, 0x60($sp)
    ctx->pc = 0x60279cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6027a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6027a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6027a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6027a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6027a8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6027a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6027ac: 0xdfa60040  ld          $a2, 0x40($sp)
    ctx->pc = 0x6027acu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6027b0: 0xdfa70060  ld          $a3, 0x60($sp)
    ctx->pc = 0x6027b0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6027b4: 0xc1802f4  jal         func_600BD0
    ctx->pc = 0x6027B4u;
    SET_GPR_U32(ctx, 31, 0x6027BCu);
    ctx->pc = 0x6027B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6027B4u;
    // 0x6027b8: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x600BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x600BD0u, 0x6027B4u, 0x6027BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6027BCu;
label_6027bc:
    // 0x6027bc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6027BCu;
    {
        const bool branch_taken_0x6027bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6027C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6027BCu;
        // 0x6027c0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6027bc) {
            ctx->pc = 0x602804u;
            goto label_602804;
        }
    }
    ctx->pc = 0x6027C4u;
label_6027c4:
    // 0x6027c4: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6027c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6027c8: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6027c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6027cc: 0xb3a40047  sdl         $a0, 0x47($sp)
    ctx->pc = 0x6027ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6027d0: 0xb7a40040  sdr         $a0, 0x40($sp)
    ctx->pc = 0x6027d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6027d4: 0x6ba90017  ldl         $t1, 0x17($sp)
    ctx->pc = 0x6027d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6027d8: 0x6fa90010  ldr         $t1, 0x10($sp)
    ctx->pc = 0x6027d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6027dc: 0xb3a90077  sdl         $t1, 0x77($sp)
    ctx->pc = 0x6027dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6027e0: 0xb7a90070  sdr         $t1, 0x70($sp)
    ctx->pc = 0x6027e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6027e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6027e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6027e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6027e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6027ec: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6027ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6027f0: 0xdfa60040  ld          $a2, 0x40($sp)
    ctx->pc = 0x6027f0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6027f4: 0xdfa70070  ld          $a3, 0x70($sp)
    ctx->pc = 0x6027f4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6027f8: 0xc180616  jal         func_601858
    ctx->pc = 0x6027F8u;
    SET_GPR_U32(ctx, 31, 0x602800u);
    ctx->pc = 0x6027FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6027F8u;
    // 0x6027fc: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x601858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x601858u, 0x6027F8u, 0x602800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602800u;
label_602800:
    // 0x602800: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x602800u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_602804:
    // 0x602804: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x602804u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602808: 0x0  nop
    ctx->pc = 0x602808u;
    // NOP
    // 0x60280c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x60280cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602810: 0x0  nop
    ctx->pc = 0x602810u;
    // NOP
    // 0x602814: 0x450100a4  bc1t        . + 4 + (0xA4 << 2)
    ctx->pc = 0x602814u;
    {
        const bool branch_taken_0x602814 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x602818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602814u;
        // 0x602818: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602814) {
            ctx->pc = 0x602AA8u;
            goto label_602aa8;
        }
    }
    ctx->pc = 0x60281Cu;
    // 0x60281c: 0x12600019  beqz        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x60281Cu;
    {
        const bool branch_taken_0x60281c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x602820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60281Cu;
        // 0x602820: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60281c) {
            ctx->pc = 0x602884u;
            goto label_602884;
        }
    }
    ctx->pc = 0x602824u;
    // 0x602824: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x602824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x602828: 0x8c430414  lw          $v1, 0x414($v0)
    ctx->pc = 0x602828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1044)));
    // 0x60282c: 0x10640015  beq         $v1, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x60282Cu;
    {
        const bool branch_taken_0x60282c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x602830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60282Cu;
        // 0x602830: 0x3c02ff80  lui         $v0, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60282c) {
            ctx->pc = 0x602884u;
            goto label_602884;
        }
    }
    ctx->pc = 0x602834u;
    // 0x602834: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x602834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x602838: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x602838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x60283c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x60283cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x602840: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x602840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x602844: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x602844u;
    SET_GPR_U32(ctx, 31, 0x60284Cu);
    ctx->pc = 0x602848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602844u;
    // 0x602848: 0x452824  and         $a1, $v0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x602844u, 0x60284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60284Cu;
label_60284c:
    // 0x60284c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x60284cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x602850: 0x3463e38d  ori         $v1, $v1, 0xE38D
    ctx->pc = 0x602850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58253);
    // 0x602854: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x602854u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x602858: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x602858u;
    {
        const bool branch_taken_0x602858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x60285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602858u;
        // 0x60285c: 0xc7a00034  lwc1        $f0, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x602858) {
            ctx->pc = 0x602884u;
            goto label_602884;
        }
    }
    ctx->pc = 0x602860u;
    // 0x602860: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x602860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x602864: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x602864u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602868: 0x0  nop
    ctx->pc = 0x602868u;
    // NOP
    // 0x60286c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x60286Cu;
    {
        const bool branch_taken_0x60286c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60286c) {
            ctx->pc = 0x602884u;
            goto label_602884;
        }
    }
    ctx->pc = 0x602874u;
    // 0x602874: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x602874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x602878: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602878u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60287c: 0x0  nop
    ctx->pc = 0x60287cu;
    // NOP
    // 0x602880: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x602880u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_602884:
    // 0x602884: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x602884u;
    {
        const bool branch_taken_0x602884 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x602888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602884u;
        // 0x602888: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602884) {
            ctx->pc = 0x6028B8u;
            goto label_6028b8;
        }
    }
    ctx->pc = 0x60288Cu;
    // 0x60288c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x60288cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x602890: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602894: 0x0  nop
    ctx->pc = 0x602894u;
    // NOP
    // 0x602898: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x602898u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60289c: 0x0  nop
    ctx->pc = 0x60289cu;
    // NOP
    // 0x6028a0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6028A0u;
    {
        const bool branch_taken_0x6028a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6028a0) {
            ctx->pc = 0x6028B8u;
            goto label_6028b8;
        }
    }
    ctx->pc = 0x6028A8u;
    // 0x6028a8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6028a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6028ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6028acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6028b0: 0x0  nop
    ctx->pc = 0x6028b0u;
    // NOP
    // 0x6028b4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6028b4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_6028b8:
    // 0x6028b8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x6028B8u;
    SET_GPR_U32(ctx, 31, 0x6028C0u);
    ctx->pc = 0x6028BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6028B8u;
    // 0x6028bc: 0x24840404  addiu       $a0, $a0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x6028B8u, 0x6028C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6028C0u;
label_6028c0:
    // 0x6028c0: 0x8e43005c  lw          $v1, 0x5C($s2)
    ctx->pc = 0x6028c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x6028c4: 0x54430055  bnel        $v0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x6028C4u;
    {
        const bool branch_taken_0x6028c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6028c4) {
            ctx->pc = 0x6028C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6028C4u;
            // 0x6028c8: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602A1Cu;
            goto label_602a1c;
        }
    }
    ctx->pc = 0x6028CCu;
    // 0x6028cc: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x6028ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6028d0: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6028D0u;
    {
        const bool branch_taken_0x6028d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6028D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6028D0u;
        // 0x6028d4: 0x8fa70084  lw          $a3, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6028d0) {
            ctx->pc = 0x602914u;
            goto label_602914;
        }
    }
    ctx->pc = 0x6028D8u;
    // 0x6028d8: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x6028d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x6028dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6028dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6028e0: 0x0  nop
    ctx->pc = 0x6028e0u;
    // NOP
    // 0x6028e4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x6028e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6028e8: 0x0  nop
    ctx->pc = 0x6028e8u;
    // NOP
    // 0x6028ec: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x6028ECu;
    {
        const bool branch_taken_0x6028ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6028ec) {
            ctx->pc = 0x602914u;
            goto label_602914;
        }
    }
    ctx->pc = 0x6028F4u;
    // 0x6028f4: 0x8ee50018  lw          $a1, 0x18($s7)
    ctx->pc = 0x6028f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x6028f8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6028F8u;
    SET_GPR_U32(ctx, 31, 0x602900u);
    ctx->pc = 0x6028FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6028F8u;
    // 0x6028fc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6028F8u, 0x602900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602900u;
label_602900:
    // 0x602900: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x602900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x602904: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x602904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x602908: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x602908u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60290c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x60290Cu;
    {
        const bool branch_taken_0x60290c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x602910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60290Cu;
        // 0x602910: 0x8fa70084  lw          $a3, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60290c) {
            ctx->pc = 0x60293Cu;
            goto label_60293c;
        }
    }
    ctx->pc = 0x602914u;
label_602914:
    // 0x602914: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x602914u;
    {
        const bool branch_taken_0x602914 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x602918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602914u;
        // 0x602918: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x602914) {
            ctx->pc = 0x602950u;
            goto label_602950;
        }
    }
    ctx->pc = 0x60291Cu;
    // 0x60291c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x60291cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x602920: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x602920u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x602924: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x602924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x602928: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x602928u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x60292c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x60292cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602930: 0x0  nop
    ctx->pc = 0x602930u;
    // NOP
    // 0x602934: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x602934u;
    {
        const bool branch_taken_0x602934 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x602934) {
            ctx->pc = 0x602950u;
            goto label_602950;
        }
    }
    ctx->pc = 0x60293Cu;
label_60293c:
    // 0x60293c: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x60293cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x602940: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x602940u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x602944: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602948: 0x0  nop
    ctx->pc = 0x602948u;
    // NOP
    // 0x60294c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x60294cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_602950:
    // 0x602950: 0x56c00032  bnel        $s6, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x602950u;
    {
        const bool branch_taken_0x602950 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x602950) {
            ctx->pc = 0x602954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602950u;
            // 0x602954: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602A1Cu;
            goto label_602a1c;
        }
    }
    ctx->pc = 0x602958u;
    // 0x602958: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x602958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x60295c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60295cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602960: 0x0  nop
    ctx->pc = 0x602960u;
    // NOP
    // 0x602964: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x602964u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602968: 0x0  nop
    ctx->pc = 0x602968u;
    // NOP
    // 0x60296c: 0x4502002b  bc1fl       . + 4 + (0x2B << 2)
    ctx->pc = 0x60296Cu;
    {
        const bool branch_taken_0x60296c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60296c) {
            ctx->pc = 0x602970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60296Cu;
            // 0x602970: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602A1Cu;
            goto label_602a1c;
        }
    }
    ctx->pc = 0x602974u;
    // 0x602974: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x602974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x602978: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60297c: 0x0  nop
    ctx->pc = 0x60297cu;
    // NOP
    // 0x602980: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x602980u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x602984: 0x0  nop
    ctx->pc = 0x602984u;
    // NOP
    // 0x602988: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x602988u;
    {
        const bool branch_taken_0x602988 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602988u;
        // 0x60298c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602988) {
            ctx->pc = 0x602A18u;
            goto label_602a18;
        }
    }
    ctx->pc = 0x602990u;
    // 0x602990: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x602990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x602994: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x602994u;
    SET_GPR_U32(ctx, 31, 0x60299Cu);
    ctx->pc = 0x602998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602994u;
    // 0x602998: 0x8e45005c  lw          $a1, 0x5C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x602994u, 0x60299Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60299Cu;
label_60299c:
    // 0x60299c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x60299Cu;
    {
        const bool branch_taken_0x60299c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6029A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60299Cu;
        // 0x6029a0: 0x8fa80084  lw          $t0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60299c) {
            ctx->pc = 0x6029E0u;
            goto label_6029e0;
        }
    }
    ctx->pc = 0x6029A4u;
    // 0x6029a4: 0x15000009  bnez        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6029A4u;
    {
        const bool branch_taken_0x6029a4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x6029a4) {
            ctx->pc = 0x6029CCu;
            goto label_6029cc;
        }
    }
    ctx->pc = 0x6029ACu;
    // 0x6029ac: 0x8ee50018  lw          $a1, 0x18($s7)
    ctx->pc = 0x6029acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x6029b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6029B0u;
    SET_GPR_U32(ctx, 31, 0x6029B8u);
    ctx->pc = 0x6029B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6029B0u;
    // 0x6029b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6029B0u, 0x6029B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6029B8u;
label_6029b8:
    // 0x6029b8: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x6029b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x6029bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6029bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6029c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6029c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6029c4: 0x54600015  bnel        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x6029C4u;
    {
        const bool branch_taken_0x6029c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6029c4) {
            ctx->pc = 0x6029C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6029C4u;
            // 0x6029c8: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602A1Cu;
            goto label_602a1c;
        }
    }
    ctx->pc = 0x6029CCu;
label_6029cc:
    // 0x6029cc: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x6029ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x6029d0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6029d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6029d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6029d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6029d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6029D8u;
    {
        const bool branch_taken_0x6029d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6029DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6029D8u;
        // 0x6029dc: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6029d8) {
            ctx->pc = 0x602A18u;
            goto label_602a18;
        }
    }
    ctx->pc = 0x6029E0u;
label_6029e0:
    // 0x6029e0: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x6029E0u;
    {
        const bool branch_taken_0x6029e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6029E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6029E0u;
        // 0x6029e4: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6029e0) {
            ctx->pc = 0x602A04u;
            goto label_602a04;
        }
    }
    ctx->pc = 0x6029E8u;
    // 0x6029e8: 0x1120000b  beqz        $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x6029E8u;
    {
        const bool branch_taken_0x6029e8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x6029ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6029E8u;
        // 0x6029ec: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6029e8) {
            ctx->pc = 0x602A18u;
            goto label_602a18;
        }
    }
    ctx->pc = 0x6029F0u;
    // 0x6029f0: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x6029f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6029f4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6029f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6029f8: 0x0  nop
    ctx->pc = 0x6029f8u;
    // NOP
    // 0x6029fc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x6029FCu;
    {
        const bool branch_taken_0x6029fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6029fc) {
            ctx->pc = 0x602A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6029FCu;
            // 0x602a00: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x602A1Cu;
            goto label_602a1c;
        }
    }
    ctx->pc = 0x602A04u;
label_602a04:
    // 0x602a04: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x602a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x602a08: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x602a08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x602a0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602a0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602a10: 0x0  nop
    ctx->pc = 0x602a10u;
    // NOP
    // 0x602a14: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x602a14u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_602a18:
    // 0x602a18: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x602a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_602a1c:
    // 0x602a1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x602a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x602a20: 0x8c900400  lw          $s0, 0x400($a0)
    ctx->pc = 0x602a20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1024)));
    // 0x602a24: 0x1602001f  bne         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x602A24u;
    {
        const bool branch_taken_0x602a24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x602A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602A24u;
        // 0x602a28: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x602a24) {
            ctx->pc = 0x602AA4u;
            goto label_602aa4;
        }
    }
    ctx->pc = 0x602A2Cu;
    // 0x602a2c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x602A2Cu;
    SET_GPR_U32(ctx, 31, 0x602A34u);
    ctx->pc = 0x602A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x602A2Cu;
    // 0x602a30: 0x24840404  addiu       $a0, $a0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x602A2Cu, 0x602A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602A34u;
label_602a34:
    // 0x602a34: 0x8e43005c  lw          $v1, 0x5C($s2)
    ctx->pc = 0x602a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x602a38: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x602A38u;
    {
        const bool branch_taken_0x602a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x602a38) {
            ctx->pc = 0x602A8Cu;
            goto label_602a8c;
        }
    }
    ctx->pc = 0x602A40u;
    // 0x602a40: 0xc187750  jal         func_61DD40
    ctx->pc = 0x602A40u;
    SET_GPR_U32(ctx, 31, 0x602A48u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x602A40u, 0x602A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x602A48u;
label_602a48:
    // 0x602a48: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x602a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x602a4c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x602a4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x602a50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602a50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602a54: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x602A54u;
    {
        const bool branch_taken_0x602a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x602A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602A54u;
        // 0x602a58: 0x8e45005c  lw          $a1, 0x5C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x602a54) {
            ctx->pc = 0x602A64u;
            goto label_602a64;
        }
    }
    ctx->pc = 0x602A5Cu;
    // 0x602a5c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x602a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x602a60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602a60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_602a64:
    // 0x602a64: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x602a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x602a68: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x602a68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x602a6c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x602A6Cu;
    {
        const bool branch_taken_0x602a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x602A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602A6Cu;
        // 0x602a70: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x602a6c) {
            ctx->pc = 0x602AA0u;
            goto label_602aa0;
        }
    }
    ctx->pc = 0x602A74u;
    // 0x602a74: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x602a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x602a78: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x602a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x602a7c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x602A7Cu;
    {
        const bool branch_taken_0x602a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x602a7c) {
            ctx->pc = 0x602A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x602A7Cu;
            // 0x602a80: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x602AA0u;
            goto label_602aa0;
        }
    }
    ctx->pc = 0x602A84u;
    // 0x602a84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x602A84u;
    {
        const bool branch_taken_0x602a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x602A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602A84u;
        // 0x602a88: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x602a84) {
            ctx->pc = 0x602AA4u;
            goto label_602aa4;
        }
    }
    ctx->pc = 0x602A8Cu;
label_602a8c:
    // 0x602a8c: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x602a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x602a90: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x602a90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x602a94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x602a94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x602a98: 0x0  nop
    ctx->pc = 0x602a98u;
    // NOP
    // 0x602a9c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x602a9cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_602aa0:
    // 0x602aa0: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x602aa0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_602aa4:
    // 0x602aa4: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x602aa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_602aa8:
    // 0x602aa8: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x602aa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x602aac: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x602aacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x602ab0: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x602ab0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x602ab4: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x602ab4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x602ab8: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x602ab8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x602abc: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x602abcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x602ac0: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x602ac0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x602ac4: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x602ac4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x602ac8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x602ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x602acc: 0xc7b60140  lwc1        $f22, 0x140($sp)
    ctx->pc = 0x602accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x602ad0: 0xc7b50138  lwc1        $f21, 0x138($sp)
    ctx->pc = 0x602ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x602ad4: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x602ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x602ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x602AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x602ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x602AD8u;
        // 0x602adc: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x602AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x602AE0u;
}
