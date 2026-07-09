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

// Function: sub_00634A08
// Address: 0x634a08 - 0x634b08
void sub_00634A08_0x634a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00634A08_0x634a08");
#endif

    switch (ctx->pc) {
        case 0x634a18u: goto label_634a18;
        case 0x634a24u: goto label_634a24;
        case 0x634a48u: goto label_634a48;
        case 0x634a5cu: goto label_634a5c;
        case 0x634a68u: goto label_634a68;
        case 0x634a8cu: goto label_634a8c;
        case 0x634ad0u: goto label_634ad0;
        case 0x634af0u: goto label_634af0;
        default: break;
    }

    ctx->pc = 0x634a08u;

    // 0x634a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x634a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x634a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x634a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x634a10: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x634A10u;
    SET_GPR_U32(ctx, 31, 0x634A18u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x634A10u, 0x634A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634A18u;
label_634a18:
    // 0x634a18: 0x27859eb4  addiu       $a1, $gp, -0x614C
    ctx->pc = 0x634a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942388));
    // 0x634a1c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x634A1Cu;
    SET_GPR_U32(ctx, 31, 0x634A24u);
    ctx->pc = 0x634A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634A1Cu;
    // 0x634a20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x634A1Cu, 0x634A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634A24u;
label_634a24:
    // 0x634a24: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x634a24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634a28: 0x14600033  bnez        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x634A28u;
    {
        const bool branch_taken_0x634a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x634A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634A28u;
        // 0x634a2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634a28) {
            ctx->pc = 0x634AF8u;
            goto label_634af8;
        }
    }
    ctx->pc = 0x634A30u;
    // 0x634a30: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634a30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634a34: 0x8f869eb4  lw          $a2, -0x614C($gp)
    ctx->pc = 0x634a34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942388)));
    // 0x634a38: 0x24a523a0  addiu       $a1, $a1, 0x23A0
    ctx->pc = 0x634a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9120));
    // 0x634a3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634a40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634A40u;
    SET_GPR_U32(ctx, 31, 0x634A48u);
    ctx->pc = 0x634A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634A40u;
    // 0x634a44: 0x240703f6  addiu       $a3, $zero, 0x3F6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634A40u, 0x634A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634A48u;
label_634a48:
    // 0x634a48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x634a48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634a4c: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x634A4Cu;
    {
        const bool branch_taken_0x634a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x634A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634A4Cu;
        // 0x634a50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634a4c) {
            ctx->pc = 0x634AF8u;
            goto label_634af8;
        }
    }
    ctx->pc = 0x634A54u;
    // 0x634a54: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x634A54u;
    SET_GPR_U32(ctx, 31, 0x634A5Cu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x634A54u, 0x634A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634A5Cu;
label_634a5c:
    // 0x634a5c: 0x27859eb8  addiu       $a1, $gp, -0x6148
    ctx->pc = 0x634a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942392));
    // 0x634a60: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x634A60u;
    SET_GPR_U32(ctx, 31, 0x634A68u);
    ctx->pc = 0x634A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634A60u;
    // 0x634a64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x634A60u, 0x634A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634A68u;
label_634a68:
    // 0x634a68: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x634a68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634a6c: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x634A6Cu;
    {
        const bool branch_taken_0x634a6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x634A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634A6Cu;
        // 0x634a70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634a6c) {
            ctx->pc = 0x634AF8u;
            goto label_634af8;
        }
    }
    ctx->pc = 0x634A74u;
    // 0x634a74: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634a74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634a78: 0x8f869eb8  lw          $a2, -0x6148($gp)
    ctx->pc = 0x634a78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942392)));
    // 0x634a7c: 0x24a523d0  addiu       $a1, $a1, 0x23D0
    ctx->pc = 0x634a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9168));
    // 0x634a80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634a84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634A84u;
    SET_GPR_U32(ctx, 31, 0x634A8Cu);
    ctx->pc = 0x634A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634A84u;
    // 0x634a88: 0x240703f6  addiu       $a3, $zero, 0x3F6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634A84u, 0x634A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634A8Cu;
label_634a8c:
    // 0x634a8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x634a8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634a90: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x634A90u;
    {
        const bool branch_taken_0x634a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x634A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634A90u;
        // 0x634a94: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634a90) {
            ctx->pc = 0x634AB0u;
            goto label_634ab0;
        }
    }
    ctx->pc = 0x634A98u;
    // 0x634a98: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x634A98u;
    {
        const bool branch_taken_0x634a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x634A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634A98u;
        // 0x634a9c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634a98) {
            ctx->pc = 0x634AB0u;
            goto label_634ab0;
        }
    }
    ctx->pc = 0x634AA0u;
    // 0x634aa0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x634AA0u;
    {
        const bool branch_taken_0x634aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x634AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634AA0u;
        // 0x634aa4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634aa0) {
            ctx->pc = 0x634AB0u;
            goto label_634ab0;
        }
    }
    ctx->pc = 0x634AA8u;
    // 0x634aa8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x634AA8u;
    {
        const bool branch_taken_0x634aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x634aa8) {
            ctx->pc = 0x634AB4u;
            goto label_634ab4;
        }
    }
    ctx->pc = 0x634AB0u;
label_634ab0:
    // 0x634ab0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x634ab0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_634ab4:
    // 0x634ab4: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x634AB4u;
    {
        const bool branch_taken_0x634ab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x634AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634AB4u;
        // 0x634ab8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634ab4) {
            ctx->pc = 0x634AF8u;
            goto label_634af8;
        }
    }
    ctx->pc = 0x634ABCu;
    // 0x634abc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634ac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634ac4: 0x24a52480  addiu       $a1, $a1, 0x2480
    ctx->pc = 0x634ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9344));
    // 0x634ac8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634AC8u;
    SET_GPR_U32(ctx, 31, 0x634AD0u);
    ctx->pc = 0x634ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634AC8u;
    // 0x634acc: 0x240603f6  addiu       $a2, $zero, 0x3F6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634AC8u, 0x634AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634AD0u;
label_634ad0:
    // 0x634ad0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x634ad0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634ad4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x634AD4u;
    {
        const bool branch_taken_0x634ad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x634AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634AD4u;
        // 0x634ad8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634ad4) {
            ctx->pc = 0x634AF8u;
            goto label_634af8;
        }
    }
    ctx->pc = 0x634ADCu;
    // 0x634adc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634adcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634ae0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634ae4: 0x24a52308  addiu       $a1, $a1, 0x2308
    ctx->pc = 0x634ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8968));
    // 0x634ae8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634AE8u;
    SET_GPR_U32(ctx, 31, 0x634AF0u);
    ctx->pc = 0x634AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634AE8u;
    // 0x634aec: 0x240603f6  addiu       $a2, $zero, 0x3F6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634AE8u, 0x634AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634AF0u;
label_634af0:
    // 0x634af0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x634af0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x634af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_634af8:
    // 0x634af8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x634af8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634afc: 0x3e00008  jr          $ra
    ctx->pc = 0x634AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x634B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634AFCu;
        // 0x634b00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x634AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634B04u;
    // 0x634b04: 0x0  nop
    ctx->pc = 0x634b04u;
    // NOP
}
