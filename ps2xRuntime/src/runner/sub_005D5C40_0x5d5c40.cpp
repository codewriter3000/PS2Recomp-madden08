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

// Function: sub_005D5C40
// Address: 0x5d5c40 - 0x5d5cc0
void sub_005D5C40_0x5d5c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D5C40_0x5d5c40");
#endif

    switch (ctx->pc) {
        case 0x5d5c74u: goto label_5d5c74;
        case 0x5d5c7cu: goto label_5d5c7c;
        case 0x5d5c98u: goto label_5d5c98;
        default: break;
    }

    ctx->pc = 0x5d5c40u;

    // 0x5d5c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5d5c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5d5c44: 0x8f8299b4  lw          $v0, -0x664C($gp)
    ctx->pc = 0x5d5c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
    // 0x5d5c48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5d5c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5d5c4c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d5c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d5c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d5c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d5c54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d5c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5c58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5d5c58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5c5c: 0x24a5cef8  addiu       $a1, $a1, -0x3108
    ctx->pc = 0x5d5c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954744));
    // 0x5d5c60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5d5c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d5c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d5c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5c68: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x5d5c68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x5d5c6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5D5C6Cu;
    SET_GPR_U32(ctx, 31, 0x5D5C74u);
    ctx->pc = 0x5D5C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5C6Cu;
    // 0x5d5c70: 0xac430080  sw          $v1, 0x80($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D5C6Cu, 0x5D5C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5C74u;
label_5d5c74:
    // 0x5d5c74: 0xc1bd89a  jal         func_6F6268
    ctx->pc = 0x5D5C74u;
    SET_GPR_U32(ctx, 31, 0x5D5C7Cu);
    ctx->pc = 0x5D5C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5C74u;
    // 0x5d5c78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6268u, 0x5D5C74u, 0x5D5C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5C7Cu;
label_5d5c7c:
    // 0x5d5c7c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5d5c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d5c80: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D5C80u;
    {
        const bool branch_taken_0x5d5c80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D5C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5C80u;
        // 0x5d5c84: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5c80) {
            ctx->pc = 0x5D5C90u;
            goto label_5d5c90;
        }
    }
    ctx->pc = 0x5D5C88u;
    // 0x5d5c88: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D5C88u;
    {
        const bool branch_taken_0x5d5c88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5C88u;
        // 0x5d5c8c: 0x8f8499b4  lw          $a0, -0x664C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5c88) {
            ctx->pc = 0x5D5C9Cu;
            goto label_5d5c9c;
        }
    }
    ctx->pc = 0x5D5C90u;
label_5d5c90:
    // 0x5d5c90: 0xc1bd89a  jal         func_6F6268
    ctx->pc = 0x5D5C90u;
    SET_GPR_U32(ctx, 31, 0x5D5C98u);
    ctx->pc = 0x5D5C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5C90u;
    // 0x5d5c94: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6268u, 0x5D5C90u, 0x5D5C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5C98u;
label_5d5c98:
    // 0x5d5c98: 0x8f8499b4  lw          $a0, -0x664C($gp)
    ctx->pc = 0x5d5c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
label_5d5c9c:
    // 0x5d5c9c: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x5d5c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5d5ca0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5d5ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d5ca4: 0x8c82007c  lw          $v0, 0x7C($a0)
    ctx->pc = 0x5d5ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x5d5ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d5ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d5cac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5d5cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5d5cb0: 0xac82007c  sw          $v0, 0x7C($a0)
    ctx->pc = 0x5d5cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 2));
    // 0x5d5cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5CB4u;
        // 0x5d5cb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5CBCu;
    // 0x5d5cbc: 0x0  nop
    ctx->pc = 0x5d5cbcu;
    // NOP
}
