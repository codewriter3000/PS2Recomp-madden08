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

// Function: sub_002C6608
// Address: 0x2c6608 - 0x2c66a8
void sub_002C6608_0x2c6608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C6608_0x2c6608");
#endif

    switch (ctx->pc) {
        case 0x2c6628u: goto label_2c6628;
        case 0x2c6634u: goto label_2c6634;
        case 0x2c6654u: goto label_2c6654;
        case 0x2c6660u: goto label_2c6660;
        case 0x2c6670u: goto label_2c6670;
        case 0x2c6684u: goto label_2c6684;
        default: break;
    }

    ctx->pc = 0x2c6608u;

    // 0x2c6608: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c6608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c660c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c660cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6610: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c6610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c6614: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c6614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c6618: 0x241000a4  addiu       $s0, $zero, 0xA4
    ctx->pc = 0x2c6618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x2c661c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c661cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c6620: 0xc15ddd8  jal         func_577760
    ctx->pc = 0x2C6620u;
    SET_GPR_U32(ctx, 31, 0x2C6628u);
    ctx->pc = 0x2C6624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6620u;
    // 0x2c6624: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577760u, 0x2C6620u, 0x2C6628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6628u;
label_2c6628:
    // 0x2c6628: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c6628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c662c: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x2C662Cu;
    SET_GPR_U32(ctx, 31, 0x2C6634u);
    ctx->pc = 0x2C6630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C662Cu;
    // 0x2c6630: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x2C662Cu, 0x2C6634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6634u;
label_2c6634:
    // 0x2c6634: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x2c6634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x2c6638: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2c6638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2c663c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x2c663cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x2c6640: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2c6640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2c6644: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2c6644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2c6648: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c6648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c664c: 0xc1f356c  jal         func_7CD5B0
    ctx->pc = 0x2C664Cu;
    SET_GPR_U32(ctx, 31, 0x2C6654u);
    ctx->pc = 0x2C6650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C664Cu;
    // 0x2c6650: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD5B0u, 0x2C664Cu, 0x2C6654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6654u;
label_2c6654:
    // 0x2c6654: 0xaf8206dc  sw          $v0, 0x6DC($gp)
    ctx->pc = 0x2c6654u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1756), GPR_U32(ctx, 2));
    // 0x2c6658: 0x8f8406dc  lw          $a0, 0x6DC($gp)
    ctx->pc = 0x2c6658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1756)));
    // 0x2c665c: 0x0  nop
    ctx->pc = 0x2c665cu;
    // NOP
label_2c6660:
    // 0x2c6660: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2c6660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2c6664: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c6664u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c6668: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x2C6668u;
    SET_GPR_U32(ctx, 31, 0x2C6670u);
    ctx->pc = 0x2C666Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6668u;
    // 0x2c666c: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x2C6668u, 0x2C6670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6670u;
label_2c6670:
    // 0x2c6670: 0x261000d4  addiu       $s0, $s0, 0xD4
    ctx->pc = 0x2c6670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
    // 0x2c6674: 0x8f8406dc  lw          $a0, 0x6DC($gp)
    ctx->pc = 0x2c6674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1756)));
    // 0x2c6678: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2c6678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2c667c: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x2C667Cu;
    SET_GPR_U32(ctx, 31, 0x2C6684u);
    ctx->pc = 0x2C6680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C667Cu;
    // 0x2c6680: 0x2484024c  addiu       $a0, $a0, 0x24C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x2C667Cu, 0x2C6684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6684u;
label_2c6684:
    // 0x2c6684: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x2c6684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c6688: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x2C6688u;
    {
        const bool branch_taken_0x2c6688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c6688) {
            ctx->pc = 0x2C668Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6688u;
            // 0x2c668c: 0x8f8406dc  lw          $a0, 0x6DC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1756)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c6660;
        }
    }
    ctx->pc = 0x2C6690u;
    // 0x2c6690: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c6690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c6694: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c6694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c6698: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c6698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c669c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C669Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C669Cu;
        // 0x2c66a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C669Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C66A4u;
    // 0x2c66a4: 0x0  nop
    ctx->pc = 0x2c66a4u;
    // NOP
}
