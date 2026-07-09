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

// Function: sub_003A79F8
// Address: 0x3a79f8 - 0x3a7b00
void sub_003A79F8_0x3a79f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A79F8_0x3a79f8");
#endif

    switch (ctx->pc) {
        case 0x3a7a2cu: goto label_3a7a2c;
        case 0x3a7a48u: goto label_3a7a48;
        case 0x3a7a78u: goto label_3a7a78;
        case 0x3a7ab8u: goto label_3a7ab8;
        case 0x3a7ac4u: goto label_3a7ac4;
        case 0x3a7ad8u: goto label_3a7ad8;
        default: break;
    }

    ctx->pc = 0x3a79f8u;

    // 0x3a79f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a79f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a79fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a79fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a7a00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a7a04: 0x2442fd30  addiu       $v0, $v0, -0x2D0
    ctx->pc = 0x3a7a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966576));
    // 0x3a7a08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a7a0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a7a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a7a14: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a7a14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a7a18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a7a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a7a1c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A7A1Cu;
    {
        const bool branch_taken_0x3a7a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7A1Cu;
        // 0x3a7a20: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7a1c) {
            ctx->pc = 0x3A7A2Cu;
            goto label_3a7a2c;
        }
    }
    ctx->pc = 0x3A7A24u;
    // 0x3a7a24: 0xc0e757e  jal         func_39D5F8
    ctx->pc = 0x3A7A24u;
    SET_GPR_U32(ctx, 31, 0x3A7A2Cu);
    ctx->pc = 0x39D5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39D5F8u, 0x3A7A24u, 0x3A7A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7A2Cu;
label_3a7a2c:
    // 0x3a7a2c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a7a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a7a30: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a7a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a7a34: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a7a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a7a38: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A7A38u;
    {
        const bool branch_taken_0x3a7a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7A38u;
        // 0x3a7a3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7a38) {
            ctx->pc = 0x3A7A48u;
            goto label_3a7a48;
        }
    }
    ctx->pc = 0x3A7A40u;
    // 0x3a7a40: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A7A40u;
    SET_GPR_U32(ctx, 31, 0x3A7A48u);
    ctx->pc = 0x3A7A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7A40u;
    // 0x3a7a44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A7A40u, 0x3A7A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7A48u;
label_3a7a48:
    // 0x3a7a48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a7a4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7a4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a7a50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a7a54: 0x3e00008  jr          $ra
    ctx->pc = 0x3A7A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7A54u;
        // 0x3a7a58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7A5Cu;
    // 0x3a7a5c: 0x0  nop
    ctx->pc = 0x3a7a5cu;
    // NOP
    // 0x3a7a60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a7a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a7a64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a7a68: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a7a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a7a6c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a7a6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7a70: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A7A70u;
    SET_GPR_U32(ctx, 31, 0x3A7A78u);
    ctx->pc = 0x3A7A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7A70u;
    // 0x3a7a74: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A7A70u, 0x3A7A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7A78u;
label_3a7a78:
    // 0x3a7a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a7a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A7A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7A7Cu;
        // 0x3a7a80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7A84u;
    // 0x3a7a84: 0x0  nop
    ctx->pc = 0x3a7a84u;
    // NOP
    // 0x3a7a88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a7a8c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a7a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a7a90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a7a94: 0x2442fd50  addiu       $v0, $v0, -0x2B0
    ctx->pc = 0x3a7a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966608));
    // 0x3a7a98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a7a9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a7a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a7aa4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a7aa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7aa8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a7aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a7aac: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a7aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a7ab0: 0xc0e9ec6  jal         func_3A7B18
    ctx->pc = 0x3A7AB0u;
    SET_GPR_U32(ctx, 31, 0x3A7AB8u);
    ctx->pc = 0x3A7AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7AB0u;
    // 0x3a7ab4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7B18u, 0x3A7AB0u, 0x3A7AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7AB8u;
label_3a7ab8:
    // 0x3a7ab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a7ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7abc: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A7ABCu;
    SET_GPR_U32(ctx, 31, 0x3A7AC4u);
    ctx->pc = 0x3A7AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7ABCu;
    // 0x3a7ac0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A7ABCu, 0x3A7AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7AC4u;
label_3a7ac4:
    // 0x3a7ac4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a7ac4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a7ac8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A7AC8u;
    {
        const bool branch_taken_0x3a7ac8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7AC8u;
        // 0x3a7acc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7ac8) {
            ctx->pc = 0x3A7AD8u;
            goto label_3a7ad8;
        }
    }
    ctx->pc = 0x3A7AD0u;
    // 0x3a7ad0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A7AD0u;
    SET_GPR_U32(ctx, 31, 0x3A7AD8u);
    ctx->pc = 0x3A7AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7AD0u;
    // 0x3a7ad4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A7AD0u, 0x3A7AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7AD8u;
label_3a7ad8:
    // 0x3a7ad8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a7adc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7adcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a7ae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a7ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A7AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7AE4u;
        // 0x3a7ae8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7AECu;
    // 0x3a7aec: 0x0  nop
    ctx->pc = 0x3a7aecu;
    // NOP
    // 0x3a7af0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a7af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a7af4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A7AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7AF4u;
        // 0x3a7af8: 0x24423e80  addiu       $v0, $v0, 0x3E80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7AFCu;
    // 0x3a7afc: 0x0  nop
    ctx->pc = 0x3a7afcu;
    // NOP
}
