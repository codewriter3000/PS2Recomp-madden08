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

// Function: sub_00774590
// Address: 0x774590 - 0x774630
void sub_00774590_0x774590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00774590_0x774590");
#endif

    switch (ctx->pc) {
        case 0x7745d8u: goto label_7745d8;
        case 0x7745f8u: goto label_7745f8;
        case 0x77460cu: goto label_77460c;
        default: break;
    }

    ctx->pc = 0x774590u;

    // 0x774590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x774590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x774594: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x774594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x774598: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x774598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x77459c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x77459cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7745a0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7745a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7745a4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7745A4u;
    {
        const bool branch_taken_0x7745a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7745A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7745A4u;
        // 0x7745a8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7745a4) {
            ctx->pc = 0x7745C0u;
            goto label_7745c0;
        }
    }
    ctx->pc = 0x7745ACu;
    // 0x7745ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7745acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7745b0: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7745B0u;
    {
        const bool branch_taken_0x7745b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7745B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7745B0u;
        // 0x7745b4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7745b0) {
            ctx->pc = 0x7745E0u;
            goto label_7745e0;
        }
    }
    ctx->pc = 0x7745B8u;
    // 0x7745b8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7745B8u;
    {
        const bool branch_taken_0x7745b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7745BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7745B8u;
        // 0x7745bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7745b8) {
            ctx->pc = 0x774600u;
            goto label_774600;
        }
    }
    ctx->pc = 0x7745C0u;
label_7745c0:
    // 0x7745c0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7745c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7745c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7745c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7745c8: 0x24a5e678  addiu       $a1, $a1, -0x1988
    ctx->pc = 0x7745c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960760));
    // 0x7745cc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x7745ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7745d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7745D0u;
    SET_GPR_U32(ctx, 31, 0x7745D8u);
    ctx->pc = 0x7745D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7745D0u;
    // 0x7745d4: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7745D0u, 0x7745D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7745D8u;
label_7745d8:
    // 0x7745d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7745D8u;
    {
        const bool branch_taken_0x7745d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7745DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7745D8u;
        // 0x7745dc: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7745d8) {
            ctx->pc = 0x7745FCu;
            goto label_7745fc;
        }
    }
    ctx->pc = 0x7745E0u;
label_7745e0:
    // 0x7745e0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7745e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7745e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7745e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7745e8: 0x24a5e6b0  addiu       $a1, $a1, -0x1950
    ctx->pc = 0x7745e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960816));
    // 0x7745ec: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x7745ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7745f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7745F0u;
    SET_GPR_U32(ctx, 31, 0x7745F8u);
    ctx->pc = 0x7745F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7745F0u;
    // 0x7745f4: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7745F0u, 0x7745F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7745F8u;
label_7745f8:
    // 0x7745f8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7745f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7745fc:
    // 0x7745fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7745fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_774600:
    // 0x774600: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x774600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x774604: 0xc18ef48  jal         func_63BD20
    ctx->pc = 0x774604u;
    SET_GPR_U32(ctx, 31, 0x77460Cu);
    ctx->pc = 0x774608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774604u;
    // 0x774608: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BD20u, 0x774604u, 0x77460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77460Cu;
label_77460c:
    // 0x77460c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x77460cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x774610: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x774610u;
    {
        const bool branch_taken_0x774610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x774614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774610u;
        // 0x774614: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774610) {
            ctx->pc = 0x77461Cu;
            goto label_77461c;
        }
    }
    ctx->pc = 0x774618u;
    // 0x774618: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x774618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_77461c:
    // 0x77461c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x77461cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x774620: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x774620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x774624: 0x3e00008  jr          $ra
    ctx->pc = 0x774624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x774628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774624u;
        // 0x774628: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x774624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77462Cu;
    // 0x77462c: 0x0  nop
    ctx->pc = 0x77462cu;
    // NOP
}
