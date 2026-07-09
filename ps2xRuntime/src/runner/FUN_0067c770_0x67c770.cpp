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

// Function: FUN_0067c770
// Address: 0x67c770 - 0x67c848
void FUN_0067c770_0x67c770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067c770_0x67c770");
#endif

    switch (ctx->pc) {
        case 0x67c7a8u: goto label_67c7a8;
        case 0x67c7f0u: goto label_67c7f0;
        case 0x67c834u: goto label_67c834;
        default: break;
    }

    ctx->pc = 0x67c770u;

    // 0x67c770: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67c770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67c774: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67c774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67c778: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67c778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c77c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x67c77cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x67c780: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67c780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67c784: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x67c784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c788: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67c78c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x67c78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x67c790: 0x24a590a0  addiu       $a1, $a1, -0x6F60
    ctx->pc = 0x67c790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938784));
    // 0x67c794: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x67c794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x67c798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c79c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67c79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67c7a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C7A0u;
    SET_GPR_U32(ctx, 31, 0x67C7A8u);
    ctx->pc = 0x67C7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C7A0u;
    // 0x67c7a4: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C7A0u, 0x67C7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C7A8u;
label_67c7a8:
    // 0x67c7a8: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x67C7A8u;
    {
        const bool branch_taken_0x67c7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67c7a8) {
            ctx->pc = 0x67C7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C7A8u;
            // 0x67c7ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C838u;
            goto label_67c838;
        }
    }
    ctx->pc = 0x67C7B0u;
    // 0x67c7b0: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x67C7B0u;
    {
        const bool branch_taken_0x67c7b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C7B0u;
        // 0x67c7b4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c7b0) {
            ctx->pc = 0x67C7F8u;
            goto label_67c7f8;
        }
    }
    ctx->pc = 0x67C7B8u;
    // 0x67c7b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x67c7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67c7bc: 0x2032804  sllv        $a1, $v1, $s0
    ctx->pc = 0x67c7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x67c7c0: 0x851024  and         $v0, $a0, $a1
    ctx->pc = 0x67c7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x67c7c4: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x67C7C4u;
    {
        const bool branch_taken_0x67c7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67c7c4) {
            ctx->pc = 0x67C7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C7C4u;
            // 0x67c7c8: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C820u;
            goto label_67c820;
        }
    }
    ctx->pc = 0x67C7CCu;
    // 0x67c7cc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x67c7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x67c7d0: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x67c7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x67c7d4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67c7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67c7d8: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x67c7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x67c7dc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x67c7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x67c7e0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x67c7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x67c7e4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x67c7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x67c7e8: 0xc197a10  jal         func_65E840
    ctx->pc = 0x67C7E8u;
    SET_GPR_U32(ctx, 31, 0x67C7F0u);
    ctx->pc = 0x67C7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C7E8u;
    // 0x67c7ec: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x67C7E8u, 0x67C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C7F0u;
label_67c7f0:
    // 0x67c7f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x67C7F0u;
    {
        const bool branch_taken_0x67c7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C7F0u;
        // 0x67c7f4: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c7f0) {
            ctx->pc = 0x67C820u;
            goto label_67c820;
        }
    }
    ctx->pc = 0x67C7F8u;
label_67c7f8:
    // 0x67c7f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67c7fc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x67c7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67c800: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x67c800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x67c804: 0x2021004  sllv        $v0, $v0, $s0
    ctx->pc = 0x67c804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x67c808: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x67c808u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x67c80c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x67c80cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x67c810: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x67c810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x67c814: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x67c814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x67c818: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x67c818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x67c81c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c81cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_67c820:
    // 0x67c820: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x67c820u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x67c824: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x67c824u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67c828: 0x24a590d8  addiu       $a1, $a1, -0x6F28
    ctx->pc = 0x67c828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938840));
    // 0x67c82c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C82Cu;
    SET_GPR_U32(ctx, 31, 0x67C834u);
    ctx->pc = 0x67C830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C82Cu;
    // 0x67c830: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C82Cu, 0x67C834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C834u;
label_67c834:
    // 0x67c834: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67c834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_67c838:
    // 0x67c838: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67c838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67c83c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67c83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67c840: 0x3e00008  jr          $ra
    ctx->pc = 0x67C840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67C844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C840u;
        // 0x67c844: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67C840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67C848u;
}
