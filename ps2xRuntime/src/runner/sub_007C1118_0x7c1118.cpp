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

// Function: sub_007C1118
// Address: 0x7c1118 - 0x7c11b8
void sub_007C1118_0x7c1118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C1118_0x7c1118");
#endif

    switch (ctx->pc) {
        case 0x7c1138u: goto label_7c1138;
        case 0x7c1158u: goto label_7c1158;
        case 0x7c1168u: goto label_7c1168;
        case 0x7c1170u: goto label_7c1170;
        case 0x7c1178u: goto label_7c1178;
        case 0x7c1180u: goto label_7c1180;
        case 0x7c118cu: goto label_7c118c;
        case 0x7c1198u: goto label_7c1198;
        case 0x7c11a0u: goto label_7c11a0;
        case 0x7c11a8u: goto label_7c11a8;
        default: break;
    }

    ctx->pc = 0x7c1118u;

    // 0x7c1118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c1118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c111c: 0x8f821c28  lw          $v0, 0x1C28($gp)
    ctx->pc = 0x7c111cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7208)));
    // 0x7c1120: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7C1120u;
    {
        const bool branch_taken_0x7c1120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1120u;
        // 0x7c1124: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1120) {
            ctx->pc = 0x7C114Cu;
            goto label_7c114c;
        }
    }
    ctx->pc = 0x7C1128u;
    // 0x7c1128: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x7c1128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x7c112c: 0x8f821c24  lw          $v0, 0x1C24($gp)
    ctx->pc = 0x7c112cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7204)));
    // 0x7c1130: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C1130u;
    {
        const bool branch_taken_0x7c1130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C1134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1130u;
        // 0x7c1134: 0x34639680  ori         $v1, $v1, 0x9680 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)38528);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1130) {
            ctx->pc = 0x7C114Cu;
            goto label_7c114c;
        }
    }
    ctx->pc = 0x7C1138u;
label_7c1138:
    // 0x7c1138: 0x8f821c24  lw          $v0, 0x1C24($gp)
    ctx->pc = 0x7c1138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7204)));
    // 0x7c113c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C113Cu;
    {
        const bool branch_taken_0x7c113c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C1140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C113Cu;
        // 0x7c1140: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c113c) {
            ctx->pc = 0x7C114Cu;
            goto label_7c114c;
        }
    }
    ctx->pc = 0x7C1144u;
    // 0x7c1144: 0x1c60fffc  bgtz        $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7C1144u;
    {
        const bool branch_taken_0x7c1144 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x7c1144) {
            ctx->pc = 0x7C1138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c1138;
        }
    }
    ctx->pc = 0x7C114Cu;
label_7c114c:
    // 0x7c114c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7c114cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1150: 0xc2076f6  jal         func_81DBD8
    ctx->pc = 0x7C1150u;
    SET_GPR_U32(ctx, 31, 0x7C1158u);
    ctx->pc = 0x7C1154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1150u;
    // 0x7c1154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DBD8u, 0x7C1150u, 0x7C1158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1158u;
label_7c1158:
    // 0x7c1158: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7C1158u;
    {
        const bool branch_taken_0x7c1158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c1158) {
            ctx->pc = 0x7C11A0u;
            goto label_7c11a0;
        }
    }
    ctx->pc = 0x7C1160u;
    // 0x7c1160: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7C1160u;
    SET_GPR_U32(ctx, 31, 0x7C1168u);
    ctx->pc = 0x7C1164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1160u;
    // 0x7c1164: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7C1160u, 0x7C1168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1168u;
label_7c1168:
    // 0x7c1168: 0xc2073e2  jal         func_81CF88
    ctx->pc = 0x7C1168u;
    SET_GPR_U32(ctx, 31, 0x7C1170u);
    ctx->pc = 0x81CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CF88u, 0x7C1168u, 0x7C1170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1170u;
label_7c1170:
    // 0x7c1170: 0xc20741a  jal         func_81D068
    ctx->pc = 0x7C1170u;
    SET_GPR_U32(ctx, 31, 0x7C1178u);
    ctx->pc = 0x81D068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D068u, 0x7C1170u, 0x7C1178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1178u;
label_7c1178:
    // 0x7c1178: 0xc20f132  jal         func_83C4C8
    ctx->pc = 0x7C1178u;
    SET_GPR_U32(ctx, 31, 0x7C1180u);
    ctx->pc = 0x7C117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1178u;
    // 0x7c117c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C4C8u, 0x7C1178u, 0x7C1180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1180u;
label_7c1180:
    // 0x7c1180: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7c1180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1184: 0xc1ecbd4  jal         func_7B2F50
    ctx->pc = 0x7C1184u;
    SET_GPR_U32(ctx, 31, 0x7C118Cu);
    ctx->pc = 0x7C1188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1184u;
    // 0x7c1188: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F50u, 0x7C1184u, 0x7C118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C118Cu;
label_7c118c:
    // 0x7c118c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7c118cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c1190: 0xc1ecbd4  jal         func_7B2F50
    ctx->pc = 0x7C1190u;
    SET_GPR_U32(ctx, 31, 0x7C1198u);
    ctx->pc = 0x7C1194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1190u;
    // 0x7c1194: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F50u, 0x7C1190u, 0x7C1198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1198u;
label_7c1198:
    // 0x7c1198: 0xc2074d8  jal         func_81D360
    ctx->pc = 0x7C1198u;
    SET_GPR_U32(ctx, 31, 0x7C11A0u);
    ctx->pc = 0x81D360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D360u, 0x7C1198u, 0x7C11A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C11A0u;
label_7c11a0:
    // 0x7c11a0: 0xc1f0366  jal         func_7C0D98
    ctx->pc = 0x7C11A0u;
    SET_GPR_U32(ctx, 31, 0x7C11A8u);
    ctx->pc = 0x7C11A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C11A0u;
    // 0x7c11a4: 0x8f841c44  lw          $a0, 0x1C44($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0D98u, 0x7C11A0u, 0x7C11A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C11A8u;
label_7c11a8:
    // 0x7c11a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c11a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c11ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7C11ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C11B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C11ACu;
        // 0x7c11b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C11ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C11B4u;
    // 0x7c11b4: 0x0  nop
    ctx->pc = 0x7c11b4u;
    // NOP
}
