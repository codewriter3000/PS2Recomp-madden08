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

// Function: FUN_00252fc0
// Address: 0x252fc0 - 0x253050
void FUN_00252fc0_0x252fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00252fc0_0x252fc0");
#endif

    switch (ctx->pc) {
        case 0x252fdcu: goto label_252fdc;
        case 0x252ff4u: goto label_252ff4;
        default: break;
    }

    ctx->pc = 0x252fc0u;

    // 0x252fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252fc4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x252fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x252fc8: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x252fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x252fcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252fd0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x252fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x252fd4: 0xc063156  jal         func_18C558
    ctx->pc = 0x252FD4u;
    SET_GPR_U32(ctx, 31, 0x252FDCu);
    ctx->pc = 0x252FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252FD4u;
    // 0x252fd8: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x252FD4u, 0x252FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252FDCu;
label_252fdc:
    // 0x252fdc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x252fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x252fe0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x252fe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252fe4: 0x24a53a60  addiu       $a1, $a1, 0x3A60
    ctx->pc = 0x252fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14944));
    // 0x252fe8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252fec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252FECu;
    SET_GPR_U32(ctx, 31, 0x252FF4u);
    ctx->pc = 0x252FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252FECu;
    // 0x252ff0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252FECu, 0x252FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252FF4u;
label_252ff4:
    // 0x252ff4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x252ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252ff8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x252ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x252ffc: 0x24427078  addiu       $v0, $v0, 0x7078
    ctx->pc = 0x252ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28792));
    // 0x253000: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x253000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x253004: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x253004u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x253008: 0x24687120  addiu       $t0, $v1, 0x7120
    ctx->pc = 0x253008u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 28960));
    // 0x25300c: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x25300cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x253010: 0xc81821  addu        $v1, $a2, $t0
    ctx->pc = 0x253010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x253014: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x253014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x253018: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x253018u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25301c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x25301cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x253020: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x253020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x253024: 0xa22023  subu        $a0, $a1, $v0
    ctx->pc = 0x253024u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x253028: 0x18e00006  blez        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x253028u;
    {
        const bool branch_taken_0x253028 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x25302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253028u;
        // 0x25302c: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253028) {
            ctx->pc = 0x253044u;
            goto label_253044;
        }
    }
    ctx->pc = 0x253030u;
    // 0x253030: 0x1061021  addu        $v0, $t0, $a2
    ctx->pc = 0x253030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x253034: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x253034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x253038: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x253038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25303c: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x25303cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x253040: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x253040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_253044:
    // 0x253044: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x253044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253048: 0x3e00008  jr          $ra
    ctx->pc = 0x253048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253048u;
        // 0x25304c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253050u;
}
