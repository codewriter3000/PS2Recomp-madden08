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

// Function: sub_008152A8
// Address: 0x8152a8 - 0x815318
void sub_008152A8_0x8152a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008152A8_0x8152a8");
#endif

    switch (ctx->pc) {
        case 0x8152ccu: goto label_8152cc;
        case 0x8152dcu: goto label_8152dc;
        case 0x8152ecu: goto label_8152ec;
        case 0x8152f4u: goto label_8152f4;
        case 0x8152fcu: goto label_8152fc;
        default: break;
    }

    ctx->pc = 0x8152a8u;

    // 0x8152a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8152a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8152ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x8152acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x8152b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x8152b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x8152b4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x8152b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8152b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x8152b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x8152bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x8152bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8152c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8152c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8152c4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x8152C4u;
    SET_GPR_U32(ctx, 31, 0x8152CCu);
    ctx->pc = 0x8152C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8152C4u;
    // 0x8152c8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x8152C4u, 0x8152CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8152CCu;
label_8152cc:
    // 0x8152cc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8152CCu;
    {
        const bool branch_taken_0x8152cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8152cc) {
            ctx->pc = 0x8152DCu;
            goto label_8152dc;
        }
    }
    ctx->pc = 0x8152D4u;
    // 0x8152d4: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x8152D4u;
    SET_GPR_U32(ctx, 31, 0x8152DCu);
    ctx->pc = 0x8152D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8152D4u;
    // 0x8152d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x8152D4u, 0x8152DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8152DCu;
label_8152dc:
    // 0x8152dc: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8152DCu;
    {
        const bool branch_taken_0x8152dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x8152dc) {
            ctx->pc = 0x8152ECu;
            goto label_8152ec;
        }
    }
    ctx->pc = 0x8152E4u;
    // 0x8152e4: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x8152E4u;
    SET_GPR_U32(ctx, 31, 0x8152ECu);
    ctx->pc = 0x8152E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8152E4u;
    // 0x8152e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x8152E4u, 0x8152ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8152ECu;
label_8152ec:
    // 0x8152ec: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x8152ECu;
    SET_GPR_U32(ctx, 31, 0x8152F4u);
    ctx->pc = 0x8152F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8152ECu;
    // 0x8152f0: 0x26440040  addiu       $a0, $s2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x8152ECu, 0x8152F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8152F4u;
label_8152f4:
    // 0x8152f4: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x8152F4u;
    SET_GPR_U32(ctx, 31, 0x8152FCu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x8152F4u, 0x8152FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8152FCu;
label_8152fc:
    // 0x8152fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x8152fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x815300: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x815300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x815304: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x815304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x815308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x815308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81530c: 0x3e00008  jr          $ra
    ctx->pc = 0x81530Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81530Cu;
        // 0x815310: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81530Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815314u;
    // 0x815314: 0x0  nop
    ctx->pc = 0x815314u;
    // NOP
}
