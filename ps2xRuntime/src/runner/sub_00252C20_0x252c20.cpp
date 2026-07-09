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

// Function: sub_00252C20
// Address: 0x252c20 - 0x252cb8
void sub_00252C20_0x252c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252C20_0x252c20");
#endif

    switch (ctx->pc) {
        case 0x252c80u: goto label_252c80;
        case 0x252c9cu: goto label_252c9c;
        default: break;
    }

    ctx->pc = 0x252c20u;

    // 0x252c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252c24: 0x8f86e688  lw          $a2, -0x1978($gp)
    ctx->pc = 0x252c24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
    // 0x252c28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252c2c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x252c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x252c30: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x252c30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252c34: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x252c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x252c38: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x252c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x252c3c: 0x8cc50028  lw          $a1, 0x28($a2)
    ctx->pc = 0x252c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x252c40: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x252c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x252c44: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x252c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x252c48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x252c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x252c4c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x252c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x252c50: 0x1465000b  bne         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x252C50u;
    {
        const bool branch_taken_0x252c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x252C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252C50u;
        // 0x252c54: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252c50) {
            ctx->pc = 0x252C80u;
            goto label_252c80;
        }
    }
    ctx->pc = 0x252C58u;
    // 0x252c58: 0xa4c70034  sh          $a3, 0x34($a2)
    ctx->pc = 0x252c58u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 52), (uint16_t)GPR_U32(ctx, 7));
    // 0x252c5c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x252c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x252c60: 0x24a538a0  addiu       $a1, $a1, 0x38A0
    ctx->pc = 0x252c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14496));
    // 0x252c64: 0x24c60030  addiu       $a2, $a2, 0x30
    ctx->pc = 0x252c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x252c68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252c6c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x252c6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252c70: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x252c70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x252c74: 0x37a90008  ori         $t1, $sp, 0x8
    ctx->pc = 0x252c74u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x252c78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252C78u;
    SET_GPR_U32(ctx, 31, 0x252C80u);
    ctx->pc = 0x252C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252C78u;
    // 0x252c7c: 0x37aa000c  ori         $t2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252C78u, 0x252C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252C80u;
label_252c80:
    // 0x252c80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x252c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252c84: 0x2482ffe8  addiu       $v0, $a0, -0x18
    ctx->pc = 0x252c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967272));
    // 0x252c88: 0x2c420036  sltiu       $v0, $v0, 0x36
    ctx->pc = 0x252c88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)54) ? 1 : 0);
    // 0x252c8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x252C8Cu;
    {
        const bool branch_taken_0x252c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x252C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252C8Cu;
        // 0x252c90: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252c8c) {
            ctx->pc = 0x252CA4u;
            goto label_252ca4;
        }
    }
    ctx->pc = 0x252C94u;
    // 0x252c94: 0xc09621e  jal         func_258878
    ctx->pc = 0x252C94u;
    SET_GPR_U32(ctx, 31, 0x252C9Cu);
    ctx->pc = 0x252C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252C94u;
    // 0x252c98: 0x8fa6000c  lw          $a2, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258878u, 0x252C94u, 0x252C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252C9Cu;
label_252c9c:
    // 0x252c9c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x252c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x252ca0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x252ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_252ca4:
    // 0x252ca4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x252ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252ca8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252cac: 0x3e00008  jr          $ra
    ctx->pc = 0x252CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252CACu;
        // 0x252cb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252CB4u;
    // 0x252cb4: 0x0  nop
    ctx->pc = 0x252cb4u;
    // NOP
}
