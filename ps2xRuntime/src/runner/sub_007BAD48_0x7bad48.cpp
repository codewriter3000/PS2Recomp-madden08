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

// Function: sub_007BAD48
// Address: 0x7bad48 - 0x7badf8
void sub_007BAD48_0x7bad48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BAD48_0x7bad48");
#endif

    switch (ctx->pc) {
        case 0x7bad70u: goto label_7bad70;
        case 0x7bad94u: goto label_7bad94;
        case 0x7bad9cu: goto label_7bad9c;
        case 0x7badb4u: goto label_7badb4;
        case 0x7badccu: goto label_7badcc;
        case 0x7badd8u: goto label_7badd8;
        default: break;
    }

    ctx->pc = 0x7bad48u;

    // 0x7bad48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bad48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7bad4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bad4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7bad50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7bad50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bad54: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bad54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7bad58: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7bad58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7bad5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bad5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7bad60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7bad60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bad64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bad64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bad68: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7BAD68u;
    SET_GPR_U32(ctx, 31, 0x7BAD70u);
    ctx->pc = 0x7BAD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAD68u;
    // 0x7bad6c: 0x24847990  addiu       $a0, $a0, 0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7BAD68u, 0x7BAD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAD70u;
label_7bad70:
    // 0x7bad70: 0x8e230074  lw          $v1, 0x74($s1)
    ctx->pc = 0x7bad70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x7bad74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bad74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bad78: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7BAD78u;
    {
        const bool branch_taken_0x7bad78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7BAD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAD78u;
        // 0x7bad7c: 0x8f825928  lw          $v0, 0x5928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22824)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bad78) {
            ctx->pc = 0x7BADBCu;
            goto label_7badbc;
        }
    }
    ctx->pc = 0x7BAD80u;
    // 0x7bad80: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x7bad80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x7bad84: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BAD84u;
    {
        const bool branch_taken_0x7bad84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bad84) {
            ctx->pc = 0x7BAD94u;
            goto label_7bad94;
        }
    }
    ctx->pc = 0x7BAD8Cu;
    // 0x7bad8c: 0xc1eeb48  jal         func_7BAD20
    ctx->pc = 0x7BAD8Cu;
    SET_GPR_U32(ctx, 31, 0x7BAD94u);
    ctx->pc = 0x7BAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BAD20u, 0x7BAD8Cu, 0x7BAD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAD94u;
label_7bad94:
    // 0x7bad94: 0xc1eeb10  jal         func_7BAC40
    ctx->pc = 0x7BAD94u;
    SET_GPR_U32(ctx, 31, 0x7BAD9Cu);
    ctx->pc = 0x7BAD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAD94u;
    // 0x7bad98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BAC40u, 0x7BAD94u, 0x7BAD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAD9Cu;
label_7bad9c:
    // 0x7bad9c: 0x8e300064  lw          $s0, 0x64($s1)
    ctx->pc = 0x7bad9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x7bada0: 0x600000b  bltz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x7BADA0u;
    {
        const bool branch_taken_0x7bada0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7BADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BADA0u;
        // 0x7bada4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bada0) {
            ctx->pc = 0x7BADD0u;
            goto label_7badd0;
        }
    }
    ctx->pc = 0x7BADA8u;
    // 0x7bada8: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x7bada8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x7badac: 0xc208cd4  jal         func_823350
    ctx->pc = 0x7BADACu;
    SET_GPR_U32(ctx, 31, 0x7BADB4u);
    ctx->pc = 0x7BADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BADACu;
    // 0x7badb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823350u, 0x7BADACu, 0x7BADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BADB4u;
label_7badb4:
    // 0x7badb4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7BADB4u;
    {
        const bool branch_taken_0x7badb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BADB4u;
        // 0x7badb8: 0x8e300064  lw          $s0, 0x64($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7badb4) {
            ctx->pc = 0x7BADD0u;
            goto label_7badd0;
        }
    }
    ctx->pc = 0x7BADBCu;
label_7badbc:
    // 0x7badbc: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BADBCu;
    {
        const bool branch_taken_0x7badbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7badbc) {
            ctx->pc = 0x7BADC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BADBCu;
            // 0x7badc0: 0x8e300064  lw          $s0, 0x64($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BADD0u;
            goto label_7badd0;
        }
    }
    ctx->pc = 0x7BADC4u;
    // 0x7badc4: 0xc1eeb38  jal         func_7BACE0
    ctx->pc = 0x7BADC4u;
    SET_GPR_U32(ctx, 31, 0x7BADCCu);
    ctx->pc = 0x7BADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BADC4u;
    // 0x7badc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BACE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BACE0u, 0x7BADC4u, 0x7BADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BADCCu;
label_7badcc:
    // 0x7badcc: 0x8e300064  lw          $s0, 0x64($s1)
    ctx->pc = 0x7badccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_7badd0:
    // 0x7badd0: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7BADD0u;
    SET_GPR_U32(ctx, 31, 0x7BADD8u);
    ctx->pc = 0x7BADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BADD0u;
    // 0x7badd4: 0x26447990  addiu       $a0, $s2, 0x7990 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 31120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7BADD0u, 0x7BADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BADD8u;
label_7badd8:
    // 0x7badd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7badd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7baddc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7baddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bade0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bade0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bade4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bade4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bade8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bade8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7badec: 0x3e00008  jr          $ra
    ctx->pc = 0x7BADECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BADECu;
        // 0x7badf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BADECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BADF4u;
    // 0x7badf4: 0x0  nop
    ctx->pc = 0x7badf4u;
    // NOP
}
