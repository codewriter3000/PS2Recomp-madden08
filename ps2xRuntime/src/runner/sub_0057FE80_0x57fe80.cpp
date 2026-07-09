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

// Function: sub_0057FE80
// Address: 0x57fe80 - 0x57fef8
void sub_0057FE80_0x57fe80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057FE80_0x57fe80");
#endif

    switch (ctx->pc) {
        case 0x57fea0u: goto label_57fea0;
        case 0x57fedcu: goto label_57fedc;
        case 0x57fee4u: goto label_57fee4;
        default: break;
    }

    ctx->pc = 0x57fe80u;

    // 0x57fe80: 0x24840208  addiu       $a0, $a0, 0x208
    ctx->pc = 0x57fe80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 520));
    // 0x57fe84: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57fe84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57fe88: 0x24030213  addiu       $v1, $zero, 0x213
    ctx->pc = 0x57fe88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 531));
    // 0x57fe8c: 0x2c820214  sltiu       $v0, $a0, 0x214
    ctx->pc = 0x57fe8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)532) ? 1 : 0);
    // 0x57fe90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57fe90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57fe94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57fe94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57fe98: 0xc15fe52  jal         func_57F948
    ctx->pc = 0x57FE98u;
    SET_GPR_U32(ctx, 31, 0x57FEA0u);
    ctx->pc = 0x57FE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FE98u;
    // 0x57fe9c: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F948u, 0x57FE98u, 0x57FEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FEA0u;
label_57fea0:
    // 0x57fea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57fea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fea4: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x57fea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x57fea8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x57fea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x57feac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x57FEACu;
    {
        const bool branch_taken_0x57feac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FEACu;
        // 0x57feb0: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57feac) {
            ctx->pc = 0x57FEE4u;
            goto label_57fee4;
        }
    }
    ctx->pc = 0x57FEB4u;
    // 0x57feb4: 0x8f8493b0  lw          $a0, -0x6C50($gp)
    ctx->pc = 0x57feb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57feb8: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x57feb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x57febc: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x57febcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x57fec0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x57fec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x57fec4: 0x90820015  lbu         $v0, 0x15($a0)
    ctx->pc = 0x57fec4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x57fec8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x57fec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x57fecc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57FECCu;
    {
        const bool branch_taken_0x57fecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57fecc) {
            ctx->pc = 0x57FEDCu;
            goto label_57fedc;
        }
    }
    ctx->pc = 0x57FED4u;
    // 0x57fed4: 0xc15ffec  jal         func_57FFB0
    ctx->pc = 0x57FED4u;
    SET_GPR_U32(ctx, 31, 0x57FEDCu);
    ctx->pc = 0x57FFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FFB0u, 0x57FED4u, 0x57FEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FEDCu;
label_57fedc:
    // 0x57fedc: 0xc15fdde  jal         func_57F778
    ctx->pc = 0x57FEDCu;
    SET_GPR_U32(ctx, 31, 0x57FEE4u);
    ctx->pc = 0x57FEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FEDCu;
    // 0x57fee0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F778u, 0x57FEDCu, 0x57FEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FEE4u;
label_57fee4:
    // 0x57fee4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57fee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57fee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57fee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57feec: 0x3e00008  jr          $ra
    ctx->pc = 0x57FEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57FEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FEECu;
        // 0x57fef0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57FEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57FEF4u;
    // 0x57fef4: 0x0  nop
    ctx->pc = 0x57fef4u;
    // NOP
}
