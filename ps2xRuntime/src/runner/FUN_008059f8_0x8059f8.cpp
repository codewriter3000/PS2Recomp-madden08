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

// Function: FUN_008059f8
// Address: 0x8059f8 - 0x805a60
void FUN_008059f8_0x8059f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008059f8_0x8059f8");
#endif

    switch (ctx->pc) {
        case 0x805a44u: goto label_805a44;
        default: break;
    }

    ctx->pc = 0x8059f8u;

    // 0x8059f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8059f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8059fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8059fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x805a00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x805a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x805a04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x805a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x805a08: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x805a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x805a0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x805a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x805a10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x805a10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x805a14: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x805a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x805a18: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x805a18u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x805a1c: 0x0  nop
    ctx->pc = 0x805a1cu;
    // NOP
    // 0x805a20: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x805A20u;
    {
        const bool branch_taken_0x805a20 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x805A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805A20u;
        // 0x805a24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805a20) {
            ctx->pc = 0x805A4Cu;
            goto label_805a4c;
        }
    }
    ctx->pc = 0x805A28u;
    // 0x805a28: 0xc48c0008  lwc1        $f12, 0x8($a0)
    ctx->pc = 0x805a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x805a2c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x805a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x805a30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x805a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x805a34: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x805a34u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x805a38: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x805a38u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x805a3c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x805A3Cu;
    SET_GPR_U32(ctx, 31, 0x805A44u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x805A3Cu, 0x805A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x805A44u;
label_805a44:
    // 0x805a44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x805A44u;
    {
        const bool branch_taken_0x805a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805A44u;
        // 0x805a48: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805a44) {
            ctx->pc = 0x805A50u;
            goto label_805a50;
        }
    }
    ctx->pc = 0x805A4Cu;
label_805a4c:
    // 0x805a4c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x805a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_805a50:
    // 0x805a50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x805a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x805a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x805a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x805a58: 0x3e00008  jr          $ra
    ctx->pc = 0x805A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805A58u;
        // 0x805a5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805A60u;
}
