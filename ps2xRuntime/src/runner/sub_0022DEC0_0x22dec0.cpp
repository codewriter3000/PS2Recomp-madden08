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

// Function: sub_0022DEC0
// Address: 0x22dec0 - 0x22df48
void sub_0022DEC0_0x22dec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DEC0_0x22dec0");
#endif

    switch (ctx->pc) {
        case 0x22df04u: goto label_22df04;
        case 0x22df18u: goto label_22df18;
        default: break;
    }

    ctx->pc = 0x22dec0u;

    // 0x22dec0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22dec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22dec4: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x22dec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x22dec8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22dec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22decc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x22deccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x22ded0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x22ded0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ded4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x22ded4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22ded8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x22ded8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dedc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x22dedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x22dee0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x22DEE0u;
    {
        const bool branch_taken_0x22dee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DEE0u;
        // 0x22dee4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dee0) {
            ctx->pc = 0x22DF20u;
            goto label_22df20;
        }
    }
    ctx->pc = 0x22DEE8u;
    // 0x22dee8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x22dee8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x22deec: 0x488c0  sll         $s1, $a0, 3
    ctx->pc = 0x22deecu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x22def0: 0x26104768  addiu       $s0, $s0, 0x4768
    ctx->pc = 0x22def0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18280));
    // 0x22def4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22def4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22def8: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x22def8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x22defc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x22DEFCu;
    SET_GPR_U32(ctx, 31, 0x22DF04u);
    ctx->pc = 0x22DF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DEFCu;
    // 0x22df00: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x22DEFCu, 0x22DF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DF04u;
label_22df04:
    // 0x22df04: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x22df04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x22df08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22df08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22df0c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x22df0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22df10: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x22DF10u;
    SET_GPR_U32(ctx, 31, 0x22DF18u);
    ctx->pc = 0x22DF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DF10u;
    // 0x22df14: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x22DF10u, 0x22DF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DF18u;
label_22df18:
    // 0x22df18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22DF18u;
    {
        const bool branch_taken_0x22df18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF18u;
        // 0x22df1c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22df18) {
            ctx->pc = 0x22DF2Cu;
            goto label_22df2c;
        }
    }
    ctx->pc = 0x22DF20u;
label_22df20:
    // 0x22df20: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x22df20u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x22df24: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x22df24u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x22df28: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x22df28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_22df2c:
    // 0x22df2c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x22df2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22df30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22df30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22df34: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x22df34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22df38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22df38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22df3c: 0x3e00008  jr          $ra
    ctx->pc = 0x22DF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF3Cu;
        // 0x22df40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DF44u;
    // 0x22df44: 0x0  nop
    ctx->pc = 0x22df44u;
    // NOP
}
