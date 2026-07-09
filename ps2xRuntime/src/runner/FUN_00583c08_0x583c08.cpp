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

// Function: FUN_00583c08
// Address: 0x583c08 - 0x583c90
void FUN_00583c08_0x583c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00583c08_0x583c08");
#endif

    switch (ctx->pc) {
        case 0x583c24u: goto label_583c24;
        case 0x583c34u: goto label_583c34;
        case 0x583c40u: goto label_583c40;
        case 0x583c4cu: goto label_583c4c;
        case 0x583c6cu: goto label_583c6c;
        default: break;
    }

    ctx->pc = 0x583c08u;

    // 0x583c08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x583c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x583c0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x583c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x583c10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x583c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x583c14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x583c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583c18: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x583c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x583c1c: 0xc12687e  jal         func_49A1F8
    ctx->pc = 0x583C1Cu;
    SET_GPR_U32(ctx, 31, 0x583C24u);
    ctx->pc = 0x583C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583C1Cu;
    // 0x583c20: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1F8u, 0x583C1Cu, 0x583C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583C24u;
label_583c24:
    // 0x583c24: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x583C24u;
    {
        const bool branch_taken_0x583c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583C24u;
        // 0x583c28: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583c24) {
            ctx->pc = 0x583C54u;
            goto label_583c54;
        }
    }
    ctx->pc = 0x583C2Cu;
    // 0x583c2c: 0xc1268ac  jal         func_49A2B0
    ctx->pc = 0x583C2Cu;
    SET_GPR_U32(ctx, 31, 0x583C34u);
    ctx->pc = 0x583C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583C2Cu;
    // 0x583c30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2B0u, 0x583C2Cu, 0x583C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583C34u;
label_583c34:
    // 0x583c34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x583c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583c38: 0xc12689a  jal         func_49A268
    ctx->pc = 0x583C38u;
    SET_GPR_U32(ctx, 31, 0x583C40u);
    ctx->pc = 0x583C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583C38u;
    // 0x583c3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A268u, 0x583C38u, 0x583C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583C40u;
label_583c40:
    // 0x583c40: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x583c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x583c44: 0xc126894  jal         func_49A250
    ctx->pc = 0x583C44u;
    SET_GPR_U32(ctx, 31, 0x583C4Cu);
    ctx->pc = 0x583C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583C44u;
    // 0x583c48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A250u, 0x583C44u, 0x583C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583C4Cu;
label_583c4c:
    // 0x583c4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x583C4Cu;
    {
        const bool branch_taken_0x583c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x583C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583C4Cu;
        // 0x583c50: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583c4c) {
            ctx->pc = 0x583C6Cu;
            goto label_583c6c;
        }
    }
    ctx->pc = 0x583C54u;
label_583c54:
    // 0x583c54: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x583c54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583c58: 0x24a57c00  addiu       $a1, $a1, 0x7C00
    ctx->pc = 0x583c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31744));
    // 0x583c5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x583c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583c60: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x583c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583c64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x583C64u;
    SET_GPR_U32(ctx, 31, 0x583C6Cu);
    ctx->pc = 0x583C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583C64u;
    // 0x583c68: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x583C64u, 0x583C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583C6Cu;
label_583c6c:
    // 0x583c6c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x583c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x583c70: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x583C70u;
    {
        const bool branch_taken_0x583c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583C70u;
        // 0x583c74: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583c70) {
            ctx->pc = 0x583C7Cu;
            goto label_583c7c;
        }
    }
    ctx->pc = 0x583C78u;
    // 0x583c78: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x583c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_583c7c:
    // 0x583c7c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x583c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x583c80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x583c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x583c84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x583c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x583c88: 0x3e00008  jr          $ra
    ctx->pc = 0x583C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x583C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583C88u;
        // 0x583c8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x583C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x583C90u;
}
