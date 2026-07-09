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

// Function: FUN_003bc4a0
// Address: 0x3bc4a0 - 0x3bc538
void FUN_003bc4a0_0x3bc4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc4a0_0x3bc4a0");
#endif

    switch (ctx->pc) {
        case 0x3bc4ecu: goto label_3bc4ec;
        case 0x3bc504u: goto label_3bc504;
        case 0x3bc510u: goto label_3bc510;
        case 0x3bc524u: goto label_3bc524;
        default: break;
    }

    ctx->pc = 0x3bc4a0u;

    // 0x3bc4a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bc4a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bc4a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bc4ac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc4acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3bc4b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bc4b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bc4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc4b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc4bc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3bc4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x3bc4c0: 0x24421e00  addiu       $v0, $v0, 0x1E00
    ctx->pc = 0x3bc4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7680));
    // 0x3bc4c4: 0x24631dd8  addiu       $v1, $v1, 0x1DD8
    ctx->pc = 0x3bc4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7640));
    // 0x3bc4c8: 0x24841e30  addiu       $a0, $a0, 0x1E30
    ctx->pc = 0x3bc4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7728));
    // 0x3bc4cc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x3bc4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3bc4d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bc4d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc4d4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3bc4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x3bc4d8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3bc4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x3bc4dc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BC4DCu;
    {
        const bool branch_taken_0x3bc4dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC4DCu;
        // 0x3bc4e0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc4dc) {
            ctx->pc = 0x3BC4ECu;
            goto label_3bc4ec;
        }
    }
    ctx->pc = 0x3BC4E4u;
    // 0x3bc4e4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3BC4E4u;
    SET_GPR_U32(ctx, 31, 0x3BC4ECu);
    ctx->pc = 0x3BC4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC4E4u;
    // 0x3bc4e8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BC4E4u, 0x3BC4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC4ECu;
label_3bc4ec:
    // 0x3bc4ec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bc4f0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3bc4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x3bc4f4: 0x24421ec8  addiu       $v0, $v0, 0x1EC8
    ctx->pc = 0x3bc4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7880));
    // 0x3bc4f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bc4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc4fc: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3BC4FCu;
    SET_GPR_U32(ctx, 31, 0x3BC504u);
    ctx->pc = 0x3BC500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC4FCu;
    // 0x3bc500: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3BC4FCu, 0x3BC504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC504u;
label_3bc504:
    // 0x3bc504: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bc504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc508: 0xc115cda  jal         func_457368
    ctx->pc = 0x3BC508u;
    SET_GPR_U32(ctx, 31, 0x3BC510u);
    ctx->pc = 0x3BC50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC508u;
    // 0x3bc50c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC508u, 0x3BC510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC510u;
label_3bc510:
    // 0x3bc510: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bc510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3bc514: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BC514u;
    {
        const bool branch_taken_0x3bc514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bc514) {
            ctx->pc = 0x3BC518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BC514u;
            // 0x3bc518: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BC528u;
            goto label_3bc528;
        }
    }
    ctx->pc = 0x3BC51Cu;
    // 0x3bc51c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BC51Cu;
    SET_GPR_U32(ctx, 31, 0x3BC524u);
    ctx->pc = 0x3BC520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC51Cu;
    // 0x3bc520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC51Cu, 0x3BC524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC524u;
label_3bc524:
    // 0x3bc524: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc528:
    // 0x3bc528: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc52c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc52cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc530: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC530u;
        // 0x3bc534: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC538u;
}
