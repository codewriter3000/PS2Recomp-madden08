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

// Function: FUN_0068ae60
// Address: 0x68ae60 - 0x68aef8
void FUN_0068ae60_0x68ae60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068ae60_0x68ae60");
#endif

    switch (ctx->pc) {
        case 0x68aeb4u: goto label_68aeb4;
        case 0x68aed0u: goto label_68aed0;
        case 0x68aeecu: goto label_68aeec;
        default: break;
    }

    ctx->pc = 0x68ae60u;

    // 0x68ae60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68ae60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68ae64: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x68ae64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x68ae68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68ae68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68ae6c: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x68AE6Cu;
    {
        const bool branch_taken_0x68ae6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AE6Cu;
        // 0x68ae70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ae6c) {
            ctx->pc = 0x68AEBCu;
            goto label_68aebc;
        }
    }
    ctx->pc = 0x68AE74u;
    // 0x68ae74: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x68ae74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x68ae78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68AE78u;
    {
        const bool branch_taken_0x68ae78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AE78u;
        // 0x68ae7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ae78) {
            ctx->pc = 0x68AE90u;
            goto label_68ae90;
        }
    }
    ctx->pc = 0x68AE80u;
    // 0x68ae80: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68AE80u;
    {
        const bool branch_taken_0x68ae80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AE80u;
        // 0x68ae84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ae80) {
            ctx->pc = 0x68AEA0u;
            goto label_68aea0;
        }
    }
    ctx->pc = 0x68AE88u;
    // 0x68ae88: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x68AE88u;
    {
        const bool branch_taken_0x68ae88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AE88u;
        // 0x68ae8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ae88) {
            ctx->pc = 0x68AEF0u;
            goto label_68aef0;
        }
    }
    ctx->pc = 0x68AE90u;
label_68ae90:
    // 0x68ae90: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x68AE90u;
    {
        const bool branch_taken_0x68ae90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AE90u;
        // 0x68ae94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ae90) {
            ctx->pc = 0x68AED8u;
            goto label_68aed8;
        }
    }
    ctx->pc = 0x68AE98u;
    // 0x68ae98: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x68AE98u;
    {
        const bool branch_taken_0x68ae98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AE98u;
        // 0x68ae9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ae98) {
            ctx->pc = 0x68AEF0u;
            goto label_68aef0;
        }
    }
    ctx->pc = 0x68AEA0u;
label_68aea0:
    // 0x68aea0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x68aea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68aea4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x68aea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68aea8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x68aea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68aeac: 0xc1a357e  jal         func_68D5F8
    ctx->pc = 0x68AEACu;
    SET_GPR_U32(ctx, 31, 0x68AEB4u);
    ctx->pc = 0x68AEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AEACu;
    // 0x68aeb0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D5F8u, 0x68AEACu, 0x68AEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AEB4u;
label_68aeb4:
    // 0x68aeb4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x68AEB4u;
    {
        const bool branch_taken_0x68aeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AEB4u;
        // 0x68aeb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aeb4) {
            ctx->pc = 0x68AEF0u;
            goto label_68aef0;
        }
    }
    ctx->pc = 0x68AEBCu;
label_68aebc:
    // 0x68aebc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x68aebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68aec0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x68aec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68aec4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x68aec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68aec8: 0xc1a29aa  jal         func_68A6A8
    ctx->pc = 0x68AEC8u;
    SET_GPR_U32(ctx, 31, 0x68AED0u);
    ctx->pc = 0x68AECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AEC8u;
    // 0x68aecc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68A6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A6A8u, 0x68AEC8u, 0x68AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AED0u;
label_68aed0:
    // 0x68aed0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x68AED0u;
    {
        const bool branch_taken_0x68aed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AED0u;
        // 0x68aed4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aed0) {
            ctx->pc = 0x68AEF0u;
            goto label_68aef0;
        }
    }
    ctx->pc = 0x68AED8u;
label_68aed8:
    // 0x68aed8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x68aed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68aedc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x68aedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68aee0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x68aee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68aee4: 0xc1a2ee8  jal         func_68BBA0
    ctx->pc = 0x68AEE4u;
    SET_GPR_U32(ctx, 31, 0x68AEECu);
    ctx->pc = 0x68AEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AEE4u;
    // 0x68aee8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68BBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68BBA0u, 0x68AEE4u, 0x68AEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AEECu;
label_68aeec:
    // 0x68aeec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68aeecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_68aef0:
    // 0x68aef0: 0x3e00008  jr          $ra
    ctx->pc = 0x68AEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AEF0u;
        // 0x68aef4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68AEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68AEF8u;
}
