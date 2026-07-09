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

// Function: sub_00553FC8
// Address: 0x553fc8 - 0x554078
void sub_00553FC8_0x553fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00553FC8_0x553fc8");
#endif

    switch (ctx->pc) {
        case 0x554008u: goto label_554008;
        case 0x554020u: goto label_554020;
        case 0x554038u: goto label_554038;
        case 0x554050u: goto label_554050;
        case 0x554068u: goto label_554068;
        default: break;
    }

    ctx->pc = 0x553fc8u;

    // 0x553fc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x553fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x553fcc: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x553fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x553fd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x553fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x553fd4: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x553fd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x553fd8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x553FD8u;
    {
        const bool branch_taken_0x553fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553FD8u;
        // 0x553fdc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553fd8) {
            ctx->pc = 0x554068u;
            goto label_554068;
        }
    }
    ctx->pc = 0x553FE0u;
    // 0x553fe0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x553fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x553fe4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x553fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x553fe8: 0x24424ec0  addiu       $v0, $v0, 0x4EC0
    ctx->pc = 0x553fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20160));
    // 0x553fec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x553fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x553ff0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x553ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x553ff4: 0x800008  jr          $a0
    ctx->pc = 0x553FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x553FFCu: goto label_553ffc;
            case 0x554010u: goto label_554010;
            case 0x554028u: goto label_554028;
            case 0x554040u: goto label_554040;
            case 0x554058u: goto label_554058;
            case 0x554068u: goto label_554068;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553FF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x553FFCu;
label_553ffc:
    // 0x553ffc: 0x8f858fa0  lw          $a1, -0x7060($gp)
    ctx->pc = 0x553ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938528)));
    // 0x554000: 0xc154fe2  jal         func_553F88
    ctx->pc = 0x554000u;
    SET_GPR_U32(ctx, 31, 0x554008u);
    ctx->pc = 0x554004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554000u;
    // 0x554004: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F88u, 0x554000u, 0x554008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554008u;
label_554008:
    // 0x554008: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x554008u;
    {
        const bool branch_taken_0x554008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554008u;
        // 0x55400c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554008) {
            ctx->pc = 0x55406Cu;
            goto label_55406c;
        }
    }
    ctx->pc = 0x554010u;
label_554010:
    // 0x554010: 0x8f858fa0  lw          $a1, -0x7060($gp)
    ctx->pc = 0x554010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938528)));
    // 0x554014: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x554014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554018: 0xc154fe2  jal         func_553F88
    ctx->pc = 0x554018u;
    SET_GPR_U32(ctx, 31, 0x554020u);
    ctx->pc = 0x55401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554018u;
    // 0x55401c: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F88u, 0x554018u, 0x554020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554020u;
label_554020:
    // 0x554020: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x554020u;
    {
        const bool branch_taken_0x554020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554020u;
        // 0x554024: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554020) {
            ctx->pc = 0x55406Cu;
            goto label_55406c;
        }
    }
    ctx->pc = 0x554028u;
label_554028:
    // 0x554028: 0x8f858fa0  lw          $a1, -0x7060($gp)
    ctx->pc = 0x554028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938528)));
    // 0x55402c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x55402cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554030: 0xc154fe2  jal         func_553F88
    ctx->pc = 0x554030u;
    SET_GPR_U32(ctx, 31, 0x554038u);
    ctx->pc = 0x554034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554030u;
    // 0x554034: 0x24a50030  addiu       $a1, $a1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F88u, 0x554030u, 0x554038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554038u;
label_554038:
    // 0x554038: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x554038u;
    {
        const bool branch_taken_0x554038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554038u;
        // 0x55403c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554038) {
            ctx->pc = 0x55406Cu;
            goto label_55406c;
        }
    }
    ctx->pc = 0x554040u;
label_554040:
    // 0x554040: 0x8f858fa0  lw          $a1, -0x7060($gp)
    ctx->pc = 0x554040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938528)));
    // 0x554044: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x554044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554048: 0xc154fe2  jal         func_553F88
    ctx->pc = 0x554048u;
    SET_GPR_U32(ctx, 31, 0x554050u);
    ctx->pc = 0x55404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554048u;
    // 0x55404c: 0x24a50048  addiu       $a1, $a1, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F88u, 0x554048u, 0x554050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554050u;
label_554050:
    // 0x554050: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x554050u;
    {
        const bool branch_taken_0x554050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554050u;
        // 0x554054: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554050) {
            ctx->pc = 0x55406Cu;
            goto label_55406c;
        }
    }
    ctx->pc = 0x554058u;
label_554058:
    // 0x554058: 0x8f858fa0  lw          $a1, -0x7060($gp)
    ctx->pc = 0x554058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938528)));
    // 0x55405c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x55405cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554060: 0xc154fe2  jal         func_553F88
    ctx->pc = 0x554060u;
    SET_GPR_U32(ctx, 31, 0x554068u);
    ctx->pc = 0x554064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554060u;
    // 0x554064: 0x24a50060  addiu       $a1, $a1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F88u, 0x554060u, 0x554068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554068u;
label_554068:
    // 0x554068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55406c:
    // 0x55406c: 0x3e00008  jr          $ra
    ctx->pc = 0x55406Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55406Cu;
        // 0x554070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55406Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554074u;
    // 0x554074: 0x0  nop
    ctx->pc = 0x554074u;
    // NOP
}
