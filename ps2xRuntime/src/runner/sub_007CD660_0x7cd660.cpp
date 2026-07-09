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

// Function: sub_007CD660
// Address: 0x7cd660 - 0x7cd6d0
void sub_007CD660_0x7cd660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CD660_0x7cd660");
#endif

    switch (ctx->pc) {
        case 0x7cd680u: goto label_7cd680;
        case 0x7cd690u: goto label_7cd690;
        case 0x7cd6a8u: goto label_7cd6a8;
        default: break;
    }

    ctx->pc = 0x7cd660u;

    // 0x7cd660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7cd660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7cd664: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7cd664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7cd668: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7cd668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7cd66c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7cd66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd670: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd674: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7cd674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd678: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7CD678u;
    SET_GPR_U32(ctx, 31, 0x7CD680u);
    ctx->pc = 0x7CD67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD678u;
    // 0x7cd67c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7CD678u, 0x7CD680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD680u;
label_7cd680:
    // 0x7cd680: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CD680u;
    {
        const bool branch_taken_0x7cd680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cd680) {
            ctx->pc = 0x7CD684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CD680u;
            // 0x7cd684: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CD698u;
            goto label_7cd698;
        }
    }
    ctx->pc = 0x7CD688u;
    // 0x7cd688: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7CD688u;
    SET_GPR_U32(ctx, 31, 0x7CD690u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7CD688u, 0x7CD690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD690u;
label_7cd690:
    // 0x7cd690: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7CD690u;
    {
        const bool branch_taken_0x7cd690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD690u;
        // 0x7cd694: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd690) {
            ctx->pc = 0x7CD6BCu;
            goto label_7cd6bc;
        }
    }
    ctx->pc = 0x7CD698u;
label_7cd698:
    // 0x7cd698: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7cd698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd69c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7cd69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd6a0: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7CD6A0u;
    SET_GPR_U32(ctx, 31, 0x7CD6A8u);
    ctx->pc = 0x7CD6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD6A0u;
    // 0x7cd6a4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7CD6A0u, 0x7CD6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD6A8u;
label_7cd6a8:
    // 0x7cd6a8: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x7cd6a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7cd6ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7cd6acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd6b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7cd6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7cd6b4: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x7cd6b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x7cd6b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7cd6b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7cd6bc:
    // 0x7cd6bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7cd6bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd6c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd6c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD6C4u;
        // 0x7cd6c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD6CCu;
    // 0x7cd6cc: 0x0  nop
    ctx->pc = 0x7cd6ccu;
    // NOP
}
