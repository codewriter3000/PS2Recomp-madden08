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

// Function: sub_00756FF8
// Address: 0x756ff8 - 0x757270
void sub_00756FF8_0x756ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00756FF8_0x756ff8");
#endif

    switch (ctx->pc) {
        case 0x757048u: goto label_757048;
        case 0x757058u: goto label_757058;
        case 0x757064u: goto label_757064;
        case 0x757070u: goto label_757070;
        case 0x757084u: goto label_757084;
        case 0x757090u: goto label_757090;
        case 0x75709cu: goto label_75709c;
        case 0x7570a8u: goto label_7570a8;
        case 0x7570c0u: goto label_7570c0;
        case 0x7570d0u: goto label_7570d0;
        case 0x7570e0u: goto label_7570e0;
        case 0x7570f0u: goto label_7570f0;
        case 0x75710cu: goto label_75710c;
        case 0x75711cu: goto label_75711c;
        case 0x75712cu: goto label_75712c;
        case 0x75713cu: goto label_75713c;
        case 0x757154u: goto label_757154;
        case 0x757160u: goto label_757160;
        case 0x75716cu: goto label_75716c;
        case 0x757178u: goto label_757178;
        case 0x757188u: goto label_757188;
        case 0x757194u: goto label_757194;
        case 0x7571acu: goto label_7571ac;
        case 0x7571bcu: goto label_7571bc;
        case 0x7571ccu: goto label_7571cc;
        case 0x7571dcu: goto label_7571dc;
        case 0x7571ecu: goto label_7571ec;
        case 0x757204u: goto label_757204;
        case 0x757214u: goto label_757214;
        case 0x757224u: goto label_757224;
        case 0x757234u: goto label_757234;
        case 0x757244u: goto label_757244;
        default: break;
    }

    ctx->pc = 0x756ff8u;

    // 0x756ff8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x756ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x756ffc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x756ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x757000: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x757000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x757004: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x757004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x757008: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x757008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75700c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x75700cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x757010: 0x2630038c  addiu       $s0, $s1, 0x38C
    ctx->pc = 0x757010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 908));
    // 0x757014: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x757014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x757018: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x757018u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75701c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75701cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x757020: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x757020u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757024: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x757024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x757028: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x757028u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75702c: 0x12400046  beqz        $s2, . + 4 + (0x46 << 2)
    ctx->pc = 0x75702Cu;
    {
        const bool branch_taken_0x75702c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x757030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75702Cu;
        // 0x757030: 0x9234076a  lbu         $s4, 0x76A($s1) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1898)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75702c) {
            ctx->pc = 0x757148u;
            goto label_757148;
        }
    }
    ctx->pc = 0x757034u;
    // 0x757034: 0x8e250754  lw          $a1, 0x754($s1)
    ctx->pc = 0x757034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1876)));
    // 0x757038: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x757038u;
    {
        const bool branch_taken_0x757038 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x757038) {
            ctx->pc = 0x75703Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757038u;
            // 0x75703c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x757050u;
            goto label_757050;
        }
    }
    ctx->pc = 0x757040u;
    // 0x757040: 0xc205436  jal         func_8150D8
    ctx->pc = 0x757040u;
    SET_GPR_U32(ctx, 31, 0x757048u);
    ctx->pc = 0x757044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757040u;
    // 0x757044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x757040u, 0x757048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757048u;
label_757048:
    // 0x757048: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x757048u;
    {
        const bool branch_taken_0x757048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757048u;
        // 0x75704c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757048) {
            ctx->pc = 0x757068u;
            goto label_757068;
        }
    }
    ctx->pc = 0x757050u;
label_757050:
    // 0x757050: 0xc205436  jal         func_8150D8
    ctx->pc = 0x757050u;
    SET_GPR_U32(ctx, 31, 0x757058u);
    ctx->pc = 0x757054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757050u;
    // 0x757054: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x757050u, 0x757058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757058u;
label_757058:
    // 0x757058: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x757058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75705c: 0xc205426  jal         func_815098
    ctx->pc = 0x75705Cu;
    SET_GPR_U32(ctx, 31, 0x757064u);
    ctx->pc = 0x757060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75705Cu;
    // 0x757060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x75705Cu, 0x757064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757064u;
label_757064:
    // 0x757064: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_757068:
    // 0x757068: 0xc205686  jal         func_815A18
    ctx->pc = 0x757068u;
    SET_GPR_U32(ctx, 31, 0x757070u);
    ctx->pc = 0x75706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757068u;
    // 0x75706c: 0x262506dc  addiu       $a1, $s1, 0x6DC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x757068u, 0x757070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757070u;
label_757070:
    // 0x757070: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x757070u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x757074: 0x26260714  addiu       $a2, $s1, 0x714
    ctx->pc = 0x757074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1812));
    // 0x757078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75707c: 0xc20569a  jal         func_815A68
    ctx->pc = 0x75707Cu;
    SET_GPR_U32(ctx, 31, 0x757084u);
    ctx->pc = 0x757080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75707Cu;
    // 0x757080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x75707Cu, 0x757084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757084u;
label_757084:
    // 0x757084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757088: 0xc20573c  jal         func_815CF0
    ctx->pc = 0x757088u;
    SET_GPR_U32(ctx, 31, 0x757090u);
    ctx->pc = 0x75708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757088u;
    // 0x75708c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815CF0u, 0x757088u, 0x757090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757090u;
label_757090:
    // 0x757090: 0x26250110  addiu       $a1, $s1, 0x110
    ctx->pc = 0x757090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
    // 0x757094: 0xc205688  jal         func_815A20
    ctx->pc = 0x757094u;
    SET_GPR_U32(ctx, 31, 0x75709Cu);
    ctx->pc = 0x757098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757094u;
    // 0x757098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A20u, 0x757094u, 0x75709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75709Cu;
label_75709c:
    // 0x75709c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75709cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7570a0: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x7570A0u;
    SET_GPR_U32(ctx, 31, 0x7570A8u);
    ctx->pc = 0x7570A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7570A0u;
    // 0x7570a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x7570A0u, 0x7570A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7570A8u;
label_7570a8:
    // 0x7570a8: 0x16800014  bnez        $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x7570A8u;
    {
        const bool branch_taken_0x7570a8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x7570ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7570A8u;
        // 0x7570ac: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7570a8) {
            ctx->pc = 0x7570FCu;
            goto label_7570fc;
        }
    }
    ctx->pc = 0x7570B0u;
    // 0x7570b0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7570b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7570b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7570b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7570b8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7570B8u;
    SET_GPR_U32(ctx, 31, 0x7570C0u);
    ctx->pc = 0x7570BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7570B8u;
    // 0x7570bc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7570B8u, 0x7570C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7570C0u;
label_7570c0:
    // 0x7570c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7570c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7570c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7570c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7570c8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7570C8u;
    SET_GPR_U32(ctx, 31, 0x7570D0u);
    ctx->pc = 0x7570CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7570C8u;
    // 0x7570cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7570C8u, 0x7570D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7570D0u;
label_7570d0:
    // 0x7570d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7570d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7570d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7570d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7570d8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7570D8u;
    SET_GPR_U32(ctx, 31, 0x7570E0u);
    ctx->pc = 0x7570DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7570D8u;
    // 0x7570dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7570D8u, 0x7570E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7570E0u;
label_7570e0:
    // 0x7570e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7570e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7570e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7570e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7570e8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7570E8u;
    SET_GPR_U32(ctx, 31, 0x7570F0u);
    ctx->pc = 0x7570ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7570E8u;
    // 0x7570ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7570E8u, 0x7570F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7570F0u;
label_7570f0:
    // 0x7570f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7570f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7570f4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x7570F4u;
    {
        const bool branch_taken_0x7570f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7570F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7570F4u;
        // 0x7570f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7570f4) {
            ctx->pc = 0x7571E4u;
            goto label_7571e4;
        }
    }
    ctx->pc = 0x7570FCu;
label_7570fc:
    // 0x7570fc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7570fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x757100: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757104: 0xc204702  jal         func_811C08
    ctx->pc = 0x757104u;
    SET_GPR_U32(ctx, 31, 0x75710Cu);
    ctx->pc = 0x757108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757104u;
    // 0x757108: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x757104u, 0x75710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75710Cu;
label_75710c:
    // 0x75710c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75710cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757110: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x757110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x757114: 0xc204702  jal         func_811C08
    ctx->pc = 0x757114u;
    SET_GPR_U32(ctx, 31, 0x75711Cu);
    ctx->pc = 0x757118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757114u;
    // 0x757118: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x757114u, 0x75711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75711Cu;
label_75711c:
    // 0x75711c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75711cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757120: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x757120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757124: 0xc204702  jal         func_811C08
    ctx->pc = 0x757124u;
    SET_GPR_U32(ctx, 31, 0x75712Cu);
    ctx->pc = 0x757128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757124u;
    // 0x757128: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x757124u, 0x75712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75712Cu;
label_75712c:
    // 0x75712c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75712cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757130: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x757130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x757134: 0xc204702  jal         func_811C08
    ctx->pc = 0x757134u;
    SET_GPR_U32(ctx, 31, 0x75713Cu);
    ctx->pc = 0x757138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757134u;
    // 0x757138: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x757134u, 0x75713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75713Cu;
label_75713c:
    // 0x75713c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75713cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757140: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x757140u;
    {
        const bool branch_taken_0x757140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x757144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757140u;
        // 0x757144: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757140) {
            ctx->pc = 0x7571E4u;
            goto label_7571e4;
        }
    }
    ctx->pc = 0x757148u;
label_757148:
    // 0x757148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75714c: 0xc205436  jal         func_8150D8
    ctx->pc = 0x75714Cu;
    SET_GPR_U32(ctx, 31, 0x757154u);
    ctx->pc = 0x757150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75714Cu;
    // 0x757150: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8150D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8150D8u, 0x75714Cu, 0x757154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757154u;
label_757154:
    // 0x757154: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x757154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757158: 0xc205426  jal         func_815098
    ctx->pc = 0x757158u;
    SET_GPR_U32(ctx, 31, 0x757160u);
    ctx->pc = 0x75715Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757158u;
    // 0x75715c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x757158u, 0x757160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757160u;
label_757160:
    // 0x757160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757164: 0xc205688  jal         func_815A20
    ctx->pc = 0x757164u;
    SET_GPR_U32(ctx, 31, 0x75716Cu);
    ctx->pc = 0x757168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757164u;
    // 0x757168: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A20u, 0x757164u, 0x75716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75716Cu;
label_75716c:
    // 0x75716c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75716cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757170: 0xc205686  jal         func_815A18
    ctx->pc = 0x757170u;
    SET_GPR_U32(ctx, 31, 0x757178u);
    ctx->pc = 0x757174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757170u;
    // 0x757174: 0x262506f0  addiu       $a1, $s1, 0x6F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x757170u, 0x757178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757178u;
label_757178:
    // 0x757178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75717c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75717cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757180: 0xc20569a  jal         func_815A68
    ctx->pc = 0x757180u;
    SET_GPR_U32(ctx, 31, 0x757188u);
    ctx->pc = 0x757184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757180u;
    // 0x757184: 0x26260704  addiu       $a2, $s1, 0x704 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x757180u, 0x757188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757188u;
label_757188:
    // 0x757188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75718c: 0xc20573c  jal         func_815CF0
    ctx->pc = 0x75718Cu;
    SET_GPR_U32(ctx, 31, 0x757194u);
    ctx->pc = 0x757190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75718Cu;
    // 0x757190: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815CF0u, 0x75718Cu, 0x757194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757194u;
label_757194:
    // 0x757194: 0x16800017  bnez        $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x757194u;
    {
        const bool branch_taken_0x757194 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x757198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757194u;
        // 0x757198: 0x263003a4  addiu       $s0, $s1, 0x3A4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 932));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757194) {
            ctx->pc = 0x7571F4u;
            goto label_7571f4;
        }
    }
    ctx->pc = 0x75719Cu;
    // 0x75719c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x75719cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7571a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7571a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7571a4: 0xc204702  jal         func_811C08
    ctx->pc = 0x7571A4u;
    SET_GPR_U32(ctx, 31, 0x7571ACu);
    ctx->pc = 0x7571A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7571A4u;
    // 0x7571a8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7571A4u, 0x7571ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7571ACu;
label_7571ac:
    // 0x7571ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7571acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7571b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7571b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7571b4: 0xc204702  jal         func_811C08
    ctx->pc = 0x7571B4u;
    SET_GPR_U32(ctx, 31, 0x7571BCu);
    ctx->pc = 0x7571B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7571B4u;
    // 0x7571b8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7571B4u, 0x7571BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7571BCu;
label_7571bc:
    // 0x7571bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7571bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7571c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7571c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7571c4: 0xc204702  jal         func_811C08
    ctx->pc = 0x7571C4u;
    SET_GPR_U32(ctx, 31, 0x7571CCu);
    ctx->pc = 0x7571C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7571C4u;
    // 0x7571c8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7571C4u, 0x7571CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7571CCu;
label_7571cc:
    // 0x7571cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7571ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7571d0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7571d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7571d4: 0xc204702  jal         func_811C08
    ctx->pc = 0x7571D4u;
    SET_GPR_U32(ctx, 31, 0x7571DCu);
    ctx->pc = 0x7571D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7571D4u;
    // 0x7571d8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7571D4u, 0x7571DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7571DCu;
label_7571dc:
    // 0x7571dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7571dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7571e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7571e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7571e4:
    // 0x7571e4: 0xc204702  jal         func_811C08
    ctx->pc = 0x7571E4u;
    SET_GPR_U32(ctx, 31, 0x7571ECu);
    ctx->pc = 0x7571E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7571E4u;
    // 0x7571e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7571E4u, 0x7571ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7571ECu;
label_7571ec:
    // 0x7571ec: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7571ECu;
    {
        const bool branch_taken_0x7571ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7571F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7571ECu;
        // 0x7571f0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7571ec) {
            ctx->pc = 0x757248u;
            goto label_757248;
        }
    }
    ctx->pc = 0x7571F4u;
label_7571f4:
    // 0x7571f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7571f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7571f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7571f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7571fc: 0xc204702  jal         func_811C08
    ctx->pc = 0x7571FCu;
    SET_GPR_U32(ctx, 31, 0x757204u);
    ctx->pc = 0x757200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7571FCu;
    // 0x757200: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7571FCu, 0x757204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757204u;
label_757204:
    // 0x757204: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757208: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x757208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75720c: 0xc204702  jal         func_811C08
    ctx->pc = 0x75720Cu;
    SET_GPR_U32(ctx, 31, 0x757214u);
    ctx->pc = 0x757210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75720Cu;
    // 0x757210: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x75720Cu, 0x757214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757214u;
label_757214:
    // 0x757214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757218: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x757218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75721c: 0xc204702  jal         func_811C08
    ctx->pc = 0x75721Cu;
    SET_GPR_U32(ctx, 31, 0x757224u);
    ctx->pc = 0x757220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75721Cu;
    // 0x757220: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x75721Cu, 0x757224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757224u;
label_757224:
    // 0x757224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757228: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x757228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x75722c: 0xc204702  jal         func_811C08
    ctx->pc = 0x75722Cu;
    SET_GPR_U32(ctx, 31, 0x757234u);
    ctx->pc = 0x757230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75722Cu;
    // 0x757230: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x75722Cu, 0x757234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757234u;
label_757234:
    // 0x757234: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757238: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x757238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x75723c: 0xc204702  jal         func_811C08
    ctx->pc = 0x75723Cu;
    SET_GPR_U32(ctx, 31, 0x757244u);
    ctx->pc = 0x757240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75723Cu;
    // 0x757240: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x75723Cu, 0x757244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757244u;
label_757244:
    // 0x757244: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x757244u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_757248:
    // 0x757248: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x757248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x75724c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x75724cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x757250: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x757250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x757254: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x757254u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x757258: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x757258u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75725c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x75725cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x757260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x757260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x757264: 0x3e00008  jr          $ra
    ctx->pc = 0x757264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x757268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757264u;
        // 0x757268: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x757264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75726Cu;
    // 0x75726c: 0x0  nop
    ctx->pc = 0x75726cu;
    // NOP
}
