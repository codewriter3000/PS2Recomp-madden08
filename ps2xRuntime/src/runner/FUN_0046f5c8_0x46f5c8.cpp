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

// Function: FUN_0046f5c8
// Address: 0x46f5c8 - 0x46f658
void FUN_0046f5c8_0x46f5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046f5c8_0x46f5c8");
#endif

    switch (ctx->pc) {
        case 0x46f60cu: goto label_46f60c;
        case 0x46f634u: goto label_46f634;
        default: break;
    }

    ctx->pc = 0x46f5c8u;

    // 0x46f5c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x46f5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x46f5cc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x46f5ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f5d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x46f5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x46f5d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46f5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f5d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x46f5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x46f5dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x46f5dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f5e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x46f5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x46f5e4: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x46f5e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x46f5e8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x46f5e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f5ec: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46f5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46f5f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x46f5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x46f5f4: 0x24a553c0  addiu       $a1, $a1, 0x53C0
    ctx->pc = 0x46f5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21440));
    // 0x46f5f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46f5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46f5fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x46f5fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f600: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x46f600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x46f604: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46F604u;
    SET_GPR_U32(ctx, 31, 0x46F60Cu);
    ctx->pc = 0x46F608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F604u;
    // 0x46f608: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46F604u, 0x46F60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F60Cu;
label_46f60c:
    // 0x46f60c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x46f60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f610: 0x5050000a  beql        $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x46F610u;
    {
        const bool branch_taken_0x46f610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x46f610) {
            ctx->pc = 0x46F614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46F610u;
            // 0x46f614: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46F63Cu;
            goto label_46f63c;
        }
    }
    ctx->pc = 0x46F618u;
    // 0x46f618: 0x10520004  beq         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x46F618u;
    {
        const bool branch_taken_0x46f618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x46F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F618u;
        // 0x46f61c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f618) {
            ctx->pc = 0x46F62Cu;
            goto label_46f62c;
        }
    }
    ctx->pc = 0x46F620u;
    // 0x46f620: 0x14530006  bne         $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x46F620u;
    {
        const bool branch_taken_0x46f620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x46F624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F620u;
        // 0x46f624: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f620) {
            ctx->pc = 0x46F63Cu;
            goto label_46f63c;
        }
    }
    ctx->pc = 0x46F628u;
    // 0x46f628: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x46f628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_46f62c:
    // 0x46f62c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x46F62Cu;
    SET_GPR_U32(ctx, 31, 0x46F634u);
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x46F62Cu, 0x46F634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F634u;
label_46f634:
    // 0x46f634: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x46f634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f638: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x46f638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_46f63c:
    // 0x46f63c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x46f63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46f640: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x46f640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46f644: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x46f644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46f648: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x46f648u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46f64c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46f64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46f650: 0x3e00008  jr          $ra
    ctx->pc = 0x46F650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F650u;
        // 0x46f654: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F658u;
}
