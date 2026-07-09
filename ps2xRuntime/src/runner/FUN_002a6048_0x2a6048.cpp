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

// Function: FUN_002a6048
// Address: 0x2a6048 - 0x2a60b8
void FUN_002a6048_0x2a6048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a6048_0x2a6048");
#endif

    switch (ctx->pc) {
        case 0x2a6088u: goto label_2a6088;
        case 0x2a6098u: goto label_2a6098;
        default: break;
    }

    ctx->pc = 0x2a6048u;

    // 0x2a6048: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a6048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a604c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2a604cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2a6050: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x2a6050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2a6054: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2A6054u;
    {
        const bool branch_taken_0x2a6054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6054u;
        // 0x2a6058: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6054) {
            ctx->pc = 0x2A60A8u;
            goto label_2a60a8;
        }
    }
    ctx->pc = 0x2A605Cu;
    // 0x2a605c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a605cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a6060: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a6060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a6064: 0x2442da50  addiu       $v0, $v0, -0x25B0
    ctx->pc = 0x2a6064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957648));
    // 0x2a6068: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a6068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a606c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a606cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a6070: 0x800008  jr          $a0
    ctx->pc = 0x2A6070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A6078u: goto label_2a6078;
            case 0x2A60A0u: goto label_2a60a0;
            case 0x2A60A8u: goto label_2a60a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6070u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A6078u;
label_2a6078:
    // 0x2a6078: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6078u;
    {
        const bool branch_taken_0x2a6078 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6078u;
        // 0x2a607c: 0x8f84ff60  lw          $a0, -0xA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6078) {
            ctx->pc = 0x2A6090u;
            goto label_2a6090;
        }
    }
    ctx->pc = 0x2A6080u;
    // 0x2a6080: 0xc074f50  jal         func_1D3D40
    ctx->pc = 0x2A6080u;
    SET_GPR_U32(ctx, 31, 0x2A6088u);
    ctx->pc = 0x2A6084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6080u;
    // 0x2a6084: 0x8f85ff68  lw          $a1, -0x98($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D40u, 0x2A6080u, 0x2A6088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6088u;
label_2a6088:
    // 0x2a6088: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A6088u;
    {
        const bool branch_taken_0x2a6088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6088u;
        // 0x2a608c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6088) {
            ctx->pc = 0x2A60ACu;
            goto label_2a60ac;
        }
    }
    ctx->pc = 0x2A6090u;
label_2a6090:
    // 0x2a6090: 0xc074f3a  jal         func_1D3CE8
    ctx->pc = 0x2A6090u;
    SET_GPR_U32(ctx, 31, 0x2A6098u);
    ctx->pc = 0x2A6094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6090u;
    // 0x2a6094: 0x8f85ff68  lw          $a1, -0x98($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3CE8u, 0x2A6090u, 0x2A6098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6098u;
label_2a6098:
    // 0x2a6098: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A6098u;
    {
        const bool branch_taken_0x2a6098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6098u;
        // 0x2a609c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6098) {
            ctx->pc = 0x2A60ACu;
            goto label_2a60ac;
        }
    }
    ctx->pc = 0x2A60A0u;
label_2a60a0:
    // 0x2a60a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A60A0u;
    {
        const bool branch_taken_0x2a60a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A60A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A60A0u;
        // 0x2a60a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a60a0) {
            ctx->pc = 0x2A60ACu;
            goto label_2a60ac;
        }
    }
    ctx->pc = 0x2A60A8u;
label_2a60a8:
    // 0x2a60a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a60a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a60ac:
    // 0x2a60ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a60acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a60b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A60B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A60B0u;
        // 0x2a60b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A60B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A60B8u;
}
