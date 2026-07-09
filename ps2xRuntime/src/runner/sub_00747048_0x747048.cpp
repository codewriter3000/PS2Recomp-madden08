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

// Function: sub_00747048
// Address: 0x747048 - 0x7470b0
void sub_00747048_0x747048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00747048_0x747048");
#endif

    switch (ctx->pc) {
        case 0x747080u: goto label_747080;
        case 0x747088u: goto label_747088;
        default: break;
    }

    ctx->pc = 0x747048u;

    // 0x747048: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x747048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x74704c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x74704cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x747050: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x747050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x747054: 0x2442b0c0  addiu       $v0, $v0, -0x4F40
    ctx->pc = 0x747054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947008));
    // 0x747058: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x747058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74705c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74705cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x747060: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x747060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x747064: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x747064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x747068: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x747068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x74706c: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x74706cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x747070: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x747070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x747074: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x747074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x747078: 0xc1d1bc8  jal         func_746F20
    ctx->pc = 0x747078u;
    SET_GPR_U32(ctx, 31, 0x747080u);
    ctx->pc = 0x74707Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747078u;
    // 0x74707c: 0xae050004  sw          $a1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746F20u, 0x747078u, 0x747080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747080u;
label_747080:
    // 0x747080: 0xc1d1be2  jal         func_746F88
    ctx->pc = 0x747080u;
    SET_GPR_U32(ctx, 31, 0x747088u);
    ctx->pc = 0x747084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747080u;
    // 0x747084: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746F88u, 0x747080u, 0x747088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747088u;
label_747088:
    // 0x747088: 0xae0002f4  sw          $zero, 0x2F4($s0)
    ctx->pc = 0x747088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 0));
    // 0x74708c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x74708cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747090: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x747090u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x747094: 0xa2000290  sb          $zero, 0x290($s0)
    ctx->pc = 0x747094u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 656), (uint8_t)GPR_U32(ctx, 0));
    // 0x747098: 0xaf90cd9c  sw          $s0, -0x3264($gp)
    ctx->pc = 0x747098u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954396), GPR_U32(ctx, 16));
    // 0x74709c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x74709cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7470a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7470a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7470a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7470A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7470A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7470A4u;
        // 0x7470a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7470A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7470ACu;
    // 0x7470ac: 0x0  nop
    ctx->pc = 0x7470acu;
    // NOP
}
