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

// Function: sub_00641B70
// Address: 0x641b70 - 0x641be0
void sub_00641B70_0x641b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00641B70_0x641b70");
#endif

    switch (ctx->pc) {
        case 0x641ba4u: goto label_641ba4;
        case 0x641bc4u: goto label_641bc4;
        default: break;
    }

    ctx->pc = 0x641b70u;

    // 0x641b70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x641b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x641b74: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x641b74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x641b78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x641b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x641b7c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x641b7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x641b80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x641b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x641b84: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x641b84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x641b88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x641b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x641b8c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x641B8Cu;
    {
        const bool branch_taken_0x641b8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x641B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641B8Cu;
        // 0x641b90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641b8c) {
            ctx->pc = 0x641B9Cu;
            goto label_641b9c;
        }
    }
    ctx->pc = 0x641B94u;
    // 0x641b94: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x641B94u;
    {
        const bool branch_taken_0x641b94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x641b94) {
            ctx->pc = 0x641BA8u;
            goto label_641ba8;
        }
    }
    ctx->pc = 0x641B9Cu;
label_641b9c:
    // 0x641b9c: 0xc18f70e  jal         func_63DC38
    ctx->pc = 0x641B9Cu;
    SET_GPR_U32(ctx, 31, 0x641BA4u);
    ctx->pc = 0x63DC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63DC38u, 0x641B9Cu, 0x641BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641BA4u;
label_641ba4:
    // 0x641ba4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x641ba4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_641ba8:
    // 0x641ba8: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x641BA8u;
    {
        const bool branch_taken_0x641ba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x641ba8) {
            ctx->pc = 0x641BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x641BA8u;
            // 0x641bac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x641BCCu;
            goto label_641bcc;
        }
    }
    ctx->pc = 0x641BB0u;
    // 0x641bb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x641bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x641bb4: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x641BB4u;
    {
        const bool branch_taken_0x641bb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x641BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641BB4u;
        // 0x641bb8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641bb4) {
            ctx->pc = 0x641BCCu;
            goto label_641bcc;
        }
    }
    ctx->pc = 0x641BBCu;
    // 0x641bbc: 0xc18fa9c  jal         func_63EA70
    ctx->pc = 0x641BBCu;
    SET_GPR_U32(ctx, 31, 0x641BC4u);
    ctx->pc = 0x63EA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63EA70u, 0x641BBCu, 0x641BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641BC4u;
label_641bc4:
    // 0x641bc4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x641bc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641bc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x641bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_641bcc:
    // 0x641bcc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x641bccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x641bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x641bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x641BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x641BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641BD4u;
        // 0x641bd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x641BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x641BDCu;
    // 0x641bdc: 0x0  nop
    ctx->pc = 0x641bdcu;
    // NOP
}
