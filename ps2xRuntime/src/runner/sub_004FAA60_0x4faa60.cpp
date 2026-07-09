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

// Function: sub_004FAA60
// Address: 0x4faa60 - 0x4faaa8
void sub_004FAA60_0x4faa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FAA60_0x4faa60");
#endif

    switch (ctx->pc) {
        case 0x4faa7cu: goto label_4faa7c;
        default: break;
    }

    ctx->pc = 0x4faa60u;

    // 0x4faa60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4faa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4faa64: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4faa64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4faa68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4faa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4faa6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4faa6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4faa70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4faa70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4faa74: 0xc13e93c  jal         func_4FA4F0
    ctx->pc = 0x4FAA74u;
    SET_GPR_U32(ctx, 31, 0x4FAA7Cu);
    ctx->pc = 0x4FAA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAA74u;
    // 0x4faa78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA4F0u, 0x4FAA74u, 0x4FAA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAA7Cu;
label_4faa7c:
    // 0x4faa7c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FAA7Cu;
    {
        const bool branch_taken_0x4faa7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4faa7c) {
            ctx->pc = 0x4FAA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FAA7Cu;
            // 0x4faa80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FAA94u;
            goto label_4faa94;
        }
    }
    ctx->pc = 0x4FAA84u;
    // 0x4faa84: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x4faa84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4faa88: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4faa88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4faa8c: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x4faa8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x4faa90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4faa90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4faa94:
    // 0x4faa94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4faa94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4faa98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4faa98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4faa9c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FAA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FAAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAA9Cu;
        // 0x4faaa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FAA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FAAA4u;
    // 0x4faaa4: 0x0  nop
    ctx->pc = 0x4faaa4u;
    // NOP
}
