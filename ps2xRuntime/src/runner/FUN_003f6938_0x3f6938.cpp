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

// Function: FUN_003f6938
// Address: 0x3f6938 - 0x3f6a08
void FUN_003f6938_0x3f6938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f6938_0x3f6938");
#endif

    switch (ctx->pc) {
        case 0x3f695cu: goto label_3f695c;
        case 0x3f6974u: goto label_3f6974;
        case 0x3f698cu: goto label_3f698c;
        case 0x3f69a0u: goto label_3f69a0;
        case 0x3f69b0u: goto label_3f69b0;
        case 0x3f69b8u: goto label_3f69b8;
        case 0x3f69c0u: goto label_3f69c0;
        case 0x3f69e0u: goto label_3f69e0;
        default: break;
    }

    ctx->pc = 0x3f6938u;

    // 0x3f6938: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f6938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3f693c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3f693cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3f6940: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3f6940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3f6944: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3f6944u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6948: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f6948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3f694c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f694cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3f6950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f6950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f6954: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3F6954u;
    SET_GPR_U32(ctx, 31, 0x3F695Cu);
    ctx->pc = 0x3F6958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6954u;
    // 0x3f6958: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3F6954u, 0x3F695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F695Cu;
label_3f695c:
    // 0x3f695c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f695cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6960: 0x3c05746f  lui         $a1, 0x746F
    ctx->pc = 0x3f6960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
    // 0x3f6964: 0x240409a4  addiu       $a0, $zero, 0x9A4
    ctx->pc = 0x3f6964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2468));
    // 0x3f6968: 0x34a57572  ori         $a1, $a1, 0x7572
    ctx->pc = 0x3f6968u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
    // 0x3f696c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F696Cu;
    SET_GPR_U32(ctx, 31, 0x3F6974u);
    ctx->pc = 0x3F6970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F696Cu;
    // 0x3f6970: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F696Cu, 0x3F6974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6974u;
label_3f6974:
    // 0x3f6974: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f6974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6978: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3F6978u;
    {
        const bool branch_taken_0x3f6978 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6978u;
        // 0x3f697c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6978) {
            ctx->pc = 0x3F69E8u;
            goto label_3f69e8;
        }
    }
    ctx->pc = 0x3F6980u;
    // 0x3f6980: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f6980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6984: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F6984u;
    SET_GPR_U32(ctx, 31, 0x3F698Cu);
    ctx->pc = 0x3F6988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6984u;
    // 0x3f6988: 0x240609a4  addiu       $a2, $zero, 0x9A4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F6984u, 0x3F698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F698Cu;
label_3f698c:
    // 0x3f698c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3f698cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x3f6990: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f6990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6994: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3f6994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3f6998: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3F6998u;
    SET_GPR_U32(ctx, 31, 0x3F69A0u);
    ctx->pc = 0x3F699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6998u;
    // 0x3f699c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3F6998u, 0x3F69A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F69A0u;
label_3f69a0:
    // 0x3f69a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3f69a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f69a4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x3f69a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3f69a8: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3F69A8u;
    SET_GPR_U32(ctx, 31, 0x3F69B0u);
    ctx->pc = 0x3F69ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F69A8u;
    // 0x3f69ac: 0x2604004c  addiu       $a0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3F69A8u, 0x3F69B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F69B0u;
label_3f69b0:
    // 0x3f69b0: 0xc0f7bac  jal         func_3DEEB0
    ctx->pc = 0x3F69B0u;
    SET_GPR_U32(ctx, 31, 0x3F69B8u);
    ctx->pc = 0x3F69B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F69B0u;
    // 0x3f69b4: 0x24044000  addiu       $a0, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEEB0u, 0x3F69B0u, 0x3F69B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F69B8u;
label_3f69b8:
    // 0x3f69b8: 0xc0fe2da  jal         func_3F8B68
    ctx->pc = 0x3F69B8u;
    SET_GPR_U32(ctx, 31, 0x3F69C0u);
    ctx->pc = 0x3F69BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F69B8u;
    // 0x3f69bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8B68u, 0x3F69B8u, 0x3F69C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F69C0u;
label_3f69c0:
    // 0x3f69c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3f69c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f69c4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F69C4u;
    {
        const bool branch_taken_0x3f69c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F69C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F69C4u;
        // 0x3f69c8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f69c4) {
            ctx->pc = 0x3F69E8u;
            goto label_3f69e8;
        }
    }
    ctx->pc = 0x3F69CCu;
    // 0x3f69cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f69ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f69d0: 0x3c05746f  lui         $a1, 0x746F
    ctx->pc = 0x3f69d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
    // 0x3f69d4: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3f69d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3f69d8: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F69D8u;
    SET_GPR_U32(ctx, 31, 0x3F69E0u);
    ctx->pc = 0x3F69DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F69D8u;
    // 0x3f69dc: 0x34a57572  ori         $a1, $a1, 0x7572 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F69D8u, 0x3F69E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F69E0u;
label_3f69e0:
    // 0x3f69e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F69E0u;
    {
        const bool branch_taken_0x3f69e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F69E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F69E0u;
        // 0x3f69e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f69e0) {
            ctx->pc = 0x3F69ECu;
            goto label_3f69ec;
        }
    }
    ctx->pc = 0x3F69E8u;
label_3f69e8:
    // 0x3f69e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f69e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f69ec:
    // 0x3f69ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f69ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f69f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f69f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f69f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3f69f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f69f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3f69f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f69fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f69fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f6a00: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6A00u;
        // 0x3f6a04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6A08u;
}
