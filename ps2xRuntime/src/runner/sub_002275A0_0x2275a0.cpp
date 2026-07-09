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

// Function: sub_002275A0
// Address: 0x2275a0 - 0x227650
void sub_002275A0_0x2275a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002275A0_0x2275a0");
#endif

    switch (ctx->pc) {
        case 0x2275e0u: goto label_2275e0;
        case 0x2275f4u: goto label_2275f4;
        default: break;
    }

    ctx->pc = 0x2275a0u;

    // 0x2275a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2275a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2275a4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2275a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2275a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2275a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2275ac: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x2275acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x2275b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2275b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2275b4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2275b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2275b8: 0x26102e60  addiu       $s0, $s0, 0x2E60
    ctx->pc = 0x2275b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11872));
    // 0x2275bc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2275bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2275c0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x2275c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2275c4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2275c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2275c8: 0x24525958  addiu       $s2, $v0, 0x5958
    ctx->pc = 0x2275c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 22872));
    // 0x2275cc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2275ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2275d0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2275d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2275d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2275d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2275d8: 0x24140090  addiu       $s4, $zero, 0x90
    ctx->pc = 0x2275d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x2275dc: 0x0  nop
    ctx->pc = 0x2275dcu;
    // NOP
label_2275e0:
    // 0x2275e0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2275E0u;
    {
        const bool branch_taken_0x2275e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2275e0) {
            ctx->pc = 0x2275F8u;
            goto label_2275f8;
        }
    }
    ctx->pc = 0x2275E8u;
    // 0x2275e8: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x2275e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2275ec: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2275ECu;
    SET_GPR_U32(ctx, 31, 0x2275F4u);
    ctx->pc = 0x2275F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2275ECu;
    // 0x2275f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2275ECu, 0x2275F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2275F4u;
label_2275f4:
    // 0x2275f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2275f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2275f8:
    // 0x2275f8: 0x14740004  bne         $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x2275F8u;
    {
        const bool branch_taken_0x2275f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x2275f8) {
            ctx->pc = 0x22760Cu;
            goto label_22760c;
        }
    }
    ctx->pc = 0x227600u;
    // 0x227600: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x227600u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x227604: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x227604u;
    {
        const bool branch_taken_0x227604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227604u;
        // 0x227608: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227604) {
            ctx->pc = 0x227614u;
            goto label_227614;
        }
    }
    ctx->pc = 0x22760Cu;
label_22760c:
    // 0x22760c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x22760Cu;
    {
        const bool branch_taken_0x22760c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22760c) {
            ctx->pc = 0x227610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22760Cu;
            // 0x227610: 0xa2130000  sb          $s3, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227614u;
            goto label_227614;
        }
    }
    ctx->pc = 0x227614u;
label_227614:
    // 0x227614: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x227614u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x227618: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x227618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22761c: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x22761cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x227620: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x227620u;
    {
        const bool branch_taken_0x227620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227620u;
        // 0x227624: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227620) {
            ctx->pc = 0x2275E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2275e0;
        }
    }
    ctx->pc = 0x227628u;
    // 0x227628: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x227628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22762c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x22762cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227630: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x227630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x227634: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x227634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x227638: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x227638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22763c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x22763cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227644: 0x3e00008  jr          $ra
    ctx->pc = 0x227644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227644u;
        // 0x227648: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22764Cu;
    // 0x22764c: 0x0  nop
    ctx->pc = 0x22764cu;
    // NOP
}
