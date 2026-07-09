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

// Function: sub_0043AE38
// Address: 0x43ae38 - 0x43aed8
void sub_0043AE38_0x43ae38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043AE38_0x43ae38");
#endif

    switch (ctx->pc) {
        case 0x43ae60u: goto label_43ae60;
        case 0x43ae74u: goto label_43ae74;
        case 0x43ae84u: goto label_43ae84;
        case 0x43ae8cu: goto label_43ae8c;
        case 0x43ae94u: goto label_43ae94;
        case 0x43ae9cu: goto label_43ae9c;
        case 0x43aeacu: goto label_43aeac;
        case 0x43aebcu: goto label_43aebc;
        case 0x43aec4u: goto label_43aec4;
        default: break;
    }

    ctx->pc = 0x43ae38u;

    // 0x43ae38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43ae38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43ae3c: 0x8f820d74  lw          $v0, 0xD74($gp)
    ctx->pc = 0x43ae3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43ae40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43ae40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43ae44: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x43AE44u;
    {
        const bool branch_taken_0x43ae44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AE44u;
        // 0x43ae48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ae44) {
            ctx->pc = 0x43AE7Cu;
            goto label_43ae7c;
        }
    }
    ctx->pc = 0x43AE4Cu;
    // 0x43ae4c: 0x90420618  lbu         $v0, 0x618($v0)
    ctx->pc = 0x43ae4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1560)));
    // 0x43ae50: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x43AE50u;
    {
        const bool branch_taken_0x43ae50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43ae50) {
            ctx->pc = 0x43AE7Cu;
            goto label_43ae7c;
        }
    }
    ctx->pc = 0x43AE58u;
    // 0x43ae58: 0xc10ec4a  jal         func_43B128
    ctx->pc = 0x43AE58u;
    SET_GPR_U32(ctx, 31, 0x43AE60u);
    ctx->pc = 0x43B128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B128u, 0x43AE58u, 0x43AE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AE60u;
label_43ae60:
    // 0x43ae60: 0x93820d73  lbu         $v0, 0xD73($gp)
    ctx->pc = 0x43ae60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 3443)));
    // 0x43ae64: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x43AE64u;
    {
        const bool branch_taken_0x43ae64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x43ae64) {
            ctx->pc = 0x43AEBCu;
            goto label_43aebc;
        }
    }
    ctx->pc = 0x43AE6Cu;
    // 0x43ae6c: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x43AE6Cu;
    SET_GPR_U32(ctx, 31, 0x43AE74u);
    ctx->pc = 0x43AE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AE6Cu;
    // 0x43ae70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x43AE6Cu, 0x43AE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AE74u;
label_43ae74:
    // 0x43ae74: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x43AE74u;
    {
        const bool branch_taken_0x43ae74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x43ae74) {
            ctx->pc = 0x43AEBCu;
            goto label_43aebc;
        }
    }
    ctx->pc = 0x43AE7Cu;
label_43ae7c:
    // 0x43ae7c: 0xc10ec8e  jal         func_43B238
    ctx->pc = 0x43AE7Cu;
    SET_GPR_U32(ctx, 31, 0x43AE84u);
    ctx->pc = 0x43B238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B238u, 0x43AE7Cu, 0x43AE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AE84u;
label_43ae84:
    // 0x43ae84: 0xc1b62b6  jal         func_6D8AD8
    ctx->pc = 0x43AE84u;
    SET_GPR_U32(ctx, 31, 0x43AE8Cu);
    ctx->pc = 0x6D8AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8AD8u, 0x43AE84u, 0x43AE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AE8Cu;
label_43ae8c:
    // 0x43ae8c: 0xc18ea1e  jal         func_63A878
    ctx->pc = 0x43AE8Cu;
    SET_GPR_U32(ctx, 31, 0x43AE94u);
    ctx->pc = 0x43AE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AE8Cu;
    // 0x43ae90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A878u, 0x43AE8Cu, 0x43AE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AE94u;
label_43ae94:
    // 0x43ae94: 0xc103f06  jal         func_40FC18
    ctx->pc = 0x43AE94u;
    SET_GPR_U32(ctx, 31, 0x43AE9Cu);
    ctx->pc = 0x43AE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AE94u;
    // 0x43ae98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40FC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FC18u, 0x43AE94u, 0x43AE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AE9Cu;
label_43ae9c:
    // 0x43ae9c: 0x28600  sll         $s0, $v0, 24
    ctx->pc = 0x43ae9cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x43aea0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x43aea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43aea4: 0xc103f06  jal         func_40FC18
    ctx->pc = 0x43AEA4u;
    SET_GPR_U32(ctx, 31, 0x43AEACu);
    ctx->pc = 0x43AEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AEA4u;
    // 0x43aea8: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40FC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FC18u, 0x43AEA4u, 0x43AEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AEACu;
label_43aeac:
    // 0x43aeac: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x43aeacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x43aeb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43aeb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43aeb4: 0xc19f990  jal         func_67E640
    ctx->pc = 0x43AEB4u;
    SET_GPR_U32(ctx, 31, 0x43AEBCu);
    ctx->pc = 0x43AEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AEB4u;
    // 0x43aeb8: 0x22e03  sra         $a1, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x43AEB4u, 0x43AEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AEBCu;
label_43aebc:
    // 0x43aebc: 0xc18ce54  jal         func_633950
    ctx->pc = 0x43AEBCu;
    SET_GPR_U32(ctx, 31, 0x43AEC4u);
    ctx->pc = 0x43AEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AEBCu;
    // 0x43aec0: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x43AEBCu, 0x43AEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AEC4u;
label_43aec4:
    // 0x43aec4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43aec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43aec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43aec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43aecc: 0x3e00008  jr          $ra
    ctx->pc = 0x43AECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AECCu;
        // 0x43aed0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43AECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43AED4u;
    // 0x43aed4: 0x0  nop
    ctx->pc = 0x43aed4u;
    // NOP
}
