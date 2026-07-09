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

// Function: sub_00838B78
// Address: 0x838b78 - 0x838bf0
void sub_00838B78_0x838b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00838B78_0x838b78");
#endif

    switch (ctx->pc) {
        case 0x838ba0u: goto label_838ba0;
        case 0x838be0u: goto label_838be0;
        default: break;
    }

    ctx->pc = 0x838b78u;

    // 0x838b78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x838b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x838b7c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x838b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x838b80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x838b84: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x838B84u;
    {
        const bool branch_taken_0x838b84 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x838B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838B84u;
        // 0x838b88: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838b84) {
            ctx->pc = 0x838B98u;
            goto label_838b98;
        }
    }
    ctx->pc = 0x838B8Cu;
    // 0x838b8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x838b8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838b90: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x838b90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x838b94: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x838b94u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_838b98:
    // 0x838b98: 0xc20ebe4  jal         func_83AF90
    ctx->pc = 0x838B98u;
    SET_GPR_U32(ctx, 31, 0x838BA0u);
    ctx->pc = 0x838B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838B98u;
    // 0x838b9c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AF90u, 0x838B98u, 0x838BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838BA0u;
label_838ba0:
    // 0x838ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x838ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x838BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838BA4u;
        // 0x838ba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838BACu;
    // 0x838bac: 0x0  nop
    ctx->pc = 0x838bacu;
    // NOP
    // 0x838bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x838bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x838bb4: 0x28a22001  slti        $v0, $a1, 0x2001
    ctx->pc = 0x838bb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8193) ? 1 : 0);
    // 0x838bb8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x838BB8u;
    {
        const bool branch_taken_0x838bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x838BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838BB8u;
        // 0x838bbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838bb8) {
            ctx->pc = 0x838BC8u;
            goto label_838bc8;
        }
    }
    ctx->pc = 0x838BC0u;
    // 0x838bc0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x838BC0u;
    {
        const bool branch_taken_0x838bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x838BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838BC0u;
        // 0x838bc4: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838bc0) {
            ctx->pc = 0x838BD8u;
            goto label_838bd8;
        }
    }
    ctx->pc = 0x838BC8u;
label_838bc8:
    // 0x838bc8: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x838bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x838bcc: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x838bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x838bd0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x838bd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x838bd4: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x838bd4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_838bd8:
    // 0x838bd8: 0xc20ec48  jal         func_83B120
    ctx->pc = 0x838BD8u;
    SET_GPR_U32(ctx, 31, 0x838BE0u);
    ctx->pc = 0x83B120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B120u, 0x838BD8u, 0x838BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838BE0u;
label_838be0:
    // 0x838be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x838be4: 0x3e00008  jr          $ra
    ctx->pc = 0x838BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838BE4u;
        // 0x838be8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838BECu;
    // 0x838bec: 0x0  nop
    ctx->pc = 0x838becu;
    // NOP
}
