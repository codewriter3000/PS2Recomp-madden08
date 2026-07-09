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

// Function: sub_003A5AC0
// Address: 0x3a5ac0 - 0x3a5bf8
void sub_003A5AC0_0x3a5ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5AC0_0x3a5ac0");
#endif

    switch (ctx->pc) {
        case 0x3a5af4u: goto label_3a5af4;
        case 0x3a5b10u: goto label_3a5b10;
        case 0x3a5b4cu: goto label_3a5b4c;
        case 0x3a5b70u: goto label_3a5b70;
        case 0x3a5bb0u: goto label_3a5bb0;
        case 0x3a5bbcu: goto label_3a5bbc;
        case 0x3a5bd0u: goto label_3a5bd0;
        default: break;
    }

    ctx->pc = 0x3a5ac0u;

    // 0x3a5ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a5ac4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5ac8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a5acc: 0x2442f2f0  addiu       $v0, $v0, -0xD10
    ctx->pc = 0x3a5accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963952));
    // 0x3a5ad0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a5ad4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a5ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5adc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a5adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a5ae0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a5ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a5ae4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5AE4u;
    {
        const bool branch_taken_0x3a5ae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5AE4u;
        // 0x3a5ae8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5ae4) {
            ctx->pc = 0x3A5AF4u;
            goto label_3a5af4;
        }
    }
    ctx->pc = 0x3A5AECu;
    // 0x3a5aec: 0xc0e63d8  jal         func_398F60
    ctx->pc = 0x3A5AECu;
    SET_GPR_U32(ctx, 31, 0x3A5AF4u);
    ctx->pc = 0x398F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x398F60u, 0x3A5AECu, 0x3A5AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5AF4u;
label_3a5af4:
    // 0x3a5af4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5af8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a5af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a5afc: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a5afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a5b00: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5B00u;
    {
        const bool branch_taken_0x3a5b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5B00u;
        // 0x3a5b04: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5b00) {
            ctx->pc = 0x3A5B10u;
            goto label_3a5b10;
        }
    }
    ctx->pc = 0x3A5B08u;
    // 0x3a5b08: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A5B08u;
    SET_GPR_U32(ctx, 31, 0x3A5B10u);
    ctx->pc = 0x3A5B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5B08u;
    // 0x3a5b0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A5B08u, 0x3A5B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5B10u;
label_3a5b10:
    // 0x3a5b10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a5b14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5b14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5B1Cu;
        // 0x3a5b20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5B24u;
    // 0x3a5b24: 0x0  nop
    ctx->pc = 0x3a5b24u;
    // NOP
    // 0x3a5b28: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5b2c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a5b2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a5b30: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a5b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a5b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5b38: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3a5b38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3a5b3c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5B3Cu;
    {
        const bool branch_taken_0x3a5b3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5B3Cu;
        // 0x3a5b40: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5b3c) {
            ctx->pc = 0x3A5B4Cu;
            goto label_3a5b4c;
        }
    }
    ctx->pc = 0x3A5B44u;
    // 0x3a5b44: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A5B44u;
    SET_GPR_U32(ctx, 31, 0x3A5B4Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A5B44u, 0x3A5B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5B4Cu;
label_3a5b4c:
    // 0x3a5b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5b50: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5B50u;
        // 0x3a5b54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5B58u;
    // 0x3a5b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a5b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a5b5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5b60: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a5b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a5b64: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a5b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5b68: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A5B68u;
    SET_GPR_U32(ctx, 31, 0x3A5B70u);
    ctx->pc = 0x3A5B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5B68u;
    // 0x3a5b6c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A5B68u, 0x3A5B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5B70u;
label_3a5b70:
    // 0x3a5b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5b74: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5B74u;
        // 0x3a5b78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5B7Cu;
    // 0x3a5b7c: 0x0  nop
    ctx->pc = 0x3a5b7cu;
    // NOP
    // 0x3a5b80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a5b84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5b88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a5b8c: 0x2442f330  addiu       $v0, $v0, -0xCD0
    ctx->pc = 0x3a5b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964016));
    // 0x3a5b90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a5b94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a5b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5b9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a5b9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5ba0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a5ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a5ba4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a5ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a5ba8: 0xc0e9782  jal         func_3A5E08
    ctx->pc = 0x3A5BA8u;
    SET_GPR_U32(ctx, 31, 0x3A5BB0u);
    ctx->pc = 0x3A5BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5BA8u;
    // 0x3a5bac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5E08u, 0x3A5BA8u, 0x3A5BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5BB0u;
label_3a5bb0:
    // 0x3a5bb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a5bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5bb4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A5BB4u;
    SET_GPR_U32(ctx, 31, 0x3A5BBCu);
    ctx->pc = 0x3A5BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5BB4u;
    // 0x3a5bb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A5BB4u, 0x3A5BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5BBCu;
label_3a5bbc:
    // 0x3a5bbc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a5bbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a5bc0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5BC0u;
    {
        const bool branch_taken_0x3a5bc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5BC0u;
        // 0x3a5bc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5bc0) {
            ctx->pc = 0x3A5BD0u;
            goto label_3a5bd0;
        }
    }
    ctx->pc = 0x3A5BC8u;
    // 0x3a5bc8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A5BC8u;
    SET_GPR_U32(ctx, 31, 0x3A5BD0u);
    ctx->pc = 0x3A5BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5BC8u;
    // 0x3a5bcc: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A5BC8u, 0x3A5BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5BD0u;
label_3a5bd0:
    // 0x3a5bd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a5bd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5BDCu;
        // 0x3a5be0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5BE4u;
    // 0x3a5be4: 0x0  nop
    ctx->pc = 0x3a5be4u;
    // NOP
    // 0x3a5be8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a5be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a5bec: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5BECu;
        // 0x3a5bf0: 0x24422378  addiu       $v0, $v0, 0x2378 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9080));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5BF4u;
    // 0x3a5bf4: 0x0  nop
    ctx->pc = 0x3a5bf4u;
    // NOP
}
