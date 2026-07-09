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

// Function: sub_00682450
// Address: 0x682450 - 0x6824e0
void sub_00682450_0x682450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682450_0x682450");
#endif

    switch (ctx->pc) {
        case 0x68247cu: goto label_68247c;
        case 0x68248cu: goto label_68248c;
        default: break;
    }

    ctx->pc = 0x682450u;

    // 0x682450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x682450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x682454: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x682454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x682458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x682458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x68245c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x68245cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x682460: 0x246328f0  addiu       $v1, $v1, 0x28F0
    ctx->pc = 0x682460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10480));
    // 0x682464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x682464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x682468: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x682468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68246c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68246cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x682470: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x682470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x682474: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x682474u;
    SET_GPR_U32(ctx, 31, 0x68247Cu);
    ctx->pc = 0x682478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682474u;
    // 0x682478: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x682474u, 0x68247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68247Cu;
label_68247c:
    // 0x68247c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x68247Cu;
    {
        const bool branch_taken_0x68247c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68247c) {
            ctx->pc = 0x682480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68247Cu;
            // 0x682480: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6824C0u;
            goto label_6824c0;
        }
    }
    ctx->pc = 0x682484u;
    // 0x682484: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x682484u;
    SET_GPR_U32(ctx, 31, 0x68248Cu);
    ctx->pc = 0x682488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682484u;
    // 0x682488: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x682484u, 0x68248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68248Cu;
label_68248c:
    // 0x68248c: 0x92030019  lbu         $v1, 0x19($s0)
    ctx->pc = 0x68248cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x682490: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x682490u;
    {
        const bool branch_taken_0x682490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x682490) {
            ctx->pc = 0x682494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682490u;
            // 0x682494: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6824B8u;
            goto label_6824b8;
        }
    }
    ctx->pc = 0x682498u;
    // 0x682498: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x682498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x68249c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x68249cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6824a0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6824a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6824a4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6824A4u;
    {
        const bool branch_taken_0x6824a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6824A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6824A4u;
        // 0x6824a8: 0x30820002  andi        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6824a4) {
            ctx->pc = 0x6824B4u;
            goto label_6824b4;
        }
    }
    ctx->pc = 0x6824ACu;
    // 0x6824ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6824ACu;
    {
        const bool branch_taken_0x6824ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6824B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6824ACu;
        // 0x6824b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6824ac) {
            ctx->pc = 0x6824C8u;
            goto label_6824c8;
        }
    }
    ctx->pc = 0x6824B4u;
label_6824b4:
    // 0x6824b4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6824b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6824b8:
    // 0x6824b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6824B8u;
    {
        const bool branch_taken_0x6824b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6824BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6824B8u;
        // 0x6824bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6824b8) {
            ctx->pc = 0x6824C8u;
            goto label_6824c8;
        }
    }
    ctx->pc = 0x6824C0u;
label_6824c0:
    // 0x6824c0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x6824c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x6824c4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6824c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6824c8:
    // 0x6824c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6824c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6824cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6824ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6824d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6824d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6824d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6824D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6824D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6824D4u;
        // 0x6824d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6824D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6824DCu;
    // 0x6824dc: 0x0  nop
    ctx->pc = 0x6824dcu;
    // NOP
}
