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

// Function: sub_0083B668
// Address: 0x83b668 - 0x83b6d0
void sub_0083B668_0x83b668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083B668_0x83b668");
#endif

    switch (ctx->pc) {
        case 0x83b680u: goto label_83b680;
        case 0x83b698u: goto label_83b698;
        case 0x83b6a0u: goto label_83b6a0;
        case 0x83b6acu: goto label_83b6ac;
        default: break;
    }

    ctx->pc = 0x83b668u;

    // 0x83b668: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x83b668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x83b66c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x83b66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x83b670: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x83b670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x83b674: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83b674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83b678: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x83B678u;
    SET_GPR_U32(ctx, 31, 0x83B680u);
    ctx->pc = 0x83B67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B678u;
    // 0x83b67c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x83B678u, 0x83B680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B680u;
label_83b680:
    // 0x83b680: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83b680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b684: 0x600000b  bltz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x83B684u;
    {
        const bool branch_taken_0x83b684 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x83B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B684u;
        // 0x83b688: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b684) {
            ctx->pc = 0x83B6B4u;
            goto label_83b6b4;
        }
    }
    ctx->pc = 0x83B68Cu;
    // 0x83b68c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x83B68Cu;
    {
        const bool branch_taken_0x83b68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B68Cu;
        // 0x83b690: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b68c) {
            ctx->pc = 0x83B6A0u;
            goto label_83b6a0;
        }
    }
    ctx->pc = 0x83B694u;
    // 0x83b694: 0x0  nop
    ctx->pc = 0x83b694u;
    // NOP
label_83b698:
    // 0x83b698: 0xc1e42e0  jal         func_790B80
    ctx->pc = 0x83B698u;
    SET_GPR_U32(ctx, 31, 0x83B6A0u);
    ctx->pc = 0x83B69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B698u;
    // 0x83b69c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790B80u, 0x83B698u, 0x83B6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B6A0u;
label_83b6a0:
    // 0x83b6a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83b6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b6a4: 0xc1e4eac  jal         func_793AB0
    ctx->pc = 0x83B6A4u;
    SET_GPR_U32(ctx, 31, 0x83B6ACu);
    ctx->pc = 0x83B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B6A4u;
    // 0x83b6a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x83B6A4u, 0x83B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B6ACu;
label_83b6ac:
    // 0x83b6ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83B6ACu;
    {
        const bool branch_taken_0x83b6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B6ACu;
        // 0x83b6b0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b6ac) {
            ctx->pc = 0x83B698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83b698;
        }
    }
    ctx->pc = 0x83B6B4u;
label_83b6b4:
    // 0x83b6b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83b6b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b6b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x83b6b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83b6bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x83b6bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83b6c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83b6c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83b6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x83B6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B6C4u;
        // 0x83b6c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B6CCu;
    // 0x83b6cc: 0x0  nop
    ctx->pc = 0x83b6ccu;
    // NOP
}
