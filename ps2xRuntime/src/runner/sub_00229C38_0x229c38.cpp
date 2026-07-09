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

// Function: sub_00229C38
// Address: 0x229c38 - 0x229cd0
void sub_00229C38_0x229c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229C38_0x229c38");
#endif

    switch (ctx->pc) {
        case 0x229c6cu: goto label_229c6c;
        default: break;
    }

    ctx->pc = 0x229c38u;

    // 0x229c38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x229c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x229c3c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x229c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x229c40: 0x3c064e41  lui         $a2, 0x4E41
    ctx->pc = 0x229c40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20033 << 16));
    // 0x229c44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x229c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x229c48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x229c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x229c4c: 0x24a56238  addiu       $a1, $a1, 0x6238
    ctx->pc = 0x229c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25144));
    // 0x229c50: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x229c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x229c54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x229c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229c58: 0x34c65246  ori         $a2, $a2, 0x5246
    ctx->pc = 0x229c58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21062);
    // 0x229c5c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x229c5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229c60: 0x24080032  addiu       $t0, $zero, 0x32
    ctx->pc = 0x229c60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x229c64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x229C64u;
    SET_GPR_U32(ctx, 31, 0x229C6Cu);
    ctx->pc = 0x229C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229C64u;
    // 0x229c68: 0x2409007d  addiu       $t1, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x229C64u, 0x229C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229C6Cu;
label_229c6c:
    // 0x229c6c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x229c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229c70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x229c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229c74: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x229C74u;
    {
        const bool branch_taken_0x229c74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x229C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229C74u;
        // 0x229c78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229c74) {
            ctx->pc = 0x229CA4u;
            goto label_229ca4;
        }
    }
    ctx->pc = 0x229C7Cu;
    // 0x229c7c: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x229c7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x229c80: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x229C80u;
    {
        const bool branch_taken_0x229c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229C80u;
        // 0x229c84: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229c80) {
            ctx->pc = 0x229CBCu;
            goto label_229cbc;
        }
    }
    ctx->pc = 0x229C88u;
    // 0x229c88: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x229c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x229c8c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x229C8Cu;
    {
        const bool branch_taken_0x229c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x229C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229C8Cu;
        // 0x229c90: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229c8c) {
            ctx->pc = 0x229CACu;
            goto label_229cac;
        }
    }
    ctx->pc = 0x229C94u;
    // 0x229c94: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x229C94u;
    {
        const bool branch_taken_0x229c94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x229C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229C94u;
        // 0x229c98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229c94) {
            ctx->pc = 0x229CB4u;
            goto label_229cb4;
        }
    }
    ctx->pc = 0x229C9Cu;
    // 0x229c9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x229C9Cu;
    {
        const bool branch_taken_0x229c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229C9Cu;
        // 0x229ca0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229c9c) {
            ctx->pc = 0x229CC0u;
            goto label_229cc0;
        }
    }
    ctx->pc = 0x229CA4u;
label_229ca4:
    // 0x229ca4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x229CA4u;
    {
        const bool branch_taken_0x229ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229CA4u;
        // 0x229ca8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229ca4) {
            ctx->pc = 0x229CB8u;
            goto label_229cb8;
        }
    }
    ctx->pc = 0x229CACu;
label_229cac:
    // 0x229cac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x229CACu;
    {
        const bool branch_taken_0x229cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229CACu;
        // 0x229cb0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229cac) {
            ctx->pc = 0x229CB8u;
            goto label_229cb8;
        }
    }
    ctx->pc = 0x229CB4u;
label_229cb4:
    // 0x229cb4: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x229cb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_229cb8:
    // 0x229cb8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x229cb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_229cbc:
    // 0x229cbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x229cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_229cc0:
    // 0x229cc0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x229cc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x229cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x229CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229CC4u;
        // 0x229cc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229CCCu;
    // 0x229ccc: 0x0  nop
    ctx->pc = 0x229cccu;
    // NOP
}
