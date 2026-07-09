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

// Function: FUN_0048f450
// Address: 0x48f450 - 0x48f4d8
void FUN_0048f450_0x48f450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048f450_0x48f450");
#endif

    switch (ctx->pc) {
        case 0x48f47cu: goto label_48f47c;
        case 0x48f490u: goto label_48f490;
        case 0x48f4a0u: goto label_48f4a0;
        default: break;
    }

    ctx->pc = 0x48f450u;

    // 0x48f450: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x48f450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x48f454: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x48f454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x48f458: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x48f458u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x48f45c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x48f45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x48f460: 0x8f8489f0  lw          $a0, -0x7610($gp)
    ctx->pc = 0x48f460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937072)));
    // 0x48f464: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x48f464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x48f468: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x48f468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x48f46c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x48f46cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48f470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48f474: 0xc206aac  jal         func_81AAB0
    ctx->pc = 0x48F474u;
    SET_GPR_U32(ctx, 31, 0x48F47Cu);
    ctx->pc = 0x48F478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F474u;
    // 0x48f478: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AAB0u, 0x48F474u, 0x48F47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F47Cu;
label_48f47c:
    // 0x48f47c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x48f47cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f480: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x48f480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x48f484: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x48F484u;
    {
        const bool branch_taken_0x48f484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F484u;
        // 0x48f488: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f484) {
            ctx->pc = 0x48F4BCu;
            goto label_48f4bc;
        }
    }
    ctx->pc = 0x48F48Cu;
    // 0x48f48c: 0x0  nop
    ctx->pc = 0x48f48cu;
    // NOP
label_48f490:
    // 0x48f490: 0x8f8489f0  lw          $a0, -0x7610($gp)
    ctx->pc = 0x48f490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937072)));
    // 0x48f494: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48f494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f498: 0xc206a70  jal         func_81A9C0
    ctx->pc = 0x48F498u;
    SET_GPR_U32(ctx, 31, 0x48F4A0u);
    ctx->pc = 0x48F49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F498u;
    // 0x48f49c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A9C0u, 0x48F498u, 0x48F4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F4A0u;
label_48f4a0:
    // 0x48f4a0: 0x9443001c  lhu         $v1, 0x1C($v0)
    ctx->pc = 0x48f4a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x48f4a4: 0x212202b  sltu        $a0, $s0, $s2
    ctx->pc = 0x48f4a4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x48f4a8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x48f4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x48f4ac: 0x731826  xor         $v1, $v1, $s3
    ctx->pc = 0x48f4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 19));
    // 0x48f4b0: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x48F4B0u;
    {
        const bool branch_taken_0x48f4b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F4B0u;
        // 0x48f4b4: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f4b0) {
            ctx->pc = 0x48F490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48f490;
        }
    }
    ctx->pc = 0x48F4B8u;
    // 0x48f4b8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x48f4b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_48f4bc:
    // 0x48f4bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x48f4bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48f4c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x48f4c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48f4c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x48f4c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48f4c8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x48f4c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48f4cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48f4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48f4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x48F4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F4D0u;
        // 0x48f4d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F4D8u;
}
