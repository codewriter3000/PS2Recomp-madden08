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

// Function: FUN_004fa8e0
// Address: 0x4fa8e0 - 0x4fa9b0
void FUN_004fa8e0_0x4fa8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fa8e0_0x4fa8e0");
#endif

    switch (ctx->pc) {
        case 0x4fa928u: goto label_4fa928;
        case 0x4fa960u: goto label_4fa960;
        case 0x4fa98cu: goto label_4fa98c;
        default: break;
    }

    ctx->pc = 0x4fa8e0u;

    // 0x4fa8e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4fa8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4fa8e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4fa8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4fa8e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4fa8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4fa8ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fa8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa8f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4fa8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4fa8f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fa8f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fa8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fa8fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4fa8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4fa900: 0x8e32031c  lw          $s2, 0x31C($s1)
    ctx->pc = 0x4fa900u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4fa904: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x4fa904u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4fa908: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x4fa908u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x4fa90c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4FA90Cu;
    {
        const bool branch_taken_0x4fa90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA90Cu;
        // 0x4fa910: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa90c) {
            ctx->pc = 0x4FA978u;
            goto label_4fa978;
        }
    }
    ctx->pc = 0x4FA914u;
    // 0x4fa914: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x4fa914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x4fa918: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x4FA918u;
    {
        const bool branch_taken_0x4fa918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fa918) {
            ctx->pc = 0x4FA91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA918u;
            // 0x4fa91c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA97Cu;
            goto label_4fa97c;
        }
    }
    ctx->pc = 0x4FA920u;
    // 0x4fa920: 0xc13eabe  jal         func_4FAAF8
    ctx->pc = 0x4FA920u;
    SET_GPR_U32(ctx, 31, 0x4FA928u);
    ctx->pc = 0x4FAAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAAF8u, 0x4FA920u, 0x4FA928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA928u;
label_4fa928:
    // 0x4fa928: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fa928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa92c: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x4fa92cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4fa930: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4fa930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4fa934: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FA934u;
    {
        const bool branch_taken_0x4fa934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FA938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA934u;
        // 0x4fa938: 0x28820034  slti        $v0, $a0, 0x34 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)52) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa934) {
            ctx->pc = 0x4FA950u;
            goto label_4fa950;
        }
    }
    ctx->pc = 0x4FA93Cu;
    // 0x4fa93c: 0x28820038  slti        $v0, $a0, 0x38
    ctx->pc = 0x4fa93cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x4fa940: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FA940u;
    {
        const bool branch_taken_0x4fa940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fa940) {
            ctx->pc = 0x4FA958u;
            goto label_4fa958;
        }
    }
    ctx->pc = 0x4FA948u;
    // 0x4fa948: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4FA948u;
    {
        const bool branch_taken_0x4fa948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA948u;
        // 0x4fa94c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa948) {
            ctx->pc = 0x4FA97Cu;
            goto label_4fa97c;
        }
    }
    ctx->pc = 0x4FA950u;
label_4fa950:
    // 0x4fa950: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4FA950u;
    {
        const bool branch_taken_0x4fa950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa950) {
            ctx->pc = 0x4FA954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA950u;
            // 0x4fa954: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA97Cu;
            goto label_4fa97c;
        }
    }
    ctx->pc = 0x4FA958u;
label_4fa958:
    // 0x4fa958: 0xc13ea36  jal         func_4FA8D8
    ctx->pc = 0x4FA958u;
    SET_GPR_U32(ctx, 31, 0x4FA960u);
    ctx->pc = 0x4FA95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA958u;
    // 0x4fa95c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8D8u, 0x4FA958u, 0x4FA960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA960u;
label_4fa960:
    // 0x4fa960: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4fa960u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4fa964: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4fa964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4fa968: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x4fa968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4fa96c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4fa96cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4fa970: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA970u;
    {
        const bool branch_taken_0x4fa970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA970u;
        // 0x4fa974: 0x2038024  and         $s0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa970) {
            ctx->pc = 0x4FA97Cu;
            goto label_4fa97c;
        }
    }
    ctx->pc = 0x4FA978u;
label_4fa978:
    // 0x4fa978: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4fa978u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4fa97c:
    // 0x4fa97c: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FA97Cu;
    {
        const bool branch_taken_0x4fa97c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA97Cu;
        // 0x4fa980: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa97c) {
            ctx->pc = 0x4FA994u;
            goto label_4fa994;
        }
    }
    ctx->pc = 0x4FA984u;
    // 0x4fa984: 0xc13ea36  jal         func_4FA8D8
    ctx->pc = 0x4FA984u;
    SET_GPR_U32(ctx, 31, 0x4FA98Cu);
    ctx->pc = 0x4FA988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA984u;
    // 0x4fa988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8D8u, 0x4FA984u, 0x4FA98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA98Cu;
label_4fa98c:
    // 0x4fa98c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fa98cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa990: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4fa990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4fa994:
    // 0x4fa994: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4fa994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fa998: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4fa998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fa99c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4fa99cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fa9a0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4fa9a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fa9a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fa9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fa9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA9A8u;
        // 0x4fa9ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA9B0u;
}
