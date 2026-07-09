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

// Function: sub_0023D630
// Address: 0x23d630 - 0x23d6b8
void sub_0023D630_0x23d630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D630_0x23d630");
#endif

    switch (ctx->pc) {
        case 0x23d650u: goto label_23d650;
        case 0x23d668u: goto label_23d668;
        case 0x23d694u: goto label_23d694;
        case 0x23d6a8u: goto label_23d6a8;
        default: break;
    }

    ctx->pc = 0x23d630u;

    // 0x23d630: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x23d630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x23d634: 0x8f82df0c  lw          $v0, -0x20F4($gp)
    ctx->pc = 0x23d634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d638: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x23d638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x23d63c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23d63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d640: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x23d640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x23d644: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x23d644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x23d648: 0xc08f518  jal         func_23D460
    ctx->pc = 0x23D648u;
    SET_GPR_U32(ctx, 31, 0x23D650u);
    ctx->pc = 0x23D64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D648u;
    // 0x23d64c: 0x8c440030  lw          $a0, 0x30($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D460u, 0x23D648u, 0x23D650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D650u;
label_23d650:
    // 0x23d650: 0x8f84df0c  lw          $a0, -0x20F4($gp)
    ctx->pc = 0x23d650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d654: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x23d654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23d658: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23D658u;
    {
        const bool branch_taken_0x23d658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D658u;
        // 0x23d65c: 0x8fa30080  lw          $v1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d658) {
            ctx->pc = 0x23D66Cu;
            goto label_23d66c;
        }
    }
    ctx->pc = 0x23D660u;
    // 0x23d660: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x23D660u;
    SET_GPR_U32(ctx, 31, 0x23D668u);
    ctx->pc = 0x23D664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D660u;
    // 0x23d664: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x23D660u, 0x23D668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D668u;
label_23d668:
    // 0x23d668: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x23d668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_23d66c:
    // 0x23d66c: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x23d66cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x23d670: 0x8f82df0c  lw          $v0, -0x20F4($gp)
    ctx->pc = 0x23d670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d674: 0x672018  mult        $a0, $v1, $a3
    ctx->pc = 0x23d674u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x23d678: 0x8c490004  lw          $t1, 0x4($v0)
    ctx->pc = 0x23d678u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23d67c: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x23d67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x23d680: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x23d680u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23d684: 0x24460034  addiu       $a2, $v0, 0x34
    ctx->pc = 0x23d684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
    // 0x23d688: 0x9d3821  addu        $a3, $a0, $sp
    ctx->pc = 0x23d688u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x23d68c: 0xc06662e  jal         func_1998B8
    ctx->pc = 0x23D68Cu;
    SET_GPR_U32(ctx, 31, 0x23D694u);
    ctx->pc = 0x23D690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D68Cu;
    // 0x23d690: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1998B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1998B8u, 0x23D68Cu, 0x23D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D694u;
label_23d694:
    // 0x23d694: 0x8f84df0c  lw          $a0, -0x20F4($gp)
    ctx->pc = 0x23d694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d698: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23d698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d69c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23d69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d6a0: 0xc0988da  jal         func_262368
    ctx->pc = 0x23D6A0u;
    SET_GPR_U32(ctx, 31, 0x23D6A8u);
    ctx->pc = 0x23D6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D6A0u;
    // 0x23d6a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x23D6A0u, 0x23D6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D6A8u;
label_23d6a8:
    // 0x23d6a8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x23d6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23d6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x23D6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6ACu;
        // 0x23d6b0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D6B4u;
    // 0x23d6b4: 0x0  nop
    ctx->pc = 0x23d6b4u;
    // NOP
}
