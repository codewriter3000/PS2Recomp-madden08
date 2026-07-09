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

// Function: FUN_0044f940
// Address: 0x44f940 - 0x44fa18
void FUN_0044f940_0x44f940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044f940_0x44f940");
#endif

    switch (ctx->pc) {
        case 0x44f968u: goto label_44f968;
        case 0x44f970u: goto label_44f970;
        case 0x44f98cu: goto label_44f98c;
        case 0x44f9a0u: goto label_44f9a0;
        case 0x44f9b4u: goto label_44f9b4;
        case 0x44f9c8u: goto label_44f9c8;
        case 0x44f9dcu: goto label_44f9dc;
        case 0x44f9e4u: goto label_44f9e4;
        case 0x44f9ecu: goto label_44f9ec;
        case 0x44f9f4u: goto label_44f9f4;
        case 0x44f9fcu: goto label_44f9fc;
        case 0x44fa04u: goto label_44fa04;
        default: break;
    }

    ctx->pc = 0x44f940u;

    // 0x44f940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44f940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44f944: 0x8f831438  lw          $v1, 0x1438($gp)
    ctx->pc = 0x44f944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    // 0x44f948: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44f948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44f94c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44f94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44f950: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x44f950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44f954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44f954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44f958: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x44f958u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x44f95c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x44f95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x44f960: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x44f960u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x44f964: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x44f964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_44f968:
    // 0x44f968: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x44F968u;
    SET_GPR_U32(ctx, 31, 0x44F970u);
    ctx->pc = 0x44F96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F968u;
    // 0x44f96c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x44F968u, 0x44F970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F970u;
label_44f970:
    // 0x44f970: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x44f970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x44f974: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x44f974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x44f978: 0x0  nop
    ctx->pc = 0x44f978u;
    // NOP
    // 0x44f97c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x44F97Cu;
    {
        const bool branch_taken_0x44f97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F97Cu;
        // 0x44f980: 0x2112021  addu        $a0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f97c) {
            ctx->pc = 0x44F968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44f968;
        }
    }
    ctx->pc = 0x44F984u;
    // 0x44f984: 0xc15709a  jal         func_55C268
    ctx->pc = 0x44F984u;
    SET_GPR_U32(ctx, 31, 0x44F98Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x44F984u, 0x44F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F98Cu;
label_44f98c:
    // 0x44f98c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x44f98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x44f990: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x44F990u;
    {
        const bool branch_taken_0x44f990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44f990) {
            ctx->pc = 0x44F9ECu;
            goto label_44f9ec;
        }
    }
    ctx->pc = 0x44F998u;
    // 0x44f998: 0xc15709a  jal         func_55C268
    ctx->pc = 0x44F998u;
    SET_GPR_U32(ctx, 31, 0x44F9A0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x44F998u, 0x44F9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9A0u;
label_44f9a0:
    // 0x44f9a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x44f9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x44f9a4: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x44F9A4u;
    {
        const bool branch_taken_0x44f9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44f9a4) {
            ctx->pc = 0x44F9D4u;
            goto label_44f9d4;
        }
    }
    ctx->pc = 0x44F9ACu;
    // 0x44f9ac: 0xc15709a  jal         func_55C268
    ctx->pc = 0x44F9ACu;
    SET_GPR_U32(ctx, 31, 0x44F9B4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x44F9ACu, 0x44F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9B4u;
label_44f9b4:
    // 0x44f9b4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x44f9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x44f9b8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x44F9B8u;
    {
        const bool branch_taken_0x44f9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44f9b8) {
            ctx->pc = 0x44F9D4u;
            goto label_44f9d4;
        }
    }
    ctx->pc = 0x44F9C0u;
    // 0x44f9c0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x44F9C0u;
    SET_GPR_U32(ctx, 31, 0x44F9C8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x44F9C0u, 0x44F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9C8u;
label_44f9c8:
    // 0x44f9c8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x44f9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x44f9cc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44F9CCu;
    {
        const bool branch_taken_0x44f9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x44f9cc) {
            ctx->pc = 0x44F9DCu;
            goto label_44f9dc;
        }
    }
    ctx->pc = 0x44F9D4u;
label_44f9d4:
    // 0x44f9d4: 0xc1bac44  jal         func_6EB110
    ctx->pc = 0x44F9D4u;
    SET_GPR_U32(ctx, 31, 0x44F9DCu);
    ctx->pc = 0x6EB110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB110u, 0x44F9D4u, 0x44F9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9DCu;
label_44f9dc:
    // 0x44f9dc: 0xc151f72  jal         func_547DC8
    ctx->pc = 0x44F9DCu;
    SET_GPR_U32(ctx, 31, 0x44F9E4u);
    ctx->pc = 0x547DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547DC8u, 0x44F9DCu, 0x44F9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9E4u;
label_44f9e4:
    // 0x44f9e4: 0xc1a54a2  jal         func_695288
    ctx->pc = 0x44F9E4u;
    SET_GPR_U32(ctx, 31, 0x44F9ECu);
    ctx->pc = 0x44F9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F9E4u;
    // 0x44f9e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695288u, 0x44F9E4u, 0x44F9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9ECu;
label_44f9ec:
    // 0x44f9ec: 0xc164d0a  jal         func_593428
    ctx->pc = 0x44F9ECu;
    SET_GPR_U32(ctx, 31, 0x44F9F4u);
    ctx->pc = 0x44F9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F9ECu;
    // 0x44f9f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593428u, 0x44F9ECu, 0x44F9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9F4u;
label_44f9f4:
    // 0x44f9f4: 0xc113a30  jal         func_44E8C0
    ctx->pc = 0x44F9F4u;
    SET_GPR_U32(ctx, 31, 0x44F9FCu);
    ctx->pc = 0x44F9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F9F4u;
    // 0x44f9f8: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E8C0u, 0x44F9F4u, 0x44F9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9FCu;
label_44f9fc:
    // 0x44f9fc: 0xc1f597a  jal         func_7D65E8
    ctx->pc = 0x44F9FCu;
    SET_GPR_U32(ctx, 31, 0x44FA04u);
    ctx->pc = 0x44FA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F9FCu;
    // 0x44fa00: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D65E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D65E8u, 0x44F9FCu, 0x44FA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FA04u;
label_44fa04:
    // 0x44fa04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44fa04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44fa08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44fa08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44fa0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44fa0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44fa10: 0x3e00008  jr          $ra
    ctx->pc = 0x44FA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA10u;
        // 0x44fa14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FA18u;
}
