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

// Function: FUN_00266fd0
// Address: 0x266fd0 - 0x267170
void FUN_00266fd0_0x266fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00266fd0_0x266fd0");
#endif

    switch (ctx->pc) {
        case 0x267018u: goto label_267018;
        case 0x267030u: goto label_267030;
        case 0x267048u: goto label_267048;
        case 0x267060u: goto label_267060;
        case 0x267074u: goto label_267074;
        case 0x26708cu: goto label_26708c;
        case 0x2670a4u: goto label_2670a4;
        case 0x2670bcu: goto label_2670bc;
        case 0x2670dcu: goto label_2670dc;
        case 0x2670ecu: goto label_2670ec;
        case 0x2670fcu: goto label_2670fc;
        case 0x26710cu: goto label_26710c;
        case 0x26711cu: goto label_26711c;
        case 0x26712cu: goto label_26712c;
        case 0x26713cu: goto label_26713c;
        case 0x26714cu: goto label_26714c;
        default: break;
    }

    ctx->pc = 0x266fd0u;

    // 0x266fd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x266fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x266fd4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x266fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x266fd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x266fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x266fdc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x266fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x266fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266fe4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x266fe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266fe8: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x266fe8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x266fec: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x266FECu;
    {
        const bool branch_taken_0x266fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x266FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266FECu;
        // 0x266ff0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266fec) {
            ctx->pc = 0x267154u;
            goto label_267154;
        }
    }
    ctx->pc = 0x266FF4u;
    // 0x266ff4: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x266ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x266ff8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x266ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x266ffc: 0x2442ac80  addiu       $v0, $v0, -0x5380
    ctx->pc = 0x266ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945920));
    // 0x267000: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x267000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x267004: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x267004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x267008: 0x800008  jr          $a0
    ctx->pc = 0x267008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x267010u: goto label_267010;
            case 0x267020u: goto label_267020;
            case 0x267038u: goto label_267038;
            case 0x267050u: goto label_267050;
            case 0x267068u: goto label_267068;
            case 0x26707Cu: goto label_26707c;
            case 0x267094u: goto label_267094;
            case 0x2670ACu: goto label_2670ac;
            case 0x2670C4u: goto label_2670c4;
            case 0x2670E4u: goto label_2670e4;
            case 0x2670F4u: goto label_2670f4;
            case 0x267104u: goto label_267104;
            case 0x267114u: goto label_267114;
            case 0x267124u: goto label_267124;
            case 0x267134u: goto label_267134;
            case 0x267144u: goto label_267144;
            case 0x267154u: goto label_267154;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267008u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x267010u;
label_267010:
    // 0x267010: 0xc099bce  jal         func_266F38
    ctx->pc = 0x267010u;
    SET_GPR_U32(ctx, 31, 0x267018u);
    ctx->pc = 0x266F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266F38u, 0x267010u, 0x267018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267018u;
label_267018:
    // 0x267018: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x267018u;
    {
        const bool branch_taken_0x267018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267018u;
        // 0x26701c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267018) {
            ctx->pc = 0x26715Cu;
            goto label_26715c;
        }
    }
    ctx->pc = 0x267020u;
label_267020:
    // 0x267020: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x267020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x267024: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x267024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x267028: 0xc099b66  jal         func_266D98
    ctx->pc = 0x267028u;
    SET_GPR_U32(ctx, 31, 0x267030u);
    ctx->pc = 0x26702Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267028u;
    // 0x26702c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266D98u, 0x267028u, 0x267030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267030u;
label_267030:
    // 0x267030: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x267030u;
    {
        const bool branch_taken_0x267030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267030u;
        // 0x267034: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267030) {
            ctx->pc = 0x267160u;
            goto label_267160;
        }
    }
    ctx->pc = 0x267038u;
label_267038:
    // 0x267038: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x267038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x26703c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x26703cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x267040: 0xc099b7e  jal         func_266DF8
    ctx->pc = 0x267040u;
    SET_GPR_U32(ctx, 31, 0x267048u);
    ctx->pc = 0x267044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267040u;
    // 0x267044: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DF8u, 0x267040u, 0x267048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267048u;
label_267048:
    // 0x267048: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x267048u;
    {
        const bool branch_taken_0x267048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267048u;
        // 0x26704c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267048) {
            ctx->pc = 0x267160u;
            goto label_267160;
        }
    }
    ctx->pc = 0x267050u;
label_267050:
    // 0x267050: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x267050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x267054: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x267054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x267058: 0xc099b76  jal         func_266DD8
    ctx->pc = 0x267058u;
    SET_GPR_U32(ctx, 31, 0x267060u);
    ctx->pc = 0x26705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267058u;
    // 0x26705c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DD8u, 0x267058u, 0x267060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267060u;
label_267060:
    // 0x267060: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x267060u;
    {
        const bool branch_taken_0x267060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267060u;
        // 0x267064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267060) {
            ctx->pc = 0x267160u;
            goto label_267160;
        }
    }
    ctx->pc = 0x267068u;
label_267068:
    // 0x267068: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x267068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x26706c: 0xc099b6e  jal         func_266DB8
    ctx->pc = 0x26706Cu;
    SET_GPR_U32(ctx, 31, 0x267074u);
    ctx->pc = 0x267070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26706Cu;
    // 0x267070: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DB8u, 0x26706Cu, 0x267074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267074u;
label_267074:
    // 0x267074: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x267074u;
    {
        const bool branch_taken_0x267074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267074u;
        // 0x267078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267074) {
            ctx->pc = 0x267160u;
            goto label_267160;
        }
    }
    ctx->pc = 0x26707Cu;
label_26707c:
    // 0x26707c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x26707cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x267080: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x267080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x267084: 0xc099b8a  jal         func_266E28
    ctx->pc = 0x267084u;
    SET_GPR_U32(ctx, 31, 0x26708Cu);
    ctx->pc = 0x267088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267084u;
    // 0x267088: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266E28u, 0x267084u, 0x26708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26708Cu;
label_26708c:
    // 0x26708c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x26708Cu;
    {
        const bool branch_taken_0x26708c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26708Cu;
        // 0x267090: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26708c) {
            ctx->pc = 0x26715Cu;
            goto label_26715c;
        }
    }
    ctx->pc = 0x267094u;
label_267094:
    // 0x267094: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x267094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x267098: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x267098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26709c: 0xc099ba2  jal         func_266E88
    ctx->pc = 0x26709Cu;
    SET_GPR_U32(ctx, 31, 0x2670A4u);
    ctx->pc = 0x2670A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26709Cu;
    // 0x2670a0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266E88u, 0x26709Cu, 0x2670A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670A4u;
label_2670a4:
    // 0x2670a4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2670A4u;
    {
        const bool branch_taken_0x2670a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2670A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670A4u;
        // 0x2670a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2670a4) {
            ctx->pc = 0x26715Cu;
            goto label_26715c;
        }
    }
    ctx->pc = 0x2670ACu;
label_2670ac:
    // 0x2670ac: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2670acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2670b0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2670b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2670b4: 0xc099b96  jal         func_266E58
    ctx->pc = 0x2670B4u;
    SET_GPR_U32(ctx, 31, 0x2670BCu);
    ctx->pc = 0x2670B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2670B4u;
    // 0x2670b8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266E58u, 0x2670B4u, 0x2670BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670BCu;
label_2670bc:
    // 0x2670bc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2670BCu;
    {
        const bool branch_taken_0x2670bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2670C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670BCu;
        // 0x2670c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2670bc) {
            ctx->pc = 0x26715Cu;
            goto label_26715c;
        }
    }
    ctx->pc = 0x2670C4u;
label_2670c4:
    // 0x2670c4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2670c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2670c8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2670c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2670cc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2670ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2670d0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2670d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2670d4: 0xc099b44  jal         func_266D10
    ctx->pc = 0x2670D4u;
    SET_GPR_U32(ctx, 31, 0x2670DCu);
    ctx->pc = 0x2670D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2670D4u;
    // 0x2670d8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266D10u, 0x2670D4u, 0x2670DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670DCu;
label_2670dc:
    // 0x2670dc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2670DCu;
    {
        const bool branch_taken_0x2670dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2670E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670DCu;
        // 0x2670e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2670dc) {
            ctx->pc = 0x26715Cu;
            goto label_26715c;
        }
    }
    ctx->pc = 0x2670E4u;
label_2670e4:
    // 0x2670e4: 0xc099b24  jal         func_266C90
    ctx->pc = 0x2670E4u;
    SET_GPR_U32(ctx, 31, 0x2670ECu);
    ctx->pc = 0x2670E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2670E4u;
    // 0x2670e8: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C90u, 0x2670E4u, 0x2670ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670ECu;
label_2670ec:
    // 0x2670ec: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2670ECu;
    {
        const bool branch_taken_0x2670ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2670F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670ECu;
        // 0x2670f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2670ec) {
            ctx->pc = 0x267160u;
            goto label_267160;
        }
    }
    ctx->pc = 0x2670F4u;
label_2670f4:
    // 0x2670f4: 0xc099b3a  jal         func_266CE8
    ctx->pc = 0x2670F4u;
    SET_GPR_U32(ctx, 31, 0x2670FCu);
    ctx->pc = 0x266CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266CE8u, 0x2670F4u, 0x2670FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670FCu;
label_2670fc:
    // 0x2670fc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2670FCu;
    {
        const bool branch_taken_0x2670fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670FCu;
        // 0x267100: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2670fc) {
            ctx->pc = 0x267160u;
            goto label_267160;
        }
    }
    ctx->pc = 0x267104u;
label_267104:
    // 0x267104: 0xc09976e  jal         func_265DB8
    ctx->pc = 0x267104u;
    SET_GPR_U32(ctx, 31, 0x26710Cu);
    ctx->pc = 0x265DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265DB8u, 0x267104u, 0x26710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26710Cu;
label_26710c:
    // 0x26710c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x26710Cu;
    {
        const bool branch_taken_0x26710c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26710Cu;
        // 0x267110: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26710c) {
            ctx->pc = 0x267160u;
            goto label_267160;
        }
    }
    ctx->pc = 0x267114u;
label_267114:
    // 0x267114: 0xc099296  jal         func_264A58
    ctx->pc = 0x267114u;
    SET_GPR_U32(ctx, 31, 0x26711Cu);
    ctx->pc = 0x267118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267114u;
    // 0x267118: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264A58u, 0x267114u, 0x26711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26711Cu;
label_26711c:
    // 0x26711c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x26711Cu;
    {
        const bool branch_taken_0x26711c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26711Cu;
        // 0x267120: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26711c) {
            ctx->pc = 0x267160u;
            goto label_267160;
        }
    }
    ctx->pc = 0x267124u;
label_267124:
    // 0x267124: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x267124u;
    SET_GPR_U32(ctx, 31, 0x26712Cu);
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x267124u, 0x26712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26712Cu;
label_26712c:
    // 0x26712c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x26712Cu;
    {
        const bool branch_taken_0x26712c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26712Cu;
        // 0x267130: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26712c) {
            ctx->pc = 0x26715Cu;
            goto label_26715c;
        }
    }
    ctx->pc = 0x267134u;
label_267134:
    // 0x267134: 0xc09949a  jal         func_265268
    ctx->pc = 0x267134u;
    SET_GPR_U32(ctx, 31, 0x26713Cu);
    ctx->pc = 0x265268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265268u, 0x267134u, 0x26713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26713Cu;
label_26713c:
    // 0x26713c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26713Cu;
    {
        const bool branch_taken_0x26713c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26713Cu;
        // 0x267140: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26713c) {
            ctx->pc = 0x267160u;
            goto label_267160;
        }
    }
    ctx->pc = 0x267144u;
label_267144:
    // 0x267144: 0xc099bc2  jal         func_266F08
    ctx->pc = 0x267144u;
    SET_GPR_U32(ctx, 31, 0x26714Cu);
    ctx->pc = 0x267148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267144u;
    // 0x267148: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266F08u, 0x267144u, 0x26714Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26714Cu;
label_26714c:
    // 0x26714c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26714Cu;
    {
        const bool branch_taken_0x26714c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26714Cu;
        // 0x267150: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26714c) {
            ctx->pc = 0x26715Cu;
            goto label_26715c;
        }
    }
    ctx->pc = 0x267154u;
label_267154:
    // 0x267154: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x267154u;
    {
        const bool branch_taken_0x267154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267154u;
        // 0x267158: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267154) {
            ctx->pc = 0x267160u;
            goto label_267160;
        }
    }
    ctx->pc = 0x26715Cu;
label_26715c:
    // 0x26715c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26715cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267160:
    // 0x267160: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x267160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267168: 0x3e00008  jr          $ra
    ctx->pc = 0x267168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267168u;
        // 0x26716c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267170u;
}
