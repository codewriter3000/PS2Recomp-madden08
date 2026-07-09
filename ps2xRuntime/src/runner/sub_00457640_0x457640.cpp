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

// Function: sub_00457640
// Address: 0x457640 - 0x4576d8
void sub_00457640_0x457640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00457640_0x457640");
#endif

    switch (ctx->pc) {
        case 0x457654u: goto label_457654;
        case 0x4576acu: goto label_4576ac;
        case 0x4576c0u: goto label_4576c0;
        default: break;
    }

    ctx->pc = 0x457640u;

    // 0x457640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x457640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x457644: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x457644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x457648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45764c: 0xc115e7a  jal         func_4579E8
    ctx->pc = 0x45764Cu;
    SET_GPR_U32(ctx, 31, 0x457654u);
    ctx->pc = 0x457650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45764Cu;
    // 0x457650: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4579E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4579E8u, 0x45764Cu, 0x457654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457654u;
label_457654:
    // 0x457654: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x457654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x457658: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x457658u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45765c: 0x24635638  addiu       $v1, $v1, 0x5638
    ctx->pc = 0x45765cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22072));
    // 0x457660: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x457660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x457664: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x457664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x457668: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x457668u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x45766c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45766cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x457670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x457674: 0x3e00008  jr          $ra
    ctx->pc = 0x457674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457674u;
        // 0x457678: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45767Cu;
    // 0x45767c: 0x0  nop
    ctx->pc = 0x45767cu;
    // NOP
    // 0x457680: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x457680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x457684: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x457684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x457688: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x457688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45768c: 0x24425638  addiu       $v0, $v0, 0x5638
    ctx->pc = 0x45768cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22072));
    // 0x457690: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x457690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x457694: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x457694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45769c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45769cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4576a0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4576a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x4576a4: 0xc115e9c  jal         func_457A70
    ctx->pc = 0x4576A4u;
    SET_GPR_U32(ctx, 31, 0x4576ACu);
    ctx->pc = 0x4576A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4576A4u;
    // 0x4576a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457A70u, 0x4576A4u, 0x4576ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4576ACu;
label_4576ac:
    // 0x4576ac: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x4576acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4576b0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4576B0u;
    {
        const bool branch_taken_0x4576b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4576B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4576B0u;
        // 0x4576b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4576b0) {
            ctx->pc = 0x4576C4u;
            goto label_4576c4;
        }
    }
    ctx->pc = 0x4576B8u;
    // 0x4576b8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x4576B8u;
    SET_GPR_U32(ctx, 31, 0x4576C0u);
    ctx->pc = 0x4576BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4576B8u;
    // 0x4576bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x4576B8u, 0x4576C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4576C0u;
label_4576c0:
    // 0x4576c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4576c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4576c4:
    // 0x4576c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4576c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4576c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4576c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4576cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4576CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4576D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4576CCu;
        // 0x4576d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4576CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4576D4u;
    // 0x4576d4: 0x0  nop
    ctx->pc = 0x4576d4u;
    // NOP
}
