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

// Function: FUN_0065c900
// Address: 0x65c900 - 0x65c9c8
void FUN_0065c900_0x65c900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065c900_0x65c900");
#endif

    switch (ctx->pc) {
        case 0x65c948u: goto label_65c948;
        case 0x65c960u: goto label_65c960;
        case 0x65c974u: goto label_65c974;
        case 0x65c988u: goto label_65c988;
        case 0x65c998u: goto label_65c998;
        case 0x65c9acu: goto label_65c9ac;
        default: break;
    }

    ctx->pc = 0x65c900u;

    // 0x65c900: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x65c900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x65c904: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65c904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65c908: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x65c908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x65c90c: 0x27a40032  addiu       $a0, $sp, 0x32
    ctx->pc = 0x65c90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
    // 0x65c910: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x65c910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x65c914: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65c914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c918: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x65c918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x65c91c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65c91cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c920: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x65c920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x65c924: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65c924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c928: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65c928u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65c92c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65c92cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65c930: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65c930u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65c934: 0xa3a30030  sb          $v1, 0x30($sp)
    ctx->pc = 0x65c934u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x65c938: 0xa3a70031  sb          $a3, 0x31($sp)
    ctx->pc = 0x65c938u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 7));
    // 0x65c93c: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x65c93cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65c940: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65C940u;
    SET_GPR_U32(ctx, 31, 0x65C948u);
    ctx->pc = 0x65C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C940u;
    // 0x65c944: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65C940u, 0x65C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C948u;
label_65c948:
    // 0x65c948: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65c948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65c94c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65c94cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c950: 0x24a5be50  addiu       $a1, $a1, -0x41B0
    ctx->pc = 0x65c950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950480));
    // 0x65c954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65c954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65C958u;
    SET_GPR_U32(ctx, 31, 0x65C960u);
    ctx->pc = 0x65C95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C958u;
    // 0x65c95c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65C958u, 0x65C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C960u;
label_65c960:
    // 0x65c960: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65c960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c964: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65C964u;
    {
        const bool branch_taken_0x65c964 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65c964) {
            ctx->pc = 0x65C990u;
            goto label_65c990;
        }
    }
    ctx->pc = 0x65C96Cu;
    // 0x65c96c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C96Cu;
    SET_GPR_U32(ctx, 31, 0x65C974u);
    ctx->pc = 0x65C970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C96Cu;
    // 0x65c970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C96Cu, 0x65C974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C974u;
label_65c974:
    // 0x65c974: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c978: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c97c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c97cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c980: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C980u;
    SET_GPR_U32(ctx, 31, 0x65C988u);
    ctx->pc = 0x65C984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C980u;
    // 0x65c984: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C980u, 0x65C988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C988u;
label_65c988:
    // 0x65c988: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65C988u;
    {
        const bool branch_taken_0x65c988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C988u;
        // 0x65c98c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65c988) {
            ctx->pc = 0x65C9B0u;
            goto label_65c9b0;
        }
    }
    ctx->pc = 0x65C990u;
label_65c990:
    // 0x65c990: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C990u;
    SET_GPR_U32(ctx, 31, 0x65C998u);
    ctx->pc = 0x65C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C990u;
    // 0x65c994: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C990u, 0x65C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C998u;
label_65c998:
    // 0x65c998: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c99c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65c99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c9a0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c9a4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C9A4u;
    SET_GPR_U32(ctx, 31, 0x65C9ACu);
    ctx->pc = 0x65C9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C9A4u;
    // 0x65c9a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C9A4u, 0x65C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C9ACu;
label_65c9ac:
    // 0x65c9ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65c9acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65c9b0:
    // 0x65c9b0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x65c9b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65c9b4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x65c9b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65c9b8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x65c9b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65c9bc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x65c9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65c9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x65C9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C9C0u;
        // 0x65c9c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C9C8u;
}
