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

// Function: FUN_003f6760
// Address: 0x3f6760 - 0x3f67f0
void FUN_003f6760_0x3f6760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f6760_0x3f6760");
#endif

    switch (ctx->pc) {
        case 0x3f67c0u: goto label_3f67c0;
        case 0x3f67d8u: goto label_3f67d8;
        default: break;
    }

    ctx->pc = 0x3f6760u;

    // 0x3f6760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f6760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3f6764: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f6764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3f6768: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f6768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3f676c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f676cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f6770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f6774: 0x8e220094  lw          $v0, 0x94($s1)
    ctx->pc = 0x3f6774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x3f6778: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F6778u;
    {
        const bool branch_taken_0x3f6778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f6778) {
            ctx->pc = 0x3F677Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F6778u;
            // 0x3f677c: 0x8e220100  lw          $v0, 0x100($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F678Cu;
            goto label_3f678c;
        }
    }
    ctx->pc = 0x3F6780u;
    // 0x3f6780: 0x3c026175  lui         $v0, 0x6175
    ctx->pc = 0x3f6780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
    // 0x3f6784: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x3F6784u;
    {
        const bool branch_taken_0x3f6784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6784u;
        // 0x3f6788: 0x34427468  ori         $v0, $v0, 0x7468 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6784) {
            ctx->pc = 0x3F67DCu;
            goto label_3f67dc;
        }
    }
    ctx->pc = 0x3F678Cu;
label_3f678c:
    // 0x3f678c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F678Cu;
    {
        const bool branch_taken_0x3f678c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F678Cu;
        // 0x3f6790: 0x3c026275  lui         $v0, 0x6275 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25205 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f678c) {
            ctx->pc = 0x3F679Cu;
            goto label_3f679c;
        }
    }
    ctx->pc = 0x3F6794u;
    // 0x3f6794: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3F6794u;
    {
        const bool branch_taken_0x3f6794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6794u;
        // 0x3f6798: 0x34427379  ori         $v0, $v0, 0x7379 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29561);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6794) {
            ctx->pc = 0x3F67DCu;
            goto label_3f67dc;
        }
    }
    ctx->pc = 0x3F679Cu;
label_3f679c:
    // 0x3f679c: 0x26300108  addiu       $s0, $s1, 0x108
    ctx->pc = 0x3f679cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 264));
    // 0x3f67a0: 0xae250104  sw          $a1, 0x104($s1)
    ctx->pc = 0x3f67a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 5));
    // 0x3f67a4: 0xa2200108  sb          $zero, 0x108($s1)
    ctx->pc = 0x3f67a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 264), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f67a8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f67a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f67ac: 0x24c61c30  addiu       $a2, $a2, 0x1C30
    ctx->pc = 0x3f67acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7216));
    // 0x3f67b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f67b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f67b4: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3f67b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3f67b8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F67B8u;
    SET_GPR_U32(ctx, 31, 0x3F67C0u);
    ctx->pc = 0x3F67BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F67B8u;
    // 0x3f67bc: 0x262700d8  addiu       $a3, $s1, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F67B8u, 0x3F67C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F67C0u;
label_3f67c0:
    // 0x3f67c0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f67c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f67c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f67c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f67c8: 0x24c61c38  addiu       $a2, $a2, 0x1C38
    ctx->pc = 0x3f67c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7224));
    // 0x3f67cc: 0x26270098  addiu       $a3, $s1, 0x98
    ctx->pc = 0x3f67ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 152));
    // 0x3f67d0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F67D0u;
    SET_GPR_U32(ctx, 31, 0x3F67D8u);
    ctx->pc = 0x3F67D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F67D0u;
    // 0x3f67d4: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F67D0u, 0x3F67D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F67D8u;
label_3f67d8:
    // 0x3f67d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f67d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f67dc:
    // 0x3f67dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f67dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f67e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f67e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f67e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f67e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f67e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F67E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F67ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F67E8u;
        // 0x3f67ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F67E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F67F0u;
}
