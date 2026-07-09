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

// Function: sub_003AB0C0
// Address: 0x3ab0c0 - 0x3ab1c8
void sub_003AB0C0_0x3ab0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AB0C0_0x3ab0c0");
#endif

    switch (ctx->pc) {
        case 0x3ab0f4u: goto label_3ab0f4;
        case 0x3ab110u: goto label_3ab110;
        case 0x3ab140u: goto label_3ab140;
        case 0x3ab180u: goto label_3ab180;
        case 0x3ab18cu: goto label_3ab18c;
        case 0x3ab1a0u: goto label_3ab1a0;
        default: break;
    }

    ctx->pc = 0x3ab0c0u;

    // 0x3ab0c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ab0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ab0c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab0c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ab0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ab0cc: 0x24420f78  addiu       $v0, $v0, 0xF78
    ctx->pc = 0x3ab0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3960));
    // 0x3ab0d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ab0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ab0d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ab0d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ab0dc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3ab0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3ab0e0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3ab0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3ab0e4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB0E4u;
    {
        const bool branch_taken_0x3ab0e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB0E4u;
        // 0x3ab0e8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab0e4) {
            ctx->pc = 0x3AB0F4u;
            goto label_3ab0f4;
        }
    }
    ctx->pc = 0x3AB0ECu;
    // 0x3ab0ec: 0xc0e9000  jal         func_3A4000
    ctx->pc = 0x3AB0ECu;
    SET_GPR_U32(ctx, 31, 0x3AB0F4u);
    ctx->pc = 0x3A4000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A4000u, 0x3AB0ECu, 0x3AB0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB0F4u;
label_3ab0f4:
    // 0x3ab0f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab0f8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3ab0f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3ab0fc: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3ab0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3ab100: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB100u;
    {
        const bool branch_taken_0x3ab100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB100u;
        // 0x3ab104: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab100) {
            ctx->pc = 0x3AB110u;
            goto label_3ab110;
        }
    }
    ctx->pc = 0x3AB108u;
    // 0x3ab108: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3AB108u;
    SET_GPR_U32(ctx, 31, 0x3AB110u);
    ctx->pc = 0x3AB10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB108u;
    // 0x3ab10c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AB108u, 0x3AB110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB110u;
label_3ab110:
    // 0x3ab110: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ab110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ab114: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ab114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ab118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ab11c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB11Cu;
        // 0x3ab120: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB124u;
    // 0x3ab124: 0x0  nop
    ctx->pc = 0x3ab124u;
    // NOP
    // 0x3ab128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ab128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ab12c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ab130: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3ab130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3ab134: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3ab134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab138: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3AB138u;
    SET_GPR_U32(ctx, 31, 0x3AB140u);
    ctx->pc = 0x3AB13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB138u;
    // 0x3ab13c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AB138u, 0x3AB140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB140u;
label_3ab140:
    // 0x3ab140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ab144: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB144u;
        // 0x3ab148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB14Cu;
    // 0x3ab14c: 0x0  nop
    ctx->pc = 0x3ab14cu;
    // NOP
    // 0x3ab150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ab150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ab154: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab158: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ab158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ab15c: 0x24420f98  addiu       $v0, $v0, 0xF98
    ctx->pc = 0x3ab15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3992));
    // 0x3ab160: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ab160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ab164: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ab164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ab16c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ab16cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab170: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ab170u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3ab174: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3ab174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3ab178: 0xc0eac78  jal         func_3AB1E0
    ctx->pc = 0x3AB178u;
    SET_GPR_U32(ctx, 31, 0x3AB180u);
    ctx->pc = 0x3AB17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB178u;
    // 0x3ab17c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB1E0u, 0x3AB178u, 0x3AB180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB180u;
label_3ab180:
    // 0x3ab180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ab180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab184: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AB184u;
    SET_GPR_U32(ctx, 31, 0x3AB18Cu);
    ctx->pc = 0x3AB188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB184u;
    // 0x3ab188: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AB184u, 0x3AB18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB18Cu;
label_3ab18c:
    // 0x3ab18c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ab18cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3ab190: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB190u;
    {
        const bool branch_taken_0x3ab190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB190u;
        // 0x3ab194: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab190) {
            ctx->pc = 0x3AB1A0u;
            goto label_3ab1a0;
        }
    }
    ctx->pc = 0x3AB198u;
    // 0x3ab198: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AB198u;
    SET_GPR_U32(ctx, 31, 0x3AB1A0u);
    ctx->pc = 0x3AB19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB198u;
    // 0x3ab19c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AB198u, 0x3AB1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB1A0u;
label_3ab1a0:
    // 0x3ab1a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ab1a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ab1a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ab1a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ab1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ab1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB1ACu;
        // 0x3ab1b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB1B4u;
    // 0x3ab1b4: 0x0  nop
    ctx->pc = 0x3ab1b4u;
    // NOP
    // 0x3ab1b8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ab1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3ab1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB1BCu;
        // 0x3ab1c0: 0x244267e0  addiu       $v0, $v0, 0x67E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB1C4u;
    // 0x3ab1c4: 0x0  nop
    ctx->pc = 0x3ab1c4u;
    // NOP
}
