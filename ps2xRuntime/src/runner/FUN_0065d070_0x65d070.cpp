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

// Function: FUN_0065d070
// Address: 0x65d070 - 0x65d138
void FUN_0065d070_0x65d070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065d070_0x65d070");
#endif

    switch (ctx->pc) {
        case 0x65d0b8u: goto label_65d0b8;
        case 0x65d0d0u: goto label_65d0d0;
        case 0x65d0e4u: goto label_65d0e4;
        case 0x65d0f8u: goto label_65d0f8;
        case 0x65d108u: goto label_65d108;
        case 0x65d11cu: goto label_65d11c;
        default: break;
    }

    ctx->pc = 0x65d070u;

    // 0x65d070: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x65d070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x65d074: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65d074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65d078: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x65d078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x65d07c: 0x27a40032  addiu       $a0, $sp, 0x32
    ctx->pc = 0x65d07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
    // 0x65d080: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x65d080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x65d084: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65d084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d088: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x65d088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x65d08c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d08cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d090: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x65d090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x65d094: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d098: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65d098u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65d09c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65d09cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65d0a0: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65d0a0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65d0a4: 0xa3a30030  sb          $v1, 0x30($sp)
    ctx->pc = 0x65d0a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x65d0a8: 0xa3a70031  sb          $a3, 0x31($sp)
    ctx->pc = 0x65d0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 7));
    // 0x65d0ac: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x65d0acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65d0b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D0B0u;
    SET_GPR_U32(ctx, 31, 0x65D0B8u);
    ctx->pc = 0x65D0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D0B0u;
    // 0x65d0b4: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D0B0u, 0x65D0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D0B8u;
label_65d0b8:
    // 0x65d0b8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d0bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d0bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d0c0: 0x24a5c0f0  addiu       $a1, $a1, -0x3F10
    ctx->pc = 0x65d0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951152));
    // 0x65d0c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d0c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D0C8u;
    SET_GPR_U32(ctx, 31, 0x65D0D0u);
    ctx->pc = 0x65D0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D0C8u;
    // 0x65d0cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D0C8u, 0x65D0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D0D0u;
label_65d0d0:
    // 0x65d0d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65d0d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d0d4: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65D0D4u;
    {
        const bool branch_taken_0x65d0d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65d0d4) {
            ctx->pc = 0x65D100u;
            goto label_65d100;
        }
    }
    ctx->pc = 0x65D0DCu;
    // 0x65d0dc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D0DCu;
    SET_GPR_U32(ctx, 31, 0x65D0E4u);
    ctx->pc = 0x65D0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D0DCu;
    // 0x65d0e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D0DCu, 0x65D0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D0E4u;
label_65d0e4:
    // 0x65d0e4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d0e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d0ec: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d0f0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D0F0u;
    SET_GPR_U32(ctx, 31, 0x65D0F8u);
    ctx->pc = 0x65D0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D0F0u;
    // 0x65d0f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D0F0u, 0x65D0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D0F8u;
label_65d0f8:
    // 0x65d0f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65D0F8u;
    {
        const bool branch_taken_0x65d0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D0F8u;
        // 0x65d0fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d0f8) {
            ctx->pc = 0x65D120u;
            goto label_65d120;
        }
    }
    ctx->pc = 0x65D100u;
label_65d100:
    // 0x65d100: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D100u;
    SET_GPR_U32(ctx, 31, 0x65D108u);
    ctx->pc = 0x65D104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D100u;
    // 0x65d104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D100u, 0x65D108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D108u;
label_65d108:
    // 0x65d108: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d10c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d110: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d110u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d114: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D114u;
    SET_GPR_U32(ctx, 31, 0x65D11Cu);
    ctx->pc = 0x65D118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D114u;
    // 0x65d118: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D114u, 0x65D11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D11Cu;
label_65d11c:
    // 0x65d11c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65d11cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65d120:
    // 0x65d120: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x65d120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65d124: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x65d124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65d128: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x65d128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65d12c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x65d12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65d130: 0x3e00008  jr          $ra
    ctx->pc = 0x65D130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D130u;
        // 0x65d134: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D138u;
}
