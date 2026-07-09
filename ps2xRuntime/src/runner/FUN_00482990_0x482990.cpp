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

// Function: FUN_00482990
// Address: 0x482990 - 0x482a94
void FUN_00482990_0x482990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00482990_0x482990");
#endif

    switch (ctx->pc) {
        case 0x4829a0u: goto label_4829a0;
        case 0x4829acu: goto label_4829ac;
        case 0x4829bcu: goto label_4829bc;
        case 0x4829c8u: goto label_4829c8;
        case 0x482a0cu: goto label_482a0c;
        case 0x482a1cu: goto label_482a1c;
        case 0x482a2cu: goto label_482a2c;
        case 0x482a3cu: goto label_482a3c;
        case 0x482a4cu: goto label_482a4c;
        case 0x482a5cu: goto label_482a5c;
        case 0x482a68u: goto label_482a68;
        case 0x482a70u: goto label_482a70;
        case 0x482a78u: goto label_482a78;
        case 0x482a88u: goto label_482a88;
        default: break;
    }

    ctx->pc = 0x482990u;

    // 0x482990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482998: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482998u;
    SET_GPR_U32(ctx, 31, 0x4829A0u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482998u, 0x4829A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4829A0u;
label_4829a0:
    // 0x4829a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4829a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4829a4: 0xc1eed72  jal         func_7BB5C8
    ctx->pc = 0x4829A4u;
    SET_GPR_U32(ctx, 31, 0x4829ACu);
    ctx->pc = 0x4829A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4829A4u;
    // 0x4829a8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x4829A4u, 0x4829ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4829ACu;
label_4829ac:
    // 0x4829ac: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4829ACu;
    {
        const bool branch_taken_0x4829ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4829B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4829ACu;
        // 0x4829b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4829ac) {
            ctx->pc = 0x482A8Cu;
            goto label_482a8c;
        }
    }
    ctx->pc = 0x4829B4u;
    // 0x4829b4: 0xc120878  jal         func_4821E0
    ctx->pc = 0x4829B4u;
    SET_GPR_U32(ctx, 31, 0x4829BCu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4829B4u, 0x4829BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4829BCu;
label_4829bc:
    // 0x4829bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4829bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4829c0: 0xc1eed7c  jal         func_7BB5F0
    ctx->pc = 0x4829C0u;
    SET_GPR_U32(ctx, 31, 0x4829C8u);
    ctx->pc = 0x4829C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4829C0u;
    // 0x4829c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x4829C0u, 0x4829C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4829C8u;
label_4829c8:
    // 0x4829c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4829c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4829cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4829ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4829d0: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4829D0u;
    {
        const bool branch_taken_0x4829d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4829D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4829D0u;
        // 0x4829d4: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4829d0) {
            ctx->pc = 0x482A24u;
            goto label_482a24;
        }
    }
    ctx->pc = 0x4829D8u;
    // 0x4829d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4829D8u;
    {
        const bool branch_taken_0x4829d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4829DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4829D8u;
        // 0x4829dc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4829d8) {
            ctx->pc = 0x4829F0u;
            goto label_4829f0;
        }
    }
    ctx->pc = 0x4829E0u;
    // 0x4829e0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4829E0u;
    {
        const bool branch_taken_0x4829e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4829E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4829E0u;
        // 0x4829e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4829e0) {
            ctx->pc = 0x482A04u;
            goto label_482a04;
        }
    }
    ctx->pc = 0x4829E8u;
    // 0x4829e8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4829E8u;
    {
        const bool branch_taken_0x4829e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4829e8) {
            ctx->pc = 0x482A8Cu;
            goto label_482a8c;
        }
    }
    ctx->pc = 0x4829F0u;
label_4829f0:
    // 0x4829f0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4829f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4829f4: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4829F4u;
    {
        const bool branch_taken_0x4829f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4829F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4829F4u;
        // 0x4829f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4829f4) {
            ctx->pc = 0x482A54u;
            goto label_482a54;
        }
    }
    ctx->pc = 0x4829FCu;
    // 0x4829fc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4829FCu;
    {
        const bool branch_taken_0x4829fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4829fc) {
            ctx->pc = 0x482A8Cu;
            goto label_482a8c;
        }
    }
    ctx->pc = 0x482A04u;
label_482a04:
    // 0x482a04: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482A04u;
    SET_GPR_U32(ctx, 31, 0x482A0Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482A04u, 0x482A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A0Cu;
label_482a0c:
    // 0x482a0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482a10: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x482a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482a14: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x482A14u;
    SET_GPR_U32(ctx, 31, 0x482A1Cu);
    ctx->pc = 0x482A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482A14u;
    // 0x482a18: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x482A14u, 0x482A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A1Cu;
label_482a1c:
    // 0x482a1c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x482A1Cu;
    {
        const bool branch_taken_0x482a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482A1Cu;
        // 0x482a20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482a1c) {
            ctx->pc = 0x482A8Cu;
            goto label_482a8c;
        }
    }
    ctx->pc = 0x482A24u;
label_482a24:
    // 0x482a24: 0xc1c0cf6  jal         func_7033D8
    ctx->pc = 0x482A24u;
    SET_GPR_U32(ctx, 31, 0x482A2Cu);
    ctx->pc = 0x7033D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7033D8u, 0x482A24u, 0x482A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A2Cu;
label_482a2c:
    // 0x482a2c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x482A2Cu;
    {
        const bool branch_taken_0x482a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x482A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482A2Cu;
        // 0x482a30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482a2c) {
            ctx->pc = 0x482A8Cu;
            goto label_482a8c;
        }
    }
    ctx->pc = 0x482A34u;
    // 0x482a34: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482A34u;
    SET_GPR_U32(ctx, 31, 0x482A3Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482A34u, 0x482A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A3Cu;
label_482a3c:
    // 0x482a3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482a40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x482a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482a44: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x482A44u;
    SET_GPR_U32(ctx, 31, 0x482A4Cu);
    ctx->pc = 0x482A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482A44u;
    // 0x482a48: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x482A44u, 0x482A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A4Cu;
label_482a4c:
    // 0x482a4c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x482A4Cu;
    {
        const bool branch_taken_0x482a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482A4Cu;
        // 0x482a50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482a4c) {
            ctx->pc = 0x482A8Cu;
            goto label_482a8c;
        }
    }
    ctx->pc = 0x482A54u;
label_482a54:
    // 0x482a54: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482A54u;
    SET_GPR_U32(ctx, 31, 0x482A5Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482A54u, 0x482A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A5Cu;
label_482a5c:
    // 0x482a5c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x482a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482a60: 0xc1eed4e  jal         func_7BB538
    ctx->pc = 0x482A60u;
    SET_GPR_U32(ctx, 31, 0x482A68u);
    ctx->pc = 0x482A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482A60u;
    // 0x482a64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB538u, 0x482A60u, 0x482A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A68u;
label_482a68:
    // 0x482a68: 0xc11af3a  jal         func_46BCE8
    ctx->pc = 0x482A68u;
    SET_GPR_U32(ctx, 31, 0x482A70u);
    ctx->pc = 0x482A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482A68u;
    // 0x482a6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCE8u, 0x482A68u, 0x482A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A70u;
label_482a70:
    // 0x482a70: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482A70u;
    SET_GPR_U32(ctx, 31, 0x482A78u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482A70u, 0x482A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A78u;
label_482a78:
    // 0x482a78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482a7c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x482a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x482a80: 0xc1eed22  jal         func_7BB488
    ctx->pc = 0x482A80u;
    SET_GPR_U32(ctx, 31, 0x482A88u);
    ctx->pc = 0x482A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482A80u;
    // 0x482a84: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB488u, 0x482A80u, 0x482A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A88u;
label_482a88:
    // 0x482a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_482a8c:
    // 0x482a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x482A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482A8Cu;
        // 0x482a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482A94u;
}
