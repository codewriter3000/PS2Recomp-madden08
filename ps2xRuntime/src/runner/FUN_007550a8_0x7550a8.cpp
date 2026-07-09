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

// Function: FUN_007550a8
// Address: 0x7550a8 - 0x7558e0
void FUN_007550a8_0x7550a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007550a8_0x7550a8");
#endif

    switch (ctx->pc) {
        case 0x7551c8u: goto label_7551c8;
        case 0x75525cu: goto label_75525c;
        case 0x7554b0u: goto label_7554b0;
        case 0x7555e0u: goto label_7555e0;
        case 0x7556e0u: goto label_7556e0;
        case 0x7557d8u: goto label_7557d8;
        default: break;
    }

    ctx->pc = 0x7550a8u;

    // 0x7550a8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x7550a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x7550ac: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x7550acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x7550b0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x7550b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x7550b4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7550b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7550b8: 0x8fb90118  lw          $t9, 0x118($sp)
    ctx->pc = 0x7550b8u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x7550bc: 0x2a83021  addu        $a2, $s5, $t0
    ctx->pc = 0x7550bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 8)));
    // 0x7550c0: 0x151100  sll         $v0, $s5, 4
    ctx->pc = 0x7550c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x7550c4: 0x27280008  addiu       $t0, $t9, 0x8
    ctx->pc = 0x7550c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 25), 8));
    // 0x7550c8: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x7550c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x7550cc: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x7550ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7550d0: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x7550d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x7550d4: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x7550d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x7550d8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x7550d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7550dc: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x7550dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x7550e0: 0x2727fff8  addiu       $a3, $t9, -0x8
    ctx->pc = 0x7550e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967288));
    // 0x7550e4: 0x2c91821  addu        $v1, $s6, $t1
    ctx->pc = 0x7550e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 9)));
    // 0x7550e8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x7550e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x7550ec: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7550ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7550f0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x7550f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x7550f4: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x7550f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x7550f8: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x7550f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x7550fc: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x7550fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x755100: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x755100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x755104: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x755104u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x755108: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x755108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x75510c: 0xc2f023  subu        $fp, $a2, $v0
    ctx->pc = 0x75510cu;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x755110: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x755110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x755114: 0x8fb00130  lw          $s0, 0x130($sp)
    ctx->pc = 0x755114u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x755118: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x755118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x75511c: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x75511cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x755120: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x755120u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755124: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x755124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x755128: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x755128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x75512c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x75512cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x755130: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x755130u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755134: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x755134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x755138: 0x149100  sll         $s2, $s4, 4
    ctx->pc = 0x755138u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x75513c: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x75513cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x755140: 0x14b942  srl         $s7, $s4, 5
    ctx->pc = 0x755140u;
    SET_GPR_S32(ctx, 23, (int32_t)SRL32(GPR_U32(ctx, 20), 5));
    // 0x755144: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x755144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x755148: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x755148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75514c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x75514cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x755150: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x755150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x755154: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x755154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x755158: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x755158u;
    {
        const bool branch_taken_0x755158 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x75515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755158u;
        // 0x75515c: 0xafa50010  sw          $a1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755158) {
            ctx->pc = 0x755174u;
            goto label_755174;
        }
    }
    ctx->pc = 0x755160u;
    // 0x755160: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x755160u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x755164: 0x0  nop
    ctx->pc = 0x755164u;
    // NOP
    // 0x755168: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x755168u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75516c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x75516Cu;
    {
        const bool branch_taken_0x75516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75516c) {
            ctx->pc = 0x755194u;
            goto label_755194;
        }
    }
    ctx->pc = 0x755174u;
label_755174:
    // 0x755174: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x755174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x755178: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x755178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x75517c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x75517cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x755180: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x755180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x755184: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x755184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x755188: 0x0  nop
    ctx->pc = 0x755188u;
    // NOP
    // 0x75518c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75518cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x755190: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x755190u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_755194:
    // 0x755194: 0x0  nop
    ctx->pc = 0x755194u;
    // NOP
    // 0x755198: 0x0  nop
    ctx->pc = 0x755198u;
    // NOP
    // 0x75519c: 0x46006003  div.s       $f0, $f12, $f0
    ctx->pc = 0x75519cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[0] = ctx->f[12] / ctx->f[0];
    // 0x7551a0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7551a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7551a4: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x7551a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x7551a8: 0x8fa60128  lw          $a2, 0x128($sp)
    ctx->pc = 0x7551a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x7551ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x7551acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7551b0: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7551B0u;
    {
        const bool branch_taken_0x7551b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7551B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7551B0u;
        // 0x7551b4: 0xafa50040  sw          $a1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7551b0) {
            ctx->pc = 0x7551D0u;
            goto label_7551d0;
        }
    }
    ctx->pc = 0x7551B8u;
    // 0x7551b8: 0x7fb90060  sq          $t9, 0x60($sp)
    ctx->pc = 0x7551b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 25));
    // 0x7551bc: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x7551bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7551c0: 0xc1d540e  jal         func_755038
    ctx->pc = 0x7551C0u;
    SET_GPR_U32(ctx, 31, 0x7551C8u);
    ctx->pc = 0x7551C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7551C0u;
    // 0x7551c4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755038u, 0x7551C0u, 0x7551C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7551C8u;
label_7551c8:
    // 0x7551c8: 0x7bb90060  lq          $t9, 0x60($sp)
    ctx->pc = 0x7551c8u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7551cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7551ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7551d0:
    // 0x7551d0: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x7551d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
    // 0x7551d4: 0x111142  srl         $v0, $s1, 5
    ctx->pc = 0x7551d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 5));
    // 0x7551d8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7551d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7551dc: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7551dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7551e0: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x7551e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7551e4: 0x2503e  dsrl32      $t2, $v0, 0
    ctx->pc = 0x7551e4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7551e8: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x7551e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7551ec: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x7551ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7551f0: 0x3403801a  ori         $v1, $zero, 0x801A
    ctx->pc = 0x7551f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32794);
    // 0x7551f4: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x7551f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
    // 0x7551f8: 0xfe620008  sd          $v0, 0x8($s3)
    ctx->pc = 0x7551f8u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 2));
    // 0x7551fc: 0x26710010  addiu       $s1, $s3, 0x10
    ctx->pc = 0x7551fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x755200: 0x141182  srl         $v0, $s4, 6
    ctx->pc = 0x755200u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 20), 6));
    // 0x755204: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x755204u;
    {
        const bool branch_taken_0x755204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x755208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755204u;
        // 0x755208: 0xfe630000  sd          $v1, 0x0($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755204) {
            ctx->pc = 0x755230u;
            goto label_755230;
        }
    }
    ctx->pc = 0x75520Cu;
    // 0x75520c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x75520cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x755210: 0x3403ff00  ori         $v1, $zero, 0xFF00
    ctx->pc = 0x755210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x755214: 0x319fc  dsll32      $v1, $v1, 7
    ctx->pc = 0x755214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 7));
    // 0x755218: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x755218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x75521c: 0x31a78  dsll        $v1, $v1, 9
    ctx->pc = 0x75521cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 9);
    // 0x755220: 0x2143a  dsrl        $v0, $v0, 16
    ctx->pc = 0x755220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 16);
    // 0x755224: 0x1421025  or          $v0, $t2, $v0
    ctx->pc = 0x755224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
    // 0x755228: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x755228u;
    {
        const bool branch_taken_0x755228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755228u;
        // 0x75522c: 0x435025  or          $t2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755228) {
            ctx->pc = 0x755244u;
            goto label_755244;
        }
    }
    ctx->pc = 0x755230u;
label_755230:
    // 0x755230: 0x3402ff00  ori         $v0, $zero, 0xFF00
    ctx->pc = 0x755230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x755234: 0x211fc  dsll32      $v0, $v0, 7
    ctx->pc = 0x755234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 7));
    // 0x755238: 0x34428080  ori         $v0, $v0, 0x8080
    ctx->pc = 0x755238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32896);
    // 0x75523c: 0x21278  dsll        $v0, $v0, 9
    ctx->pc = 0x75523cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 9);
    // 0x755240: 0x1425025  or          $t2, $t2, $v0
    ctx->pc = 0x755240u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
label_755244:
    // 0x755244: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x755244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x755248: 0xfe2a0000  sd          $t2, 0x0($s1)
    ctx->pc = 0x755248u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 10));
    // 0x75524c: 0xfe220008  sd          $v0, 0x8($s1)
    ctx->pc = 0x75524cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
    // 0x755250: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x755250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x755254: 0xc1f00a4  jal         func_7C0290
    ctx->pc = 0x755254u;
    SET_GPR_U32(ctx, 31, 0x75525Cu);
    ctx->pc = 0x755258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755254u;
    // 0x755258: 0x7fb90060  sq          $t9, 0x60($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0290u, 0x755254u, 0x75525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75525Cu;
label_75525c:
    // 0x75525c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x75525cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x755260: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x755260u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755264: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x755264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x755268: 0x73938  dsll        $a3, $a3, 4
    ctx->pc = 0x755268u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 4);
    // 0x75526c: 0x2a41821  addu        $v1, $s5, $a0
    ctx->pc = 0x75526cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x755270: 0xfe220010  sd          $v0, 0x10($s1)
    ctx->pc = 0x755270u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 2));
    // 0x755274: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x755274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x755278: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x755278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x75527c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x75527cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x755280: 0x2c62821  addu        $a1, $s6, $a2
    ctx->pc = 0x755280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
    // 0x755284: 0x31cba  dsrl        $v1, $v1, 18
    ctx->pc = 0x755284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 18);
    // 0x755288: 0x2686ffff  addiu       $a2, $s4, -0x1
    ctx->pc = 0x755288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x75528c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x75528cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x755290: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x755290u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x755294: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x755294u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x755298: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x755298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75529c: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x75529cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x7552a0: 0x42638  dsll        $a0, $a0, 24
    ctx->pc = 0x7552a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 24);
    // 0x7552a4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7552a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7552a8: 0x2408004e  addiu       $t0, $zero, 0x4E
    ctx->pc = 0x7552a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x7552ac: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x7552acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7552b0: 0xe43825  or          $a3, $a3, $a0
    ctx->pc = 0x7552b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
    // 0x7552b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x7552b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x7552b8: 0x528bc  dsll32      $a1, $a1, 2
    ctx->pc = 0x7552b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 2));
    // 0x7552bc: 0x6343a  dsrl        $a2, $a2, 16
    ctx->pc = 0x7552bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 16);
    // 0x7552c0: 0xfe080008  sd          $t0, 0x8($s0)
    ctx->pc = 0x7552c0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 8));
    // 0x7552c4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x7552c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7552c8: 0xe53825  or          $a3, $a3, $a1
    ctx->pc = 0x7552c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x7552cc: 0x24090047  addiu       $t1, $zero, 0x47
    ctx->pc = 0x7552ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x7552d0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x7552d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x7552d4: 0x240a0042  addiu       $t2, $zero, 0x42
    ctx->pc = 0x7552d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7552d8: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x7552d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7552dc: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x7552dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x7552e0: 0x34630068  ori         $v1, $v1, 0x68
    ctx->pc = 0x7552e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)104);
    // 0x7552e4: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x7552e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x7552e8: 0x240b0040  addiu       $t3, $zero, 0x40
    ctx->pc = 0x7552e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7552ec: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x7552ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7552f0: 0x24080060  addiu       $t0, $zero, 0x60
    ctx->pc = 0x7552f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x7552f4: 0x240d0008  addiu       $t5, $zero, 0x8
    ctx->pc = 0x7552f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7552f8: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x7552f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7552fc: 0xfe220020  sd          $v0, 0x20($s1)
    ctx->pc = 0x7552fcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 2));
    // 0x755300: 0x26300090  addiu       $s0, $s1, 0x90
    ctx->pc = 0x755300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x755304: 0xfe290028  sd          $t1, 0x28($s1)
    ctx->pc = 0x755304u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 9));
    // 0x755308: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x755308u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75530c: 0xfe230040  sd          $v1, 0x40($s1)
    ctx->pc = 0x75530cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 3));
    // 0x755310: 0x240e00ff  addiu       $t6, $zero, 0xFF
    ctx->pc = 0x755310u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x755314: 0xfe2a0048  sd          $t2, 0x48($s1)
    ctx->pc = 0x755314u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 72), GPR_U64(ctx, 10));
    // 0x755318: 0xfe250058  sd          $a1, 0x58($s1)
    ctx->pc = 0x755318u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 88), GPR_U64(ctx, 5));
    // 0x75531c: 0xfe260060  sd          $a2, 0x60($s1)
    ctx->pc = 0x75531cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 96), GPR_U64(ctx, 6));
    // 0x755320: 0xfe2b0068  sd          $t3, 0x68($s1)
    ctx->pc = 0x755320u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 104), GPR_U64(ctx, 11));
    // 0x755324: 0xfe280070  sd          $t0, 0x70($s1)
    ctx->pc = 0x755324u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 112), GPR_U64(ctx, 8));
    // 0x755328: 0xfe2c0078  sd          $t4, 0x78($s1)
    ctx->pc = 0x755328u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 120), GPR_U64(ctx, 12));
    // 0x75532c: 0xfe270080  sd          $a3, 0x80($s1)
    ctx->pc = 0x75532cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 128), GPR_U64(ctx, 7));
    // 0x755330: 0xfe2d0088  sd          $t5, 0x88($s1)
    ctx->pc = 0x755330u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 136), GPR_U64(ctx, 13));
    // 0x755334: 0xfe200030  sd          $zero, 0x30($s1)
    ctx->pc = 0x755334u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 48), GPR_U64(ctx, 0));
    // 0x755338: 0xfe200050  sd          $zero, 0x50($s1)
    ctx->pc = 0x755338u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 80), GPR_U64(ctx, 0));
    // 0x75533c: 0xfe240038  sd          $a0, 0x38($s1)
    ctx->pc = 0x75533cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 4));
    // 0x755340: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x755340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x755344: 0x148e0016  bne         $a0, $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x755344u;
    {
        const bool branch_taken_0x755344 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 14));
        ctx->pc = 0x755348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755344u;
        // 0x755348: 0x7bb90060  lq          $t9, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755344) {
            ctx->pc = 0x7553A0u;
            goto label_7553a0;
        }
    }
    ctx->pc = 0x75534Cu;
    // 0x75534c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x75534cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x755350: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x755350u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x755354: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x755354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x755358: 0x62982  srl         $a1, $a2, 6
    ctx->pc = 0x755358u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 6));
    // 0x75535c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x75535Cu;
    {
        const bool branch_taken_0x75535c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x755360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75535Cu;
        // 0x755360: 0x2203e  dsrl32      $a0, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75535c) {
            ctx->pc = 0x755380u;
            goto label_755380;
        }
    }
    ctx->pc = 0x755364u;
    // 0x755364: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x755364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x755368: 0x3403d502  ori         $v1, $zero, 0xD502
    ctx->pc = 0x755368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)54530);
    // 0x75536c: 0x31cf8  dsll        $v1, $v1, 19
    ctx->pc = 0x75536cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 19);
    // 0x755370: 0x214ba  dsrl        $v0, $v0, 18
    ctx->pc = 0x755370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 18);
    // 0x755374: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x755374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x755378: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x755378u;
    {
        const bool branch_taken_0x755378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755378u;
        // 0x75537c: 0x432025  or          $a0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755378) {
            ctx->pc = 0x755390u;
            goto label_755390;
        }
    }
    ctx->pc = 0x755380u;
label_755380:
    // 0x755380: 0x3402d502  ori         $v0, $zero, 0xD502
    ctx->pc = 0x755380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)54530);
    // 0x755384: 0x214f8  dsll        $v0, $v0, 19
    ctx->pc = 0x755384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 19);
    // 0x755388: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x755388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x75538c: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x75538cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_755390:
    // 0x755390: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x755390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x755394: 0xfde40000  sd          $a0, 0x0($t7)
    ctx->pc = 0x755394u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 4));
    // 0x755398: 0xfde20008  sd          $v0, 0x8($t7)
    ctx->pc = 0x755398u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 8), GPR_U64(ctx, 2));
    // 0x75539c: 0x25f00010  addiu       $s0, $t7, 0x10
    ctx->pc = 0x75539cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_7553a0:
    // 0x7553a0: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x7553a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x7553a4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x7553a4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7553a8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x7553a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7553ac: 0x24090200  addiu       $t1, $zero, 0x200
    ctx->pc = 0x7553acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x7553b0: 0x38450002  xori        $a1, $v0, 0x2
    ctx->pc = 0x7553b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x7553b4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7553b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7553b8: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x7553b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7553bc: 0x24020150  addiu       $v0, $zero, 0x150
    ctx->pc = 0x7553bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x7553c0: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x7553c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x7553c4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7553c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7553c8: 0x45200a  movz        $a0, $v0, $a1
    ctx->pc = 0x7553c8u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x7553cc: 0x31238  dsll        $v0, $v1, 8
    ctx->pc = 0x7553ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 8);
    // 0x7553d0: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x7553d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7553d4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x7553d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7553d8: 0xfe040000  sd          $a0, 0x0($s0)
    ctx->pc = 0x7553d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 4));
    // 0x7553dc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7553dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x7553e0: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x7553e0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
    // 0x7553e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7553e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7553e8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7553e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7553ec: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x7553ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7553f0: 0x3403fe00  ori         $v1, $zero, 0xFE00
    ctx->pc = 0x7553f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65024);
    // 0x7553f4: 0x31fb8  dsll        $v1, $v1, 30
    ctx->pc = 0x7553f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 30);
    // 0x7553f8: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x7553f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x7553fc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7553fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x755400: 0xfe040008  sd          $a0, 0x8($s0)
    ctx->pc = 0x755400u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 4));
    // 0x755404: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x755404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x755408: 0xfe000000  sd          $zero, 0x0($s0)
    ctx->pc = 0x755408u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 0));
    // 0x75540c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x75540cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x755410: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x755410u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x755414: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x755414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x755418: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x755418u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x75541c: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x75541cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x755420: 0x4237c  dsll32      $a0, $a0, 13
    ctx->pc = 0x755420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 13));
    // 0x755424: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x755424u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x755428: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x755428u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x75542c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x75542cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755430: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x755430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x755434: 0x731023  subu        $v0, $v1, $s3
    ctx->pc = 0x755434u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x755438: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x755438u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x75543c: 0xd95823  subu        $t3, $a2, $t9
    ctx->pc = 0x75543cu;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 25)));
    // 0x755440: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x755440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x755444: 0xafab0054  sw          $t3, 0x54($sp)
    ctx->pc = 0x755444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 11));
    // 0x755448: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x755448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x75544c: 0xa6620000  sh          $v0, 0x0($s3)
    ctx->pc = 0x75544cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x755450: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x755450u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755454: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x755454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x755458: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x755458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x75545c: 0x26670010  addiu       $a3, $s3, 0x10
    ctx->pc = 0x75545cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x755460: 0x591023  subu        $v0, $v0, $t9
    ctx->pc = 0x755460u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 25)));
    // 0x755464: 0x791823  subu        $v1, $v1, $t9
    ctx->pc = 0x755464u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 25)));
    // 0x755468: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x755468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x75546c: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x75546cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    // 0x755470: 0xfe650008  sd          $a1, 0x8($s3)
    ctx->pc = 0x755470u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 5));
    // 0x755474: 0xfe640000  sd          $a0, 0x0($s3)
    ctx->pc = 0x755474u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 4));
    // 0x755478: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x755478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x75547c: 0x12e0002d  beqz        $s7, . + 4 + (0x2D << 2)
    ctx->pc = 0x75547Cu;
    {
        const bool branch_taken_0x75547c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x755480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75547Cu;
        // 0x755480: 0x2c950002  sltiu       $s5, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75547c) {
            ctx->pc = 0x755534u;
            goto label_755534;
        }
    }
    ctx->pc = 0x755484u;
    // 0x755484: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x755484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x755488: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x755488u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x75548c: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x75548cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x755490: 0x240c0005  addiu       $t4, $zero, 0x5
    ctx->pc = 0x755490u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x755494: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x755494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x755498: 0x2a438  dsll        $s4, $v0, 16
    ctx->pc = 0x755498u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << 16);
    // 0x75549c: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x75549cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x7554a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7554a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7554a4: 0x38c38  dsll        $s1, $v1, 16
    ctx->pc = 0x7554a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << 16);
    // 0x7554a8: 0x2843a  dsrl        $s0, $v0, 16
    ctx->pc = 0x7554a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) >> 16);
    // 0x7554ac: 0x1e7a40  sll         $t7, $fp, 9
    ctx->pc = 0x7554acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 30), 9));
label_7554b0:
    // 0x7554b0: 0x13e1018  mult        $v0, $t1, $fp
    ctx->pc = 0x7554b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7554b4: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7554B4u;
    {
        const bool branch_taken_0x7554b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7554b4) {
            ctx->pc = 0x7554B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7554B4u;
            // 0x7554b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7554BCu;
            goto label_7554bc;
        }
    }
    ctx->pc = 0x7554BCu;
label_7554bc:
    // 0x7554bc: 0x112001b  divu        $zero, $t0, $s2
    ctx->pc = 0x7554bcu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x7554c0: 0xfced0008  sd          $t5, 0x8($a3)
    ctx->pc = 0x7554c0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 13));
    // 0x7554c4: 0x25250200  addiu       $a1, $t1, 0x200
    ctx->pc = 0x7554c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 512));
    // 0x7554c8: 0x1303025  or          $a2, $t1, $s0
    ctx->pc = 0x7554c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) | GPR_U64(ctx, 16));
    // 0x7554cc: 0xb2182b  sltu        $v1, $a1, $s2
    ctx->pc = 0x7554ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7554d0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x7554d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7554d4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x7554d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x7554d8: 0x243480a  movz        $t1, $s2, $v1
    ctx->pc = 0x7554d8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 18));
    // 0x7554dc: 0x10f4021  addu        $t0, $t0, $t7
    ctx->pc = 0x7554dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    // 0x7554e0: 0x157182b  sltu        $v1, $t2, $s7
    ctx->pc = 0x7554e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x7554e4: 0x2012  mflo        $a0
    ctx->pc = 0x7554e4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x7554e8: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x7554e8u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x7554ec: 0x1642021  addu        $a0, $t3, $a0
    ctx->pc = 0x7554ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x7554f0: 0x942025  or          $a0, $a0, $s4
    ctx->pc = 0x7554f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 20));
    // 0x7554f4: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x7554f4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x7554f8: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x7554f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x7554fc: 0xfcee0000  sd          $t6, 0x0($a3)
    ctx->pc = 0x7554fcu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 14));
    // 0x755500: 0xfcec0008  sd          $t4, 0x8($a3)
    ctx->pc = 0x755500u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 12));
    // 0x755504: 0x25ce0200  addiu       $t6, $t6, 0x200
    ctx->pc = 0x755504u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 512));
    // 0x755508: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x755508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x75550c: 0xfced0008  sd          $t5, 0x8($a3)
    ctx->pc = 0x75550cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 13));
    // 0x755510: 0x1012  mflo        $v0
    ctx->pc = 0x755510u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x755514: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x755514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x755518: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x755518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x75551c: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x75551cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x755520: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x755520u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x755524: 0xfce60000  sd          $a2, 0x0($a3)
    ctx->pc = 0x755524u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 6));
    // 0x755528: 0xfcec0008  sd          $t4, 0x8($a3)
    ctx->pc = 0x755528u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 12));
    // 0x75552c: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x75552Cu;
    {
        const bool branch_taken_0x75552c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x755530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75552Cu;
        // 0x755530: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75552c) {
            ctx->pc = 0x7554B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7554b0;
        }
    }
    ctx->pc = 0x755534u;
label_755534:
    // 0x755534: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x755534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755538: 0x2131023  subu        $v0, $s0, $s3
    ctx->pc = 0x755538u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x75553c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x75553cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755540: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x755540u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x755544: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x755544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x755548: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x755548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x75554c: 0x16a000ca  bnez        $s5, . + 4 + (0xCA << 2)
    ctx->pc = 0x75554Cu;
    {
        const bool branch_taken_0x75554c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x755550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75554Cu;
        // 0x755550: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75554c) {
            ctx->pc = 0x755878u;
            goto label_755878;
        }
    }
    ctx->pc = 0x755554u;
    // 0x755554: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x755554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x755558: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x755558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x75555c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x75555cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x755560: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x755560u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x755564: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x755564u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x755568: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x755568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x75556c: 0x26090010  addiu       $t1, $s0, 0x10
    ctx->pc = 0x75556cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x755570: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x755570u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
    // 0x755574: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x755574u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755578: 0x596821  addu        $t5, $v0, $t9
    ctx->pc = 0x755578u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 25)));
    // 0x75557c: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x75557cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x755580: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x755580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x755584: 0x24020150  addiu       $v0, $zero, 0x150
    ctx->pc = 0x755584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x755588: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x755588u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x75558c: 0x1a0a02d  daddu       $s4, $t5, $zero
    ctx->pc = 0x75558cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755590: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x755590u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x755594: 0x994021  addu        $t0, $a0, $t9
    ctx->pc = 0x755594u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 25)));
    // 0x755598: 0x240b0200  addiu       $t3, $zero, 0x200
    ctx->pc = 0x755598u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x75559c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x75559cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7555a0: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x7555a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7555a4: 0x8fa60120  lw          $a2, 0x120($sp)
    ctx->pc = 0x7555a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x7555a8: 0xb93821  addu        $a3, $a1, $t9
    ctx->pc = 0x7555a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 25)));
    // 0x7555ac: 0x12e0002d  beqz        $s7, . + 4 + (0x2D << 2)
    ctx->pc = 0x7555ACu;
    {
        const bool branch_taken_0x7555ac = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7555B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7555ACu;
        // 0x7555b0: 0x2cd90003  sltiu       $t9, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 25, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7555ac) {
            ctx->pc = 0x755664u;
            goto label_755664;
        }
    }
    ctx->pc = 0x7555B4u;
    // 0x7555b4: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x7555b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7555b8: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x7555b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7555bc: 0x3b438  dsll        $s6, $v1, 16
    ctx->pc = 0x7555bcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << 16);
    // 0x7555c0: 0x2c438  dsll        $t8, $v0, 16
    ctx->pc = 0x7555c0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) << 16);
    // 0x7555c4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x7555c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7555c8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x7555c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7555cc: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x7555ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7555d0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7555d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7555d4: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x7555d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7555d8: 0x1e9a40  sll         $s3, $fp, 9
    ctx->pc = 0x7555d8u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 30), 9));
    // 0x7555dc: 0x2ac3a  dsrl        $s5, $v0, 16
    ctx->pc = 0x7555dcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) >> 16);
label_7555e0:
    // 0x7555e0: 0x17e1018  mult        $v0, $t3, $fp
    ctx->pc = 0x7555e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7555e4: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7555E4u;
    {
        const bool branch_taken_0x7555e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7555e4) {
            ctx->pc = 0x7555E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7555E4u;
            // 0x7555e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7555ECu;
            goto label_7555ec;
        }
    }
    ctx->pc = 0x7555ECu;
label_7555ec:
    // 0x7555ec: 0x152001b  divu        $zero, $t2, $s2
    ctx->pc = 0x7555ecu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x7555f0: 0xfd300008  sd          $s0, 0x8($t1)
    ctx->pc = 0x7555f0u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 16));
    // 0x7555f4: 0x25650200  addiu       $a1, $t3, 0x200
    ctx->pc = 0x7555f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 512));
    // 0x7555f8: 0x1753025  or          $a2, $t3, $s5
    ctx->pc = 0x7555f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) | GPR_U64(ctx, 21));
    // 0x7555fc: 0xb2182b  sltu        $v1, $a1, $s2
    ctx->pc = 0x7555fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x755600: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x755600u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755604: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x755604u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x755608: 0x243580a  movz        $t3, $s2, $v1
    ctx->pc = 0x755608u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 18));
    // 0x75560c: 0x1535021  addu        $t2, $t2, $s3
    ctx->pc = 0x75560cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 19)));
    // 0x755610: 0x197182b  sltu        $v1, $t4, $s7
    ctx->pc = 0x755610u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x755614: 0x2012  mflo        $a0
    ctx->pc = 0x755614u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x755618: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x755618u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x75561c: 0x1a42021  addu        $a0, $t5, $a0
    ctx->pc = 0x75561cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x755620: 0x982025  or          $a0, $a0, $t8
    ctx->pc = 0x755620u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 24));
    // 0x755624: 0xfd240000  sd          $a0, 0x0($t1)
    ctx->pc = 0x755624u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 4));
    // 0x755628: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x755628u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x75562c: 0xfd2e0000  sd          $t6, 0x0($t1)
    ctx->pc = 0x75562cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 14));
    // 0x755630: 0xfd2f0008  sd          $t7, 0x8($t1)
    ctx->pc = 0x755630u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 15));
    // 0x755634: 0x25ce0200  addiu       $t6, $t6, 0x200
    ctx->pc = 0x755634u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 512));
    // 0x755638: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x755638u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x75563c: 0xfd300008  sd          $s0, 0x8($t1)
    ctx->pc = 0x75563cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 16));
    // 0x755640: 0x1012  mflo        $v0
    ctx->pc = 0x755640u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x755644: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x755644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x755648: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x755648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
    // 0x75564c: 0xfd220000  sd          $v0, 0x0($t1)
    ctx->pc = 0x75564cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 2));
    // 0x755650: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x755650u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x755654: 0xfd260000  sd          $a2, 0x0($t1)
    ctx->pc = 0x755654u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 6));
    // 0x755658: 0xfd2f0008  sd          $t7, 0x8($t1)
    ctx->pc = 0x755658u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 15));
    // 0x75565c: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x75565Cu;
    {
        const bool branch_taken_0x75565c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x755660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75565Cu;
        // 0x755660: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75565c) {
            ctx->pc = 0x7555E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7555e0;
        }
    }
    ctx->pc = 0x755664u;
label_755664:
    // 0x755664: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x755664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755668: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x755668u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x75566c: 0x200702d  daddu       $t6, $s0, $zero
    ctx->pc = 0x75566cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755670: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x755670u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x755674: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x755674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x755678: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x755678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x75567c: 0x1720007e  bnez        $t9, . + 4 + (0x7E << 2)
    ctx->pc = 0x75567Cu;
    {
        const bool branch_taken_0x75567c = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        ctx->pc = 0x755680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75567Cu;
        // 0x755680: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75567c) {
            ctx->pc = 0x755878u;
            goto label_755878;
        }
    }
    ctx->pc = 0x755684u;
    // 0x755684: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x755684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x755688: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x755688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x75568c: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x75568cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x755690: 0xfdc30008  sd          $v1, 0x8($t6)
    ctx->pc = 0x755690u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 3));
    // 0x755694: 0x26090010  addiu       $t1, $s0, 0x10
    ctx->pc = 0x755694u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x755698: 0xfdc20000  sd          $v0, 0x0($t6)
    ctx->pc = 0x755698u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 2));
    // 0x75569c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x75569cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7556a0: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x7556a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x7556a4: 0x240b0200  addiu       $t3, $zero, 0x200
    ctx->pc = 0x7556a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x7556a8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x7556a8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7556ac: 0x12e0002d  beqz        $s7, . + 4 + (0x2D << 2)
    ctx->pc = 0x7556ACu;
    {
        const bool branch_taken_0x7556ac = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7556B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7556ACu;
        // 0x7556b0: 0x2c580004  sltiu       $t8, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 24, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7556ac) {
            ctx->pc = 0x755764u;
            goto label_755764;
        }
    }
    ctx->pc = 0x7556B4u;
    // 0x7556b4: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x7556b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x7556b8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x7556b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7556bc: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x7556bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7556c0: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x7556c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7556c4: 0x3ac38  dsll        $s5, $v1, 16
    ctx->pc = 0x7556c4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << 16);
    // 0x7556c8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7556c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7556cc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x7556ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7556d0: 0x2b438  dsll        $s6, $v0, 16
    ctx->pc = 0x7556d0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << 16);
    // 0x7556d4: 0x1e8a40  sll         $s1, $fp, 9
    ctx->pc = 0x7556d4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 30), 9));
    // 0x7556d8: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x7556d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7556dc: 0x29c3a  dsrl        $s3, $v0, 16
    ctx->pc = 0x7556dcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) >> 16);
label_7556e0:
    // 0x7556e0: 0x17e1018  mult        $v0, $t3, $fp
    ctx->pc = 0x7556e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7556e4: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7556E4u;
    {
        const bool branch_taken_0x7556e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7556e4) {
            ctx->pc = 0x7556E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7556E4u;
            // 0x7556e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7556ECu;
            goto label_7556ec;
        }
    }
    ctx->pc = 0x7556ECu;
label_7556ec:
    // 0x7556ec: 0x152001b  divu        $zero, $t2, $s2
    ctx->pc = 0x7556ecu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x7556f0: 0xfd300008  sd          $s0, 0x8($t1)
    ctx->pc = 0x7556f0u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 16));
    // 0x7556f4: 0x25650200  addiu       $a1, $t3, 0x200
    ctx->pc = 0x7556f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 512));
    // 0x7556f8: 0x1733025  or          $a2, $t3, $s3
    ctx->pc = 0x7556f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) | GPR_U64(ctx, 19));
    // 0x7556fc: 0xb2182b  sltu        $v1, $a1, $s2
    ctx->pc = 0x7556fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x755700: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x755700u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755704: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x755704u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x755708: 0x243580a  movz        $t3, $s2, $v1
    ctx->pc = 0x755708u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 18));
    // 0x75570c: 0x1515021  addu        $t2, $t2, $s1
    ctx->pc = 0x75570cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 17)));
    // 0x755710: 0x197182b  sltu        $v1, $t4, $s7
    ctx->pc = 0x755710u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x755714: 0x2012  mflo        $a0
    ctx->pc = 0x755714u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x755718: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x755718u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x75571c: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x75571cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x755720: 0x962025  or          $a0, $a0, $s6
    ctx->pc = 0x755720u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 22));
    // 0x755724: 0xfd240000  sd          $a0, 0x0($t1)
    ctx->pc = 0x755724u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 4));
    // 0x755728: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x755728u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x75572c: 0xfd2d0000  sd          $t5, 0x0($t1)
    ctx->pc = 0x75572cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 13));
    // 0x755730: 0xfd2f0008  sd          $t7, 0x8($t1)
    ctx->pc = 0x755730u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 15));
    // 0x755734: 0x25ad0200  addiu       $t5, $t5, 0x200
    ctx->pc = 0x755734u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 512));
    // 0x755738: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x755738u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x75573c: 0xfd300008  sd          $s0, 0x8($t1)
    ctx->pc = 0x75573cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 16));
    // 0x755740: 0x1012  mflo        $v0
    ctx->pc = 0x755740u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x755744: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x755744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x755748: 0x551025  or          $v0, $v0, $s5
    ctx->pc = 0x755748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 21));
    // 0x75574c: 0xfd220000  sd          $v0, 0x0($t1)
    ctx->pc = 0x75574cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 2));
    // 0x755750: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x755750u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x755754: 0xfd260000  sd          $a2, 0x0($t1)
    ctx->pc = 0x755754u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 6));
    // 0x755758: 0xfd2f0008  sd          $t7, 0x8($t1)
    ctx->pc = 0x755758u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 15));
    // 0x75575c: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x75575Cu;
    {
        const bool branch_taken_0x75575c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x755760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75575Cu;
        // 0x755760: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75575c) {
            ctx->pc = 0x7556E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7556e0;
        }
    }
    ctx->pc = 0x755764u;
label_755764:
    // 0x755764: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x755764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755768: 0x20e1023  subu        $v0, $s0, $t6
    ctx->pc = 0x755768u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x75576c: 0x200682d  daddu       $t5, $s0, $zero
    ctx->pc = 0x75576cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755770: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x755770u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x755774: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x755774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x755778: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x755778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x75577c: 0x1700003e  bnez        $t8, . + 4 + (0x3E << 2)
    ctx->pc = 0x75577Cu;
    {
        const bool branch_taken_0x75577c = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        ctx->pc = 0x755780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75577Cu;
        // 0x755780: 0xa5c20000  sh          $v0, 0x0($t6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75577c) {
            ctx->pc = 0x755878u;
            goto label_755878;
        }
    }
    ctx->pc = 0x755784u;
    // 0x755784: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x755784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x755788: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x755788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x75578c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x75578cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x755790: 0xfda20000  sd          $v0, 0x0($t5)
    ctx->pc = 0x755790u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 2));
    // 0x755794: 0x26090010  addiu       $t1, $s0, 0x10
    ctx->pc = 0x755794u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x755798: 0xfda30008  sd          $v1, 0x8($t5)
    ctx->pc = 0x755798u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 3));
    // 0x75579c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x75579cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7557a0: 0x240b0200  addiu       $t3, $zero, 0x200
    ctx->pc = 0x7557a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x7557a4: 0x12e0002e  beqz        $s7, . + 4 + (0x2E << 2)
    ctx->pc = 0x7557A4u;
    {
        const bool branch_taken_0x7557a4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7557A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7557A4u;
        // 0x7557a8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7557a4) {
            ctx->pc = 0x755860u;
            goto label_755860;
        }
    }
    ctx->pc = 0x7557ACu;
    // 0x7557ac: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x7557acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7557b0: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x7557b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7557b4: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x7557b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7557b8: 0x23c38  dsll        $a3, $v0, 16
    ctx->pc = 0x7557b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << 16);
    // 0x7557bc: 0x5203c  dsll32      $a0, $a1, 0
    ctx->pc = 0x7557bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 0));
    // 0x7557c0: 0x3a438  dsll        $s4, $v1, 16
    ctx->pc = 0x7557c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << 16);
    // 0x7557c4: 0x49c3a  dsrl        $s3, $a0, 16
    ctx->pc = 0x7557c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) >> 16);
    // 0x7557c8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x7557c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7557cc: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x7557ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7557d0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7557d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7557d4: 0x1e8a40  sll         $s1, $fp, 9
    ctx->pc = 0x7557d4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 30), 9));
label_7557d8:
    // 0x7557d8: 0x17e1018  mult        $v0, $t3, $fp
    ctx->pc = 0x7557d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7557dc: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7557DCu;
    {
        const bool branch_taken_0x7557dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7557dc) {
            ctx->pc = 0x7557E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7557DCu;
            // 0x7557e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7557E4u;
            goto label_7557e4;
        }
    }
    ctx->pc = 0x7557E4u;
label_7557e4:
    // 0x7557e4: 0x152001b  divu        $zero, $t2, $s2
    ctx->pc = 0x7557e4u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x7557e8: 0xfd300008  sd          $s0, 0x8($t1)
    ctx->pc = 0x7557e8u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 16));
    // 0x7557ec: 0x25650200  addiu       $a1, $t3, 0x200
    ctx->pc = 0x7557ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 512));
    // 0x7557f0: 0x1733025  or          $a2, $t3, $s3
    ctx->pc = 0x7557f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) | GPR_U64(ctx, 19));
    // 0x7557f4: 0xb2182b  sltu        $v1, $a1, $s2
    ctx->pc = 0x7557f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7557f8: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x7557f8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7557fc: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x7557fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x755800: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x755800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x755804: 0x243580a  movz        $t3, $s2, $v1
    ctx->pc = 0x755804u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 18));
    // 0x755808: 0x1515021  addu        $t2, $t2, $s1
    ctx->pc = 0x755808u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 17)));
    // 0x75580c: 0x197182b  sltu        $v1, $t4, $s7
    ctx->pc = 0x75580cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x755810: 0x2012  mflo        $a0
    ctx->pc = 0x755810u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x755814: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x755814u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x755818: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x755818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x75581c: 0x872025  or          $a0, $a0, $a3
    ctx->pc = 0x75581cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 7));
    // 0x755820: 0xfd240000  sd          $a0, 0x0($t1)
    ctx->pc = 0x755820u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 4));
    // 0x755824: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x755824u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x755828: 0xfd2e0000  sd          $t6, 0x0($t1)
    ctx->pc = 0x755828u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 14));
    // 0x75582c: 0xfd2f0008  sd          $t7, 0x8($t1)
    ctx->pc = 0x75582cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 15));
    // 0x755830: 0x25ce0200  addiu       $t6, $t6, 0x200
    ctx->pc = 0x755830u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 512));
    // 0x755834: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x755834u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x755838: 0xfd300008  sd          $s0, 0x8($t1)
    ctx->pc = 0x755838u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 16));
    // 0x75583c: 0x1012  mflo        $v0
    ctx->pc = 0x75583cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x755840: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x755840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x755844: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x755844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x755848: 0xfd220000  sd          $v0, 0x0($t1)
    ctx->pc = 0x755848u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 2));
    // 0x75584c: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x75584cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x755850: 0xfd260000  sd          $a2, 0x0($t1)
    ctx->pc = 0x755850u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 6));
    // 0x755854: 0xfd2f0008  sd          $t7, 0x8($t1)
    ctx->pc = 0x755854u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 15));
    // 0x755858: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x755858u;
    {
        const bool branch_taken_0x755858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x75585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755858u;
        // 0x75585c: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755858) {
            ctx->pc = 0x7557D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7557d8;
        }
    }
    ctx->pc = 0x755860u;
label_755860:
    // 0x755860: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x755860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755864: 0x20d1023  subu        $v0, $s0, $t5
    ctx->pc = 0x755864u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x755868: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x755868u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x75586c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x75586cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x755870: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x755870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x755874: 0xa5a20000  sh          $v0, 0x0($t5)
    ctx->pc = 0x755874u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 2));
label_755878:
    // 0x755878: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x755878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75587c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x75587cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x755880: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x755880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
    // 0x755884: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x755884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755888: 0x2061823  subu        $v1, $s0, $a2
    ctx->pc = 0x755888u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x75588c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x75588cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x755890: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x755890u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x755894: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x755894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x755898: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x755898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x75589c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x75589cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7558a0: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x7558a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7558a4: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x7558a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7558a8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7558a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7558ac: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7558acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7558b0: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x7558b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x7558b4: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x7558b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7558b8: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x7558b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7558bc: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x7558bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7558c0: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x7558c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7558c4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x7558c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7558c8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x7558c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7558cc: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x7558ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x7558d0: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x7558d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x7558d4: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x7558d4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x7558d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7558D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7558DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7558D8u;
        // 0x7558dc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7558D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7558E0u;
}
