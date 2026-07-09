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

// Function: sub_004AD3E8
// Address: 0x4ad3e8 - 0x4ad4d0
void sub_004AD3E8_0x4ad3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AD3E8_0x4ad3e8");
#endif

    switch (ctx->pc) {
        case 0x4ad434u: goto label_4ad434;
        case 0x4ad478u: goto label_4ad478;
        default: break;
    }

    ctx->pc = 0x4ad3e8u;

    // 0x4ad3e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4ad3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4ad3ec: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4ad3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ad3f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4ad3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4ad3f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4ad3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4ad3f8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4ad3f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad3fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4ad3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4ad400: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4ad400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4ad404: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4ad404u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad408: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ad408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ad40c: 0x26510208  addiu       $s1, $s2, 0x208
    ctx->pc = 0x4ad40cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
    // 0x4ad410: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x4ad410u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x4ad414: 0xa660000c  sh          $zero, 0xC($s3)
    ctx->pc = 0x4ad414u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x4ad418: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x4ad418u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ad41c: 0x14430025  bne         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x4AD41Cu;
    {
        const bool branch_taken_0x4ad41c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4AD420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD41Cu;
        // 0x4ad420: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad41c) {
            ctx->pc = 0x4AD4B4u;
            goto label_4ad4b4;
        }
    }
    ctx->pc = 0x4AD424u;
    // 0x4ad424: 0x8e5001c8  lw          $s0, 0x1C8($s2)
    ctx->pc = 0x4ad424u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4ad428: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x4ad428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4ad42c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AD42Cu;
    SET_GPR_U32(ctx, 31, 0x4AD434u);
    ctx->pc = 0x4AD430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD42Cu;
    // 0x4ad430: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AD42Cu, 0x4AD434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD434u;
label_4ad434:
    // 0x4ad434: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x4ad434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4ad438: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ad438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ad43c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x4ad43cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4ad440: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4ad440u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4ad444: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x4ad444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x4ad448: 0x8e47032c  lw          $a3, 0x32C($s2)
    ctx->pc = 0x4ad448u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4ad44c: 0xb02823  subu        $a1, $a1, $s0
    ctx->pc = 0x4ad44cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x4ad450: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4ad450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4ad454: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x4ad454u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x4ad458: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4ad458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4ad45c: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x4ad45cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4ad460: 0x28023  negu        $s0, $v0
    ctx->pc = 0x4ad460u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x4ad464: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x4ad464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x4ad468: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x4ad468u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x4ad46c: 0x8cc4004c  lw          $a0, 0x4C($a2)
    ctx->pc = 0x4ad46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
    // 0x4ad470: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4AD470u;
    SET_GPR_U32(ctx, 31, 0x4AD478u);
    ctx->pc = 0x4AD474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD470u;
    // 0x4ad474: 0x3405c006  ori         $a1, $zero, 0xC006 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49158);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4AD470u, 0x4AD478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD478u;
label_4ad478:
    // 0x4ad478: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4ad478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4ad47c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ad47cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ad480: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x4ad480u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ad484: 0x0  nop
    ctx->pc = 0x4ad484u;
    // NOP
    // 0x4ad488: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4ad488u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4ad48c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ad48cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ad490: 0x0  nop
    ctx->pc = 0x4ad490u;
    // NOP
    // 0x4ad494: 0x0  nop
    ctx->pc = 0x4ad494u;
    // NOP
    // 0x4ad498: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4ad498u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4ad49c: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ad49cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x4ad4a0: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x4ad4a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4ad4a4: 0xa662000c  sh          $v0, 0xC($s3)
    ctx->pc = 0x4ad4a4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x4ad4a8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ad4a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4ad4ac: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x4ad4acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x4ad4b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4ad4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4ad4b4:
    // 0x4ad4b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4ad4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ad4b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4ad4b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ad4bc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4ad4bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ad4c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ad4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ad4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4AD4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AD4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD4C4u;
        // 0x4ad4c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AD4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AD4CCu;
    // 0x4ad4cc: 0x0  nop
    ctx->pc = 0x4ad4ccu;
    // NOP
}
