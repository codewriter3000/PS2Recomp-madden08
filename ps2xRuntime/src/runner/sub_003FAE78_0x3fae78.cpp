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

// Function: sub_003FAE78
// Address: 0x3fae78 - 0x3faef0
void sub_003FAE78_0x3fae78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FAE78_0x3fae78");
#endif

    switch (ctx->pc) {
        case 0x3fae9cu: goto label_3fae9c;
        case 0x3faeb0u: goto label_3faeb0;
        case 0x3faeccu: goto label_3faecc;
        default: break;
    }

    ctx->pc = 0x3fae78u;

    // 0x3fae78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fae78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3fae7c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fae7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fae80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3fae80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3fae84: 0x24a52378  addiu       $a1, $a1, 0x2378
    ctx->pc = 0x3fae84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9080));
    // 0x3fae88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fae88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fae8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fae8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3fae90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fae90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fae94: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAE94u;
    SET_GPR_U32(ctx, 31, 0x3FAE9Cu);
    ctx->pc = 0x3FAE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAE94u;
    // 0x3fae98: 0x26240f48  addiu       $a0, $s1, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAE94u, 0x3FAE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAE9Cu;
label_3fae9c:
    // 0x3fae9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fae9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3faea0: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x3FAEA0u;
    {
        const bool branch_taken_0x3faea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAEA0u;
        // 0x3faea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3faea0) {
            ctx->pc = 0x3FAECCu;
            goto label_3faecc;
        }
    }
    ctx->pc = 0x3FAEA8u;
    // 0x3faea8: 0xc100bd2  jal         func_402F48
    ctx->pc = 0x3FAEA8u;
    SET_GPR_U32(ctx, 31, 0x3FAEB0u);
    ctx->pc = 0x3FAEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAEA8u;
    // 0x3faeac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402F48u, 0x3FAEA8u, 0x3FAEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAEB0u;
label_3faeb0:
    // 0x3faeb0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FAEB0u;
    {
        const bool branch_taken_0x3faeb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FAEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAEB0u;
        // 0x3faeb4: 0xae2201b0  sw          $v0, 0x1B0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 432), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3faeb0) {
            ctx->pc = 0x3FAECCu;
            goto label_3faecc;
        }
    }
    ctx->pc = 0x3FAEB8u;
    // 0x3faeb8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3faeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3faebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3faebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3faec0: 0x24a523b0  addiu       $a1, $a1, 0x23B0
    ctx->pc = 0x3faec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9136));
    // 0x3faec4: 0xc0fea98  jal         func_3FAA60
    ctx->pc = 0x3FAEC4u;
    SET_GPR_U32(ctx, 31, 0x3FAECCu);
    ctx->pc = 0x3FAEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAEC4u;
    // 0x3faec8: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAA60u, 0x3FAEC4u, 0x3FAECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAECCu;
label_3faecc:
    // 0x3faecc: 0x8e2301b0  lw          $v1, 0x1B0($s1)
    ctx->pc = 0x3faeccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
    // 0x3faed0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3faed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3faed4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3faed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3faed8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3faed8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3faedc: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x3faedcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x3faee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3faee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3faee4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FAEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FAEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAEE4u;
        // 0x3faee8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FAEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FAEECu;
    // 0x3faeec: 0x0  nop
    ctx->pc = 0x3faeecu;
    // NOP
}
