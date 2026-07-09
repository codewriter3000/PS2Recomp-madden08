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

// Function: sub_00465060
// Address: 0x465060 - 0x465100
void sub_00465060_0x465060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00465060_0x465060");
#endif

    switch (ctx->pc) {
        case 0x46508cu: goto label_46508c;
        case 0x4650a0u: goto label_4650a0;
        case 0x4650f0u: goto label_4650f0;
        default: break;
    }

    ctx->pc = 0x465060u;

    // 0x465060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x465060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x465064: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x465064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x465068: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x465068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46506c: 0x244243d0  addiu       $v0, $v0, 0x43D0
    ctx->pc = 0x46506cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17360));
    // 0x465070: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x465070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x465074: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x465074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46507c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46507cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465080: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x465080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x465084: 0xc115cda  jal         func_457368
    ctx->pc = 0x465084u;
    SET_GPR_U32(ctx, 31, 0x46508Cu);
    ctx->pc = 0x465088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465084u;
    // 0x465088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x465084u, 0x46508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46508Cu;
label_46508c:
    // 0x46508c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x46508cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x465090: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x465090u;
    {
        const bool branch_taken_0x465090 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x465094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465090u;
        // 0x465094: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465090) {
            ctx->pc = 0x4650A4u;
            goto label_4650a4;
        }
    }
    ctx->pc = 0x465098u;
    // 0x465098: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x465098u;
    SET_GPR_U32(ctx, 31, 0x4650A0u);
    ctx->pc = 0x46509Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465098u;
    // 0x46509c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x465098u, 0x4650A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4650A0u;
label_4650a0:
    // 0x4650a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4650a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4650a4:
    // 0x4650a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4650a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4650a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4650a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4650ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4650ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4650B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4650ACu;
        // 0x4650b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4650ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4650B4u;
    // 0x4650b4: 0x0  nop
    ctx->pc = 0x4650b4u;
    // NOP
    // 0x4650b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4650b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4650bc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x4650bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4650c0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x4650C0u;
    {
        const bool branch_taken_0x4650c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4650C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4650C0u;
        // 0x4650c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4650c0) {
            ctx->pc = 0x4650F0u;
            goto label_4650f0;
        }
    }
    ctx->pc = 0x4650C8u;
    // 0x4650c8: 0x3c026368  lui         $v0, 0x6368
    ctx->pc = 0x4650c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25448 << 16));
    // 0x4650cc: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x4650ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4650d0: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x4650d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
    // 0x4650d4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4650D4u;
    {
        const bool branch_taken_0x4650d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4650D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4650D4u;
        // 0x4650d8: 0x3c027072  lui         $v0, 0x7072 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28786 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4650d4) {
            ctx->pc = 0x4650E8u;
            goto label_4650e8;
        }
    }
    ctx->pc = 0x4650DCu;
    // 0x4650dc: 0x34426976  ori         $v0, $v0, 0x6976
    ctx->pc = 0x4650dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26998);
    // 0x4650e0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4650E0u;
    {
        const bool branch_taken_0x4650e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4650E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4650E0u;
        // 0x4650e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4650e0) {
            ctx->pc = 0x4650F4u;
            goto label_4650f4;
        }
    }
    ctx->pc = 0x4650E8u;
label_4650e8:
    // 0x4650e8: 0xc119440  jal         func_465100
    ctx->pc = 0x4650E8u;
    SET_GPR_U32(ctx, 31, 0x4650F0u);
    ctx->pc = 0x465100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465100u, 0x4650E8u, 0x4650F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4650F0u;
label_4650f0:
    // 0x4650f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4650f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4650f4:
    // 0x4650f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4650F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4650F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4650F4u;
        // 0x4650f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4650F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4650FCu;
    // 0x4650fc: 0x0  nop
    ctx->pc = 0x4650fcu;
    // NOP
}
