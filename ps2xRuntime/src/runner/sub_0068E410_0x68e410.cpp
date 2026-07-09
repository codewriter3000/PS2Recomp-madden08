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

// Function: sub_0068E410
// Address: 0x68e410 - 0x68e470
void sub_0068E410_0x68e410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068E410_0x68e410");
#endif

    switch (ctx->pc) {
        case 0x68e43cu: goto label_68e43c;
        case 0x68e45cu: goto label_68e45c;
        default: break;
    }

    ctx->pc = 0x68e410u;

    // 0x68e410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68e410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68e414: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x68e414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e418: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68e418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68e41c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68e41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e420: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x68e420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e424: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68e424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68e428: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68e428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68e42c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x68e42cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x68e430: 0x24a5d1b8  addiu       $a1, $a1, -0x2E48
    ctx->pc = 0x68e430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955448));
    // 0x68e434: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68E434u;
    SET_GPR_U32(ctx, 31, 0x68E43Cu);
    ctx->pc = 0x68E438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E434u;
    // 0x68e438: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68E434u, 0x68E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E43Cu;
label_68e43c:
    // 0x68e43c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x68e43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x68e440: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x68E440u;
    {
        const bool branch_taken_0x68e440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x68e440) {
            ctx->pc = 0x68E444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68E440u;
            // 0x68e444: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68E448u;
            goto label_68e448;
        }
    }
    ctx->pc = 0x68E448u;
label_68e448:
    // 0x68e448: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x68e448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x68e44c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x68e44cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68e450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e454: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x68E454u;
    SET_GPR_U32(ctx, 31, 0x68E45Cu);
    ctx->pc = 0x68E458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E454u;
    // 0x68e458: 0x24a58678  addiu       $a1, $a1, -0x7988 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x68E454u, 0x68E45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E45Cu;
label_68e45c:
    // 0x68e45c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68e45cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68e460: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68e460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68e464: 0x3e00008  jr          $ra
    ctx->pc = 0x68E464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E464u;
        // 0x68e468: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E46Cu;
    // 0x68e46c: 0x0  nop
    ctx->pc = 0x68e46cu;
    // NOP
}
