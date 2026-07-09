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

// Function: sub_00470010
// Address: 0x470010 - 0x470088
void sub_00470010_0x470010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00470010_0x470010");
#endif

    switch (ctx->pc) {
        case 0x470038u: goto label_470038;
        default: break;
    }

    ctx->pc = 0x470010u;

    // 0x470010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x470010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x470014: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x470014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470018: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x470018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x47001c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47001cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x470020: 0x24a55870  addiu       $a1, $a1, 0x5870
    ctx->pc = 0x470020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22640));
    // 0x470024: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x470024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x470028: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x470028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47002c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x47002cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470030: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470030u;
    SET_GPR_U32(ctx, 31, 0x470038u);
    ctx->pc = 0x470034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470030u;
    // 0x470034: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470030u, 0x470038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470038u;
label_470038:
    // 0x470038: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x470038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47003c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x47003cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x470040: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x470040u;
    {
        const bool branch_taken_0x470040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x470044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470040u;
        // 0x470044: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470040) {
            ctx->pc = 0x470074u;
            goto label_470074;
        }
    }
    ctx->pc = 0x470048u;
    // 0x470048: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x470048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x47004c: 0x244258c0  addiu       $v0, $v0, 0x58C0
    ctx->pc = 0x47004cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22720));
    // 0x470050: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x470050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x470054: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x470054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x470058: 0x800008  jr          $a0
    ctx->pc = 0x470058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x470060u: goto label_470060;
            case 0x470068u: goto label_470068;
            case 0x470074u: goto label_470074;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470058u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x470060u;
label_470060:
    // 0x470060: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x470060u;
    {
        const bool branch_taken_0x470060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x470064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470060u;
        // 0x470064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470060) {
            ctx->pc = 0x470070u;
            goto label_470070;
        }
    }
    ctx->pc = 0x470068u;
label_470068:
    // 0x470068: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x470068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x47006c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x47006cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_470070:
    // 0x470070: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x470070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_470074:
    // 0x470074: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x470074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x470078: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x470078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47007c: 0x3e00008  jr          $ra
    ctx->pc = 0x47007Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47007Cu;
        // 0x470080: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47007Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470084u;
    // 0x470084: 0x0  nop
    ctx->pc = 0x470084u;
    // NOP
}
