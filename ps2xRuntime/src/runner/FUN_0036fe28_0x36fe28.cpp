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

// Function: FUN_0036fe28
// Address: 0x36fe28 - 0x36fed8
void FUN_0036fe28_0x36fe28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036fe28_0x36fe28");
#endif

    switch (ctx->pc) {
        case 0x36fe58u: goto label_36fe58;
        case 0x36fe68u: goto label_36fe68;
        case 0x36fe70u: goto label_36fe70;
        case 0x36fe84u: goto label_36fe84;
        case 0x36fe8cu: goto label_36fe8c;
        case 0x36fe9cu: goto label_36fe9c;
        case 0x36fea8u: goto label_36fea8;
        case 0x36feb8u: goto label_36feb8;
        default: break;
    }

    ctx->pc = 0x36fe28u;

    // 0x36fe28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36fe28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x36fe2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36fe2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x36fe30: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36fe30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x36fe34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x36fe34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fe38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36fe38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x36fe3c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x36fe3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fe40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36fe40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x36fe44: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x36FE44u;
    {
        const bool branch_taken_0x36fe44 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x36FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FE44u;
        // 0x36fe48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36fe44) {
            ctx->pc = 0x36FE60u;
            goto label_36fe60;
        }
    }
    ctx->pc = 0x36FE4Cu;
    // 0x36fe4c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x36fe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x36fe50: 0xc115d5a  jal         func_457568
    ctx->pc = 0x36FE50u;
    SET_GPR_U32(ctx, 31, 0x36FE58u);
    ctx->pc = 0x36FE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FE50u;
    // 0x36fe54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36FE50u, 0x36FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FE58u;
label_36fe58:
    // 0x36fe58: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x36FE58u;
    {
        const bool branch_taken_0x36fe58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36FE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FE58u;
        // 0x36fe5c: 0xae40001c  sw          $zero, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36fe58) {
            ctx->pc = 0x36FEBCu;
            goto label_36febc;
        }
    }
    ctx->pc = 0x36FE60u;
label_36fe60:
    // 0x36fe60: 0xc117a02  jal         func_45E808
    ctx->pc = 0x36FE60u;
    SET_GPR_U32(ctx, 31, 0x36FE68u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36FE60u, 0x36FE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FE68u;
label_36fe68:
    // 0x36fe68: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x36FE68u;
    SET_GPR_U32(ctx, 31, 0x36FE70u);
    ctx->pc = 0x36FE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FE68u;
    // 0x36fe6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36FE68u, 0x36FE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FE70u;
label_36fe70:
    // 0x36fe70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36fe70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fe74: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x36fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x36fe78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36fe78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fe7c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x36FE7Cu;
    SET_GPR_U32(ctx, 31, 0x36FE84u);
    ctx->pc = 0x36FE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FE7Cu;
    // 0x36fe80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36FE7Cu, 0x36FE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FE84u;
label_36fe84:
    // 0x36fe84: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x36FE84u;
    SET_GPR_U32(ctx, 31, 0x36FE8Cu);
    ctx->pc = 0x36FE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FE84u;
    // 0x36fe88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36FE84u, 0x36FE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FE8Cu;
label_36fe8c:
    // 0x36fe8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36fe8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fe90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36fe90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fe94: 0xc11606c  jal         func_4581B0
    ctx->pc = 0x36FE94u;
    SET_GPR_U32(ctx, 31, 0x36FE9Cu);
    ctx->pc = 0x36FE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FE94u;
    // 0x36fe98: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4581B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4581B0u, 0x36FE94u, 0x36FE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FE9Cu;
label_36fe9c:
    // 0x36fe9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36fe9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fea0: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x36FEA0u;
    SET_GPR_U32(ctx, 31, 0x36FEA8u);
    ctx->pc = 0x36FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FEA0u;
    // 0x36fea4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36FEA0u, 0x36FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FEA8u;
label_36fea8:
    // 0x36fea8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36fea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36feac: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x36feacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x36feb0: 0xc115d5a  jal         func_457568
    ctx->pc = 0x36FEB0u;
    SET_GPR_U32(ctx, 31, 0x36FEB8u);
    ctx->pc = 0x36FEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FEB0u;
    // 0x36feb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36FEB0u, 0x36FEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FEB8u;
label_36feb8:
    // 0x36feb8: 0xae50001c  sw          $s0, 0x1C($s2)
    ctx->pc = 0x36feb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 16));
label_36febc:
    // 0x36febc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36febcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x36fec0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36fec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x36fec4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36fec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36fec8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36fec8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36fecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36feccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36fed0: 0x3e00008  jr          $ra
    ctx->pc = 0x36FED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FED0u;
        // 0x36fed4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36FED8u;
}
