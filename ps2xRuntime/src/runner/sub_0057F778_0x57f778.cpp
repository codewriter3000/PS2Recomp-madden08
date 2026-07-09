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

// Function: sub_0057F778
// Address: 0x57f778 - 0x57f838
void sub_0057F778_0x57f778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057F778_0x57f778");
#endif

    switch (ctx->pc) {
        case 0x57f7b4u: goto label_57f7b4;
        case 0x57f7d8u: goto label_57f7d8;
        case 0x57f7ecu: goto label_57f7ec;
        case 0x57f800u: goto label_57f800;
        default: break;
    }

    ctx->pc = 0x57f778u;

    // 0x57f778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57f778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57f77c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x57f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x57f780: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57f780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57f784: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57f784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f788: 0x8f8393b0  lw          $v1, -0x6C50($gp)
    ctx->pc = 0x57f788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57f78c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x57f78cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x57f790: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57f790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57f794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57f794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57f798: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x57f798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x57f79c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x57f79cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57f7a0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x57f7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x57f7a4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57F7A4u;
    {
        const bool branch_taken_0x57f7a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F7A4u;
        // 0x57f7a8: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f7a4) {
            ctx->pc = 0x57F7B8u;
            goto label_57f7b8;
        }
    }
    ctx->pc = 0x57F7ACu;
    // 0x57f7ac: 0xc205000  jal         func_814000
    ctx->pc = 0x57F7ACu;
    SET_GPR_U32(ctx, 31, 0x57F7B4u);
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x57F7ACu, 0x57F7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F7B4u;
label_57f7b4:
    // 0x57f7b4: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x57f7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_57f7b8:
    // 0x57f7b8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x57f7b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x57f7bc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x57F7BCu;
    {
        const bool branch_taken_0x57f7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57f7bc) {
            ctx->pc = 0x57F804u;
            goto label_57f804;
        }
    }
    ctx->pc = 0x57F7C4u;
    // 0x57f7c4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x57f7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x57f7c8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57F7C8u;
    {
        const bool branch_taken_0x57f7c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x57f7c8) {
            ctx->pc = 0x57F7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F7C8u;
            // 0x57f7cc: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F7DCu;
            goto label_57f7dc;
        }
    }
    ctx->pc = 0x57F7D0u;
    // 0x57f7d0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x57F7D0u;
    SET_GPR_U32(ctx, 31, 0x57F7D8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x57F7D0u, 0x57F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F7D8u;
label_57f7d8:
    // 0x57f7d8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x57f7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_57f7dc:
    // 0x57f7dc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57F7DCu;
    {
        const bool branch_taken_0x57f7dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F7DCu;
        // 0x57f7e0: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f7dc) {
            ctx->pc = 0x57F7ECu;
            goto label_57f7ec;
        }
    }
    ctx->pc = 0x57F7E4u;
    // 0x57f7e4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x57F7E4u;
    SET_GPR_U32(ctx, 31, 0x57F7ECu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x57F7E4u, 0x57F7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F7ECu;
label_57f7ec:
    // 0x57f7ec: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x57f7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x57f7f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57F7F0u;
    {
        const bool branch_taken_0x57f7f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F7F0u;
        // 0x57f7f4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f7f0) {
            ctx->pc = 0x57F800u;
            goto label_57f800;
        }
    }
    ctx->pc = 0x57F7F8u;
    // 0x57f7f8: 0xc160206  jal         func_580818
    ctx->pc = 0x57F7F8u;
    SET_GPR_U32(ctx, 31, 0x57F800u);
    ctx->pc = 0x580818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580818u, 0x57F7F8u, 0x57F800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F800u;
label_57f800:
    // 0x57f800: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x57f800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_57f804:
    // 0x57f804: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x57f804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x57f808: 0xa2000016  sb          $zero, 0x16($s0)
    ctx->pc = 0x57f808u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x57f80c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x57f80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x57f810: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x57f810u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x57f814: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x57f814u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x57f818: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x57f818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x57f81c: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x57f81cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x57f820: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57f820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57f824: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57f824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57f828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57f828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57f82c: 0x3e00008  jr          $ra
    ctx->pc = 0x57F82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F82Cu;
        // 0x57f830: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F834u;
    // 0x57f834: 0x0  nop
    ctx->pc = 0x57f834u;
    // NOP
}
