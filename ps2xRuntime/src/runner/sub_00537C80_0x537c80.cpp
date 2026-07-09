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

// Function: sub_00537C80
// Address: 0x537c80 - 0x537d50
void sub_00537C80_0x537c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00537C80_0x537c80");
#endif

    switch (ctx->pc) {
        case 0x537cd4u: goto label_537cd4;
        case 0x537ce4u: goto label_537ce4;
        case 0x537cf4u: goto label_537cf4;
        case 0x537d04u: goto label_537d04;
        case 0x537d14u: goto label_537d14;
        case 0x537d24u: goto label_537d24;
        case 0x537d34u: goto label_537d34;
        default: break;
    }

    ctx->pc = 0x537c80u;

    // 0x537c80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x537c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x537c84: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x537c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537c88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x537c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x537c8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x537c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x537c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x537c94: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x537c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x537c98: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x537c98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x537c9c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x537c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x537ca0: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x537ca0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x537ca4: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x537CA4u;
    {
        const bool branch_taken_0x537ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x537CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537CA4u;
        // 0x537ca8: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x537ca4) {
            ctx->pc = 0x537D38u;
            goto label_537d38;
        }
    }
    ctx->pc = 0x537CACu;
    // 0x537cac: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x537cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x537cb0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x537cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x537cb4: 0x24422d30  addiu       $v0, $v0, 0x2D30
    ctx->pc = 0x537cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11568));
    // 0x537cb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x537cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x537cbc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x537cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x537cc0: 0x800008  jr          $a0
    ctx->pc = 0x537CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x537CC8u: goto label_537cc8;
            case 0x537CDCu: goto label_537cdc;
            case 0x537CECu: goto label_537cec;
            case 0x537CFCu: goto label_537cfc;
            case 0x537D0Cu: goto label_537d0c;
            case 0x537D2Cu: goto label_537d2c;
            case 0x537D38u: goto label_537d38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537CC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x537CC8u;
label_537cc8:
    // 0x537cc8: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x537cc8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x537ccc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x537CCCu;
    SET_GPR_U32(ctx, 31, 0x537CD4u);
    ctx->pc = 0x537CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537CCCu;
    // 0x537cd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x537CCCu, 0x537CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537CD4u;
label_537cd4:
    // 0x537cd4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x537CD4u;
    {
        const bool branch_taken_0x537cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x537CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537CD4u;
        // 0x537cd8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537cd4) {
            ctx->pc = 0x537D38u;
            goto label_537d38;
        }
    }
    ctx->pc = 0x537CDCu;
label_537cdc:
    // 0x537cdc: 0xc14fc48  jal         func_53F120
    ctx->pc = 0x537CDCu;
    SET_GPR_U32(ctx, 31, 0x537CE4u);
    ctx->pc = 0x537CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537CDCu;
    // 0x537ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F120u, 0x537CDCu, 0x537CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537CE4u;
label_537ce4:
    // 0x537ce4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x537CE4u;
    {
        const bool branch_taken_0x537ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x537CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537CE4u;
        // 0x537ce8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537ce4) {
            ctx->pc = 0x537D38u;
            goto label_537d38;
        }
    }
    ctx->pc = 0x537CECu;
label_537cec:
    // 0x537cec: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x537CECu;
    SET_GPR_U32(ctx, 31, 0x537CF4u);
    ctx->pc = 0x537CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537CECu;
    // 0x537cf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x537CECu, 0x537CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537CF4u;
label_537cf4:
    // 0x537cf4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x537CF4u;
    {
        const bool branch_taken_0x537cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x537CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537CF4u;
        // 0x537cf8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537cf4) {
            ctx->pc = 0x537D38u;
            goto label_537d38;
        }
    }
    ctx->pc = 0x537CFCu;
label_537cfc:
    // 0x537cfc: 0xc152bd8  jal         func_54AF60
    ctx->pc = 0x537CFCu;
    SET_GPR_U32(ctx, 31, 0x537D04u);
    ctx->pc = 0x537D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537CFCu;
    // 0x537d00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF60u, 0x537CFCu, 0x537D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537D04u;
label_537d04:
    // 0x537d04: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x537D04u;
    {
        const bool branch_taken_0x537d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x537D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537D04u;
        // 0x537d08: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537d04) {
            ctx->pc = 0x537D38u;
            goto label_537d38;
        }
    }
    ctx->pc = 0x537D0Cu;
label_537d0c:
    // 0x537d0c: 0xc14e914  jal         func_53A450
    ctx->pc = 0x537D0Cu;
    SET_GPR_U32(ctx, 31, 0x537D14u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x537D0Cu, 0x537D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537D14u;
label_537d14:
    // 0x537d14: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x537D14u;
    {
        const bool branch_taken_0x537d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x537D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537D14u;
        // 0x537d18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537d14) {
            ctx->pc = 0x537D38u;
            goto label_537d38;
        }
    }
    ctx->pc = 0x537D1Cu;
    // 0x537d1c: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x537D1Cu;
    SET_GPR_U32(ctx, 31, 0x537D24u);
    ctx->pc = 0x537D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537D1Cu;
    // 0x537d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x537D1Cu, 0x537D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537D24u;
label_537d24:
    // 0x537d24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x537D24u;
    {
        const bool branch_taken_0x537d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x537D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537D24u;
        // 0x537d28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x537d24) {
            ctx->pc = 0x537D38u;
            goto label_537d38;
        }
    }
    ctx->pc = 0x537D2Cu;
label_537d2c:
    // 0x537d2c: 0xc14edde  jal         func_53B778
    ctx->pc = 0x537D2Cu;
    SET_GPR_U32(ctx, 31, 0x537D34u);
    ctx->pc = 0x537D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537D2Cu;
    // 0x537d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B778u, 0x537D2Cu, 0x537D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537D34u;
label_537d34:
    // 0x537d34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x537d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_537d38:
    // 0x537d38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x537d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x537d3c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x537d3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x537d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x537d44: 0x3e00008  jr          $ra
    ctx->pc = 0x537D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537D44u;
        // 0x537d48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537D4Cu;
    // 0x537d4c: 0x0  nop
    ctx->pc = 0x537d4cu;
    // NOP
}
