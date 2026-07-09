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

// Function: sub_00815328
// Address: 0x815328 - 0x815368
void sub_00815328_0x815328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00815328_0x815328");
#endif

    switch (ctx->pc) {
        case 0x815358u: goto label_815358;
        default: break;
    }

    ctx->pc = 0x815328u;

    // 0x815328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x815328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81532c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x81532cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x815330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x815330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x815334: 0xc4800078  lwc1        $f0, 0x78($a0)
    ctx->pc = 0x815334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x815338: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x815338u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x81533c: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x81533cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x815340: 0x0  nop
    ctx->pc = 0x815340u;
    // NOP
    // 0x815344: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x815344u;
    {
        const bool branch_taken_0x815344 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x815348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815344u;
        // 0x815348: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815344) {
            ctx->pc = 0x815350u;
            goto label_815350;
        }
    }
    ctx->pc = 0x81534Cu;
    // 0x81534c: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x81534cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
label_815350:
    // 0x815350: 0xc2044c6  jal         func_811318
    ctx->pc = 0x815350u;
    SET_GPR_U32(ctx, 31, 0x815358u);
    ctx->pc = 0x811318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811318u, 0x815350u, 0x815358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815358u;
label_815358:
    // 0x815358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x815358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81535c: 0x3e00008  jr          $ra
    ctx->pc = 0x81535Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81535Cu;
        // 0x815360: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81535Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815364u;
    // 0x815364: 0x0  nop
    ctx->pc = 0x815364u;
    // NOP
}
