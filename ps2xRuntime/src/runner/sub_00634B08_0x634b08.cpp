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

// Function: sub_00634B08
// Address: 0x634b08 - 0x634be0
void sub_00634B08_0x634b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00634B08_0x634b08");
#endif

    switch (ctx->pc) {
        case 0x634b28u: goto label_634b28;
        case 0x634b38u: goto label_634b38;
        case 0x634b44u: goto label_634b44;
        case 0x634b54u: goto label_634b54;
        case 0x634b60u: goto label_634b60;
        case 0x634b80u: goto label_634b80;
        case 0x634b94u: goto label_634b94;
        case 0x634ba0u: goto label_634ba0;
        case 0x634bb0u: goto label_634bb0;
        case 0x634bbcu: goto label_634bbc;
        default: break;
    }

    ctx->pc = 0x634b08u;

    // 0x634b08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x634b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x634b0c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634b10: 0x8f869eb4  lw          $a2, -0x614C($gp)
    ctx->pc = 0x634b10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942388)));
    // 0x634b14: 0x24a524e0  addiu       $a1, $a1, 0x24E0
    ctx->pc = 0x634b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9440));
    // 0x634b18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x634b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x634b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x634b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x634b20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634B20u;
    SET_GPR_U32(ctx, 31, 0x634B28u);
    ctx->pc = 0x634B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634B20u;
    // 0x634b24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634B20u, 0x634B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634B28u;
label_634b28:
    // 0x634b28: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x634B28u;
    {
        const bool branch_taken_0x634b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x634b28) {
            ctx->pc = 0x634B4Cu;
            goto label_634b4c;
        }
    }
    ctx->pc = 0x634B30u;
    // 0x634b30: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x634B30u;
    SET_GPR_U32(ctx, 31, 0x634B38u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x634B30u, 0x634B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634B38u;
label_634b38:
    // 0x634b38: 0x8f859eb4  lw          $a1, -0x614C($gp)
    ctx->pc = 0x634b38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942388)));
    // 0x634b3c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x634B3Cu;
    SET_GPR_U32(ctx, 31, 0x634B44u);
    ctx->pc = 0x634B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634B3Cu;
    // 0x634b40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x634B3Cu, 0x634B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634B44u;
label_634b44:
    // 0x634b44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x634B44u;
    {
        const bool branch_taken_0x634b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x634b44) {
            ctx->pc = 0x634B60u;
            goto label_634b60;
        }
    }
    ctx->pc = 0x634B4Cu;
label_634b4c:
    // 0x634b4c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x634B4Cu;
    SET_GPR_U32(ctx, 31, 0x634B54u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x634B4Cu, 0x634B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634B54u;
label_634b54:
    // 0x634b54: 0x8f859eb4  lw          $a1, -0x614C($gp)
    ctx->pc = 0x634b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942388)));
    // 0x634b58: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x634B58u;
    SET_GPR_U32(ctx, 31, 0x634B60u);
    ctx->pc = 0x634B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634B58u;
    // 0x634b5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x634B58u, 0x634B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634B60u;
label_634b60:
    // 0x634b60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x634b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x634b64: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634b68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x634b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x634b6c: 0x8f869eb8  lw          $a2, -0x6148($gp)
    ctx->pc = 0x634b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942392)));
    // 0x634b70: 0xaf829eb4  sw          $v0, -0x614C($gp)
    ctx->pc = 0x634b70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942388), GPR_U32(ctx, 2));
    // 0x634b74: 0x24a52508  addiu       $a1, $a1, 0x2508
    ctx->pc = 0x634b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9480));
    // 0x634b78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634B78u;
    SET_GPR_U32(ctx, 31, 0x634B80u);
    ctx->pc = 0x634B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634B78u;
    // 0x634b7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634B78u, 0x634B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634B80u;
label_634b80:
    // 0x634b80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x634b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634b84: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x634B84u;
    {
        const bool branch_taken_0x634b84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x634b84) {
            ctx->pc = 0x634BA8u;
            goto label_634ba8;
        }
    }
    ctx->pc = 0x634B8Cu;
    // 0x634b8c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x634B8Cu;
    SET_GPR_U32(ctx, 31, 0x634B94u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x634B8Cu, 0x634B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634B94u;
label_634b94:
    // 0x634b94: 0x8f859eb8  lw          $a1, -0x6148($gp)
    ctx->pc = 0x634b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942392)));
    // 0x634b98: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x634B98u;
    SET_GPR_U32(ctx, 31, 0x634BA0u);
    ctx->pc = 0x634B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634B98u;
    // 0x634b9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x634B98u, 0x634BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634BA0u;
label_634ba0:
    // 0x634ba0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x634BA0u;
    {
        const bool branch_taken_0x634ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x634BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634BA0u;
        // 0x634ba4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634ba0) {
            ctx->pc = 0x634BBCu;
            goto label_634bbc;
        }
    }
    ctx->pc = 0x634BA8u;
label_634ba8:
    // 0x634ba8: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x634BA8u;
    SET_GPR_U32(ctx, 31, 0x634BB0u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x634BA8u, 0x634BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634BB0u;
label_634bb0:
    // 0x634bb0: 0x8f859eb8  lw          $a1, -0x6148($gp)
    ctx->pc = 0x634bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942392)));
    // 0x634bb4: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x634BB4u;
    SET_GPR_U32(ctx, 31, 0x634BBCu);
    ctx->pc = 0x634BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634BB4u;
    // 0x634bb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x634BB4u, 0x634BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634BBCu;
label_634bbc:
    // 0x634bbc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x634bbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634bc0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x634bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x634bc4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x634bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x634bc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x634bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x634bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x634bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x634bd0: 0xaf839eb8  sw          $v1, -0x6148($gp)
    ctx->pc = 0x634bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942392), GPR_U32(ctx, 3));
    // 0x634bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x634BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x634BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634BD4u;
        // 0x634bd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x634BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634BDCu;
    // 0x634bdc: 0x0  nop
    ctx->pc = 0x634bdcu;
    // NOP
}
