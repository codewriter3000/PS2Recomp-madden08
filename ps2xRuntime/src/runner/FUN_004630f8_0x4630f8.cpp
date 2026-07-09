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

// Function: FUN_004630f8
// Address: 0x4630f8 - 0x463178
void FUN_004630f8_0x4630f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004630f8_0x4630f8");
#endif

    switch (ctx->pc) {
        case 0x4630f8u: goto label_4630f8;
        case 0x4630fcu: goto label_4630fc;
        case 0x463100u: goto label_463100;
        case 0x463104u: goto label_463104;
        case 0x463108u: goto label_463108;
        case 0x46310cu: goto label_46310c;
        case 0x463110u: goto label_463110;
        case 0x463114u: goto label_463114;
        case 0x463118u: goto label_463118;
        case 0x46311cu: goto label_46311c;
        case 0x463120u: goto label_463120;
        case 0x463124u: goto label_463124;
        case 0x463128u: goto label_463128;
        case 0x46312cu: goto label_46312c;
        case 0x463130u: goto label_463130;
        case 0x463134u: goto label_463134;
        case 0x463138u: goto label_463138;
        case 0x46313cu: goto label_46313c;
        case 0x463140u: goto label_463140;
        case 0x463144u: goto label_463144;
        case 0x463148u: goto label_463148;
        case 0x46314cu: goto label_46314c;
        case 0x463150u: goto label_463150;
        case 0x463154u: goto label_463154;
        case 0x463158u: goto label_463158;
        case 0x46315cu: goto label_46315c;
        case 0x463160u: goto label_463160;
        case 0x463164u: goto label_463164;
        case 0x463168u: goto label_463168;
        case 0x46316cu: goto label_46316c;
        case 0x463170u: goto label_463170;
        case 0x463174u: goto label_463174;
        default: break;
    }

    ctx->pc = 0x4630f8u;

label_4630f8:
    // 0x4630f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4630f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4630fc:
    // 0x4630fc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4630fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_463100:
    // 0x463100: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x463100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_463104:
    // 0x463104: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x463104u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_463108:
    // 0x463108: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x463108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_46310c:
    // 0x46310c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46310cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_463110:
    // 0x463110: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x463110u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_463114:
    // 0x463114: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x463114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_463118:
    // 0x463118: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x463118u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_46311c:
    // 0x46311c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_463120:
    if (ctx->pc == 0x463120u) {
        ctx->pc = 0x463120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46311Cu;
        // 0x463120: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463124u;
        goto label_463124;
    }
    ctx->pc = 0x46311Cu;
    {
        const bool branch_taken_0x46311c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x463120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46311Cu;
        // 0x463120: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46311c) {
            ctx->pc = 0x46315Cu;
            goto label_46315c;
        }
    }
    ctx->pc = 0x463124u;
label_463124:
    // 0x463124: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463128:
    // 0x463128: 0xc117016  jal         func_45C058
label_46312c:
    if (ctx->pc == 0x46312Cu) {
        ctx->pc = 0x46312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463128u;
        // 0x46312c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463130u;
        goto label_463130;
    }
    ctx->pc = 0x463128u;
    SET_GPR_U32(ctx, 31, 0x463130u);
    ctx->pc = 0x46312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463128u;
    // 0x46312c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x463128u, 0x463130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463130u;
label_463130:
    // 0x463130: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x463130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_463134:
    // 0x463134: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x463134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_463138:
    // 0x463138: 0x8e650024  lw          $a1, 0x24($s3)
    ctx->pc = 0x463138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_46313c:
    // 0x46313c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x46313cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_463140:
    // 0x463140: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x463140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_463144:
    // 0x463144: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x463144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_463148:
    // 0x463148: 0x60f809  jalr        $v1
label_46314c:
    if (ctx->pc == 0x46314Cu) {
        ctx->pc = 0x46314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463148u;
        // 0x46314c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463150u;
        goto label_463150;
    }
    ctx->pc = 0x463148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x463150u);
        ctx->pc = 0x46314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463148u;
        // 0x46314c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463148u, 0x463150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463150u;
label_463150:
    // 0x463150: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x463150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_463154:
    // 0x463154: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_463158:
    if (ctx->pc == 0x463158u) {
        ctx->pc = 0x463158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463154u;
        // 0x463158: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46315Cu;
        goto label_46315c;
    }
    ctx->pc = 0x463154u;
    {
        const bool branch_taken_0x463154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x463158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463154u;
        // 0x463158: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463154) {
            ctx->pc = 0x463128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_463128;
        }
    }
    ctx->pc = 0x46315Cu;
label_46315c:
    // 0x46315c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x46315cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_463160:
    // 0x463160: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x463160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_463164:
    // 0x463164: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x463164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_463168:
    // 0x463168: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x463168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46316c:
    // 0x46316c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46316cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_463170:
    // 0x463170: 0x3e00008  jr          $ra
label_463174:
    if (ctx->pc == 0x463174u) {
        ctx->pc = 0x463174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463170u;
        // 0x463174: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463178u;
        goto label_fallthrough_0x463170;
    }
    ctx->pc = 0x463170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463170u;
        // 0x463174: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x463170:
    ctx->pc = 0x463178u;
}
