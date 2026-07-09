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

// Function: FUN_004fbaf0
// Address: 0x4fbaf0 - 0x4fbb88
void FUN_004fbaf0_0x4fbaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fbaf0_0x4fbaf0");
#endif

    switch (ctx->pc) {
        case 0x4fbb1cu: goto label_4fbb1c;
        case 0x4fbb2cu: goto label_4fbb2c;
        case 0x4fbb3cu: goto label_4fbb3c;
        case 0x4fbb50u: goto label_4fbb50;
        case 0x4fbb60u: goto label_4fbb60;
        case 0x4fbb70u: goto label_4fbb70;
        default: break;
    }

    ctx->pc = 0x4fbaf0u;

    // 0x4fbaf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4fbaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4fbaf4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4fbaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4fbaf8: 0x8c636a44  lw          $v1, 0x6A44($v1)
    ctx->pc = 0x4fbaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906A44u));
    // 0x4fbafc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4fbafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4fbb00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fbb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fbb04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fbb04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbb08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4fbb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fbb0c: 0x14500012  bne         $v0, $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4FBB0Cu;
    {
        const bool branch_taken_0x4fbb0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4fbb0c) {
            ctx->pc = 0x4FBB58u;
            goto label_4fbb58;
        }
    }
    ctx->pc = 0x4FBB14u;
    // 0x4fbb14: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4FBB14u;
    SET_GPR_U32(ctx, 31, 0x4FBB1Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4FBB14u, 0x4FBB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBB1Cu;
label_4fbb1c:
    // 0x4fbb1c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4FBB1Cu;
    {
        const bool branch_taken_0x4fbb1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fbb1c) {
            ctx->pc = 0x4FBB58u;
            goto label_4fbb58;
        }
    }
    ctx->pc = 0x4FBB24u;
    // 0x4fbb24: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FBB24u;
    SET_GPR_U32(ctx, 31, 0x4FBB2Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FBB24u, 0x4FBB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBB2Cu;
label_4fbb2c:
    // 0x4fbb2c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4fbb2cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4fbb30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fbb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbb34: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x4FBB34u;
    SET_GPR_U32(ctx, 31, 0x4FBB3Cu);
    ctx->pc = 0x4FBB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBB34u;
    // 0x4fbb38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x4FBB34u, 0x4FBB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBB3Cu;
label_4fbb3c:
    // 0x4fbb3c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4fbb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4fbb40: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4FBB40u;
    {
        const bool branch_taken_0x4fbb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FBB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBB40u;
        // 0x4fbb44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbb40) {
            ctx->pc = 0x4FBB78u;
            goto label_4fbb78;
        }
    }
    ctx->pc = 0x4FBB48u;
    // 0x4fbb48: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4FBB48u;
    SET_GPR_U32(ctx, 31, 0x4FBB50u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4FBB48u, 0x4FBB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBB50u;
label_4fbb50:
    // 0x4fbb50: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FBB50u;
    {
        const bool branch_taken_0x4fbb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBB50u;
        // 0x4fbb54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbb50) {
            ctx->pc = 0x4FBB78u;
            goto label_4fbb78;
        }
    }
    ctx->pc = 0x4FBB58u;
label_4fbb58:
    // 0x4fbb58: 0xc152090  jal         func_548240
    ctx->pc = 0x4FBB58u;
    SET_GPR_U32(ctx, 31, 0x4FBB60u);
    ctx->pc = 0x4FBB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBB58u;
    // 0x4fbb5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548240u, 0x4FBB58u, 0x4FBB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBB60u;
label_4fbb60:
    // 0x4fbb60: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FBB60u;
    {
        const bool branch_taken_0x4fbb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FBB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBB60u;
        // 0x4fbb64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbb60) {
            ctx->pc = 0x4FBB78u;
            goto label_4fbb78;
        }
    }
    ctx->pc = 0x4FBB68u;
    // 0x4fbb68: 0xc151e22  jal         func_547888
    ctx->pc = 0x4FBB68u;
    SET_GPR_U32(ctx, 31, 0x4FBB70u);
    ctx->pc = 0x4FBB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBB68u;
    // 0x4fbb6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4FBB68u, 0x4FBB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBB70u;
label_4fbb70:
    // 0x4fbb70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FBB70u;
    {
        const bool branch_taken_0x4fbb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBB70u;
        // 0x4fbb74: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbb70) {
            ctx->pc = 0x4FBB7Cu;
            goto label_4fbb7c;
        }
    }
    ctx->pc = 0x4FBB78u;
label_4fbb78:
    // 0x4fbb78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4fbb78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4fbb7c:
    // 0x4fbb7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fbb7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fbb80: 0x3e00008  jr          $ra
    ctx->pc = 0x4FBB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FBB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBB80u;
        // 0x4fbb84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FBB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FBB88u;
}
