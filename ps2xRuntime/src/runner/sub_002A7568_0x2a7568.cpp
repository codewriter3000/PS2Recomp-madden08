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

// Function: sub_002A7568
// Address: 0x2a7568 - 0x2a75e8
void sub_002A7568_0x2a7568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A7568_0x2a7568");
#endif

    switch (ctx->pc) {
        case 0x2a7590u: goto label_2a7590;
        case 0x2a759cu: goto label_2a759c;
        case 0x2a75b0u: goto label_2a75b0;
        case 0x2a75c4u: goto label_2a75c4;
        default: break;
    }

    ctx->pc = 0x2a7568u;

    // 0x2a7568: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a7568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a756c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2a756cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2a7570: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a7570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a7574: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2a7574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7578: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2a7578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2a757c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2a757cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7580: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2a7580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2a7584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a7584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a7588: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2A7588u;
    SET_GPR_U32(ctx, 31, 0x2A7590u);
    ctx->pc = 0x2A758Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7588u;
    // 0x2a758c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2A7588u, 0x2A7590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7590u;
label_2a7590:
    // 0x2a7590: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a7590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7594: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A7594u;
    SET_GPR_U32(ctx, 31, 0x2A759Cu);
    ctx->pc = 0x2A7598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7594u;
    // 0x2a7598: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A7594u, 0x2A759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A759Cu;
label_2a759c:
    // 0x2a759c: 0x230802a  slt         $s0, $s1, $s0
    ctx->pc = 0x2a759cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2a75a0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A75A0u;
    {
        const bool branch_taken_0x2a75a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A75A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A75A0u;
        // 0x2a75a4: 0x8f84ff94  lw          $a0, -0x6C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a75a0) {
            ctx->pc = 0x2A75B8u;
            goto label_2a75b8;
        }
    }
    ctx->pc = 0x2A75A8u;
    // 0x2a75a8: 0xc194700  jal         func_651C00
    ctx->pc = 0x2A75A8u;
    SET_GPR_U32(ctx, 31, 0x2A75B0u);
    ctx->pc = 0x2A75ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A75A8u;
    // 0x2a75ac: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2A75A8u, 0x2A75B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A75B0u;
label_2a75b0:
    // 0x2a75b0: 0xaf82ff94  sw          $v0, -0x6C($gp)
    ctx->pc = 0x2a75b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967188), GPR_U32(ctx, 2));
    // 0x2a75b4: 0x8f84ff94  lw          $a0, -0x6C($gp)
    ctx->pc = 0x2a75b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967188)));
label_2a75b8:
    // 0x2a75b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a75b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a75bc: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2A75BCu;
    SET_GPR_U32(ctx, 31, 0x2A75C4u);
    ctx->pc = 0x2A75C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A75BCu;
    // 0x2a75c0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2A75BCu, 0x2A75C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A75C4u;
label_2a75c4:
    // 0x2a75c4: 0x8f82ff94  lw          $v0, -0x6C($gp)
    ctx->pc = 0x2a75c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967188)));
    // 0x2a75c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2a75c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a75cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2a75ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a75d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a75d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a75d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2a75d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a75d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a75d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a75dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A75DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A75DCu;
        // 0x2a75e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A75DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A75E4u;
    // 0x2a75e4: 0x0  nop
    ctx->pc = 0x2a75e4u;
    // NOP
}
