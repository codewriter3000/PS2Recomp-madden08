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

// Function: FUN_0018d608
// Address: 0x18d608 - 0x18d780
void FUN_0018d608_0x18d608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018d608_0x18d608");
#endif

    switch (ctx->pc) {
        case 0x18d660u: goto label_18d660;
        case 0x18d6e0u: goto label_18d6e0;
        case 0x18d730u: goto label_18d730;
        default: break;
    }

    ctx->pc = 0x18d608u;

    // 0x18d608: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x18d608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x18d60c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x18d60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x18d610: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x18d610u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d614: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x18d614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x18d618: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x18d618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x18d61c: 0x131042  srl         $v0, $s3, 1
    ctx->pc = 0x18d61cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x18d620: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x18d620u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x18d624: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x18d624u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d628: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x18d628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x18d62c: 0x32750001  andi        $s5, $s3, 0x1
    ctx->pc = 0x18d62cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x18d630: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x18d630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x18d634: 0x2a2a825  or          $s5, $s5, $v0
    ctx->pc = 0x18d634u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x18d638: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x18d638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x18d63c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18d63cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d640: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x18d640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x18d644: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18d644u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18d64c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x18d64cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d650: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x18d650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x18d654: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x18d654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x18d658: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x18d658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d65c: 0x0  nop
    ctx->pc = 0x18d65cu;
    // NOP
label_18d660:
    // 0x18d660: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x18d660u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18d664: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x18d664u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x18d668: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18D668u;
    {
        const bool branch_taken_0x18d668 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x18D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D668u;
        // 0x18d66c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d668) {
            ctx->pc = 0x18D684u;
            goto label_18d684;
        }
    }
    ctx->pc = 0x18D670u;
    // 0x18d670: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d670u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d674: 0x0  nop
    ctx->pc = 0x18d674u;
    // NOP
    // 0x18d678: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18d678u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18d67c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18D67Cu;
    {
        const bool branch_taken_0x18d67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d67c) {
            ctx->pc = 0x18D69Cu;
            goto label_18d69c;
        }
    }
    ctx->pc = 0x18D684u;
label_18d684:
    // 0x18d684: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18d684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18d688: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x18d688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x18d68c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d68cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d690: 0x0  nop
    ctx->pc = 0x18d690u;
    // NOP
    // 0x18d694: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18d694u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18d698: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x18d698u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_18d69c:
    // 0x18d69c: 0x6600006  bltz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x18D69Cu;
    {
        const bool branch_taken_0x18d69c = (GPR_S32(ctx, 19) < 0);
        if (branch_taken_0x18d69c) {
            ctx->pc = 0x18D6B8u;
            goto label_18d6b8;
        }
    }
    ctx->pc = 0x18D6A4u;
    // 0x18d6a4: 0x44936000  mtc1        $s3, $f12
    ctx->pc = 0x18d6a4u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18d6a8: 0x0  nop
    ctx->pc = 0x18d6a8u;
    // NOP
    // 0x18d6ac: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x18d6acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x18d6b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18D6B0u;
    {
        const bool branch_taken_0x18d6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d6b0) {
            ctx->pc = 0x18D6C8u;
            goto label_18d6c8;
        }
    }
    ctx->pc = 0x18D6B8u;
label_18d6b8:
    // 0x18d6b8: 0x44956000  mtc1        $s5, $f12
    ctx->pc = 0x18d6b8u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18d6bc: 0x0  nop
    ctx->pc = 0x18d6bcu;
    // NOP
    // 0x18d6c0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x18d6c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x18d6c4: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x18d6c4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_18d6c8:
    // 0x18d6c8: 0x0  nop
    ctx->pc = 0x18d6c8u;
    // NOP
    // 0x18d6cc: 0x0  nop
    ctx->pc = 0x18d6ccu;
    // NOP
    // 0x18d6d0: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x18d6d0u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x18d6d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x18d6d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18d6d8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x18D6D8u;
    SET_GPR_U32(ctx, 31, 0x18D6E0u);
    ctx->pc = 0x18D6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6D8u;
    // 0x18d6dc: 0x46146300  add.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x18D6D8u, 0x18D6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6E0u;
label_18d6e0:
    // 0x18d6e0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x18d6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x18d6e4: 0x2e230011  sltiu       $v1, $s1, 0x11
    ctx->pc = 0x18d6e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x18d6e8: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x18d6e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x18d6ec: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x18D6ECu;
    {
        const bool branch_taken_0x18d6ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D6ECu;
        // 0x18d6f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d6ec) {
            ctx->pc = 0x18D660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18d660;
        }
    }
    ctx->pc = 0x18D6F4u;
    // 0x18d6f4: 0x52920018  beql        $s4, $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x18D6F4u;
    {
        const bool branch_taken_0x18d6f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 18));
        if (branch_taken_0x18d6f4) {
            ctx->pc = 0x18D6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D6F4u;
            // 0x18d6f8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D758u;
            goto label_18d758;
        }
    }
    ctx->pc = 0x18D6FCu;
    // 0x18d6fc: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x18d6fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x18d700: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D700u;
    {
        const bool branch_taken_0x18d700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D700u;
        // 0x18d704: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d700) {
            ctx->pc = 0x18D710u;
            goto label_18d710;
        }
    }
    ctx->pc = 0x18D708u;
    // 0x18d708: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18D708u;
    {
        const bool branch_taken_0x18d708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D708u;
        // 0x18d70c: 0x2923023  subu        $a2, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d708) {
            ctx->pc = 0x18D718u;
            goto label_18d718;
        }
    }
    ctx->pc = 0x18D710u;
label_18d710:
    // 0x18d710: 0x2543023  subu        $a2, $s2, $s4
    ctx->pc = 0x18d710u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x18d714: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x18d714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_18d718:
    // 0x18d718: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x18d718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d71c: 0x24110011  addiu       $s1, $zero, 0x11
    ctx->pc = 0x18d71cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18d720: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18D720u;
    {
        const bool branch_taken_0x18d720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D720u;
        // 0x18d724: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d720) {
            ctx->pc = 0x18D754u;
            goto label_18d754;
        }
    }
    ctx->pc = 0x18D728u;
    // 0x18d728: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18d728u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18d72c: 0x0  nop
    ctx->pc = 0x18d72cu;
    // NOP
label_18d730:
    // 0x18d730: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x18d730u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x18d734: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x18d734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d738: 0x2d11821  addu        $v1, $s6, $s1
    ctx->pc = 0x18d738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x18d73c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x18d73cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x18d740: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x18d740u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18d744: 0xf1880a  movz        $s1, $a3, $s1
    ctx->pc = 0x18d744u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 7));
    // 0x18d748: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x18d748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x18d74c: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18D74Cu;
    {
        const bool branch_taken_0x18d74c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D74Cu;
        // 0x18d750: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d74c) {
            ctx->pc = 0x18D730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18d730;
        }
    }
    ctx->pc = 0x18D754u;
label_18d754:
    // 0x18d754: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x18d754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_18d758:
    // 0x18d758: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x18d758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18d75c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x18d75cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d760: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18d760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d764: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x18d764u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d768: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x18d768u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d76c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x18d76cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d774: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x18d774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18d778: 0x3e00008  jr          $ra
    ctx->pc = 0x18D778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D778u;
        // 0x18d77c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D780u;
}
