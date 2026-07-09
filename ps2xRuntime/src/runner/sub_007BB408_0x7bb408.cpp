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

// Function: sub_007BB408
// Address: 0x7bb408 - 0x7bb488
void sub_007BB408_0x7bb408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BB408_0x7bb408");
#endif

    switch (ctx->pc) {
        case 0x7bb408u: goto label_7bb408;
        case 0x7bb40cu: goto label_7bb40c;
        case 0x7bb410u: goto label_7bb410;
        case 0x7bb414u: goto label_7bb414;
        case 0x7bb418u: goto label_7bb418;
        case 0x7bb41cu: goto label_7bb41c;
        case 0x7bb420u: goto label_7bb420;
        case 0x7bb424u: goto label_7bb424;
        case 0x7bb428u: goto label_7bb428;
        case 0x7bb42cu: goto label_7bb42c;
        case 0x7bb430u: goto label_7bb430;
        case 0x7bb434u: goto label_7bb434;
        case 0x7bb438u: goto label_7bb438;
        case 0x7bb43cu: goto label_7bb43c;
        case 0x7bb440u: goto label_7bb440;
        case 0x7bb444u: goto label_7bb444;
        case 0x7bb448u: goto label_7bb448;
        case 0x7bb44cu: goto label_7bb44c;
        case 0x7bb450u: goto label_7bb450;
        case 0x7bb454u: goto label_7bb454;
        case 0x7bb458u: goto label_7bb458;
        case 0x7bb45cu: goto label_7bb45c;
        case 0x7bb460u: goto label_7bb460;
        case 0x7bb464u: goto label_7bb464;
        case 0x7bb468u: goto label_7bb468;
        case 0x7bb46cu: goto label_7bb46c;
        case 0x7bb470u: goto label_7bb470;
        case 0x7bb474u: goto label_7bb474;
        case 0x7bb478u: goto label_7bb478;
        case 0x7bb47cu: goto label_7bb47c;
        case 0x7bb480u: goto label_7bb480;
        case 0x7bb484u: goto label_7bb484;
        default: break;
    }

    ctx->pc = 0x7bb408u;

label_7bb408:
    // 0x7bb408: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bb408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7bb40c:
    // 0x7bb40c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bb40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7bb410:
    // 0x7bb410: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bb410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7bb414:
    // 0x7bb414: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7bb414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7bb418:
    // 0x7bb418: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bb418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7bb41c:
    // 0x7bb41c: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x7bb41cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_7bb420:
    // 0x7bb420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bb420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7bb424:
    // 0x7bb424: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7bb424u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7bb428:
    // 0x7bb428: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x7bb428u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7bb42c:
    // 0x7bb42c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_7bb430:
    if (ctx->pc == 0x7BB430u) {
        ctx->pc = 0x7BB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB42Cu;
        // 0x7bb430: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BB434u;
        goto label_7bb434;
    }
    ctx->pc = 0x7BB42Cu;
    {
        const bool branch_taken_0x7bb42c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB42Cu;
        // 0x7bb430: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb42c) {
            ctx->pc = 0x7BB44Cu;
            goto label_7bb44c;
        }
    }
    ctx->pc = 0x7BB434u;
label_7bb434:
    // 0x7bb434: 0x8e2200dc  lw          $v0, 0xDC($s1)
    ctx->pc = 0x7bb434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_7bb438:
    // 0x7bb438: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x7bb438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_7bb43c:
    // 0x7bb43c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x7bb43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_7bb440:
    // 0x7bb440: 0x60f809  jalr        $v1
label_7bb444:
    if (ctx->pc == 0x7BB444u) {
        ctx->pc = 0x7BB444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB440u;
        // 0x7bb444: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BB448u;
        goto label_7bb448;
    }
    ctx->pc = 0x7BB440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7BB448u);
        ctx->pc = 0x7BB444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB440u;
        // 0x7bb444: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB440u, 0x7BB448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BB448u;
label_7bb448:
    // 0x7bb448: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x7bb448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_7bb44c:
    // 0x7bb44c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7bb44cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7bb450:
    // 0x7bb450: 0x2a420014  slti        $v0, $s2, 0x14
    ctx->pc = 0x7bb450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
label_7bb454:
    // 0x7bb454: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_7bb458:
    if (ctx->pc == 0x7BB458u) {
        ctx->pc = 0x7BB458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB454u;
        // 0x7bb458: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BB45Cu;
        goto label_7bb45c;
    }
    ctx->pc = 0x7BB454u;
    {
        const bool branch_taken_0x7bb454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BB458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB454u;
        // 0x7bb458: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb454) {
            ctx->pc = 0x7BB428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bb428;
        }
    }
    ctx->pc = 0x7BB45Cu;
label_7bb45c:
    // 0x7bb45c: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x7bb45cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_7bb460:
    // 0x7bb460: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7bb460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7bb464:
    // 0x7bb464: 0xc1ef062  jal         func_7BC188
label_7bb468:
    if (ctx->pc == 0x7BB468u) {
        ctx->pc = 0x7BB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB464u;
        // 0x7bb468: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BB46Cu;
        goto label_7bb46c;
    }
    ctx->pc = 0x7BB464u;
    SET_GPR_U32(ctx, 31, 0x7BB46Cu);
    ctx->pc = 0x7BB468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB464u;
    // 0x7bb468: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC188u, 0x7BB464u, 0x7BB46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB46Cu;
label_7bb46c:
    // 0x7bb46c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bb46cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7bb470:
    // 0x7bb470: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bb470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7bb474:
    // 0x7bb474: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bb474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7bb478:
    // 0x7bb478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7bb47c:
    // 0x7bb47c: 0x3e00008  jr          $ra
label_7bb480:
    if (ctx->pc == 0x7BB480u) {
        ctx->pc = 0x7BB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB47Cu;
        // 0x7bb480: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BB484u;
        goto label_7bb484;
    }
    ctx->pc = 0x7BB47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB47Cu;
        // 0x7bb480: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB484u;
label_7bb484:
    // 0x7bb484: 0x0  nop
    ctx->pc = 0x7bb484u;
    // NOP
}
