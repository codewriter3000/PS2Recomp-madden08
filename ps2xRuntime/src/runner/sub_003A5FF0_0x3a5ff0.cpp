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

// Function: sub_003A5FF0
// Address: 0x3a5ff0 - 0x3a60f8
void sub_003A5FF0_0x3a5ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5FF0_0x3a5ff0");
#endif

    switch (ctx->pc) {
        case 0x3a6024u: goto label_3a6024;
        case 0x3a6040u: goto label_3a6040;
        case 0x3a6070u: goto label_3a6070;
        case 0x3a60b0u: goto label_3a60b0;
        case 0x3a60bcu: goto label_3a60bc;
        case 0x3a60d0u: goto label_3a60d0;
        default: break;
    }

    ctx->pc = 0x3a5ff0u;

    // 0x3a5ff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a5ff4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5ff8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a5ffc: 0x2442f480  addiu       $v0, $v0, -0xB80
    ctx->pc = 0x3a5ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964352));
    // 0x3a6000: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a6004: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a6004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a600c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a600cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a6010: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x3a6010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3a6014: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6014u;
    {
        const bool branch_taken_0x3a6014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6014u;
        // 0x3a6018: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6014) {
            ctx->pc = 0x3A6024u;
            goto label_3a6024;
        }
    }
    ctx->pc = 0x3A601Cu;
    // 0x3a601c: 0xc0e663a  jal         func_3998E8
    ctx->pc = 0x3A601Cu;
    SET_GPR_U32(ctx, 31, 0x3A6024u);
    ctx->pc = 0x3998E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3998E8u, 0x3A601Cu, 0x3A6024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6024u;
label_3a6024:
    // 0x3a6024: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6028: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a6028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a602c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a602cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a6030: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6030u;
    {
        const bool branch_taken_0x3a6030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6030u;
        // 0x3a6034: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6030) {
            ctx->pc = 0x3A6040u;
            goto label_3a6040;
        }
    }
    ctx->pc = 0x3A6038u;
    // 0x3a6038: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A6038u;
    SET_GPR_U32(ctx, 31, 0x3A6040u);
    ctx->pc = 0x3A603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6038u;
    // 0x3a603c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A6038u, 0x3A6040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6040u;
label_3a6040:
    // 0x3a6040: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a6040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a6044: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a6044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a6048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a604c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A604Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A604Cu;
        // 0x3a6050: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A604Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6054u;
    // 0x3a6054: 0x0  nop
    ctx->pc = 0x3a6054u;
    // NOP
    // 0x3a6058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a6058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a605c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a605cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6060: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a6060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a6064: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a6064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6068: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A6068u;
    SET_GPR_U32(ctx, 31, 0x3A6070u);
    ctx->pc = 0x3A606Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6068u;
    // 0x3a606c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A6068u, 0x3A6070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6070u;
label_3a6070:
    // 0x3a6070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6074: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6074u;
        // 0x3a6078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A607Cu;
    // 0x3a607c: 0x0  nop
    ctx->pc = 0x3a607cu;
    // NOP
    // 0x3a6080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a6084: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6088: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a608c: 0x2442f4a0  addiu       $v0, $v0, -0xB60
    ctx->pc = 0x3a608cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964384));
    // 0x3a6090: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a6094: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a6094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a609c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a609cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a60a0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a60a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a60a4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a60a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a60a8: 0xc0e98b8  jal         func_3A62E0
    ctx->pc = 0x3A60A8u;
    SET_GPR_U32(ctx, 31, 0x3A60B0u);
    ctx->pc = 0x3A60ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A60A8u;
    // 0x3a60ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A62E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A62E0u, 0x3A60A8u, 0x3A60B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A60B0u;
label_3a60b0:
    // 0x3a60b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a60b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a60b4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A60B4u;
    SET_GPR_U32(ctx, 31, 0x3A60BCu);
    ctx->pc = 0x3A60B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A60B4u;
    // 0x3a60b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A60B4u, 0x3A60BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A60BCu;
label_3a60bc:
    // 0x3a60bc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a60bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a60c0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A60C0u;
    {
        const bool branch_taken_0x3a60c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A60C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A60C0u;
        // 0x3a60c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a60c0) {
            ctx->pc = 0x3A60D0u;
            goto label_3a60d0;
        }
    }
    ctx->pc = 0x3A60C8u;
    // 0x3a60c8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A60C8u;
    SET_GPR_U32(ctx, 31, 0x3A60D0u);
    ctx->pc = 0x3A60CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A60C8u;
    // 0x3a60cc: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A60C8u, 0x3A60D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A60D0u;
label_3a60d0:
    // 0x3a60d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a60d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a60d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a60d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a60d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a60d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a60dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A60DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A60E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A60DCu;
        // 0x3a60e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A60DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A60E4u;
    // 0x3a60e4: 0x0  nop
    ctx->pc = 0x3a60e4u;
    // NOP
    // 0x3a60e8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a60e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a60ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3A60ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A60ECu;
        // 0x3a60f0: 0x24422680  addiu       $v0, $v0, 0x2680 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9856));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A60ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A60F4u;
    // 0x3a60f4: 0x0  nop
    ctx->pc = 0x3a60f4u;
    // NOP
}
