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

// Function: FUN_003076a8
// Address: 0x3076a8 - 0x307750
void FUN_003076a8_0x3076a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003076a8_0x3076a8");
#endif

    switch (ctx->pc) {
        case 0x3076c0u: goto label_3076c0;
        case 0x3076ecu: goto label_3076ec;
        case 0x307700u: goto label_307700;
        case 0x307710u: goto label_307710;
        case 0x30772cu: goto label_30772c;
        case 0x30773cu: goto label_30773c;
        default: break;
    }

    ctx->pc = 0x3076a8u;

    // 0x3076a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3076a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3076ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3076acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3076b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3076b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3076b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3076b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3076b8: 0xc0c1d14  jal         func_307450
    ctx->pc = 0x3076B8u;
    SET_GPR_U32(ctx, 31, 0x3076C0u);
    ctx->pc = 0x3076BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3076B8u;
    // 0x3076bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307450u, 0x3076B8u, 0x3076C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3076C0u;
label_3076c0:
    // 0x3076c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3076c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3076c4: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x3076C4u;
    {
        const bool branch_taken_0x3076c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3076C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3076C4u;
        // 0x3076c8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3076c4) {
            ctx->pc = 0x307718u;
            goto label_307718;
        }
    }
    ctx->pc = 0x3076CCu;
    // 0x3076cc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x3076ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3076d0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3076D0u;
    {
        const bool branch_taken_0x3076d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3076D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3076D0u;
        // 0x3076d4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3076d0) {
            ctx->pc = 0x3076E0u;
            goto label_3076e0;
        }
    }
    ctx->pc = 0x3076D8u;
    // 0x3076d8: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3076D8u;
    {
        const bool branch_taken_0x3076d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x3076DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3076D8u;
        // 0x3076dc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3076d8) {
            ctx->pc = 0x30771Cu;
            goto label_30771c;
        }
    }
    ctx->pc = 0x3076E0u;
label_3076e0:
    // 0x3076e0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x3076e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3076e4: 0xc0c26ea  jal         func_309BA8
    ctx->pc = 0x3076E4u;
    SET_GPR_U32(ctx, 31, 0x3076ECu);
    ctx->pc = 0x3076E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3076E4u;
    // 0x3076e8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x3076E4u, 0x3076ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3076ECu;
label_3076ec:
    // 0x3076ec: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3076ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3076f0: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3076F0u;
    {
        const bool branch_taken_0x3076f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3076F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3076F0u;
        // 0x3076f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3076f0) {
            ctx->pc = 0x307740u;
            goto label_307740;
        }
    }
    ctx->pc = 0x3076F8u;
    // 0x3076f8: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x3076F8u;
    SET_GPR_U32(ctx, 31, 0x307700u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x3076F8u, 0x307700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307700u;
label_307700:
    // 0x307700: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x307700u;
    {
        const bool branch_taken_0x307700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307700u;
        // 0x307704: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307700) {
            ctx->pc = 0x307740u;
            goto label_307740;
        }
    }
    ctx->pc = 0x307708u;
    // 0x307708: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x307708u;
    SET_GPR_U32(ctx, 31, 0x307710u);
    ctx->pc = 0x30770Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307708u;
    // 0x30770c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307708u, 0x307710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307710u;
label_307710:
    // 0x307710: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x307710u;
    {
        const bool branch_taken_0x307710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307710u;
        // 0x307714: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307710) {
            ctx->pc = 0x307740u;
            goto label_307740;
        }
    }
    ctx->pc = 0x307718u;
label_307718:
    // 0x307718: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x307718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30771c:
    // 0x30771c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x30771Cu;
    {
        const bool branch_taken_0x30771c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30771Cu;
        // 0x307720: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30771c) {
            ctx->pc = 0x30773Cu;
            goto label_30773c;
        }
    }
    ctx->pc = 0x307724u;
    // 0x307724: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x307724u;
    SET_GPR_U32(ctx, 31, 0x30772Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307724u, 0x30772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30772Cu;
label_30772c:
    // 0x30772c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x30772Cu;
    {
        const bool branch_taken_0x30772c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30772Cu;
        // 0x307730: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30772c) {
            ctx->pc = 0x307740u;
            goto label_307740;
        }
    }
    ctx->pc = 0x307734u;
    // 0x307734: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x307734u;
    SET_GPR_U32(ctx, 31, 0x30773Cu);
    ctx->pc = 0x307738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307734u;
    // 0x307738: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307734u, 0x30773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30773Cu;
label_30773c:
    // 0x30773c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30773cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_307740:
    // 0x307740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x307740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x307744: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x307744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x307748: 0x3e00008  jr          $ra
    ctx->pc = 0x307748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307748u;
        // 0x30774c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307750u;
}
