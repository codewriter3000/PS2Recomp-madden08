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

// Function: sub_003A8B40
// Address: 0x3a8b40 - 0x3a8c10
void sub_003A8B40_0x3a8b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A8B40_0x3a8b40");
#endif

    switch (ctx->pc) {
        case 0x3a8b64u: goto label_3a8b64;
        case 0x3a8b88u: goto label_3a8b88;
        case 0x3a8bc8u: goto label_3a8bc8;
        case 0x3a8bd4u: goto label_3a8bd4;
        case 0x3a8be8u: goto label_3a8be8;
        default: break;
    }

    ctx->pc = 0x3a8b40u;

    // 0x3a8b40: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a8b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8b44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a8b44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a8b48: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a8b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a8b4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8b50: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3a8b50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3a8b54: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A8B54u;
    {
        const bool branch_taken_0x3a8b54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8B54u;
        // 0x3a8b58: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8b54) {
            ctx->pc = 0x3A8B64u;
            goto label_3a8b64;
        }
    }
    ctx->pc = 0x3A8B5Cu;
    // 0x3a8b5c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A8B5Cu;
    SET_GPR_U32(ctx, 31, 0x3A8B64u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A8B5Cu, 0x3A8B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8B64u;
label_3a8b64:
    // 0x3a8b64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8b68: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8B68u;
        // 0x3a8b6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8B70u;
    // 0x3a8b70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a8b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a8b74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8b78: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a8b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a8b7c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a8b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8b80: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A8B80u;
    SET_GPR_U32(ctx, 31, 0x3A8B88u);
    ctx->pc = 0x3A8B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8B80u;
    // 0x3a8b84: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A8B80u, 0x3A8B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8B88u;
label_3a8b88:
    // 0x3a8b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8B8Cu;
        // 0x3a8b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8B94u;
    // 0x3a8b94: 0x0  nop
    ctx->pc = 0x3a8b94u;
    // NOP
    // 0x3a8b98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a8b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a8b9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a8b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8ba0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a8ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a8ba4: 0x244203a0  addiu       $v0, $v0, 0x3A0
    ctx->pc = 0x3a8ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 928));
    // 0x3a8ba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a8ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a8bac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a8bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8bb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a8bb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8bb8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a8bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a8bbc: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a8bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a8bc0: 0xc0ea30c  jal         func_3A8C30
    ctx->pc = 0x3A8BC0u;
    SET_GPR_U32(ctx, 31, 0x3A8BC8u);
    ctx->pc = 0x3A8BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8BC0u;
    // 0x3a8bc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8C30u, 0x3A8BC0u, 0x3A8BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8BC8u;
label_3a8bc8:
    // 0x3a8bc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a8bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8bcc: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A8BCCu;
    SET_GPR_U32(ctx, 31, 0x3A8BD4u);
    ctx->pc = 0x3A8BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8BCCu;
    // 0x3a8bd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A8BCCu, 0x3A8BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8BD4u;
label_3a8bd4:
    // 0x3a8bd4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a8bd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a8bd8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A8BD8u;
    {
        const bool branch_taken_0x3a8bd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8BD8u;
        // 0x3a8bdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8bd8) {
            ctx->pc = 0x3A8BE8u;
            goto label_3a8be8;
        }
    }
    ctx->pc = 0x3A8BE0u;
    // 0x3a8be0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A8BE0u;
    SET_GPR_U32(ctx, 31, 0x3A8BE8u);
    ctx->pc = 0x3A8BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8BE0u;
    // 0x3a8be4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A8BE0u, 0x3A8BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8BE8u;
label_3a8be8:
    // 0x3a8be8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a8be8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a8bec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a8becu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a8bf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8BF4u;
        // 0x3a8bf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8BFCu;
    // 0x3a8bfc: 0x0  nop
    ctx->pc = 0x3a8bfcu;
    // NOP
    // 0x3a8c00: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a8c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a8c04: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8C04u;
        // 0x3a8c08: 0x24425068  addiu       $v0, $v0, 0x5068 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20584));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8C0Cu;
    // 0x3a8c0c: 0x0  nop
    ctx->pc = 0x3a8c0cu;
    // NOP
}
