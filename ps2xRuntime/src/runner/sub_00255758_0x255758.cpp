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

// Function: sub_00255758
// Address: 0x255758 - 0x2557d0
void sub_00255758_0x255758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255758_0x255758");
#endif

    switch (ctx->pc) {
        case 0x255798u: goto label_255798;
        case 0x2557b0u: goto label_2557b0;
        default: break;
    }

    ctx->pc = 0x255758u;

    // 0x255758: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x255758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x25575c: 0x8f82e720  lw          $v0, -0x18E0($gp)
    ctx->pc = 0x25575cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x255760: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x255760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x255764: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x255764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255768: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x255768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x25576c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25576cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255770: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x255770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x255774: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x255774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255778: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x255778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x25577c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25577cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255780: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x255780u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x255784: 0x24a54398  addiu       $a1, $a1, 0x4398
    ctx->pc = 0x255784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17304));
    // 0x255788: 0x24460004  addiu       $a2, $v0, 0x4
    ctx->pc = 0x255788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x25578c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25578cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255790: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255790u;
    SET_GPR_U32(ctx, 31, 0x255798u);
    ctx->pc = 0x255794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255790u;
    // 0x255794: 0x27a80110  addiu       $t0, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255790u, 0x255798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255798u;
label_255798:
    // 0x255798: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x255798u;
    {
        const bool branch_taken_0x255798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255798u;
        // 0x25579c: 0x8fa20110  lw          $v0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255798) {
            ctx->pc = 0x2557B4u;
            goto label_2557b4;
        }
    }
    ctx->pc = 0x2557A0u;
    // 0x2557a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2557a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2557a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2557a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2557a8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2557A8u;
    SET_GPR_U32(ctx, 31, 0x2557B0u);
    ctx->pc = 0x2557ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2557A8u;
    // 0x2557ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2557A8u, 0x2557B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2557B0u;
label_2557b0:
    // 0x2557b0: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x2557b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_2557b4:
    // 0x2557b4: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x2557b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2557b8: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x2557b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2557bc: 0x2442009b  addiu       $v0, $v0, 0x9B
    ctx->pc = 0x2557bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 155));
    // 0x2557c0: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x2557c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2557c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2557C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2557C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2557C4u;
        // 0x2557c8: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2557C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2557CCu;
    // 0x2557cc: 0x0  nop
    ctx->pc = 0x2557ccu;
    // NOP
}
