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

// Function: FUN_0058a5d8
// Address: 0x58a5d8 - 0x58a660
void FUN_0058a5d8_0x58a5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058a5d8_0x58a5d8");
#endif

    switch (ctx->pc) {
        case 0x58a600u: goto label_58a600;
        case 0x58a618u: goto label_58a618;
        case 0x58a640u: goto label_58a640;
        default: break;
    }

    ctx->pc = 0x58a5d8u;

    // 0x58a5d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x58a5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x58a5dc: 0x8f8295bc  lw          $v0, -0x6A44($gp)
    ctx->pc = 0x58a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x58a5e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x58a5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x58a5e4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x58a5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x58a5e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x58a5e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a5ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x58a5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58a5f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x58a5f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a5f4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x58A5F4u;
    {
        const bool branch_taken_0x58a5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A5F4u;
        // 0x58a5f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a5f4) {
            ctx->pc = 0x58A644u;
            goto label_58a644;
        }
    }
    ctx->pc = 0x58A5FCu;
    // 0x58a5fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x58a5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_58a600:
    // 0x58a600: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x58a600u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x58a604: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x58a604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x58a608: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x58A608u;
    {
        const bool branch_taken_0x58a608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A608u;
        // 0x58a60c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a608) {
            ctx->pc = 0x58A648u;
            goto label_58a648;
        }
    }
    ctx->pc = 0x58A610u;
    // 0x58a610: 0xc162962  jal         func_58A588
    ctx->pc = 0x58A610u;
    SET_GPR_U32(ctx, 31, 0x58A618u);
    ctx->pc = 0x58A614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A610u;
    // 0x58a614: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x58A610u, 0x58A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A618u;
label_58a618:
    // 0x58a618: 0x5642fff9  bnel        $s2, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x58A618u;
    {
        const bool branch_taken_0x58a618 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x58a618) {
            ctx->pc = 0x58A61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58A618u;
            // 0x58a61c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58A600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58a600;
        }
    }
    ctx->pc = 0x58A620u;
    // 0x58a620: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x58a620u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x58a624: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x58a624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x58a628: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58A628u;
    {
        const bool branch_taken_0x58a628 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x58A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A628u;
        // 0x58a62c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a628) {
            ctx->pc = 0x58A638u;
            goto label_58a638;
        }
    }
    ctx->pc = 0x58A630u;
    // 0x58a630: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x58a630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x58a634: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x58a634u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_58a638:
    // 0x58a638: 0xc162962  jal         func_58A588
    ctx->pc = 0x58A638u;
    SET_GPR_U32(ctx, 31, 0x58A640u);
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x58A638u, 0x58A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A640u;
label_58a640:
    // 0x58a640: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x58a640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_58a644:
    // 0x58a644: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x58a644u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_58a648:
    // 0x58a648: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58a648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58a64c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x58a64cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58a650: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x58a650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58a654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58a658: 0x3e00008  jr          $ra
    ctx->pc = 0x58A658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A658u;
        // 0x58a65c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A660u;
}
