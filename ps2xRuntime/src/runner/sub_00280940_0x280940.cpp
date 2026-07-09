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

// Function: sub_00280940
// Address: 0x280940 - 0x2809d8
void sub_00280940_0x280940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00280940_0x280940");
#endif

    switch (ctx->pc) {
        case 0x280980u: goto label_280980;
        case 0x2809c0u: goto label_2809c0;
        default: break;
    }

    ctx->pc = 0x280940u;

    // 0x280940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x280940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x280944: 0x9783f40e  lhu         $v1, -0xBF2($gp)
    ctx->pc = 0x280944u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964238)));
    // 0x280948: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x280948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28094c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x28094Cu;
    {
        const bool branch_taken_0x28094c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x280950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28094Cu;
        // 0x280950: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28094c) {
            ctx->pc = 0x280988u;
            goto label_280988;
        }
    }
    ctx->pc = 0x280954u;
    // 0x280954: 0x9786f404  lhu         $a2, -0xBFC($gp)
    ctx->pc = 0x280954u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964228)));
    // 0x280958: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x280958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x28095c: 0x246316f0  addiu       $v1, $v1, 0x16F0
    ctx->pc = 0x28095cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5872));
    // 0x280960: 0x9785f40e  lhu         $a1, -0xBF2($gp)
    ctx->pc = 0x280960u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964238)));
    // 0x280964: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x280964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x280968: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x280968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28096c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x28096cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x280970: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x280970u;
    {
        const bool branch_taken_0x280970 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x280974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280970u;
        // 0x280974: 0x9783f40c  lhu         $v1, -0xBF4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280970) {
            ctx->pc = 0x28098Cu;
            goto label_28098c;
        }
    }
    ctx->pc = 0x280978u;
    // 0x280978: 0xc09ff4e  jal         func_27FD38
    ctx->pc = 0x280978u;
    SET_GPR_U32(ctx, 31, 0x280980u);
    ctx->pc = 0x28097Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280978u;
    // 0x28097c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27FD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FD38u, 0x280978u, 0x280980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280980u;
label_280980:
    // 0x280980: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x280980u;
    {
        const bool branch_taken_0x280980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280980u;
        // 0x280984: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280980) {
            ctx->pc = 0x2809C4u;
            goto label_2809c4;
        }
    }
    ctx->pc = 0x280988u;
label_280988:
    // 0x280988: 0x9783f40c  lhu         $v1, -0xBF4($gp)
    ctx->pc = 0x280988u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964236)));
label_28098c:
    // 0x28098c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x28098cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x280990: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x280990u;
    {
        const bool branch_taken_0x280990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x280994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280990u;
        // 0x280994: 0x9786f406  lhu         $a2, -0xBFA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964230)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280990) {
            ctx->pc = 0x2809C0u;
            goto label_2809c0;
        }
    }
    ctx->pc = 0x280998u;
    // 0x280998: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x280998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x28099c: 0x24631570  addiu       $v1, $v1, 0x1570
    ctx->pc = 0x28099cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5488));
    // 0x2809a0: 0x9785f40c  lhu         $a1, -0xBF4($gp)
    ctx->pc = 0x2809a0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964236)));
    // 0x2809a4: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2809a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2809a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2809a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2809ac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2809acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2809b0: 0x10a40004  beq         $a1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2809B0u;
    {
        const bool branch_taken_0x2809b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x2809B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2809B0u;
        // 0x2809b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2809b0) {
            ctx->pc = 0x2809C4u;
            goto label_2809c4;
        }
    }
    ctx->pc = 0x2809B8u;
    // 0x2809b8: 0xc09ff8e  jal         func_27FE38
    ctx->pc = 0x2809B8u;
    SET_GPR_U32(ctx, 31, 0x2809C0u);
    ctx->pc = 0x2809BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2809B8u;
    // 0x2809bc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27FE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FE38u, 0x2809B8u, 0x2809C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2809C0u;
label_2809c0:
    // 0x2809c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2809c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2809c4:
    // 0x2809c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2809C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2809C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2809C4u;
        // 0x2809c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2809C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2809CCu;
    // 0x2809cc: 0x0  nop
    ctx->pc = 0x2809ccu;
    // NOP
    // 0x2809d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2809d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2809d4: 0x0  nop
    ctx->pc = 0x2809d4u;
    // NOP
}
