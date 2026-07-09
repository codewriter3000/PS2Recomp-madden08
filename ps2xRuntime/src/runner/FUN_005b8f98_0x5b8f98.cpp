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

// Function: FUN_005b8f98
// Address: 0x5b8f98 - 0x5b8fe0
void FUN_005b8f98_0x5b8f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b8f98_0x5b8f98");
#endif

    ctx->pc = 0x5b8f98u;

    // 0x5b8f98: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x5b8f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x5b8f9c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5b8f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5b8fa0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B8FA0u;
    {
        const bool branch_taken_0x5b8fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B8FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8FA0u;
        // 0x5b8fa4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8fa0) {
            ctx->pc = 0x5B8FD8u;
            goto label_5b8fd8;
        }
    }
    ctx->pc = 0x5B8FA8u;
    // 0x5b8fa8: 0x90820225  lbu         $v0, 0x225($a0)
    ctx->pc = 0x5b8fa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 549)));
    // 0x5b8fac: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B8FACu;
    {
        const bool branch_taken_0x5b8fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5b8fac) {
            ctx->pc = 0x5B8FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8FACu;
            // 0x5b8fb0: 0x94820226  lhu         $v0, 0x226($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 550)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8FC4u;
            goto label_5b8fc4;
        }
    }
    ctx->pc = 0x5B8FB4u;
    // 0x5b8fb4: 0x90820215  lbu         $v0, 0x215($a0)
    ctx->pc = 0x5b8fb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 533)));
    // 0x5b8fb8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B8FB8u;
    {
        const bool branch_taken_0x5b8fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5b8fb8) {
            ctx->pc = 0x5B8FD8u;
            goto label_5b8fd8;
        }
    }
    ctx->pc = 0x5B8FC0u;
    // 0x5b8fc0: 0x94820226  lhu         $v0, 0x226($a0)
    ctx->pc = 0x5b8fc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 550)));
label_5b8fc4:
    // 0x5b8fc4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B8FC4u;
    {
        const bool branch_taken_0x5b8fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B8FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8FC4u;
        // 0x5b8fc8: 0xc78098b8  lwc1        $f0, -0x6748($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8fc4) {
            ctx->pc = 0x5B8FD8u;
            goto label_5b8fd8;
        }
    }
    ctx->pc = 0x5B8FCCu;
    // 0x5b8fcc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b8fccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5b8fd0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5b8fd0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5b8fd4: 0xa4820226  sh          $v0, 0x226($a0)
    ctx->pc = 0x5b8fd4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 550), (uint16_t)GPR_U32(ctx, 2));
label_5b8fd8:
    // 0x5b8fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B8FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B8FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B8FE0u;
}
