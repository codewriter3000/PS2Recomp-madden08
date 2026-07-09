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

// Function: FUN_0065d138
// Address: 0x65d138 - 0x65d200
void FUN_0065d138_0x65d138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065d138_0x65d138");
#endif

    switch (ctx->pc) {
        case 0x65d180u: goto label_65d180;
        case 0x65d198u: goto label_65d198;
        case 0x65d1acu: goto label_65d1ac;
        case 0x65d1c0u: goto label_65d1c0;
        case 0x65d1d0u: goto label_65d1d0;
        case 0x65d1e4u: goto label_65d1e4;
        default: break;
    }

    ctx->pc = 0x65d138u;

    // 0x65d138: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x65d138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x65d13c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65d13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65d140: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x65d140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x65d144: 0x27a40092  addiu       $a0, $sp, 0x92
    ctx->pc = 0x65d144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 146));
    // 0x65d148: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x65d148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x65d14c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65d14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d150: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x65d150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x65d154: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d158: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x65d158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x65d15c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d160: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65d160u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65d164: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65d164u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65d168: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65d168u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65d16c: 0xa3a30090  sb          $v1, 0x90($sp)
    ctx->pc = 0x65d16cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 3));
    // 0x65d170: 0xa3a70091  sb          $a3, 0x91($sp)
    ctx->pc = 0x65d170u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 145), (uint8_t)GPR_U32(ctx, 7));
    // 0x65d174: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x65d174u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x65d178: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D178u;
    SET_GPR_U32(ctx, 31, 0x65D180u);
    ctx->pc = 0x65D17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D178u;
    // 0x65d17c: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D178u, 0x65D180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D180u;
label_65d180:
    // 0x65d180: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d184: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d188: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x65d188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x65d18c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d190: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D190u;
    SET_GPR_U32(ctx, 31, 0x65D198u);
    ctx->pc = 0x65D194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D190u;
    // 0x65d194: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D190u, 0x65D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D198u;
label_65d198:
    // 0x65d198: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65d198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d19c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65D19Cu;
    {
        const bool branch_taken_0x65d19c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65d19c) {
            ctx->pc = 0x65D1C8u;
            goto label_65d1c8;
        }
    }
    ctx->pc = 0x65D1A4u;
    // 0x65d1a4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D1A4u;
    SET_GPR_U32(ctx, 31, 0x65D1ACu);
    ctx->pc = 0x65D1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D1A4u;
    // 0x65d1a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D1A4u, 0x65D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D1ACu;
label_65d1ac:
    // 0x65d1ac: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d1acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d1b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d1b4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d1b8: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D1B8u;
    SET_GPR_U32(ctx, 31, 0x65D1C0u);
    ctx->pc = 0x65D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D1B8u;
    // 0x65d1bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D1B8u, 0x65D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D1C0u;
label_65d1c0:
    // 0x65d1c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65D1C0u;
    {
        const bool branch_taken_0x65d1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D1C0u;
        // 0x65d1c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d1c0) {
            ctx->pc = 0x65D1E8u;
            goto label_65d1e8;
        }
    }
    ctx->pc = 0x65D1C8u;
label_65d1c8:
    // 0x65d1c8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D1C8u;
    SET_GPR_U32(ctx, 31, 0x65D1D0u);
    ctx->pc = 0x65D1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D1C8u;
    // 0x65d1cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D1C8u, 0x65D1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D1D0u;
label_65d1d0:
    // 0x65d1d0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d1d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d1d8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d1dc: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D1DCu;
    SET_GPR_U32(ctx, 31, 0x65D1E4u);
    ctx->pc = 0x65D1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D1DCu;
    // 0x65d1e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D1DCu, 0x65D1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D1E4u;
label_65d1e4:
    // 0x65d1e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65d1e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65d1e8:
    // 0x65d1e8: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x65d1e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x65d1ec: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x65d1ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x65d1f0: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x65d1f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x65d1f4: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x65d1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65d1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x65D1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D1F8u;
        // 0x65d1fc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D200u;
}
