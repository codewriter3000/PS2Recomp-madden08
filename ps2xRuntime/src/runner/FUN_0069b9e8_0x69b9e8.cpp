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

// Function: FUN_0069b9e8
// Address: 0x69b9e8 - 0x69ba80
void FUN_0069b9e8_0x69b9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069b9e8_0x69b9e8");
#endif

    switch (ctx->pc) {
        case 0x69ba3cu: goto label_69ba3c;
        case 0x69ba58u: goto label_69ba58;
        case 0x69ba74u: goto label_69ba74;
        default: break;
    }

    ctx->pc = 0x69b9e8u;

    // 0x69b9e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69b9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69b9ec: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x69b9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x69b9f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69b9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69b9f4: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x69B9F4u;
    {
        const bool branch_taken_0x69b9f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B9F4u;
        // 0x69b9f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b9f4) {
            ctx->pc = 0x69BA44u;
            goto label_69ba44;
        }
    }
    ctx->pc = 0x69B9FCu;
    // 0x69b9fc: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x69b9fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x69ba00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69BA00u;
    {
        const bool branch_taken_0x69ba00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BA00u;
        // 0x69ba04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ba00) {
            ctx->pc = 0x69BA18u;
            goto label_69ba18;
        }
    }
    ctx->pc = 0x69BA08u;
    // 0x69ba08: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69BA08u;
    {
        const bool branch_taken_0x69ba08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BA08u;
        // 0x69ba0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ba08) {
            ctx->pc = 0x69BA28u;
            goto label_69ba28;
        }
    }
    ctx->pc = 0x69BA10u;
    // 0x69ba10: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x69BA10u;
    {
        const bool branch_taken_0x69ba10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BA10u;
        // 0x69ba14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ba10) {
            ctx->pc = 0x69BA78u;
            goto label_69ba78;
        }
    }
    ctx->pc = 0x69BA18u;
label_69ba18:
    // 0x69ba18: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x69BA18u;
    {
        const bool branch_taken_0x69ba18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BA18u;
        // 0x69ba1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ba18) {
            ctx->pc = 0x69BA60u;
            goto label_69ba60;
        }
    }
    ctx->pc = 0x69BA20u;
    // 0x69ba20: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x69BA20u;
    {
        const bool branch_taken_0x69ba20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BA20u;
        // 0x69ba24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ba20) {
            ctx->pc = 0x69BA78u;
            goto label_69ba78;
        }
    }
    ctx->pc = 0x69BA28u;
label_69ba28:
    // 0x69ba28: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69ba28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ba2c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69ba2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ba30: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69ba30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ba34: 0xc1a7148  jal         func_69C520
    ctx->pc = 0x69BA34u;
    SET_GPR_U32(ctx, 31, 0x69BA3Cu);
    ctx->pc = 0x69BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BA34u;
    // 0x69ba38: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C520u, 0x69BA34u, 0x69BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BA3Cu;
label_69ba3c:
    // 0x69ba3c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x69BA3Cu;
    {
        const bool branch_taken_0x69ba3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BA3Cu;
        // 0x69ba40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ba3c) {
            ctx->pc = 0x69BA78u;
            goto label_69ba78;
        }
    }
    ctx->pc = 0x69BA44u;
label_69ba44:
    // 0x69ba44: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69ba44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ba48: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69ba48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ba4c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69ba4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ba50: 0xc1a6fac  jal         func_69BEB0
    ctx->pc = 0x69BA50u;
    SET_GPR_U32(ctx, 31, 0x69BA58u);
    ctx->pc = 0x69BA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BA50u;
    // 0x69ba54: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69BEB0u, 0x69BA50u, 0x69BA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BA58u;
label_69ba58:
    // 0x69ba58: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x69BA58u;
    {
        const bool branch_taken_0x69ba58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BA58u;
        // 0x69ba5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ba58) {
            ctx->pc = 0x69BA78u;
            goto label_69ba78;
        }
    }
    ctx->pc = 0x69BA60u;
label_69ba60:
    // 0x69ba60: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69ba60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ba64: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69ba64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ba68: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69ba68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ba6c: 0xc1a6f6e  jal         func_69BDB8
    ctx->pc = 0x69BA6Cu;
    SET_GPR_U32(ctx, 31, 0x69BA74u);
    ctx->pc = 0x69BA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BA6Cu;
    // 0x69ba70: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69BDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69BDB8u, 0x69BA6Cu, 0x69BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BA74u;
label_69ba74:
    // 0x69ba74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69ba74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69ba78:
    // 0x69ba78: 0x3e00008  jr          $ra
    ctx->pc = 0x69BA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BA78u;
        // 0x69ba7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69BA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69BA80u;
}
