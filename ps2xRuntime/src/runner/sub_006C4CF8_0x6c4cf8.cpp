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

// Function: sub_006C4CF8
// Address: 0x6c4cf8 - 0x6c4da8
void sub_006C4CF8_0x6c4cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C4CF8_0x6c4cf8");
#endif

    switch (ctx->pc) {
        case 0x6c4d30u: goto label_6c4d30;
        case 0x6c4d40u: goto label_6c4d40;
        case 0x6c4d50u: goto label_6c4d50;
        case 0x6c4d60u: goto label_6c4d60;
        case 0x6c4d70u: goto label_6c4d70;
        case 0x6c4d80u: goto label_6c4d80;
        case 0x6c4d90u: goto label_6c4d90;
        default: break;
    }

    ctx->pc = 0x6c4cf8u;

    // 0x6c4cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c4cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c4cfc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6c4cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6c4d00: 0x2c820013  sltiu       $v0, $a0, 0x13
    ctx->pc = 0x6c4d00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x6c4d04: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6C4D04u;
    {
        const bool branch_taken_0x6c4d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4D04u;
        // 0x6c4d08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4d04) {
            ctx->pc = 0x6C4D94u;
            goto label_6c4d94;
        }
    }
    ctx->pc = 0x6C4D0Cu;
    // 0x6c4d0c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c4d10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6c4d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6c4d14: 0x244262f0  addiu       $v0, $v0, 0x62F0
    ctx->pc = 0x6c4d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25328));
    // 0x6c4d18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c4d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c4d1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c4d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c4d20: 0x800008  jr          $a0
    ctx->pc = 0x6C4D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C4D28u: goto label_6c4d28;
            case 0x6C4D38u: goto label_6c4d38;
            case 0x6C4D48u: goto label_6c4d48;
            case 0x6C4D58u: goto label_6c4d58;
            case 0x6C4D68u: goto label_6c4d68;
            case 0x6C4D78u: goto label_6c4d78;
            case 0x6C4D88u: goto label_6c4d88;
            case 0x6C4D94u: goto label_6c4d94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C4D20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C4D28u;
label_6c4d28:
    // 0x6c4d28: 0xc1b0a18  jal         func_6C2860
    ctx->pc = 0x6C4D28u;
    SET_GPR_U32(ctx, 31, 0x6C4D30u);
    ctx->pc = 0x6C4D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4D28u;
    // 0x6c4d2c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2860u, 0x6C4D28u, 0x6C4D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4D30u;
label_6c4d30:
    // 0x6c4d30: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C4D30u;
    {
        const bool branch_taken_0x6c4d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4D30u;
        // 0x6c4d34: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4d30) {
            ctx->pc = 0x6C4D94u;
            goto label_6c4d94;
        }
    }
    ctx->pc = 0x6C4D38u;
label_6c4d38:
    // 0x6c4d38: 0xc1b0a32  jal         func_6C28C8
    ctx->pc = 0x6C4D38u;
    SET_GPR_U32(ctx, 31, 0x6C4D40u);
    ctx->pc = 0x6C4D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4D38u;
    // 0x6c4d3c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C28C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C28C8u, 0x6C4D38u, 0x6C4D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4D40u;
label_6c4d40:
    // 0x6c4d40: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6C4D40u;
    {
        const bool branch_taken_0x6c4d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4D40u;
        // 0x6c4d44: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4d40) {
            ctx->pc = 0x6C4D94u;
            goto label_6c4d94;
        }
    }
    ctx->pc = 0x6C4D48u;
label_6c4d48:
    // 0x6c4d48: 0xc1b0a34  jal         func_6C28D0
    ctx->pc = 0x6C4D48u;
    SET_GPR_U32(ctx, 31, 0x6C4D50u);
    ctx->pc = 0x6C4D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4D48u;
    // 0x6c4d4c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C28D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C28D0u, 0x6C4D48u, 0x6C4D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4D50u;
label_6c4d50:
    // 0x6c4d50: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6C4D50u;
    {
        const bool branch_taken_0x6c4d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4D50u;
        // 0x6c4d54: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4d50) {
            ctx->pc = 0x6C4D94u;
            goto label_6c4d94;
        }
    }
    ctx->pc = 0x6C4D58u;
label_6c4d58:
    // 0x6c4d58: 0xc1b0a36  jal         func_6C28D8
    ctx->pc = 0x6C4D58u;
    SET_GPR_U32(ctx, 31, 0x6C4D60u);
    ctx->pc = 0x6C4D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4D58u;
    // 0x6c4d5c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C28D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C28D8u, 0x6C4D58u, 0x6C4D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4D60u;
label_6c4d60:
    // 0x6c4d60: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C4D60u;
    {
        const bool branch_taken_0x6c4d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4D60u;
        // 0x6c4d64: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4d60) {
            ctx->pc = 0x6C4D94u;
            goto label_6c4d94;
        }
    }
    ctx->pc = 0x6C4D68u;
label_6c4d68:
    // 0x6c4d68: 0xc1b0a4c  jal         func_6C2930
    ctx->pc = 0x6C4D68u;
    SET_GPR_U32(ctx, 31, 0x6C4D70u);
    ctx->pc = 0x6C4D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4D68u;
    // 0x6c4d6c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2930u, 0x6C4D68u, 0x6C4D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4D70u;
label_6c4d70:
    // 0x6c4d70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C4D70u;
    {
        const bool branch_taken_0x6c4d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4D70u;
        // 0x6c4d74: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4d70) {
            ctx->pc = 0x6C4D94u;
            goto label_6c4d94;
        }
    }
    ctx->pc = 0x6C4D78u;
label_6c4d78:
    // 0x6c4d78: 0xc1b0a5e  jal         func_6C2978
    ctx->pc = 0x6C4D78u;
    SET_GPR_U32(ctx, 31, 0x6C4D80u);
    ctx->pc = 0x6C4D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4D78u;
    // 0x6c4d7c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2978u, 0x6C4D78u, 0x6C4D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4D80u;
label_6c4d80:
    // 0x6c4d80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C4D80u;
    {
        const bool branch_taken_0x6c4d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4D80u;
        // 0x6c4d84: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4d80) {
            ctx->pc = 0x6C4D94u;
            goto label_6c4d94;
        }
    }
    ctx->pc = 0x6C4D88u;
label_6c4d88:
    // 0x6c4d88: 0xc1b0a60  jal         func_6C2980
    ctx->pc = 0x6C4D88u;
    SET_GPR_U32(ctx, 31, 0x6C4D90u);
    ctx->pc = 0x6C4D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4D88u;
    // 0x6c4d8c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2980u, 0x6C4D88u, 0x6C4D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4D90u;
label_6c4d90:
    // 0x6c4d90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c4d90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6c4d94:
    // 0x6c4d94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c4d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c4d98: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x6c4d98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C4D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C4DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4D9Cu;
        // 0x6c4da0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C4D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C4DA4u;
    // 0x6c4da4: 0x0  nop
    ctx->pc = 0x6c4da4u;
    // NOP
}
