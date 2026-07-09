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

// Function: FUN_0072a0c0
// Address: 0x72a0c0 - 0x72a130
void FUN_0072a0c0_0x72a0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072a0c0_0x72a0c0");
#endif

    switch (ctx->pc) {
        case 0x72a0d0u: goto label_72a0d0;
        default: break;
    }

    ctx->pc = 0x72a0c0u;

    // 0x72a0c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x72a0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x72a0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72a0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72a0c8: 0xc178460  jal         func_5E1180
    ctx->pc = 0x72A0C8u;
    SET_GPR_U32(ctx, 31, 0x72A0D0u);
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x72A0C8u, 0x72A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A0D0u;
label_72a0d0:
    // 0x72a0d0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x72a0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x72a0d4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x72a0d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x72a0d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72A0D8u;
    {
        const bool branch_taken_0x72a0d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72a0d8) {
            ctx->pc = 0x72A0E8u;
            goto label_72a0e8;
        }
    }
    ctx->pc = 0x72A0E0u;
    // 0x72a0e0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x72A0E0u;
    {
        const bool branch_taken_0x72a0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A0E0u;
        // 0x72a0e4: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a0e0) {
            ctx->pc = 0x72A124u;
            goto label_72a124;
        }
    }
    ctx->pc = 0x72A0E8u;
label_72a0e8:
    // 0x72a0e8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72A0E8u;
    {
        const bool branch_taken_0x72a0e8 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x72a0e8) {
            ctx->pc = 0x72A0F8u;
            goto label_72a0f8;
        }
    }
    ctx->pc = 0x72A0F0u;
    // 0x72a0f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72A0F0u;
    {
        const bool branch_taken_0x72a0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A0F0u;
        // 0x72a0f4: 0x24420032  addiu       $v0, $v0, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a0f0) {
            ctx->pc = 0x72A11Cu;
            goto label_72a11c;
        }
    }
    ctx->pc = 0x72A0F8u;
label_72a0f8:
    // 0x72a0f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x72a0f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a0fc: 0x0  nop
    ctx->pc = 0x72a0fcu;
    // NOP
    // 0x72a100: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x72a100u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x72a104: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x72a104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x72a108: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72a108u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72a10c: 0x0  nop
    ctx->pc = 0x72a10cu;
    // NOP
    // 0x72a110: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x72a110u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x72a114: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x72a114u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x72a118: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x72a118u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_72a11c:
    // 0x72a11c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x72a11cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x72a120: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x72a120u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_72a124:
    // 0x72a124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72a124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72a128: 0x3e00008  jr          $ra
    ctx->pc = 0x72A128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A128u;
        // 0x72a12c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A130u;
}
