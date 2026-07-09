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

// Function: sub_0057CAC8
// Address: 0x57cac8 - 0x57cbb0
void sub_0057CAC8_0x57cac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057CAC8_0x57cac8");
#endif

    switch (ctx->pc) {
        case 0x57cb00u: goto label_57cb00;
        case 0x57cb20u: goto label_57cb20;
        case 0x57cb34u: goto label_57cb34;
        case 0x57cb4cu: goto label_57cb4c;
        case 0x57cb6cu: goto label_57cb6c;
        case 0x57cb74u: goto label_57cb74;
        case 0x57cb80u: goto label_57cb80;
        case 0x57cb8cu: goto label_57cb8c;
        case 0x57cb94u: goto label_57cb94;
        default: break;
    }

    ctx->pc = 0x57cac8u;

    // 0x57cac8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57cac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57cacc: 0x8f829360  lw          $v0, -0x6CA0($gp)
    ctx->pc = 0x57caccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939488)));
    // 0x57cad0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57cad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57cad4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57cad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57cad8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57cad8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cadc: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x57CADCu;
    {
        const bool branch_taken_0x57cadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CADCu;
        // 0x57cae0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cadc) {
            ctx->pc = 0x57CB98u;
            goto label_57cb98;
        }
    }
    ctx->pc = 0x57CAE4u;
    // 0x57cae4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x57cae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cae8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x57cae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x57caec: 0x24050150  addiu       $a1, $zero, 0x150
    ctx->pc = 0x57caecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x57caf0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x57caf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57caf4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57caf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57caf8: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x57CAF8u;
    SET_GPR_U32(ctx, 31, 0x57CB00u);
    ctx->pc = 0x57CAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CAF8u;
    // 0x57cafc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x57CAF8u, 0x57CB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CB00u;
label_57cb00:
    // 0x57cb00: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x57CB00u;
    {
        const bool branch_taken_0x57cb00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57cb00) {
            ctx->pc = 0x57CB04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CB00u;
            // 0x57cb04: 0xaf909360  sw          $s0, -0x6CA0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294939488), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CB98u;
            goto label_57cb98;
        }
    }
    ctx->pc = 0x57CB08u;
    // 0x57cb08: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x57cb08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x57cb0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57cb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cb10: 0x24e7c950  addiu       $a3, $a3, -0x36B0
    ctx->pc = 0x57cb10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294953296));
    // 0x57cb14: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x57cb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x57cb18: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x57CB18u;
    SET_GPR_U32(ctx, 31, 0x57CB20u);
    ctx->pc = 0x57CB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CB18u;
    // 0x57cb1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x57CB18u, 0x57CB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CB20u;
label_57cb20:
    // 0x57cb20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57cb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cb24: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x57cb24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x57cb28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57cb28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cb2c: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x57CB2Cu;
    SET_GPR_U32(ctx, 31, 0x57CB34u);
    ctx->pc = 0x57CB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CB2Cu;
    // 0x57cb30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x57CB2Cu, 0x57CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CB34u;
label_57cb34:
    // 0x57cb34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57cb34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cb38: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x57CB38u;
    {
        const bool branch_taken_0x57cb38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x57CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CB38u;
        // 0x57cb3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cb38) {
            ctx->pc = 0x57CB94u;
            goto label_57cb94;
        }
    }
    ctx->pc = 0x57CB40u;
    // 0x57cb40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57cb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cb44: 0xc1f3614  jal         func_7CD850
    ctx->pc = 0x57CB44u;
    SET_GPR_U32(ctx, 31, 0x57CB4Cu);
    ctx->pc = 0x57CB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CB44u;
    // 0x57cb48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x57CB44u, 0x57CB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CB4Cu;
label_57cb4c:
    // 0x57cb4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57cb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57cb50: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x57cb50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x57cb54: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x57cb54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x57cb58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57cb58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cb5c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x57cb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x57cb60: 0x24042e1c  addiu       $a0, $zero, 0x2E1C
    ctx->pc = 0x57cb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11804));
    // 0x57cb64: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x57CB64u;
    SET_GPR_U32(ctx, 31, 0x57CB6Cu);
    ctx->pc = 0x57CB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CB64u;
    // 0x57cb68: 0xa2020148  sb          $v0, 0x148($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 328), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x57CB64u, 0x57CB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CB6Cu;
label_57cb6c:
    // 0x57cb6c: 0xc15f1de  jal         func_57C778
    ctx->pc = 0x57CB6Cu;
    SET_GPR_U32(ctx, 31, 0x57CB74u);
    ctx->pc = 0x57CB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CB6Cu;
    // 0x57cb70: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C778u, 0x57CB6Cu, 0x57CB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CB74u;
label_57cb74:
    // 0x57cb74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57cb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cb78: 0xc15f1f4  jal         func_57C7D0
    ctx->pc = 0x57CB78u;
    SET_GPR_U32(ctx, 31, 0x57CB80u);
    ctx->pc = 0x57CB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CB78u;
    // 0x57cb7c: 0xae020140  sw          $v0, 0x140($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C7D0u, 0x57CB78u, 0x57CB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CB80u;
label_57cb80:
    // 0x57cb80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57cb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cb84: 0xc15f266  jal         func_57C998
    ctx->pc = 0x57CB84u;
    SET_GPR_U32(ctx, 31, 0x57CB8Cu);
    ctx->pc = 0x57CB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CB84u;
    // 0x57cb88: 0xae020144  sw          $v0, 0x144($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 324), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C998u, 0x57CB84u, 0x57CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CB8Cu;
label_57cb8c:
    // 0x57cb8c: 0xc1d7fae  jal         func_75FEB8
    ctx->pc = 0x57CB8Cu;
    SET_GPR_U32(ctx, 31, 0x57CB94u);
    ctx->pc = 0x57CB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CB8Cu;
    // 0x57cb90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75FEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75FEB8u, 0x57CB8Cu, 0x57CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CB94u;
label_57cb94:
    // 0x57cb94: 0xaf909360  sw          $s0, -0x6CA0($gp)
    ctx->pc = 0x57cb94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939488), GPR_U32(ctx, 16));
label_57cb98:
    // 0x57cb98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57cb98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57cb9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57cb9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57cba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57cba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57cba4: 0x3e00008  jr          $ra
    ctx->pc = 0x57CBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CBA4u;
        // 0x57cba8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57CBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57CBACu;
    // 0x57cbac: 0x0  nop
    ctx->pc = 0x57cbacu;
    // NOP
}
