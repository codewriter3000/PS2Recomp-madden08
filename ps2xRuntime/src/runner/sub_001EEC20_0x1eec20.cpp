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

// Function: sub_001EEC20
// Address: 0x1eec20 - 0x1eec90
void sub_001EEC20_0x1eec20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEC20_0x1eec20");
#endif

    switch (ctx->pc) {
        case 0x1eec50u: goto label_1eec50;
        default: break;
    }

    ctx->pc = 0x1eec20u;

    // 0x1eec20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1eec20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1eec24: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eec24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eec28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1eec28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1eec2c: 0x24a5eda0  addiu       $a1, $a1, -0x1260
    ctx->pc = 0x1eec2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962592));
    // 0x1eec30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1eec30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1eec34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eec34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eec38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eec38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eec3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1eec3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eec40: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eec40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eec44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eec44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eec48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EEC48u;
    SET_GPR_U32(ctx, 31, 0x1EEC50u);
    ctx->pc = 0x1EEC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEC48u;
    // 0x1eec4c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EEC48u, 0x1EEC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEC50u;
label_1eec50:
    // 0x1eec50: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EEC50u;
    {
        const bool branch_taken_0x1eec50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC50u;
        // 0x1eec54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eec50) {
            ctx->pc = 0x1EEC78u;
            goto label_1eec78;
        }
    }
    ctx->pc = 0x1EEC58u;
    // 0x1eec58: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1eec58u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eec5c: 0x0  nop
    ctx->pc = 0x1eec5cu;
    // NOP
    // 0x1eec60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1eec60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1eec64: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x1eec64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eec68: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1eec68u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x1eec6c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1eec6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1eec70: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x1eec70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x1eec74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eec74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eec78:
    // 0x1eec78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1eec78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eec7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1eec7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eec80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eec80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eec84: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC84u;
        // 0x1eec88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEC8Cu;
    // 0x1eec8c: 0x0  nop
    ctx->pc = 0x1eec8cu;
    // NOP
}
