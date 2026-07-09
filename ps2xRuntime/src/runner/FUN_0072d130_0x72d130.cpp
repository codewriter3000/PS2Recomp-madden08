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

// Function: FUN_0072d130
// Address: 0x72d130 - 0x72d1f8
void FUN_0072d130_0x72d130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072d130_0x72d130");
#endif

    switch (ctx->pc) {
        case 0x72d154u: goto label_72d154;
        case 0x72d188u: goto label_72d188;
        case 0x72d198u: goto label_72d198;
        case 0x72d1a8u: goto label_72d1a8;
        case 0x72d1bcu: goto label_72d1bc;
        default: break;
    }

    ctx->pc = 0x72d130u;

    // 0x72d130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x72d130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72d134: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72d134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72d138: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72d138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x72d13c: 0x24a59090  addiu       $a1, $a1, -0x6F70
    ctx->pc = 0x72d13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938768));
    // 0x72d140: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72d140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72d144: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72d144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d148: 0x94870b1e  lhu         $a3, 0xB1E($a0)
    ctx->pc = 0x72d148u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72d14c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72D14Cu;
    SET_GPR_U32(ctx, 31, 0x72D154u);
    ctx->pc = 0x72D150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D14Cu;
    // 0x72d150: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72D14Cu, 0x72D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D154u;
label_72d154:
    // 0x72d154: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72d154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d158: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x72d158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x72d15c: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x72d15cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x72d160: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72D160u;
    {
        const bool branch_taken_0x72d160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D160u;
        // 0x72d164: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d160) {
            ctx->pc = 0x72D17Cu;
            goto label_72d17c;
        }
    }
    ctx->pc = 0x72D168u;
    // 0x72d168: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72d168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72d16c: 0x24420dd0  addiu       $v0, $v0, 0xDD0
    ctx->pc = 0x72d16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3536));
    // 0x72d170: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72d170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72d174: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72D174u;
    {
        const bool branch_taken_0x72d174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D174u;
        // 0x72d178: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d174) {
            ctx->pc = 0x72D180u;
            goto label_72d180;
        }
    }
    ctx->pc = 0x72D17Cu;
label_72d17c:
    // 0x72d17c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x72d17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72d180:
    // 0x72d180: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x72D180u;
    SET_GPR_U32(ctx, 31, 0x72D188u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x72D180u, 0x72D188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D188u;
label_72d188:
    // 0x72d188: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D188u;
    {
        const bool branch_taken_0x72d188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72d188) {
            ctx->pc = 0x72D1A0u;
            goto label_72d1a0;
        }
    }
    ctx->pc = 0x72D190u;
    // 0x72d190: 0xc126888  jal         func_49A220
    ctx->pc = 0x72D190u;
    SET_GPR_U32(ctx, 31, 0x72D198u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x72D190u, 0x72D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D198u;
label_72d198:
    // 0x72d198: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72D198u;
    {
        const bool branch_taken_0x72d198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D198u;
        // 0x72d19c: 0x3c056944  lui         $a1, 0x6944 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d198) {
            ctx->pc = 0x72D1ACu;
            goto label_72d1ac;
        }
    }
    ctx->pc = 0x72D1A0u;
label_72d1a0:
    // 0x72d1a0: 0xc12688a  jal         func_49A228
    ctx->pc = 0x72D1A0u;
    SET_GPR_U32(ctx, 31, 0x72D1A8u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x72D1A0u, 0x72D1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D1A8u;
label_72d1a8:
    // 0x72d1a8: 0x3c056944  lui         $a1, 0x6944
    ctx->pc = 0x72d1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26948 << 16));
label_72d1ac:
    // 0x72d1ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72d1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d1b0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x72d1b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x72d1b4: 0xc190256  jal         func_640958
    ctx->pc = 0x72D1B4u;
    SET_GPR_U32(ctx, 31, 0x72D1BCu);
    ctx->pc = 0x72D1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D1B4u;
    // 0x72d1b8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x72D1B4u, 0x72D1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D1BCu;
label_72d1bc:
    // 0x72d1bc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x72d1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72d1c0: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x72d1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x72d1c4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x72d1c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x72d1c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72D1C8u;
    {
        const bool branch_taken_0x72d1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D1C8u;
        // 0x72d1cc: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d1c8) {
            ctx->pc = 0x72D1E4u;
            goto label_72d1e4;
        }
    }
    ctx->pc = 0x72D1D0u;
    // 0x72d1d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72d1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72d1d4: 0x24420df8  addiu       $v0, $v0, 0xDF8
    ctx->pc = 0x72d1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3576));
    // 0x72d1d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72d1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72d1dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72d1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72d1e0: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x72d1e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
label_72d1e4:
    // 0x72d1e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72d1e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d1e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72d1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72d1ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x72d1ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72d1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x72D1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72D1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D1F0u;
        // 0x72d1f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72D1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72D1F8u;
}
