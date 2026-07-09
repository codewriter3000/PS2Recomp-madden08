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

// Function: FUN_00642cf8
// Address: 0x642cf8 - 0x642d90
void FUN_00642cf8_0x642cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00642cf8_0x642cf8");
#endif

    switch (ctx->pc) {
        case 0x642d3cu: goto label_642d3c;
        case 0x642d4cu: goto label_642d4c;
        case 0x642d60u: goto label_642d60;
        case 0x642d70u: goto label_642d70;
        case 0x642d80u: goto label_642d80;
        default: break;
    }

    ctx->pc = 0x642cf8u;

    // 0x642cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x642cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x642cfc: 0x30abffff  andi        $t3, $a1, 0xFFFF
    ctx->pc = 0x642cfcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x642d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x642d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x642d04: 0x308affff  andi        $t2, $a0, 0xFFFF
    ctx->pc = 0x642d04u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x642d08: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x642d08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x642d0c: 0x2d020005  sltiu       $v0, $t0, 0x5
    ctx->pc = 0x642d0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x642d10: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x642D10u;
    {
        const bool branch_taken_0x642d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x642D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642D10u;
        // 0x642d14: 0x312500ff  andi        $a1, $t1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x642d10) {
            ctx->pc = 0x642D80u;
            goto label_642d80;
        }
    }
    ctx->pc = 0x642D18u;
    // 0x642d18: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x642d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x642d1c: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x642d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x642d20: 0x24425060  addiu       $v0, $v0, 0x5060
    ctx->pc = 0x642d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20576));
    // 0x642d24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x642d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x642d28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x642d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x642d2c: 0x800008  jr          $a0
    ctx->pc = 0x642D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x642D34u: goto label_642d34;
            case 0x642D44u: goto label_642d44;
            case 0x642D54u: goto label_642d54;
            case 0x642D68u: goto label_642d68;
            case 0x642D78u: goto label_642d78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642D2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x642D34u;
label_642d34:
    // 0x642d34: 0xc19086a  jal         func_6421A8
    ctx->pc = 0x642D34u;
    SET_GPR_U32(ctx, 31, 0x642D3Cu);
    ctx->pc = 0x642D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642D34u;
    // 0x642d38: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6421A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6421A8u, 0x642D34u, 0x642D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642D3Cu;
label_642d3c:
    // 0x642d3c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x642D3Cu;
    {
        const bool branch_taken_0x642d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642D3Cu;
        // 0x642d40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642d3c) {
            ctx->pc = 0x642D84u;
            goto label_642d84;
        }
    }
    ctx->pc = 0x642D44u;
label_642d44:
    // 0x642d44: 0xc190cce  jal         func_643338
    ctx->pc = 0x642D44u;
    SET_GPR_U32(ctx, 31, 0x642D4Cu);
    ctx->pc = 0x642D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642D44u;
    // 0x642d48: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x643338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x643338u, 0x642D44u, 0x642D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642D4Cu;
label_642d4c:
    // 0x642d4c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x642D4Cu;
    {
        const bool branch_taken_0x642d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642D4Cu;
        // 0x642d50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642d4c) {
            ctx->pc = 0x642D84u;
            goto label_642d84;
        }
    }
    ctx->pc = 0x642D54u;
label_642d54:
    // 0x642d54: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x642d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642d58: 0xc19094e  jal         func_642538
    ctx->pc = 0x642D58u;
    SET_GPR_U32(ctx, 31, 0x642D60u);
    ctx->pc = 0x642D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642D58u;
    // 0x642d5c: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642538u, 0x642D58u, 0x642D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642D60u;
label_642d60:
    // 0x642d60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x642D60u;
    {
        const bool branch_taken_0x642d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642D60u;
        // 0x642d64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642d60) {
            ctx->pc = 0x642D84u;
            goto label_642d84;
        }
    }
    ctx->pc = 0x642D68u;
label_642d68:
    // 0x642d68: 0xc19097a  jal         func_6425E8
    ctx->pc = 0x642D68u;
    SET_GPR_U32(ctx, 31, 0x642D70u);
    ctx->pc = 0x6425E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6425E8u, 0x642D68u, 0x642D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642D70u;
label_642d70:
    // 0x642d70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x642D70u;
    {
        const bool branch_taken_0x642d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642D70u;
        // 0x642d74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642d70) {
            ctx->pc = 0x642D84u;
            goto label_642d84;
        }
    }
    ctx->pc = 0x642D78u;
label_642d78:
    // 0x642d78: 0xc1909c4  jal         func_642710
    ctx->pc = 0x642D78u;
    SET_GPR_U32(ctx, 31, 0x642D80u);
    ctx->pc = 0x642D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642D78u;
    // 0x642d7c: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642710u, 0x642D78u, 0x642D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642D80u;
label_642d80:
    // 0x642d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x642d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_642d84:
    // 0x642d84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x642d84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642d88: 0x3e00008  jr          $ra
    ctx->pc = 0x642D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642D88u;
        // 0x642d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642D90u;
}
