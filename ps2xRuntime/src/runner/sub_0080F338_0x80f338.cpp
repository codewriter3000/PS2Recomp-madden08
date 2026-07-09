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

// Function: sub_0080F338
// Address: 0x80f338 - 0x80f3b0
void sub_0080F338_0x80f338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080F338_0x80f338");
#endif

    switch (ctx->pc) {
        case 0x80f348u: goto label_80f348;
        case 0x80f388u: goto label_80f388;
        default: break;
    }

    ctx->pc = 0x80f338u;

    // 0x80f338: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x80f338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x80f33c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x80F33Cu;
    {
        const bool branch_taken_0x80f33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F33Cu;
        // 0x80f340: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f33c) {
            ctx->pc = 0x80F37Cu;
            goto label_80f37c;
        }
    }
    ctx->pc = 0x80F344u;
    // 0x80f344: 0x0  nop
    ctx->pc = 0x80f344u;
    // NOP
label_80f348:
    // 0x80f348: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x80f348u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80f34c: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x80f34cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x80f350: 0x2cc40004  sltiu       $a0, $a2, 0x4
    ctx->pc = 0x80f350u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x80f354: 0x7ce30000  sq          $v1, 0x0($a3)
    ctx->pc = 0x80f354u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 3));
    // 0x80f358: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x80f358u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x80f35c: 0x7ce20010  sq          $v0, 0x10($a3)
    ctx->pc = 0x80f35cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 2));
    // 0x80f360: 0x78a30020  lq          $v1, 0x20($a1)
    ctx->pc = 0x80f360u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x80f364: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x80f364u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x80f368: 0x78a20030  lq          $v0, 0x30($a1)
    ctx->pc = 0x80f368u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x80f36c: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x80f36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x80f370: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x80f370u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x80f374: 0x1080fff4  beqz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x80F374u;
    {
        const bool branch_taken_0x80f374 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F374u;
        // 0x80f378: 0x24e70040  addiu       $a3, $a3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f374) {
            ctx->pc = 0x80F348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f348;
        }
    }
    ctx->pc = 0x80F37Cu;
label_80f37c:
    // 0x80f37c: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x80F37Cu;
    {
        const bool branch_taken_0x80f37c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x80f37c) {
            ctx->pc = 0x80F3A4u;
            goto label_80f3a4;
        }
    }
    ctx->pc = 0x80F384u;
    // 0x80f384: 0x0  nop
    ctx->pc = 0x80f384u;
    // NOP
label_80f388:
    // 0x80f388: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x80f388u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80f38c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x80f38cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x80f390: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x80f390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x80f394: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x80f394u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x80f398: 0x0  nop
    ctx->pc = 0x80f398u;
    // NOP
    // 0x80f39c: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x80F39Cu;
    {
        const bool branch_taken_0x80f39c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x80F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F39Cu;
        // 0x80f3a0: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f39c) {
            ctx->pc = 0x80F388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f388;
        }
    }
    ctx->pc = 0x80F3A4u;
label_80f3a4:
    // 0x80f3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x80F3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F3ACu;
    // 0x80f3ac: 0x0  nop
    ctx->pc = 0x80f3acu;
    // NOP
}
