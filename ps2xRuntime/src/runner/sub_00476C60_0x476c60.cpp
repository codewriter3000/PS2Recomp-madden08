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

// Function: sub_00476C60
// Address: 0x476c60 - 0x476cd0
void sub_00476C60_0x476c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00476C60_0x476c60");
#endif

    switch (ctx->pc) {
        case 0x476c90u: goto label_476c90;
        default: break;
    }

    ctx->pc = 0x476c60u;

    // 0x476c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x476c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x476c64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x476c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x476c68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x476c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x476c6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x476c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x476c70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x476c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476c74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x476c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476c78: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x476C78u;
    {
        const bool branch_taken_0x476c78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x476C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476C78u;
        // 0x476c7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476c78) {
            ctx->pc = 0x476CA0u;
            goto label_476ca0;
        }
    }
    ctx->pc = 0x476C80u;
    // 0x476c80: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x476c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x476c84: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x476c84u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x476c88: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x476C88u;
    SET_GPR_U32(ctx, 31, 0x476C90u);
    ctx->pc = 0x476C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476C88u;
    // 0x476c8c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x476C88u, 0x476C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476C90u;
label_476c90:
    // 0x476c90: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x476C90u;
    {
        const bool branch_taken_0x476c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476C90u;
        // 0x476c94: 0x8f838308  lw          $v1, -0x7CF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476c90) {
            ctx->pc = 0x476CA4u;
            goto label_476ca4;
        }
    }
    ctx->pc = 0x476C98u;
    // 0x476c98: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x476C98u;
    {
        const bool branch_taken_0x476c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x476C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476C98u;
        // 0x476c9c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476c98) {
            ctx->pc = 0x476CB4u;
            goto label_476cb4;
        }
    }
    ctx->pc = 0x476CA0u;
label_476ca0:
    // 0x476ca0: 0x8f838308  lw          $v1, -0x7CF8($gp)
    ctx->pc = 0x476ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
label_476ca4:
    // 0x476ca4: 0x9062002b  lbu         $v0, 0x2B($v1)
    ctx->pc = 0x476ca4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x476ca8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x476CA8u;
    {
        const bool branch_taken_0x476ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476CA8u;
        // 0x476cac: 0x711021  addu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476ca8) {
            ctx->pc = 0x476CB4u;
            goto label_476cb4;
        }
    }
    ctx->pc = 0x476CB0u;
    // 0x476cb0: 0x90500024  lbu         $s0, 0x24($v0)
    ctx->pc = 0x476cb0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
label_476cb4:
    // 0x476cb4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x476cb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476cb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x476cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x476cbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x476cbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x476cc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x476cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x476CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476CC4u;
        // 0x476cc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476CCCu;
    // 0x476ccc: 0x0  nop
    ctx->pc = 0x476cccu;
    // NOP
}
