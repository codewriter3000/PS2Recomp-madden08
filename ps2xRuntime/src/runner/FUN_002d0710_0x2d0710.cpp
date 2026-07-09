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

// Function: FUN_002d0710
// Address: 0x2d0710 - 0x2d0998
void FUN_002d0710_0x2d0710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d0710_0x2d0710");
#endif

    switch (ctx->pc) {
        case 0x2d077cu: goto label_2d077c;
        case 0x2d0790u: goto label_2d0790;
        case 0x2d07b4u: goto label_2d07b4;
        case 0x2d07f0u: goto label_2d07f0;
        case 0x2d0810u: goto label_2d0810;
        case 0x2d08a0u: goto label_2d08a0;
        case 0x2d08f0u: goto label_2d08f0;
        case 0x2d0908u: goto label_2d0908;
        default: break;
    }

    ctx->pc = 0x2d0710u;

    // 0x2d0710: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2d0710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2d0714: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2d0714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x2d0718: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x2d0718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x2d071c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d071cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0720: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x2d0720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x2d0724: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x2d0724u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0728: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2d0728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2d072c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2d072cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2d0730: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2d0730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x2d0734: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2d0734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0738: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2d0738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x2d073c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2d073cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2d0740: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2d0740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x2d0744: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2d0744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x2d0748: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2d0748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2d074c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x2d074cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x2d0750: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2d0750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2d0754: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x2d0754u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x2d0758: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x2d0758u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x2d075c: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x2d075cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x2d0760: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d0760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0764: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x2d0764u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2d0768: 0xafa8001c  sw          $t0, 0x1C($sp)
    ctx->pc = 0x2d0768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 8));
    // 0x2d076c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2d076cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2d0770: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x2d0770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x2d0774: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2D0774u;
    SET_GPR_U32(ctx, 31, 0x2D077Cu);
    ctx->pc = 0x2D0778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0774u;
    // 0x2d0778: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2D0774u, 0x2D077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D077Cu;
label_2d077c:
    // 0x2d077c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x2d077cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2d0780: 0x18400054  blez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x2D0780u;
    {
        const bool branch_taken_0x2d0780 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2D0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0780u;
        // 0x2d0784: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0780) {
            ctx->pc = 0x2D08D4u;
            goto label_2d08d4;
        }
    }
    ctx->pc = 0x2D0788u;
    // 0x2d0788: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2d0788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2d078c: 0x0  nop
    ctx->pc = 0x2d078cu;
    // NOP
label_2d0790:
    // 0x2d0790: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x2d0790u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x2d0794: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2d0794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d0798: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x2d0798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d079c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x2d079cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2d07a0: 0x92070000  lbu         $a3, 0x0($s0)
    ctx->pc = 0x2d07a0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d07a4: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x2d07a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2d07a8: 0x92080001  lbu         $t0, 0x1($s0)
    ctx->pc = 0x2d07a8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2d07ac: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2D07ACu;
    SET_GPR_U32(ctx, 31, 0x2D07B4u);
    ctx->pc = 0x2D07B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D07ACu;
    // 0x2d07b0: 0x92090002  lbu         $t1, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2D07ACu, 0x2D07B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D07B4u;
label_2d07b4:
    // 0x2d07b4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2d07b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d07b8: 0x12e00035  beqz        $s7, . + 4 + (0x35 << 2)
    ctx->pc = 0x2D07B8u;
    {
        const bool branch_taken_0x2d07b8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D07BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D07B8u;
        // 0x2d07bc: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d07b8) {
            ctx->pc = 0x2D0890u;
            goto label_2d0890;
        }
    }
    ctx->pc = 0x2D07C0u;
    // 0x2d07c0: 0x26260001  addiu       $a2, $s1, 0x1
    ctx->pc = 0x2d07c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d07c4: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x2d07c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d07c8: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x2d07c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x2d07cc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x2d07ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x2d07d0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x2d07d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2d07d4: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x2d07d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d07d8: 0x3c28021  addu        $s0, $fp, $v0
    ctx->pc = 0x2d07d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2d07dc: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x2d07dcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d07e0: 0x24150063  addiu       $s5, $zero, 0x63
    ctx->pc = 0x2d07e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x2d07e4: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x2d07e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d07e8: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x2d07e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d07ec: 0x0  nop
    ctx->pc = 0x2d07ecu;
    // NOP
label_2d07f0:
    // 0x2d07f0: 0x86620004  lh          $v0, 0x4($s3)
    ctx->pc = 0x2d07f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x2d07f4: 0x50560003  beql        $v0, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D07F4u;
    {
        const bool branch_taken_0x2d07f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x2d07f4) {
            ctx->pc = 0x2D07F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D07F4u;
            // 0x2d07f8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0804u;
            goto label_2d0804;
        }
    }
    ctx->pc = 0x2D07FCu;
    // 0x2d07fc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2D07FCu;
    {
        const bool branch_taken_0x2d07fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D07FCu;
        // 0x2d0800: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d07fc) {
            ctx->pc = 0x2D0858u;
            goto label_2d0858;
        }
    }
    ctx->pc = 0x2D0804u;
label_2d0804:
    // 0x2d0804: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d0804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0808: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2D0808u;
    SET_GPR_U32(ctx, 31, 0x2D0810u);
    ctx->pc = 0x2D080Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0808u;
    // 0x2d080c: 0x7fa60030  sq          $a2, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2D0808u, 0x2D0810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0810u;
label_2d0810:
    // 0x2d0810: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2d0810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2d0814: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2D0814u;
    {
        const bool branch_taken_0x2d0814 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0814) {
            ctx->pc = 0x2D0818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0814u;
            // 0x2d0818: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D081Cu;
            goto label_2d081c;
        }
    }
    ctx->pc = 0x2D081Cu;
label_2d081c:
    // 0x2d081c: 0x92650003  lbu         $a1, 0x3($s3)
    ctx->pc = 0x2d081cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x2d0820: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x2d0820u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x2d0824: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2d0824u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d0828: 0x75001a  div         $zero, $v1, $s5
    ctx->pc = 0x2d0828u;
    { int32_t divisor = GPR_S32(ctx, 21);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d082c: 0x1812  mflo        $v1
    ctx->pc = 0x2d082cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2d0830: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2d0830u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d0834: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2d0834u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d0838: 0x0  nop
    ctx->pc = 0x2d0838u;
    // NOP
    // 0x2d083c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2d083cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2d0840: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2d0840u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2d0844: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2d0844u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2d0848: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x2d0848u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2d084c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2d084cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2d0850: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x2d0850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x2d0854: 0x7ba60030  lq          $a2, 0x30($sp)
    ctx->pc = 0x2d0854u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d0858:
    // 0x2d0858: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d0858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d085c: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x2d085cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x2d0860: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2d0860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d0864: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x2d0864u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x2d0868: 0x2c2182a  slt         $v1, $s6, $v0
    ctx->pc = 0x2d0868u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d086c: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x2d086cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x2d0870: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2d0870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2d0874: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x2d0874u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x2d0878: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2d0878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x2d087c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2d087cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2d0880: 0x681ffdb  bgez        $s4, . + 4 + (-0x25 << 2)
    ctx->pc = 0x2D0880u;
    {
        const bool branch_taken_0x2d0880 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x2D0884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0880u;
        // 0x2d0884: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0880) {
            ctx->pc = 0x2D07F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d07f0;
        }
    }
    ctx->pc = 0x2D0888u;
    // 0x2d0888: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2D0888u;
    {
        const bool branch_taken_0x2d0888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0888u;
        // 0x2d088c: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0888) {
            ctx->pc = 0x2D08C0u;
            goto label_2d08c0;
        }
    }
    ctx->pc = 0x2D0890u;
label_2d0890:
    // 0x2d0890: 0x26260001  addiu       $a2, $s1, 0x1
    ctx->pc = 0x2d0890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d0894: 0x3c22021  addu        $a0, $fp, $v0
    ctx->pc = 0x2d0894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2d0898: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x2d0898u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d089c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2d089cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d08a0:
    // 0x2d08a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d08a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d08a4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2d08a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2d08a8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x2d08a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x2d08ac: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2d08acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2d08b0: 0x0  nop
    ctx->pc = 0x2d08b0u;
    // NOP
    // 0x2d08b4: 0x4a1fffa  bgez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D08B4u;
    {
        const bool branch_taken_0x2d08b4 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x2D08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D08B4u;
        // 0x2d08b8: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d08b4) {
            ctx->pc = 0x2D08A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d08a0;
        }
    }
    ctx->pc = 0x2D08BCu;
    // 0x2d08bc: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x2d08bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_2d08c0:
    // 0x2d08c0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2d08c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d08c4: 0x223102a  slt         $v0, $s1, $v1
    ctx->pc = 0x2d08c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2d08c8: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x2D08C8u;
    {
        const bool branch_taken_0x2d08c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D08C8u;
        // 0x2d08cc: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d08c8) {
            ctx->pc = 0x2D0790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d0790;
        }
    }
    ctx->pc = 0x2D08D0u;
    // 0x2d08d0: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x2d08d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_2d08d4:
    // 0x2d08d4: 0x18800023  blez        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2D08D4u;
    {
        const bool branch_taken_0x2d08d4 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2D08D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D08D4u;
        // 0x2d08d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d08d4) {
            ctx->pc = 0x2D0964u;
            goto label_2d0964;
        }
    }
    ctx->pc = 0x2D08DCu;
    // 0x2d08dc: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2d08dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d08e0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2d08e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d08e4: 0x244bfffc  addiu       $t3, $v0, -0x4
    ctx->pc = 0x2d08e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x2d08e8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2d08e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d08ec: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2d08ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2d08f0:
    // 0x2d08f0: 0x24680001  addiu       $t0, $v1, 0x1
    ctx->pc = 0x2d08f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d08f4: 0x3c22821  addu        $a1, $fp, $v0
    ctx->pc = 0x2d08f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2d08f8: 0x3cb3021  addu        $a2, $fp, $t3
    ctx->pc = 0x2d08f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 11)));
    // 0x2d08fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2d08fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0900: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2d0900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d0904: 0x0  nop
    ctx->pc = 0x2d0904u;
    // NOP
label_2d0908:
    // 0x2d0908: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d0908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d090c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D090Cu;
    {
        const bool branch_taken_0x2d090c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d090c) {
            ctx->pc = 0x2D0910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D090Cu;
            // 0x2d0910: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0920u;
            goto label_2d0920;
        }
    }
    ctx->pc = 0x2D0914u;
    // 0x2d0914: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x2d0914u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 9));
    // 0x2d0918: 0xacc90000  sw          $t1, 0x0($a2)
    ctx->pc = 0x2d0918u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 9));
    // 0x2d091c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d091cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2d0920:
    // 0x2d0920: 0x24c60028  addiu       $a2, $a2, 0x28
    ctx->pc = 0x2d0920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 40));
    // 0x2d0924: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2d0924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d0928: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x2d0928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2d092c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x2d092cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2d0930: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x2d0930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x2d0934: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2d0934u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d0938: 0x506a0001  beql        $v1, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x2D0938u;
    {
        const bool branch_taken_0x2d0938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        if (branch_taken_0x2d0938) {
            ctx->pc = 0x2D093Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0938u;
            // 0x2d093c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0940u;
            goto label_2d0940;
        }
    }
    ctx->pc = 0x2D0940u;
label_2d0940:
    // 0x2d0940: 0x1012  mflo        $v0
    ctx->pc = 0x2d0940u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2d0944: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2d0944u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2d0948: 0x4e1ffef  bgez        $a3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2D0948u;
    {
        const bool branch_taken_0x2d0948 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x2D094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0948u;
        // 0x2d094c: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0948) {
            ctx->pc = 0x2D0908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d0908;
        }
    }
    ctx->pc = 0x2D0950u;
    // 0x2d0950: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x2d0950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2d0954: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x2d0954u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0958: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x2d0958u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2d095c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2D095Cu;
    {
        const bool branch_taken_0x2d095c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D095Cu;
        // 0x2d0960: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d095c) {
            ctx->pc = 0x2D08F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d08f0;
        }
    }
    ctx->pc = 0x2D0964u;
label_2d0964:
    // 0x2d0964: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2d0964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2d0968: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2d0968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2d096c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2d096cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2d0970: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2d0970u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2d0974: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2d0974u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2d0978: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2d0978u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2d097c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2d097cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d0980: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x2d0980u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d0984: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x2d0984u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d0988: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2d0988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d098c: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x2d098cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2d0990: 0x3e00008  jr          $ra
    ctx->pc = 0x2D0990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D0994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0990u;
        // 0x2d0994: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0998u;
}
