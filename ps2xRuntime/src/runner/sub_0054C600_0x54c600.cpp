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

// Function: sub_0054C600
// Address: 0x54c600 - 0x54c6a8
void sub_0054C600_0x54c600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054C600_0x54c600");
#endif

    switch (ctx->pc) {
        case 0x54c640u: goto label_54c640;
        case 0x54c658u: goto label_54c658;
        case 0x54c660u: goto label_54c660;
        case 0x54c66cu: goto label_54c66c;
        default: break;
    }

    ctx->pc = 0x54c600u;

    // 0x54c600: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x54c600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x54c604: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54c604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54c608: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x54c608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x54c60c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x54c60cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x54c610: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54c610u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c614: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x54c614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x54c618: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x54c618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x54c61c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x54c61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x54c620: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54c620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54c624: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x54c624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x54c628: 0x94530008  lhu         $s3, 0x8($v0)
    ctx->pc = 0x54c628u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x54c62c: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x54C62Cu;
    {
        const bool branch_taken_0x54c62c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C62Cu;
        // 0x54c630: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c62c) {
            ctx->pc = 0x54C680u;
            goto label_54c680;
        }
    }
    ctx->pc = 0x54C634u;
    // 0x54c634: 0x24140e60  addiu       $s4, $zero, 0xE60
    ctx->pc = 0x54c634u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54c638: 0x2541818  mult        $v1, $s2, $s4
    ctx->pc = 0x54c638u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54c63c: 0x0  nop
    ctx->pc = 0x54c63cu;
    // NOP
label_54c640:
    // 0x54c640: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54c640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54c644: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x54c644u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54c648: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x54c648u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x54c64c: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x54c64cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x54c650: 0xc14e440  jal         func_539100
    ctx->pc = 0x54C650u;
    SET_GPR_U32(ctx, 31, 0x54C658u);
    ctx->pc = 0x54C654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C650u;
    // 0x54c654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539100u, 0x54C650u, 0x54C658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C658u;
label_54c658:
    // 0x54c658: 0xc1607f8  jal         func_581FE0
    ctx->pc = 0x54C658u;
    SET_GPR_U32(ctx, 31, 0x54C660u);
    ctx->pc = 0x54C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C658u;
    // 0x54c65c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581FE0u, 0x54C658u, 0x54C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C660u;
label_54c660:
    // 0x54c660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54c660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c664: 0xc1530a8  jal         func_54C2A0
    ctx->pc = 0x54C664u;
    SET_GPR_U32(ctx, 31, 0x54C66Cu);
    ctx->pc = 0x54C668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C664u;
    // 0x54c668: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C2A0u, 0x54C664u, 0x54C66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C66Cu;
label_54c66c:
    // 0x54c66c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x54c66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x54c670: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x54c670u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54c674: 0x253182b  sltu        $v1, $s2, $s3
    ctx->pc = 0x54c674u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x54c678: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x54C678u;
    {
        const bool branch_taken_0x54c678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C678u;
        // 0x54c67c: 0x2541818  mult        $v1, $s2, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c678) {
            ctx->pc = 0x54C640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54c640;
        }
    }
    ctx->pc = 0x54C680u;
label_54c680:
    // 0x54c680: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x54c680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54c684: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x54c684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54c688: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x54c688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54c68c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x54c68cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54c690: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x54c690u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54c694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54c694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54c698: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x54c698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54c69c: 0x3e00008  jr          $ra
    ctx->pc = 0x54C69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C69Cu;
        // 0x54c6a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54C69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54C6A4u;
    // 0x54c6a4: 0x0  nop
    ctx->pc = 0x54c6a4u;
    // NOP
}
