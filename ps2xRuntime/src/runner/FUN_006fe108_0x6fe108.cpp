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

// Function: FUN_006fe108
// Address: 0x6fe108 - 0x6fe170
void FUN_006fe108_0x6fe108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe108_0x6fe108");
#endif

    switch (ctx->pc) {
        case 0x6fe108u: goto label_6fe108;
        case 0x6fe10cu: goto label_6fe10c;
        case 0x6fe110u: goto label_6fe110;
        case 0x6fe114u: goto label_6fe114;
        case 0x6fe118u: goto label_6fe118;
        case 0x6fe11cu: goto label_6fe11c;
        case 0x6fe120u: goto label_6fe120;
        case 0x6fe124u: goto label_6fe124;
        case 0x6fe128u: goto label_6fe128;
        case 0x6fe12cu: goto label_6fe12c;
        case 0x6fe130u: goto label_6fe130;
        case 0x6fe134u: goto label_6fe134;
        case 0x6fe138u: goto label_6fe138;
        case 0x6fe13cu: goto label_6fe13c;
        case 0x6fe140u: goto label_6fe140;
        case 0x6fe144u: goto label_6fe144;
        case 0x6fe148u: goto label_6fe148;
        case 0x6fe14cu: goto label_6fe14c;
        case 0x6fe150u: goto label_6fe150;
        case 0x6fe154u: goto label_6fe154;
        case 0x6fe158u: goto label_6fe158;
        case 0x6fe15cu: goto label_6fe15c;
        case 0x6fe160u: goto label_6fe160;
        case 0x6fe164u: goto label_6fe164;
        case 0x6fe168u: goto label_6fe168;
        case 0x6fe16cu: goto label_6fe16c;
        default: break;
    }

    ctx->pc = 0x6fe108u;

label_6fe108:
    // 0x6fe108: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6fe108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_6fe10c:
    // 0x6fe10c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe110:
    // 0x6fe110: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6fe110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_6fe114:
    // 0x6fe114: 0x2442e088  addiu       $v0, $v0, -0x1F78
    ctx->pc = 0x6fe114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959240));
label_6fe118:
    // 0x6fe118: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6fe118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_6fe11c:
    // 0x6fe11c: 0x24500018  addiu       $s0, $v0, 0x18
    ctx->pc = 0x6fe11cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_6fe120:
    // 0x6fe120: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6fe120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_6fe124:
    // 0x6fe124: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x6fe124u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_6fe128:
    // 0x6fe128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe12c:
    // 0x6fe12c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x6fe12cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6fe130:
    // 0x6fe130: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6fe130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6fe134:
    // 0x6fe134: 0x0  nop
    ctx->pc = 0x6fe134u;
    // NOP
label_6fe138:
    // 0x6fe138: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6fe138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_6fe13c:
    // 0x6fe13c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x6fe13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_6fe140:
    // 0x6fe140: 0x40f809  jalr        $v0
label_6fe144:
    if (ctx->pc == 0x6FE144u) {
        ctx->pc = 0x6FE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE140u;
        // 0x6fe144: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE148u;
        goto label_6fe148;
    }
    ctx->pc = 0x6FE140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE148u);
        ctx->pc = 0x6FE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE140u;
        // 0x6fe144: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE140u, 0x6FE148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE148u;
label_6fe148:
    // 0x6fe148: 0x0  nop
    ctx->pc = 0x6fe148u;
    // NOP
label_6fe14c:
    // 0x6fe14c: 0x5632fffa  bnel        $s1, $s2, . + 4 + (-0x6 << 2)
label_6fe150:
    if (ctx->pc == 0x6FE150u) {
        ctx->pc = 0x6FE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE14Cu;
        // 0x6fe150: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE154u;
        goto label_6fe154;
    }
    ctx->pc = 0x6FE14Cu;
    {
        const bool branch_taken_0x6fe14c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x6fe14c) {
            ctx->pc = 0x6FE150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FE14Cu;
            // 0x6fe150: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FE138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fe138;
        }
    }
    ctx->pc = 0x6FE154u;
label_6fe154:
    // 0x6fe154: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6fe154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6fe158:
    // 0x6fe158: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6fe158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6fe15c:
    // 0x6fe15c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6fe15cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6fe160:
    // 0x6fe160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe164:
    // 0x6fe164: 0xaf80c848  sw          $zero, -0x37B8($gp)
    ctx->pc = 0x6fe164u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953032), GPR_U32(ctx, 0));
label_6fe168:
    // 0x6fe168: 0x3e00008  jr          $ra
label_6fe16c:
    if (ctx->pc == 0x6FE16Cu) {
        ctx->pc = 0x6FE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE168u;
        // 0x6fe16c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE170u;
        goto label_fallthrough_0x6fe168;
    }
    ctx->pc = 0x6FE168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE168u;
        // 0x6fe16c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe168:
    ctx->pc = 0x6FE170u;
}
