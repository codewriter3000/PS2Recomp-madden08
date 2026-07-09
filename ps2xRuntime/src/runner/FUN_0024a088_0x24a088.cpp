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

// Function: FUN_0024a088
// Address: 0x24a088 - 0x24a128
void FUN_0024a088_0x24a088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024a088_0x24a088");
#endif

    switch (ctx->pc) {
        case 0x24a0a4u: goto label_24a0a4;
        case 0x24a0c0u: goto label_24a0c0;
        case 0x24a0d8u: goto label_24a0d8;
        case 0x24a0fcu: goto label_24a0fc;
        case 0x24a110u: goto label_24a110;
        default: break;
    }

    ctx->pc = 0x24a088u;

    // 0x24a088: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24a088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24a08c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24a08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x24a090: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24a090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x24a094: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x24a094u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24a098: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24a098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24a09c: 0xc092e44  jal         func_24B910
    ctx->pc = 0x24A09Cu;
    SET_GPR_U32(ctx, 31, 0x24A0A4u);
    ctx->pc = 0x24A0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A09Cu;
    // 0x24a0a0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B910u, 0x24A09Cu, 0x24A0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A0A4u;
label_24a0a4:
    // 0x24a0a4: 0x9782e496  lhu         $v0, -0x1B6A($gp)
    ctx->pc = 0x24a0a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960278)));
    // 0x24a0a8: 0x9783e494  lhu         $v1, -0x1B6C($gp)
    ctx->pc = 0x24a0a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960276)));
    // 0x24a0ac: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x24a0acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x24a0b0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x24A0B0u;
    {
        const bool branch_taken_0x24a0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A0B0u;
        // 0x24a0b4: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a0b0) {
            ctx->pc = 0x24A104u;
            goto label_24a104;
        }
    }
    ctx->pc = 0x24A0B8u;
    // 0x24a0b8: 0xc09286e  jal         func_24A1B8
    ctx->pc = 0x24A0B8u;
    SET_GPR_U32(ctx, 31, 0x24A0C0u);
    ctx->pc = 0x24A0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A0B8u;
    // 0x24a0bc: 0x9784e496  lhu         $a0, -0x1B6A($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A1B8u, 0x24A0B8u, 0x24A0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A0C0u;
label_24a0c0:
    // 0x24a0c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24a0c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0c4: 0x3c054146  lui         $a1, 0x4146
    ctx->pc = 0x24a0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16710 << 16));
    // 0x24a0c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24a0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0cc: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x24a0ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x24a0d0: 0xc06a0f0  jal         func_1A83C0
    ctx->pc = 0x24A0D0u;
    SET_GPR_U32(ctx, 31, 0x24A0D8u);
    ctx->pc = 0x24A0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A0D0u;
    // 0x24a0d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A83C0u, 0x24A0D0u, 0x24A0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A0D8u;
label_24a0d8:
    // 0x24a0d8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x24a0d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a0dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24a0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a0e0: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24A0E0u;
    {
        const bool branch_taken_0x24a0e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24a0e0) {
            ctx->pc = 0x24A0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24A0E0u;
            // 0x24a0e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24A0F4u;
            goto label_24a0f4;
        }
    }
    ctx->pc = 0x24A0E8u;
    // 0x24a0e8: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x24a0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x24a0ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24A0ECu;
    {
        const bool branch_taken_0x24a0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A0ECu;
        // 0x24a0f0: 0x248409c0  addiu       $a0, $a0, 0x9C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a0ec) {
            ctx->pc = 0x24A108u;
            goto label_24a108;
        }
    }
    ctx->pc = 0x24A0F4u;
label_24a0f4:
    // 0x24a0f4: 0xc0924be  jal         func_2492F8
    ctx->pc = 0x24A0F4u;
    SET_GPR_U32(ctx, 31, 0x24A0FCu);
    ctx->pc = 0x24A0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A0F4u;
    // 0x24a0f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2492F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2492F8u, 0x24A0F4u, 0x24A0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A0FCu;
label_24a0fc:
    // 0x24a0fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24A0FCu;
    {
        const bool branch_taken_0x24a0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A0FCu;
        // 0x24a100: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a0fc) {
            ctx->pc = 0x24A114u;
            goto label_24a114;
        }
    }
    ctx->pc = 0x24A104u;
label_24a104:
    // 0x24a104: 0x24840a48  addiu       $a0, $a0, 0xA48
    ctx->pc = 0x24a104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2632));
label_24a108:
    // 0x24a108: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x24A108u;
    SET_GPR_U32(ctx, 31, 0x24A110u);
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x24A108u, 0x24A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A110u;
label_24a110:
    // 0x24a110: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x24a110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24a114:
    // 0x24a114: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24a114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24a118: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24a118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24a11c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24a11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a120: 0x3e00008  jr          $ra
    ctx->pc = 0x24A120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A120u;
        // 0x24a124: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A128u;
}
