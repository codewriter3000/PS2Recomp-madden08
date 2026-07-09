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

// Function: sub_006D6088
// Address: 0x6d6088 - 0x6d6198
void sub_006D6088_0x6d6088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D6088_0x6d6088");
#endif

    switch (ctx->pc) {
        case 0x6d60acu: goto label_6d60ac;
        case 0x6d60bcu: goto label_6d60bc;
        case 0x6d60dcu: goto label_6d60dc;
        case 0x6d60f0u: goto label_6d60f0;
        case 0x6d6100u: goto label_6d6100;
        case 0x6d6114u: goto label_6d6114;
        case 0x6d6124u: goto label_6d6124;
        case 0x6d6130u: goto label_6d6130;
        case 0x6d6148u: goto label_6d6148;
        case 0x6d6150u: goto label_6d6150;
        case 0x6d6160u: goto label_6d6160;
        case 0x6d6168u: goto label_6d6168;
        case 0x6d6178u: goto label_6d6178;
        default: break;
    }

    ctx->pc = 0x6d6088u;

    // 0x6d6088: 0x8382c17b  lb          $v0, -0x3E85($gp)
    ctx->pc = 0x6d6088u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951291)));
    // 0x6d608c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d608cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d6090: 0x8383c17c  lb          $v1, -0x3E84($gp)
    ctx->pc = 0x6d6090u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951292)));
    // 0x6d6094: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d6094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d6098: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6d6098u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6d609c: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6D609Cu;
    {
        const bool branch_taken_0x6d609c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D60A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D609Cu;
        // 0x6d60a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d609c) {
            ctx->pc = 0x6D6184u;
            goto label_6d6184;
        }
    }
    ctx->pc = 0x6D60A4u;
    // 0x6d60a4: 0xc1b5a32  jal         func_6D68C8
    ctx->pc = 0x6D60A4u;
    SET_GPR_U32(ctx, 31, 0x6D60ACu);
    ctx->pc = 0x6D68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D68C8u, 0x6D60A4u, 0x6D60ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D60ACu;
label_6d60ac:
    // 0x6d60ac: 0x9784c178  lhu         $a0, -0x3E88($gp)
    ctx->pc = 0x6d60acu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294951288)));
    // 0x6d60b0: 0x8f85c16c  lw          $a1, -0x3E94($gp)
    ctx->pc = 0x6d60b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951276)));
    // 0x6d60b4: 0xc16a3d2  jal         func_5A8F48
    ctx->pc = 0x6D60B4u;
    SET_GPR_U32(ctx, 31, 0x6D60BCu);
    ctx->pc = 0x6D60B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D60B4u;
    // 0x6d60b8: 0x9386c180  lbu         $a2, -0x3E80($gp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8F48u, 0x6D60B4u, 0x6D60BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D60BCu;
label_6d60bc:
    // 0x6d60bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d60bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d60c0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D60C0u;
    {
        const bool branch_taken_0x6d60c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D60C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D60C0u;
        // 0x6d60c4: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d60c0) {
            ctx->pc = 0x6D60DCu;
            goto label_6d60dc;
        }
    }
    ctx->pc = 0x6D60C8u;
    // 0x6d60c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6d60c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d60cc: 0x24a5a6b8  addiu       $a1, $a1, -0x5948
    ctx->pc = 0x6d60ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944440));
    // 0x6d60d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6d60d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d60d4: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6D60D4u;
    SET_GPR_U32(ctx, 31, 0x6D60DCu);
    ctx->pc = 0x6D60D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D60D4u;
    // 0x6d60d8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6D60D4u, 0x6D60DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D60DCu;
label_6d60dc:
    // 0x6d60dc: 0x8f84c158  lw          $a0, -0x3EA8($gp)
    ctx->pc = 0x6d60dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951256)));
    // 0x6d60e0: 0x9785c178  lhu         $a1, -0x3E88($gp)
    ctx->pc = 0x6d60e0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294951288)));
    // 0x6d60e4: 0x8f86c16c  lw          $a2, -0x3E94($gp)
    ctx->pc = 0x6d60e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951276)));
    // 0x6d60e8: 0xc16a34c  jal         func_5A8D30
    ctx->pc = 0x6D60E8u;
    SET_GPR_U32(ctx, 31, 0x6D60F0u);
    ctx->pc = 0x6D60ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D60E8u;
    // 0x6d60ec: 0x9387c180  lbu         $a3, -0x3E80($gp) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8D30u, 0x6D60E8u, 0x6D60F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D60F0u;
label_6d60f0:
    // 0x6d60f0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D60F0u;
    {
        const bool branch_taken_0x6d60f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D60F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D60F0u;
        // 0x6d60f4: 0x9382c180  lbu         $v0, -0x3E80($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d60f0) {
            ctx->pc = 0x6D6104u;
            goto label_6d6104;
        }
    }
    ctx->pc = 0x6D60F8u;
    // 0x6d60f8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6D60F8u;
    SET_GPR_U32(ctx, 31, 0x6D6100u);
    ctx->pc = 0x6D60FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D60F8u;
    // 0x6d60fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6D60F8u, 0x6D6100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6100u;
label_6d6100:
    // 0x6d6100: 0x9382c180  lbu         $v0, -0x3E80($gp)
    ctx->pc = 0x6d6100u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
label_6d6104:
    // 0x6d6104: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D6104u;
    {
        const bool branch_taken_0x6d6104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6104u;
        // 0x6d6108: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6104) {
            ctx->pc = 0x6D611Cu;
            goto label_6d611c;
        }
    }
    ctx->pc = 0x6D610Cu;
    // 0x6d610c: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6D610Cu;
    SET_GPR_U32(ctx, 31, 0x6D6114u);
    ctx->pc = 0x6D6110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D610Cu;
    // 0x6d6110: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6D610Cu, 0x6D6114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6114u;
label_6d6114:
    // 0x6d6114: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D6114u;
    {
        const bool branch_taken_0x6d6114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6114u;
        // 0x6d6118: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6114) {
            ctx->pc = 0x6D6128u;
            goto label_6d6128;
        }
    }
    ctx->pc = 0x6D611Cu;
label_6d611c:
    // 0x6d611c: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6D611Cu;
    SET_GPR_U32(ctx, 31, 0x6D6124u);
    ctx->pc = 0x6D6120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D611Cu;
    // 0x6d6120: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6D611Cu, 0x6D6124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6124u;
label_6d6124:
    // 0x6d6124: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6124u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
label_6d6128:
    // 0x6d6128: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x6D6128u;
    SET_GPR_U32(ctx, 31, 0x6D6130u);
    ctx->pc = 0x6D612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6128u;
    // 0x6d612c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x6D6128u, 0x6D6130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6130u;
label_6d6130:
    // 0x6d6130: 0x9387c17e  lbu         $a3, -0x3E82($gp)
    ctx->pc = 0x6d6130u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d6134: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d6134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6138: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6138u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d613c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d613cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6140: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6D6140u;
    SET_GPR_U32(ctx, 31, 0x6D6148u);
    ctx->pc = 0x6D6144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6140u;
    // 0x6d6144: 0x2ce70001  sltiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6D6140u, 0x6D6148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6148u;
label_6d6148:
    // 0x6d6148: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D6148u;
    {
        const bool branch_taken_0x6d6148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d6148) {
            ctx->pc = 0x6D6160u;
            goto label_6d6160;
        }
    }
    ctx->pc = 0x6D6150u;
label_6d6150:
    // 0x6d6150: 0x9385c17e  lbu         $a1, -0x3E82($gp)
    ctx->pc = 0x6d6150u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d6154: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6154u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d6158: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6D6158u;
    SET_GPR_U32(ctx, 31, 0x6D6160u);
    ctx->pc = 0x6D615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6158u;
    // 0x6d615c: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6D6158u, 0x6D6160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6160u;
label_6d6160:
    // 0x6d6160: 0xc16acd0  jal         func_5AB340
    ctx->pc = 0x6D6160u;
    SET_GPR_U32(ctx, 31, 0x6D6168u);
    ctx->pc = 0x6D6164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6160u;
    // 0x6d6164: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB340u, 0x6D6160u, 0x6D6168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6168u;
label_6d6168:
    // 0x6d6168: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D6168u;
    {
        const bool branch_taken_0x6d6168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6168u;
        // 0x6d616c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6168) {
            ctx->pc = 0x6D6180u;
            goto label_6d6180;
        }
    }
    ctx->pc = 0x6D6170u;
    // 0x6d6170: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6D6170u;
    SET_GPR_U32(ctx, 31, 0x6D6178u);
    ctx->pc = 0x6D6174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6170u;
    // 0x6d6174: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6D6170u, 0x6D6178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6178u;
label_6d6178:
    // 0x6d6178: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6D6178u;
    {
        const bool branch_taken_0x6d6178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6178u;
        // 0x6d617c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6178) {
            ctx->pc = 0x6D6150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d6150;
        }
    }
    ctx->pc = 0x6D6180u;
label_6d6180:
    // 0x6d6180: 0xa382c17f  sb          $v0, -0x3E81($gp)
    ctx->pc = 0x6d6180u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951295), (uint8_t)GPR_U32(ctx, 2));
label_6d6184:
    // 0x6d6184: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d6184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d6188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d6188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d618c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D618Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D6190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D618Cu;
        // 0x6d6190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D618Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D6194u;
    // 0x6d6194: 0x0  nop
    ctx->pc = 0x6d6194u;
    // NOP
}
