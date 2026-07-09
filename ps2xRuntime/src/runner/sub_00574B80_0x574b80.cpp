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

// Function: sub_00574B80
// Address: 0x574b80 - 0x574c58
void sub_00574B80_0x574b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00574B80_0x574b80");
#endif

    switch (ctx->pc) {
        case 0x574ba4u: goto label_574ba4;
        case 0x574bb0u: goto label_574bb0;
        case 0x574bb8u: goto label_574bb8;
        case 0x574bc8u: goto label_574bc8;
        case 0x574bd4u: goto label_574bd4;
        case 0x574bf8u: goto label_574bf8;
        case 0x574c04u: goto label_574c04;
        case 0x574c0cu: goto label_574c0c;
        case 0x574c20u: goto label_574c20;
        case 0x574c34u: goto label_574c34;
        default: break;
    }

    ctx->pc = 0x574b80u;

    // 0x574b80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x574b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x574b84: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x574b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x574b88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x574b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x574b8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x574b8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574b90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x574b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x574b94: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x574b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x574b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x574b9c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x574B9Cu;
    SET_GPR_U32(ctx, 31, 0x574BA4u);
    ctx->pc = 0x574BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574B9Cu;
    // 0x574ba0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x574B9Cu, 0x574BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574BA4u;
label_574ba4:
    // 0x574ba4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x574ba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574ba8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x574BA8u;
    SET_GPR_U32(ctx, 31, 0x574BB0u);
    ctx->pc = 0x574BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574BA8u;
    // 0x574bac: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x574BA8u, 0x574BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574BB0u;
label_574bb0:
    // 0x574bb0: 0xc148c2a  jal         func_5230A8
    ctx->pc = 0x574BB0u;
    SET_GPR_U32(ctx, 31, 0x574BB8u);
    ctx->pc = 0x574BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574BB0u;
    // 0x574bb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5230A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5230A8u, 0x574BB0u, 0x574BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574BB8u;
label_574bb8:
    // 0x574bb8: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x574BB8u;
    {
        const bool branch_taken_0x574bb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x574BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574BB8u;
        // 0x574bbc: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574bb8) {
            ctx->pc = 0x574BD4u;
            goto label_574bd4;
        }
    }
    ctx->pc = 0x574BC0u;
    // 0x574bc0: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x574BC0u;
    SET_GPR_U32(ctx, 31, 0x574BC8u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x574BC0u, 0x574BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574BC8u;
label_574bc8:
    // 0x574bc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x574bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574bcc: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x574BCCu;
    SET_GPR_U32(ctx, 31, 0x574BD4u);
    ctx->pc = 0x574BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574BCCu;
    // 0x574bd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x574BCCu, 0x574BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574BD4u;
label_574bd4:
    // 0x574bd4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x574bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x574bd8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x574BD8u;
    {
        const bool branch_taken_0x574bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x574bd8) {
            ctx->pc = 0x574C04u;
            goto label_574c04;
        }
    }
    ctx->pc = 0x574BE0u;
    // 0x574be0: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x574be0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x574be4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x574be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x574be8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x574BE8u;
    {
        const bool branch_taken_0x574be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x574be8) {
            ctx->pc = 0x574C04u;
            goto label_574c04;
        }
    }
    ctx->pc = 0x574BF0u;
    // 0x574bf0: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x574BF0u;
    SET_GPR_U32(ctx, 31, 0x574BF8u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x574BF0u, 0x574BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574BF8u;
label_574bf8:
    // 0x574bf8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x574bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574bfc: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x574BFCu;
    SET_GPR_U32(ctx, 31, 0x574C04u);
    ctx->pc = 0x574C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574BFCu;
    // 0x574c00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x574BFCu, 0x574C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574C04u;
label_574c04:
    // 0x574c04: 0xc15709a  jal         func_55C268
    ctx->pc = 0x574C04u;
    SET_GPR_U32(ctx, 31, 0x574C0Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x574C04u, 0x574C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574C0Cu;
label_574c0c:
    // 0x574c0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x574c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x574c10: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x574C10u;
    {
        const bool branch_taken_0x574c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x574C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574C10u;
        // 0x574c14: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574c10) {
            ctx->pc = 0x574C40u;
            goto label_574c40;
        }
    }
    ctx->pc = 0x574C18u;
    // 0x574c18: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x574C18u;
    SET_GPR_U32(ctx, 31, 0x574C20u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x574C18u, 0x574C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574C20u;
label_574c20:
    // 0x574c20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x574c20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x574c24: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x574c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x574c28: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x574c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x574c2c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x574C2Cu;
    SET_GPR_U32(ctx, 31, 0x574C34u);
    ctx->pc = 0x574C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574C2Cu;
    // 0x574c30: 0xac430034  sw          $v1, 0x34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x574C2Cu, 0x574C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574C34u;
label_574c34:
    // 0x574c34: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x574c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x574c38: 0xa040003c  sb          $zero, 0x3C($v0)
    ctx->pc = 0x574c38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 60), (uint8_t)GPR_U32(ctx, 0));
    // 0x574c3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x574c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_574c40:
    // 0x574c40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x574c40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x574c44: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x574c44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x574c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x574c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x574c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x574C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x574C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574C4Cu;
        // 0x574c50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x574C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x574C54u;
    // 0x574c54: 0x0  nop
    ctx->pc = 0x574c54u;
    // NOP
}
