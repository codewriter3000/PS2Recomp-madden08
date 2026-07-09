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

// Function: sub_003AA088
// Address: 0x3aa088 - 0x3aa190
void sub_003AA088_0x3aa088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AA088_0x3aa088");
#endif

    switch (ctx->pc) {
        case 0x3aa0bcu: goto label_3aa0bc;
        case 0x3aa0d8u: goto label_3aa0d8;
        case 0x3aa108u: goto label_3aa108;
        case 0x3aa158u: goto label_3aa158;
        case 0x3aa16cu: goto label_3aa16c;
        default: break;
    }

    ctx->pc = 0x3aa088u;

    // 0x3aa088: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aa088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aa08c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa08cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa090: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aa090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aa094: 0x24420a68  addiu       $v0, $v0, 0xA68
    ctx->pc = 0x3aa094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2664));
    // 0x3aa098: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aa098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aa09c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3aa09cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa0a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa0a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3aa0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3aa0a8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3aa0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3aa0ac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA0ACu;
    {
        const bool branch_taken_0x3aa0ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA0ACu;
        // 0x3aa0b0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa0ac) {
            ctx->pc = 0x3AA0BCu;
            goto label_3aa0bc;
        }
    }
    ctx->pc = 0x3AA0B4u;
    // 0x3aa0b4: 0xc0e891e  jal         func_3A2478
    ctx->pc = 0x3AA0B4u;
    SET_GPR_U32(ctx, 31, 0x3AA0BCu);
    ctx->pc = 0x3A2478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A2478u, 0x3AA0B4u, 0x3AA0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA0BCu;
label_3aa0bc:
    // 0x3aa0bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa0c0: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3aa0c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3aa0c4: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3aa0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3aa0c8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA0C8u;
    {
        const bool branch_taken_0x3aa0c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA0C8u;
        // 0x3aa0cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa0c8) {
            ctx->pc = 0x3AA0D8u;
            goto label_3aa0d8;
        }
    }
    ctx->pc = 0x3AA0D0u;
    // 0x3aa0d0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3AA0D0u;
    SET_GPR_U32(ctx, 31, 0x3AA0D8u);
    ctx->pc = 0x3AA0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA0D0u;
    // 0x3aa0d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AA0D0u, 0x3AA0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA0D8u;
label_3aa0d8:
    // 0x3aa0d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aa0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aa0dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aa0dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA0E4u;
        // 0x3aa0e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA0ECu;
    // 0x3aa0ec: 0x0  nop
    ctx->pc = 0x3aa0ecu;
    // NOP
    // 0x3aa0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3aa0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3aa0f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa0f8: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3aa0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3aa0fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3aa0fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa100: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3AA100u;
    SET_GPR_U32(ctx, 31, 0x3AA108u);
    ctx->pc = 0x3AA104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA100u;
    // 0x3aa104: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AA100u, 0x3AA108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA108u;
label_3aa108:
    // 0x3aa108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa10c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA10Cu;
        // 0x3aa110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA114u;
    // 0x3aa114: 0x0  nop
    ctx->pc = 0x3aa114u;
    // NOP
    // 0x3aa118: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3aa118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3aa11c: 0x0  nop
    ctx->pc = 0x3aa11cu;
    // NOP
    // 0x3aa120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aa120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aa124: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa128: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aa128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aa12c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3aa12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3aa130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aa130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aa134: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aa134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa13c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aa13cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa140: 0x24420a88  addiu       $v0, $v0, 0xA88
    ctx->pc = 0x3aa140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2696));
    // 0x3aa144: 0x2463f0c8  addiu       $v1, $v1, -0xF38
    ctx->pc = 0x3aa144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963400));
    // 0x3aa148: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aa148u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3aa14c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x3aa14cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x3aa150: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AA150u;
    SET_GPR_U32(ctx, 31, 0x3AA158u);
    ctx->pc = 0x3AA154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA150u;
    // 0x3aa154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AA150u, 0x3AA158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA158u;
label_3aa158:
    // 0x3aa158: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aa158u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3aa15c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA15Cu;
    {
        const bool branch_taken_0x3aa15c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA15Cu;
        // 0x3aa160: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa15c) {
            ctx->pc = 0x3AA16Cu;
            goto label_3aa16c;
        }
    }
    ctx->pc = 0x3AA164u;
    // 0x3aa164: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AA164u;
    SET_GPR_U32(ctx, 31, 0x3AA16Cu);
    ctx->pc = 0x3AA168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA164u;
    // 0x3aa168: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AA164u, 0x3AA16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA16Cu;
label_3aa16c:
    // 0x3aa16c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aa16cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aa170: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aa170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa178: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA178u;
        // 0x3aa17c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA180u;
    // 0x3aa180: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3aa180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3aa184: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA184u;
        // 0x3aa188: 0x24425cb8  addiu       $v0, $v0, 0x5CB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA18Cu;
    // 0x3aa18c: 0x0  nop
    ctx->pc = 0x3aa18cu;
    // NOP
}
