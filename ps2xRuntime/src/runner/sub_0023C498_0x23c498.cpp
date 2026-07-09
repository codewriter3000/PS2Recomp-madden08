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

// Function: sub_0023C498
// Address: 0x23c498 - 0x23c548
void sub_0023C498_0x23c498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C498_0x23c498");
#endif

    switch (ctx->pc) {
        case 0x23c4b8u: goto label_23c4b8;
        case 0x23c4c8u: goto label_23c4c8;
        case 0x23c4d4u: goto label_23c4d4;
        case 0x23c4e0u: goto label_23c4e0;
        default: break;
    }

    ctx->pc = 0x23c498u;

    // 0x23c498: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23c498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23c49c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23c49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23c4a0: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x23c4a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x23c4a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23c4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23c4a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23c4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23c4ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23c4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c4b0: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x23C4B0u;
    SET_GPR_U32(ctx, 31, 0x23C4B8u);
    ctx->pc = 0x23C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C4B0u;
    // 0x23c4b4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x23C4B0u, 0x23C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C4B8u;
label_23c4b8:
    // 0x23c4b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23c4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c4bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23c4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c4c0: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x23C4C0u;
    SET_GPR_U32(ctx, 31, 0x23C4C8u);
    ctx->pc = 0x23C4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C4C0u;
    // 0x23c4c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x23C4C0u, 0x23C4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C4C8u;
label_23c4c8:
    // 0x23c4c8: 0x8f84dec8  lw          $a0, -0x2138($gp)
    ctx->pc = 0x23c4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958792)));
    // 0x23c4cc: 0xc10e57c  jal         func_4395F0
    ctx->pc = 0x23C4CCu;
    SET_GPR_U32(ctx, 31, 0x23C4D4u);
    ctx->pc = 0x23C4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C4CCu;
    // 0x23c4d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4395F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4395F0u, 0x23C4CCu, 0x23C4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C4D4u;
label_23c4d4:
    // 0x23c4d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23c4d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c4d8: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x23C4D8u;
    SET_GPR_U32(ctx, 31, 0x23C4E0u);
    ctx->pc = 0x23C4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C4D8u;
    // 0x23c4dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x23C4D8u, 0x23C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C4E0u;
label_23c4e0:
    // 0x23c4e0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x23c4e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c4e4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x23C4E4u;
    {
        const bool branch_taken_0x23c4e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C4E4u;
        // 0x23c4e8: 0x8f84dec8  lw          $a0, -0x2138($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c4e4) {
            ctx->pc = 0x23C50Cu;
            goto label_23c50c;
        }
    }
    ctx->pc = 0x23C4ECu;
    // 0x23c4ec: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x23c4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x23c4f0: 0x102900  sll         $a1, $s0, 4
    ctx->pc = 0x23c4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x23c4f4: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x23c4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x23c4f8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x23c4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x23c4fc: 0x421c0  sll         $a0, $a0, 7
    ctx->pc = 0x23c4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x23c500: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23c500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23c504: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23C504u;
    {
        const bool branch_taken_0x23c504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C504u;
        // 0x23c508: 0x2463ba48  addiu       $v1, $v1, -0x45B8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c504) {
            ctx->pc = 0x23C528u;
            goto label_23c528;
        }
    }
    ctx->pc = 0x23C50Cu;
label_23c50c:
    // 0x23c50c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x23c50cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x23c510: 0x102900  sll         $a1, $s0, 4
    ctx->pc = 0x23c510u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x23c514: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x23c514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x23c518: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x23c518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x23c51c: 0x421c0  sll         $a0, $a0, 7
    ctx->pc = 0x23c51cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x23c520: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23c520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23c524: 0x2463b048  addiu       $v1, $v1, -0x4FB8
    ctx->pc = 0x23c524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946888));
label_23c528:
    // 0x23c528: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c52c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c530: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23c530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c534: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23c534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23c538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c53c: 0x3e00008  jr          $ra
    ctx->pc = 0x23C53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C53Cu;
        // 0x23c540: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C544u;
    // 0x23c544: 0x0  nop
    ctx->pc = 0x23c544u;
    // NOP
}
