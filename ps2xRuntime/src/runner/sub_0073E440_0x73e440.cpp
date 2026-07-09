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

// Function: sub_0073E440
// Address: 0x73e440 - 0x73e488
void sub_0073E440_0x73e440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073E440_0x73e440");
#endif

    switch (ctx->pc) {
        case 0x73e450u: goto label_73e450;
        default: break;
    }

    ctx->pc = 0x73e440u;

    // 0x73e440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x73e440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x73e444: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x73e444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x73e448: 0xc187936  jal         func_61E4D8
    ctx->pc = 0x73E448u;
    SET_GPR_U32(ctx, 31, 0x73E450u);
    ctx->pc = 0x73E44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E448u;
    // 0x73e44c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E4D8u, 0x73E448u, 0x73E450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E450u;
label_73e450:
    // 0x73e450: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73e450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73e454: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x73e454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x73e458: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x73e458u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x73e45c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x73e45cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x73e460: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x73e460u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x73e464: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x73e464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x73e468: 0x2c430013  sltiu       $v1, $v0, 0x13
    ctx->pc = 0x73e468u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x73e46c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x73E46Cu;
    {
        const bool branch_taken_0x73e46c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E46Cu;
        // 0x73e470: 0x2442ffef  addiu       $v0, $v0, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e46c) {
            ctx->pc = 0x73E478u;
            goto label_73e478;
        }
    }
    ctx->pc = 0x73E474u;
    // 0x73e474: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x73e474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_73e478:
    // 0x73e478: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x73e478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73e47c: 0x3e00008  jr          $ra
    ctx->pc = 0x73E47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73E480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E47Cu;
        // 0x73e480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73E484u;
    // 0x73e484: 0x0  nop
    ctx->pc = 0x73e484u;
    // NOP
}
