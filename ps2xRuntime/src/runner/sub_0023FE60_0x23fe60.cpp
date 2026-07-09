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

// Function: sub_0023FE60
// Address: 0x23fe60 - 0x23fed8
void sub_0023FE60_0x23fe60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FE60_0x23fe60");
#endif

    switch (ctx->pc) {
        case 0x23fe80u: goto label_23fe80;
        case 0x23fe98u: goto label_23fe98;
        case 0x23feacu: goto label_23feac;
        case 0x23feb4u: goto label_23feb4;
        case 0x23febcu: goto label_23febc;
        case 0x23fec4u: goto label_23fec4;
        default: break;
    }

    ctx->pc = 0x23fe60u;

    // 0x23fe60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23fe60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23fe64: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x23fe64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x23fe68: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23fe68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23fe6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23fe6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23fe70: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23fe70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x23fe74: 0x2484fe40  addiu       $a0, $a0, -0x1C0
    ctx->pc = 0x23fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966848));
    // 0x23fe78: 0xc06d8fe  jal         func_1B63F8
    ctx->pc = 0x23FE78u;
    SET_GPR_U32(ctx, 31, 0x23FE80u);
    ctx->pc = 0x23FE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FE78u;
    // 0x23fe7c: 0xaf82df64  sw          $v0, -0x209C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958948), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B63F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B63F8u, 0x23FE78u, 0x23FE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE80u;
label_23fe80:
    // 0x23fe80: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23fe80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23fe84: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23fe84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fe88: 0x24a5d4b8  addiu       $a1, $a1, -0x2B48
    ctx->pc = 0x23fe88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956216));
    // 0x23fe8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23fe8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fe90: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23FE90u;
    SET_GPR_U32(ctx, 31, 0x23FE98u);
    ctx->pc = 0x23FE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FE90u;
    // 0x23fe94: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23FE90u, 0x23FE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE98u;
label_23fe98:
    // 0x23fe98: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23fe98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23fe9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23fe9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fea0: 0x24a5c640  addiu       $a1, $a1, -0x39C0
    ctx->pc = 0x23fea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952512));
    // 0x23fea4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23FEA4u;
    SET_GPR_U32(ctx, 31, 0x23FEACu);
    ctx->pc = 0x23FEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FEA4u;
    // 0x23fea8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23FEA4u, 0x23FEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FEACu;
label_23feac:
    // 0x23feac: 0xc08fe4c  jal         func_23F930
    ctx->pc = 0x23FEACu;
    SET_GPR_U32(ctx, 31, 0x23FEB4u);
    ctx->pc = 0x23F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F930u, 0x23FEACu, 0x23FEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FEB4u;
label_23feb4:
    // 0x23feb4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23FEB4u;
    SET_GPR_U32(ctx, 31, 0x23FEBCu);
    ctx->pc = 0x23FEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FEB4u;
    // 0x23feb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23FEB4u, 0x23FEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FEBCu;
label_23febc:
    // 0x23febc: 0xc06d8fe  jal         func_1B63F8
    ctx->pc = 0x23FEBCu;
    SET_GPR_U32(ctx, 31, 0x23FEC4u);
    ctx->pc = 0x23FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FEBCu;
    // 0x23fec0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B63F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B63F8u, 0x23FEBCu, 0x23FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FEC4u;
label_23fec4:
    // 0x23fec4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23fec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23fec8: 0xaf80df64  sw          $zero, -0x209C($gp)
    ctx->pc = 0x23fec8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958948), GPR_U32(ctx, 0));
    // 0x23fecc: 0x3e00008  jr          $ra
    ctx->pc = 0x23FECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FECCu;
        // 0x23fed0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FED4u;
    // 0x23fed4: 0x0  nop
    ctx->pc = 0x23fed4u;
    // NOP
}
