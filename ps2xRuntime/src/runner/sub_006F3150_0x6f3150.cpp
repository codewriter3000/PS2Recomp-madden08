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

// Function: sub_006F3150
// Address: 0x6f3150 - 0x6f31e0
void sub_006F3150_0x6f3150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F3150_0x6f3150");
#endif

    switch (ctx->pc) {
        case 0x6f318cu: goto label_6f318c;
        case 0x6f3194u: goto label_6f3194;
        case 0x6f31acu: goto label_6f31ac;
        case 0x6f31bcu: goto label_6f31bc;
        default: break;
    }

    ctx->pc = 0x6f3150u;

    // 0x6f3150: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6f3150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6f3154: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6f3154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6f3158: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6f3158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6f315c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6f315cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3160: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6f3160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3164: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6f3164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6f3168: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6f3168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6f316c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6f316cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3170: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6f3170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6f3174: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6f3174u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f3178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f317c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6f317cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3180: 0xae501554  sw          $s0, 0x1554($s2)
    ctx->pc = 0x6f3180u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 5460), GPR_U32(ctx, 16));
    // 0x6f3184: 0xc1bc38a  jal         func_6F0E28
    ctx->pc = 0x6F3184u;
    SET_GPR_U32(ctx, 31, 0x6F318Cu);
    ctx->pc = 0x6F3188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3184u;
    // 0x6f3188: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0E28u, 0x6F3184u, 0x6F318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F318Cu;
label_6f318c:
    // 0x6f318c: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6F318Cu;
    SET_GPR_U32(ctx, 31, 0x6F3194u);
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6F318Cu, 0x6F3194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3194u;
label_6f3194:
    // 0x6f3194: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6f3194u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3198: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6f3198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f319c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6f319cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f31a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6f31a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f31a4: 0xc1bc3f4  jal         func_6F0FD0
    ctx->pc = 0x6F31A4u;
    SET_GPR_U32(ctx, 31, 0x6F31ACu);
    ctx->pc = 0x6F31A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F31A4u;
    // 0x6f31a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0FD0u, 0x6F31A4u, 0x6F31ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F31ACu;
label_6f31ac:
    // 0x6f31ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6f31acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f31b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6f31b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f31b4: 0xc1bc61e  jal         func_6F1878
    ctx->pc = 0x6F31B4u;
    SET_GPR_U32(ctx, 31, 0x6F31BCu);
    ctx->pc = 0x6F31B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F31B4u;
    // 0x6f31b8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F1878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F1878u, 0x6F31B4u, 0x6F31BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F31BCu;
label_6f31bc:
    // 0x6f31bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6f31bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f31c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6f31c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f31c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6f31c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f31c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6f31c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f31cc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6f31ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f31d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f31d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f31d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F31D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F31D4u;
        // 0x6f31d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F31D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F31DCu;
    // 0x6f31dc: 0x0  nop
    ctx->pc = 0x6f31dcu;
    // NOP
}
