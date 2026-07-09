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

// Function: sub_00330240
// Address: 0x330240 - 0x3302d8
void sub_00330240_0x330240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00330240_0x330240");
#endif

    switch (ctx->pc) {
        case 0x330278u: goto label_330278;
        case 0x330284u: goto label_330284;
        case 0x3302b0u: goto label_3302b0;
        default: break;
    }

    ctx->pc = 0x330240u;

    // 0x330240: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x330240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x330244: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x330244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x330248: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x330248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x33024c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x33024cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330250: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x330250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x330254: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x330254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330258: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x330258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33025c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33025cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x330260: 0x962200b0  lhu         $v0, 0xB0($s1)
    ctx->pc = 0x330260u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x330264: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x330264u;
    {
        const bool branch_taken_0x330264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x330268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330264u;
        // 0x330268: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330264) {
            ctx->pc = 0x33029Cu;
            goto label_33029c;
        }
    }
    ctx->pc = 0x33026Cu;
    // 0x33026c: 0x26320030  addiu       $s2, $s1, 0x30
    ctx->pc = 0x33026cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x330270: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x330270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x330274: 0x0  nop
    ctx->pc = 0x330274u;
    // NOP
label_330278:
    // 0x330278: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x330278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x33027c: 0xc0cae50  jal         func_32B940
    ctx->pc = 0x33027Cu;
    SET_GPR_U32(ctx, 31, 0x330284u);
    ctx->pc = 0x330280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33027Cu;
    // 0x330280: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B940u, 0x33027Cu, 0x330284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330284u;
label_330284:
    // 0x330284: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x330284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x330288: 0x962200b0  lhu         $v0, 0xB0($s1)
    ctx->pc = 0x330288u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x33028c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x33028cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x330290: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x330290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x330294: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x330294u;
    {
        const bool branch_taken_0x330294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x330298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330294u;
        // 0x330298: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330294) {
            ctx->pc = 0x330278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_330278;
        }
    }
    ctx->pc = 0x33029Cu;
label_33029c:
    // 0x33029c: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x33029cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x3302a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3302A0u;
    {
        const bool branch_taken_0x3302a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3302A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3302A0u;
        // 0x3302a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3302a0) {
            ctx->pc = 0x3302B4u;
            goto label_3302b4;
        }
    }
    ctx->pc = 0x3302A8u;
    // 0x3302a8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3302A8u;
    SET_GPR_U32(ctx, 31, 0x3302B0u);
    ctx->pc = 0x3302ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3302A8u;
    // 0x3302ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3302A8u, 0x3302B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3302B0u;
label_3302b0:
    // 0x3302b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3302b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3302b4:
    // 0x3302b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3302b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3302b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3302b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3302bc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3302bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3302c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3302c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3302c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3302C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3302C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3302C4u;
        // 0x3302c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3302C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3302CCu;
    // 0x3302cc: 0x0  nop
    ctx->pc = 0x3302ccu;
    // NOP
    // 0x3302d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3302D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3302D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3302D8u;
}
