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

// Function: sub_005C0268
// Address: 0x5c0268 - 0x5c0308
void sub_005C0268_0x5c0268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C0268_0x5c0268");
#endif

    switch (ctx->pc) {
        case 0x5c0290u: goto label_5c0290;
        case 0x5c02e8u: goto label_5c02e8;
        default: break;
    }

    ctx->pc = 0x5c0268u;

    // 0x5c0268: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c0268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c026c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c026cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c0270: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5c0270u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5c0274: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c0274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c0278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c027c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c027cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c0280: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c0280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c0284: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5c0284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5c0288: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5C0288u;
    SET_GPR_U32(ctx, 31, 0x5C0290u);
    ctx->pc = 0x5C028Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0288u;
    // 0x5c028c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5C0288u, 0x5C0290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0290u;
label_5c0290:
    // 0x5c0290: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C0290u;
    {
        const bool branch_taken_0x5c0290 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C0294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0290u;
        // 0x5c0294: 0x86220bbc  lh          $v0, 0xBBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3004)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0290) {
            ctx->pc = 0x5C02A4u;
            goto label_5c02a4;
        }
    }
    ctx->pc = 0x5C0298u;
    // 0x5c0298: 0x3c013f88  lui         $at, 0x3F88
    ctx->pc = 0x5c0298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16264 << 16));
    // 0x5c029c: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x5c029cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x5c02a0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5c02a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_5c02a4:
    // 0x5c02a4: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5C02A4u;
    {
        const bool branch_taken_0x5c02a4 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x5c02a4) {
            ctx->pc = 0x5C02D0u;
            goto label_5c02d0;
        }
    }
    ctx->pc = 0x5C02ACu;
    // 0x5c02ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5c02acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c02b0: 0x0  nop
    ctx->pc = 0x5c02b0u;
    // NOP
    // 0x5c02b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5c02b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5c02b8: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x5c02b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x5c02bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c02bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c02c0: 0x0  nop
    ctx->pc = 0x5c02c0u;
    // NOP
    // 0x5c02c4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5c02c4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5c02c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C02C8u;
    {
        const bool branch_taken_0x5c02c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C02C8u;
        // 0x5c02cc: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c02c8) {
            ctx->pc = 0x5C02E0u;
            goto label_5c02e0;
        }
    }
    ctx->pc = 0x5C02D0u;
label_5c02d0:
    // 0x5c02d0: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x5c02d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x5c02d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c02d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c02d8: 0x0  nop
    ctx->pc = 0x5c02d8u;
    // NOP
    // 0x5c02dc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x5c02dcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_5c02e0:
    // 0x5c02e0: 0xc17007a  jal         func_5C01E8
    ctx->pc = 0x5C02E0u;
    SET_GPR_U32(ctx, 31, 0x5C02E8u);
    ctx->pc = 0x5C02E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C02E0u;
    // 0x5c02e4: 0x92240b32  lbu         $a0, 0xB32($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2866)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C01E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C01E8u, 0x5C02E0u, 0x5C02E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C02E8u;
label_5c02e8:
    // 0x5c02e8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5c02e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5c02ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c02ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c02f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c02f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c02f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c02f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c02f8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5c02f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5c02fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C02FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C02FCu;
        // 0x5c0300: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C02FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0304u;
    // 0x5c0304: 0x0  nop
    ctx->pc = 0x5c0304u;
    // NOP
}
