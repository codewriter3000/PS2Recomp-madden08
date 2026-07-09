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

// Function: FUN_0022c068
// Address: 0x22c068 - 0x22c160
void FUN_0022c068_0x22c068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022c068_0x22c068");
#endif

    switch (ctx->pc) {
        case 0x22c0b0u: goto label_22c0b0;
        case 0x22c0c0u: goto label_22c0c0;
        case 0x22c0d0u: goto label_22c0d0;
        case 0x22c0e0u: goto label_22c0e0;
        case 0x22c0f0u: goto label_22c0f0;
        case 0x22c100u: goto label_22c100;
        case 0x22c120u: goto label_22c120;
        case 0x22c130u: goto label_22c130;
        default: break;
    }

    ctx->pc = 0x22c068u;

    // 0x22c068: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x22c068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x22c06c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22c06cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22c070: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22c070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22c074: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22c074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22c078: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x22c078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c07c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c080: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x22c080u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x22c084: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x22C084u;
    {
        const bool branch_taken_0x22c084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C084u;
        // 0x22c088: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c084) {
            ctx->pc = 0x22C144u;
            goto label_22c144;
        }
    }
    ctx->pc = 0x22C08Cu;
    // 0x22c08c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22c08cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22c090: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22c090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22c094: 0x24427250  addiu       $v0, $v0, 0x7250
    ctx->pc = 0x22c094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29264));
    // 0x22c098: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22c098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22c09c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22c09cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22c0a0: 0x800008  jr          $a0
    ctx->pc = 0x22C0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22C0A8u: goto label_22c0a8;
            case 0x22C0B8u: goto label_22c0b8;
            case 0x22C0C8u: goto label_22c0c8;
            case 0x22C0D8u: goto label_22c0d8;
            case 0x22C0E8u: goto label_22c0e8;
            case 0x22C0F8u: goto label_22c0f8;
            case 0x22C108u: goto label_22c108;
            case 0x22C128u: goto label_22c128;
            case 0x22C138u: goto label_22c138;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C0A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22C0A8u;
label_22c0a8:
    // 0x22c0a8: 0xc08af4e  jal         func_22BD38
    ctx->pc = 0x22C0A8u;
    SET_GPR_U32(ctx, 31, 0x22C0B0u);
    ctx->pc = 0x22BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BD38u, 0x22C0A8u, 0x22C0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C0B0u;
label_22c0b0:
    // 0x22c0b0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x22C0B0u;
    {
        const bool branch_taken_0x22c0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C0B0u;
        // 0x22c0b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c0b0) {
            ctx->pc = 0x22C150u;
            goto label_22c150;
        }
    }
    ctx->pc = 0x22C0B8u;
label_22c0b8:
    // 0x22c0b8: 0xc08af72  jal         func_22BDC8
    ctx->pc = 0x22C0B8u;
    SET_GPR_U32(ctx, 31, 0x22C0C0u);
    ctx->pc = 0x22BDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BDC8u, 0x22C0B8u, 0x22C0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C0C0u;
label_22c0c0:
    // 0x22c0c0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x22C0C0u;
    {
        const bool branch_taken_0x22c0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C0C0u;
        // 0x22c0c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c0c0) {
            ctx->pc = 0x22C150u;
            goto label_22c150;
        }
    }
    ctx->pc = 0x22C0C8u;
label_22c0c8:
    // 0x22c0c8: 0xc08af88  jal         func_22BE20
    ctx->pc = 0x22C0C8u;
    SET_GPR_U32(ctx, 31, 0x22C0D0u);
    ctx->pc = 0x22BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BE20u, 0x22C0C8u, 0x22C0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C0D0u;
label_22c0d0:
    // 0x22c0d0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x22C0D0u;
    {
        const bool branch_taken_0x22c0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C0D0u;
        // 0x22c0d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c0d0) {
            ctx->pc = 0x22C14Cu;
            goto label_22c14c;
        }
    }
    ctx->pc = 0x22C0D8u;
label_22c0d8:
    // 0x22c0d8: 0xc08af8a  jal         func_22BE28
    ctx->pc = 0x22C0D8u;
    SET_GPR_U32(ctx, 31, 0x22C0E0u);
    ctx->pc = 0x22C0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C0D8u;
    // 0x22c0dc: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BE28u, 0x22C0D8u, 0x22C0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C0E0u;
label_22c0e0:
    // 0x22c0e0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x22C0E0u;
    {
        const bool branch_taken_0x22c0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C0E0u;
        // 0x22c0e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c0e0) {
            ctx->pc = 0x22C14Cu;
            goto label_22c14c;
        }
    }
    ctx->pc = 0x22C0E8u;
label_22c0e8:
    // 0x22c0e8: 0xc08af9a  jal         func_22BE68
    ctx->pc = 0x22C0E8u;
    SET_GPR_U32(ctx, 31, 0x22C0F0u);
    ctx->pc = 0x22C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C0E8u;
    // 0x22c0ec: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BE68u, 0x22C0E8u, 0x22C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C0F0u;
label_22c0f0:
    // 0x22c0f0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x22C0F0u;
    {
        const bool branch_taken_0x22c0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C0F0u;
        // 0x22c0f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c0f0) {
            ctx->pc = 0x22C14Cu;
            goto label_22c14c;
        }
    }
    ctx->pc = 0x22C0F8u;
label_22c0f8:
    // 0x22c0f8: 0xc08afa4  jal         func_22BE90
    ctx->pc = 0x22C0F8u;
    SET_GPR_U32(ctx, 31, 0x22C100u);
    ctx->pc = 0x22BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BE90u, 0x22C0F8u, 0x22C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C100u;
label_22c100:
    // 0x22c100: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x22C100u;
    {
        const bool branch_taken_0x22c100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C100u;
        // 0x22c104: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c100) {
            ctx->pc = 0x22C14Cu;
            goto label_22c14c;
        }
    }
    ctx->pc = 0x22C108u;
label_22c108:
    // 0x22c108: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x22c108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x22c10c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x22c10cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x22c110: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22c110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22c114: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x22c114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22c118: 0xc08afac  jal         func_22BEB0
    ctx->pc = 0x22C118u;
    SET_GPR_U32(ctx, 31, 0x22C120u);
    ctx->pc = 0x22C11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C118u;
    // 0x22c11c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BEB0u, 0x22C118u, 0x22C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C120u;
label_22c120:
    // 0x22c120: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x22C120u;
    {
        const bool branch_taken_0x22c120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C120u;
        // 0x22c124: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c120) {
            ctx->pc = 0x22C150u;
            goto label_22c150;
        }
    }
    ctx->pc = 0x22C128u;
label_22c128:
    // 0x22c128: 0xc08aff2  jal         func_22BFC8
    ctx->pc = 0x22C128u;
    SET_GPR_U32(ctx, 31, 0x22C130u);
    ctx->pc = 0x22BFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BFC8u, 0x22C128u, 0x22C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C130u;
label_22c130:
    // 0x22c130: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22C130u;
    {
        const bool branch_taken_0x22c130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C130u;
        // 0x22c134: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c130) {
            ctx->pc = 0x22C14Cu;
            goto label_22c14c;
        }
    }
    ctx->pc = 0x22C138u;
label_22c138:
    // 0x22c138: 0x8f82dafc  lw          $v0, -0x2504($gp)
    ctx->pc = 0x22c138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957820)));
    // 0x22c13c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22C13Cu;
    {
        const bool branch_taken_0x22c13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C13Cu;
        // 0x22c140: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c13c) {
            ctx->pc = 0x22C14Cu;
            goto label_22c14c;
        }
    }
    ctx->pc = 0x22C144u;
label_22c144:
    // 0x22c144: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22C144u;
    {
        const bool branch_taken_0x22c144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C144u;
        // 0x22c148: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c144) {
            ctx->pc = 0x22C150u;
            goto label_22c150;
        }
    }
    ctx->pc = 0x22C14Cu;
label_22c14c:
    // 0x22c14c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22c14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22c150:
    // 0x22c150: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22c150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c158: 0x3e00008  jr          $ra
    ctx->pc = 0x22C158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C158u;
        // 0x22c15c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C160u;
}
