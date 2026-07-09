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

// Function: FUN_007da6b0
// Address: 0x7da6b0 - 0x7da738
void FUN_007da6b0_0x7da6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007da6b0_0x7da6b0");
#endif

    switch (ctx->pc) {
        case 0x7da6d8u: goto label_7da6d8;
        case 0x7da720u: goto label_7da720;
        default: break;
    }

    ctx->pc = 0x7da6b0u;

    // 0x7da6b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7da6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7da6b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7da6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7da6b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7da6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7da6bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7da6bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da6c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7da6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7da6c4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7da6c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da6c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7da6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7da6cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7da6ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da6d0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DA6D0u;
    SET_GPR_U32(ctx, 31, 0x7DA6D8u);
    ctx->pc = 0x7DA6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA6D0u;
    // 0x7da6d4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DA6D0u, 0x7DA6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA6D8u;
label_7da6d8:
    // 0x7da6d8: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7DA6D8u;
    {
        const bool branch_taken_0x7da6d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7da6d8) {
            ctx->pc = 0x7DA6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA6D8u;
            // 0x7da6dc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA704u;
            goto label_7da704;
        }
    }
    ctx->pc = 0x7DA6E0u;
    // 0x7da6e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7da6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7da6e4: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DA6E4u;
    {
        const bool branch_taken_0x7da6e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA6E4u;
        // 0x7da6e8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da6e4) {
            ctx->pc = 0x7DA704u;
            goto label_7da704;
        }
    }
    ctx->pc = 0x7DA6ECu;
    // 0x7da6ec: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7da6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7da6f0: 0x8c440094  lw          $a0, 0x94($v0)
    ctx->pc = 0x7da6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x7da6f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7da6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7da6f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7da6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7da6fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7DA6FCu;
    {
        const bool branch_taken_0x7da6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA6FCu;
        // 0x7da700: 0xac720000  sw          $s2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da6fc) {
            ctx->pc = 0x7DA718u;
            goto label_7da718;
        }
    }
    ctx->pc = 0x7DA704u;
label_7da704:
    // 0x7da704: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7da704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7da708: 0x8c440094  lw          $a0, 0x94($v0)
    ctx->pc = 0x7da708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x7da70c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7da70cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7da710: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7da710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7da714: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7da714u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_7da718:
    // 0x7da718: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DA718u;
    SET_GPR_U32(ctx, 31, 0x7DA720u);
    ctx->pc = 0x7DA71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA718u;
    // 0x7da71c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DA718u, 0x7DA720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA720u;
label_7da720:
    // 0x7da720: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7da720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7da724: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7da724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7da728: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7da728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7da72c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7da72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7da730: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA730u;
        // 0x7da734: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA738u;
}
