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

// Function: sub_001EEBB0
// Address: 0x1eebb0 - 0x1eec20
void sub_001EEBB0_0x1eebb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEBB0_0x1eebb0");
#endif

    switch (ctx->pc) {
        case 0x1eebe0u: goto label_1eebe0;
        default: break;
    }

    ctx->pc = 0x1eebb0u;

    // 0x1eebb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1eebb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1eebb4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eebb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eebb8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1eebb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1eebbc: 0x24a5eda0  addiu       $a1, $a1, -0x1260
    ctx->pc = 0x1eebbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962592));
    // 0x1eebc0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1eebc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1eebc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eebc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eebc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eebc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eebcc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1eebccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eebd0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eebd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eebd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eebd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eebd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EEBD8u;
    SET_GPR_U32(ctx, 31, 0x1EEBE0u);
    ctx->pc = 0x1EEBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEBD8u;
    // 0x1eebdc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EEBD8u, 0x1EEBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEBE0u;
label_1eebe0:
    // 0x1eebe0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EEBE0u;
    {
        const bool branch_taken_0x1eebe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEBE0u;
        // 0x1eebe4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eebe0) {
            ctx->pc = 0x1EEC08u;
            goto label_1eec08;
        }
    }
    ctx->pc = 0x1EEBE8u;
    // 0x1eebe8: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1eebe8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eebec: 0x0  nop
    ctx->pc = 0x1eebecu;
    // NOP
    // 0x1eebf0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1eebf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1eebf4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x1eebf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eebf8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1eebf8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1eebfc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1eebfcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1eec00: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x1eec00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x1eec04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eec04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eec08:
    // 0x1eec08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1eec08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eec0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1eec0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eec10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eec10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eec14: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEC14u;
        // 0x1eec18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEC1Cu;
    // 0x1eec1c: 0x0  nop
    ctx->pc = 0x1eec1cu;
    // NOP
}
