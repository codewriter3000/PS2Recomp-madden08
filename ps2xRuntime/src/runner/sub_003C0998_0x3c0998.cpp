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

// Function: sub_003C0998
// Address: 0x3c0998 - 0x3c0a08
void sub_003C0998_0x3c0998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C0998_0x3c0998");
#endif

    switch (ctx->pc) {
        case 0x3c0998u: goto label_3c0998;
        case 0x3c099cu: goto label_3c099c;
        case 0x3c09a0u: goto label_3c09a0;
        case 0x3c09a4u: goto label_3c09a4;
        case 0x3c09a8u: goto label_3c09a8;
        case 0x3c09acu: goto label_3c09ac;
        case 0x3c09b0u: goto label_3c09b0;
        case 0x3c09b4u: goto label_3c09b4;
        case 0x3c09b8u: goto label_3c09b8;
        case 0x3c09bcu: goto label_3c09bc;
        case 0x3c09c0u: goto label_3c09c0;
        case 0x3c09c4u: goto label_3c09c4;
        case 0x3c09c8u: goto label_3c09c8;
        case 0x3c09ccu: goto label_3c09cc;
        case 0x3c09d0u: goto label_3c09d0;
        case 0x3c09d4u: goto label_3c09d4;
        case 0x3c09d8u: goto label_3c09d8;
        case 0x3c09dcu: goto label_3c09dc;
        case 0x3c09e0u: goto label_3c09e0;
        case 0x3c09e4u: goto label_3c09e4;
        case 0x3c09e8u: goto label_3c09e8;
        case 0x3c09ecu: goto label_3c09ec;
        case 0x3c09f0u: goto label_3c09f0;
        case 0x3c09f4u: goto label_3c09f4;
        case 0x3c09f8u: goto label_3c09f8;
        case 0x3c09fcu: goto label_3c09fc;
        case 0x3c0a00u: goto label_3c0a00;
        case 0x3c0a04u: goto label_3c0a04;
        default: break;
    }

    ctx->pc = 0x3c0998u;

label_3c0998:
    // 0x3c0998: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c099c:
    // 0x3c099c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c099cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c09a0:
    // 0x3c09a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c09a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c09a4:
    // 0x3c09a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c09a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c09a8:
    // 0x3c09a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c09a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c09ac:
    // 0x3c09ac: 0xc0ef86a  jal         func_3BE1A8
label_3c09b0:
    if (ctx->pc == 0x3C09B0u) {
        ctx->pc = 0x3C09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C09ACu;
        // 0x3c09b0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C09B4u;
        goto label_3c09b4;
    }
    ctx->pc = 0x3C09ACu;
    SET_GPR_U32(ctx, 31, 0x3C09B4u);
    ctx->pc = 0x3C09B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C09ACu;
    // 0x3c09b0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE1A8u, 0x3C09ACu, 0x3C09B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C09B4u;
label_3c09b4:
    // 0x3c09b4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c09b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c09b8:
    // 0x3c09b8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c09b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c09bc:
    // 0x3c09bc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c09bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c09c0:
    // 0x3c09c0: 0xa0f809  jalr        $a1
label_3c09c4:
    if (ctx->pc == 0x3C09C4u) {
        ctx->pc = 0x3C09C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C09C0u;
        // 0x3c09c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C09C8u;
        goto label_3c09c8;
    }
    ctx->pc = 0x3C09C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C09C8u);
        ctx->pc = 0x3C09C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C09C0u;
        // 0x3c09c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C09C0u, 0x3C09C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C09C8u;
label_3c09c8:
    // 0x3c09c8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c09c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c09cc:
    // 0x3c09cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c09ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c09d0:
    // 0x3c09d0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c09d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c09d4:
    // 0x3c09d4: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3c09d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c09d8:
    // 0x3c09d8: 0xc0f809  jalr        $a2
label_3c09dc:
    if (ctx->pc == 0x3C09DCu) {
        ctx->pc = 0x3C09DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C09D8u;
        // 0x3c09dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C09E0u;
        goto label_3c09e0;
    }
    ctx->pc = 0x3C09D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3C09E0u);
        ctx->pc = 0x3C09DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C09D8u;
        // 0x3c09dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C09D8u, 0x3C09E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C09E0u;
label_3c09e0:
    // 0x3c09e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c09e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c09e4:
    // 0x3c09e4: 0xc0f0282  jal         func_3C0A08
label_3c09e8:
    if (ctx->pc == 0x3C09E8u) {
        ctx->pc = 0x3C09E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C09E4u;
        // 0x3c09e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C09ECu;
        goto label_3c09ec;
    }
    ctx->pc = 0x3C09E4u;
    SET_GPR_U32(ctx, 31, 0x3C09ECu);
    ctx->pc = 0x3C09E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C09E4u;
    // 0x3c09e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A08u, 0x3C09E4u, 0x3C09ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C09ECu;
label_3c09ec:
    // 0x3c09ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c09ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c09f0:
    // 0x3c09f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c09f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c09f4:
    // 0x3c09f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c09f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c09f8:
    // 0x3c09f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c09f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c09fc:
    // 0x3c09fc: 0x3e00008  jr          $ra
label_3c0a00:
    if (ctx->pc == 0x3C0A00u) {
        ctx->pc = 0x3C0A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C09FCu;
        // 0x3c0a00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0A04u;
        goto label_3c0a04;
    }
    ctx->pc = 0x3C09FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C09FCu;
        // 0x3c0a00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C09FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0A04u;
label_3c0a04:
    // 0x3c0a04: 0x0  nop
    ctx->pc = 0x3c0a04u;
    // NOP
}
