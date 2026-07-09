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

// Function: sub_00748460
// Address: 0x748460 - 0x7484d0
void sub_00748460_0x748460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00748460_0x748460");
#endif

    switch (ctx->pc) {
        case 0x748460u: goto label_748460;
        case 0x748464u: goto label_748464;
        case 0x748468u: goto label_748468;
        case 0x74846cu: goto label_74846c;
        case 0x748470u: goto label_748470;
        case 0x748474u: goto label_748474;
        case 0x748478u: goto label_748478;
        case 0x74847cu: goto label_74847c;
        case 0x748480u: goto label_748480;
        case 0x748484u: goto label_748484;
        case 0x748488u: goto label_748488;
        case 0x74848cu: goto label_74848c;
        case 0x748490u: goto label_748490;
        case 0x748494u: goto label_748494;
        case 0x748498u: goto label_748498;
        case 0x74849cu: goto label_74849c;
        case 0x7484a0u: goto label_7484a0;
        case 0x7484a4u: goto label_7484a4;
        case 0x7484a8u: goto label_7484a8;
        case 0x7484acu: goto label_7484ac;
        case 0x7484b0u: goto label_7484b0;
        case 0x7484b4u: goto label_7484b4;
        case 0x7484b8u: goto label_7484b8;
        case 0x7484bcu: goto label_7484bc;
        case 0x7484c0u: goto label_7484c0;
        case 0x7484c4u: goto label_7484c4;
        case 0x7484c8u: goto label_7484c8;
        case 0x7484ccu: goto label_7484cc;
        default: break;
    }

    ctx->pc = 0x748460u;

label_748460:
    // 0x748460: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x748460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_748464:
    // 0x748464: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x748464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_748468:
    // 0x748468: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x748468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_74846c:
    // 0x74846c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x74846cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_748470:
    // 0x748470: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x748470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_748474:
    // 0x748474: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x748474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_748478:
    // 0x748478: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x748478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_74847c:
    // 0x74847c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74847cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_748480:
    // 0x748480: 0x24529e20  addiu       $s2, $v0, -0x61E0
    ctx->pc = 0x748480u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942240));
label_748484:
    // 0x748484: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x748484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_748488:
    // 0x748488: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x748488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_74848c:
    // 0x74848c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x74848cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_748490:
    // 0x748490: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x748490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_748494:
    // 0x748494: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x748494u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_748498:
    // 0x748498: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x748498u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_74849c:
    // 0x74849c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x74849cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7484a0:
    // 0x7484a0: 0x60f809  jalr        $v1
label_7484a4:
    if (ctx->pc == 0x7484A4u) {
        ctx->pc = 0x7484A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7484A0u;
        // 0x7484a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7484A8u;
        goto label_7484a8;
    }
    ctx->pc = 0x7484A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7484A8u);
        ctx->pc = 0x7484A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7484A0u;
        // 0x7484a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7484A0u, 0x7484A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7484A8u;
label_7484a8:
    // 0x7484a8: 0x2e020028  sltiu       $v0, $s0, 0x28
    ctx->pc = 0x7484a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
label_7484ac:
    // 0x7484ac: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_7484b0:
    if (ctx->pc == 0x7484B0u) {
        ctx->pc = 0x7484B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7484ACu;
        // 0x7484b0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7484B4u;
        goto label_7484b4;
    }
    ctx->pc = 0x7484ACu;
    {
        const bool branch_taken_0x7484ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7484ac) {
            ctx->pc = 0x7484B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7484ACu;
            // 0x7484b0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x748488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_748488;
        }
    }
    ctx->pc = 0x7484B4u;
label_7484b4:
    // 0x7484b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7484b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7484b8:
    // 0x7484b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7484b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7484bc:
    // 0x7484bc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7484bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7484c0:
    // 0x7484c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7484c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7484c4:
    // 0x7484c4: 0x3e00008  jr          $ra
label_7484c8:
    if (ctx->pc == 0x7484C8u) {
        ctx->pc = 0x7484C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7484C4u;
        // 0x7484c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7484CCu;
        goto label_7484cc;
    }
    ctx->pc = 0x7484C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7484C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7484C4u;
        // 0x7484c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7484C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7484CCu;
label_7484cc:
    // 0x7484cc: 0x0  nop
    ctx->pc = 0x7484ccu;
    // NOP
}
