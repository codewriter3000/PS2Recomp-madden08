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

// Function: sub_00691010
// Address: 0x691010 - 0x691240
void sub_00691010_0x691010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691010_0x691010");
#endif

    switch (ctx->pc) {
        case 0x691054u: goto label_691054;
        case 0x691070u: goto label_691070;
        case 0x69108cu: goto label_69108c;
        case 0x6910a8u: goto label_6910a8;
        case 0x6910c4u: goto label_6910c4;
        case 0x6910e0u: goto label_6910e0;
        case 0x6910fcu: goto label_6910fc;
        case 0x69110cu: goto label_69110c;
        case 0x691128u: goto label_691128;
        case 0x691144u: goto label_691144;
        case 0x691160u: goto label_691160;
        case 0x69117cu: goto label_69117c;
        case 0x691198u: goto label_691198;
        case 0x6911b4u: goto label_6911b4;
        case 0x6911d0u: goto label_6911d0;
        case 0x6911ecu: goto label_6911ec;
        case 0x691208u: goto label_691208;
        case 0x691224u: goto label_691224;
        default: break;
    }

    ctx->pc = 0x691010u;

    // 0x691010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x691010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x691014: 0x3089ffff  andi        $t1, $a0, 0xFFFF
    ctx->pc = 0x691014u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x691018: 0x2d22001b  sltiu       $v0, $t1, 0x1B
    ctx->pc = 0x691018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x69101c: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x69101Cu;
    {
        const bool branch_taken_0x69101c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x691020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69101Cu;
        // 0x691020: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69101c) {
            ctx->pc = 0x69122Cu;
            goto label_69122c;
        }
    }
    ctx->pc = 0x691024u;
    // 0x691024: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x691024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x691028: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x691028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x69102c: 0x2442d930  addiu       $v0, $v0, -0x26D0
    ctx->pc = 0x69102cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957360));
    // 0x691030: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x691030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x691034: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x691034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x691038: 0x800008  jr          $a0
    ctx->pc = 0x691038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x691040u: goto label_691040;
            case 0x69105Cu: goto label_69105c;
            case 0x691078u: goto label_691078;
            case 0x691094u: goto label_691094;
            case 0x6910B0u: goto label_6910b0;
            case 0x6910CCu: goto label_6910cc;
            case 0x6910E8u: goto label_6910e8;
            case 0x691104u: goto label_691104;
            case 0x691114u: goto label_691114;
            case 0x691130u: goto label_691130;
            case 0x69114Cu: goto label_69114c;
            case 0x691168u: goto label_691168;
            case 0x691184u: goto label_691184;
            case 0x6911A0u: goto label_6911a0;
            case 0x6911BCu: goto label_6911bc;
            case 0x6911D8u: goto label_6911d8;
            case 0x6911F4u: goto label_6911f4;
            case 0x691210u: goto label_691210;
            case 0x69122Cu: goto label_69122c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691038u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x691040u;
label_691040:
    // 0x691040: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691044: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691048: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x691048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69104c: 0xc1a60a4  jal         func_698290
    ctx->pc = 0x69104Cu;
    SET_GPR_U32(ctx, 31, 0x691054u);
    ctx->pc = 0x691050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69104Cu;
    // 0x691050: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x698290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698290u, 0x69104Cu, 0x691054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691054u;
label_691054:
    // 0x691054: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x691054u;
    {
        const bool branch_taken_0x691054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691054u;
        // 0x691058: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691054) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x69105Cu;
label_69105c:
    // 0x69105c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69105cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691060: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691064: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x691064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691068: 0xc1a3ee6  jal         func_68FB98
    ctx->pc = 0x691068u;
    SET_GPR_U32(ctx, 31, 0x691070u);
    ctx->pc = 0x69106Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691068u;
    // 0x69106c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68FB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68FB98u, 0x691068u, 0x691070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691070u;
label_691070:
    // 0x691070: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x691070u;
    {
        const bool branch_taken_0x691070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691070u;
        // 0x691074: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691070) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x691078u;
label_691078:
    // 0x691078: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69107c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69107cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691080: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x691080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691084: 0xc1a3eb8  jal         func_68FAE0
    ctx->pc = 0x691084u;
    SET_GPR_U32(ctx, 31, 0x69108Cu);
    ctx->pc = 0x691088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691084u;
    // 0x691088: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68FAE0u, 0x691084u, 0x69108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69108Cu;
label_69108c:
    // 0x69108c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x69108Cu;
    {
        const bool branch_taken_0x69108c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69108Cu;
        // 0x691090: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69108c) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x691094u;
label_691094:
    // 0x691094: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691098: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69109c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69109cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6910a0: 0xc1a56f6  jal         func_695BD8
    ctx->pc = 0x6910A0u;
    SET_GPR_U32(ctx, 31, 0x6910A8u);
    ctx->pc = 0x6910A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6910A0u;
    // 0x6910a4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695BD8u, 0x6910A0u, 0x6910A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6910A8u;
label_6910a8:
    // 0x6910a8: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x6910A8u;
    {
        const bool branch_taken_0x6910a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6910ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6910A8u;
        // 0x6910ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6910a8) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x6910B0u;
label_6910b0:
    // 0x6910b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6910b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6910b4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6910b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6910b8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6910b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6910bc: 0xc1a450e  jal         func_691438
    ctx->pc = 0x6910BCu;
    SET_GPR_U32(ctx, 31, 0x6910C4u);
    ctx->pc = 0x6910C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6910BCu;
    // 0x6910c0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691438u, 0x6910BCu, 0x6910C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6910C4u;
label_6910c4:
    // 0x6910c4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x6910C4u;
    {
        const bool branch_taken_0x6910c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6910C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6910C4u;
        // 0x6910c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6910c4) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x6910CCu;
label_6910cc:
    // 0x6910cc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6910ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6910d0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6910d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6910d4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6910d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6910d8: 0xc1a3dd4  jal         func_68F750
    ctx->pc = 0x6910D8u;
    SET_GPR_U32(ctx, 31, 0x6910E0u);
    ctx->pc = 0x6910DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6910D8u;
    // 0x6910dc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68F750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F750u, 0x6910D8u, 0x6910E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6910E0u;
label_6910e0:
    // 0x6910e0: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x6910E0u;
    {
        const bool branch_taken_0x6910e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6910E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6910E0u;
        // 0x6910e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6910e0) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x6910E8u;
label_6910e8:
    // 0x6910e8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6910e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6910ec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6910ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6910f0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6910f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6910f4: 0xc1a3830  jal         func_68E0C0
    ctx->pc = 0x6910F4u;
    SET_GPR_U32(ctx, 31, 0x6910FCu);
    ctx->pc = 0x6910F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6910F4u;
    // 0x6910f8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E0C0u, 0x6910F4u, 0x6910FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6910FCu;
label_6910fc:
    // 0x6910fc: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x6910FCu;
    {
        const bool branch_taken_0x6910fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6910FCu;
        // 0x691100: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6910fc) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x691104u;
label_691104:
    // 0x691104: 0xc1a463c  jal         func_6918F0
    ctx->pc = 0x691104u;
    SET_GPR_U32(ctx, 31, 0x69110Cu);
    ctx->pc = 0x691108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691104u;
    // 0x691108: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6918F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6918F0u, 0x691104u, 0x69110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69110Cu;
label_69110c:
    // 0x69110c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x69110Cu;
    {
        const bool branch_taken_0x69110c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69110Cu;
        // 0x691110: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69110c) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x691114u;
label_691114:
    // 0x691114: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691118: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69111c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69111cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691120: 0xc1a4f08  jal         func_693C20
    ctx->pc = 0x691120u;
    SET_GPR_U32(ctx, 31, 0x691128u);
    ctx->pc = 0x691124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691120u;
    // 0x691124: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693C20u, 0x691120u, 0x691128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691128u;
label_691128:
    // 0x691128: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x691128u;
    {
        const bool branch_taken_0x691128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691128u;
        // 0x69112c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691128) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x691130u;
label_691130:
    // 0x691130: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691134: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691138: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x691138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69113c: 0xc1a4fca  jal         func_693F28
    ctx->pc = 0x69113Cu;
    SET_GPR_U32(ctx, 31, 0x691144u);
    ctx->pc = 0x691140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69113Cu;
    // 0x691140: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693F28u, 0x69113Cu, 0x691144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691144u;
label_691144:
    // 0x691144: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x691144u;
    {
        const bool branch_taken_0x691144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691144u;
        // 0x691148: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691144) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x69114Cu;
label_69114c:
    // 0x69114c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69114cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691150: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691154: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x691154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691158: 0xc1a50a8  jal         func_6942A0
    ctx->pc = 0x691158u;
    SET_GPR_U32(ctx, 31, 0x691160u);
    ctx->pc = 0x69115Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691158u;
    // 0x69115c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6942A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6942A0u, 0x691158u, 0x691160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691160u;
label_691160:
    // 0x691160: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x691160u;
    {
        const bool branch_taken_0x691160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691160u;
        // 0x691164: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691160) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x691168u;
label_691168:
    // 0x691168: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69116c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69116cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691170: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x691170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691174: 0xc1a43e4  jal         func_690F90
    ctx->pc = 0x691174u;
    SET_GPR_U32(ctx, 31, 0x69117Cu);
    ctx->pc = 0x691178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691174u;
    // 0x691178: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x690F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x690F90u, 0x691174u, 0x69117Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69117Cu;
label_69117c:
    // 0x69117c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x69117Cu;
    {
        const bool branch_taken_0x69117c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69117Cu;
        // 0x691180: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69117c) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x691184u;
label_691184:
    // 0x691184: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691188: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69118c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69118cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691190: 0xc1a4572  jal         func_6915C8
    ctx->pc = 0x691190u;
    SET_GPR_U32(ctx, 31, 0x691198u);
    ctx->pc = 0x691194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691190u;
    // 0x691194: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6915C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6915C8u, 0x691190u, 0x691198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691198u;
label_691198:
    // 0x691198: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x691198u;
    {
        const bool branch_taken_0x691198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691198u;
        // 0x69119c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691198) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x6911A0u;
label_6911a0:
    // 0x6911a0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6911a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6911a4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6911a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6911a8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6911a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6911ac: 0xc1a4620  jal         func_691880
    ctx->pc = 0x6911ACu;
    SET_GPR_U32(ctx, 31, 0x6911B4u);
    ctx->pc = 0x6911B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6911ACu;
    // 0x6911b0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691880u, 0x6911ACu, 0x6911B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6911B4u;
label_6911b4:
    // 0x6911b4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6911B4u;
    {
        const bool branch_taken_0x6911b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6911B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6911B4u;
        // 0x6911b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6911b4) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x6911BCu;
label_6911bc:
    // 0x6911bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6911bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6911c0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6911c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6911c4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6911c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6911c8: 0xc1a45ae  jal         func_6916B8
    ctx->pc = 0x6911C8u;
    SET_GPR_U32(ctx, 31, 0x6911D0u);
    ctx->pc = 0x6911CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6911C8u;
    // 0x6911cc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6916B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6916B8u, 0x6911C8u, 0x6911D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6911D0u;
label_6911d0:
    // 0x6911d0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6911D0u;
    {
        const bool branch_taken_0x6911d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6911D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6911D0u;
        // 0x6911d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6911d0) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x6911D8u;
label_6911d8:
    // 0x6911d8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6911d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6911dc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6911dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6911e0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6911e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6911e4: 0xc1a51bc  jal         func_6946F0
    ctx->pc = 0x6911E4u;
    SET_GPR_U32(ctx, 31, 0x6911ECu);
    ctx->pc = 0x6911E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6911E4u;
    // 0x6911e8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6946F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6946F0u, 0x6911E4u, 0x6911ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6911ECu;
label_6911ec:
    // 0x6911ec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6911ECu;
    {
        const bool branch_taken_0x6911ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6911F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6911ECu;
        // 0x6911f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6911ec) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x6911F4u;
label_6911f4:
    // 0x6911f4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6911f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6911f8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6911f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6911fc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6911fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691200: 0xc1ac034  jal         func_6B00D0
    ctx->pc = 0x691200u;
    SET_GPR_U32(ctx, 31, 0x691208u);
    ctx->pc = 0x691204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691200u;
    // 0x691204: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B00D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B00D0u, 0x691200u, 0x691208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691208u;
label_691208:
    // 0x691208: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x691208u;
    {
        const bool branch_taken_0x691208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691208u;
        // 0x69120c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691208) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x691210u;
label_691210:
    // 0x691210: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x691210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691214: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x691214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691218: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x691218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69121c: 0xc1a3f56  jal         func_68FD58
    ctx->pc = 0x69121Cu;
    SET_GPR_U32(ctx, 31, 0x691224u);
    ctx->pc = 0x691220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69121Cu;
    // 0x691220: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68FD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68FD58u, 0x69121Cu, 0x691224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691224u;
label_691224:
    // 0x691224: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x691224u;
    {
        const bool branch_taken_0x691224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691224u;
        // 0x691228: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691224) {
            ctx->pc = 0x691234u;
            goto label_691234;
        }
    }
    ctx->pc = 0x69122Cu;
label_69122c:
    // 0x69122c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x69122cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x691230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_691234:
    // 0x691234: 0x3e00008  jr          $ra
    ctx->pc = 0x691234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691234u;
        // 0x691238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69123Cu;
    // 0x69123c: 0x0  nop
    ctx->pc = 0x69123cu;
    // NOP
}
