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

// Function: sub_00317120
// Address: 0x317120 - 0x3171a0
void sub_00317120_0x317120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317120_0x317120");
#endif

    switch (ctx->pc) {
        case 0x317120u: goto label_317120;
        case 0x317124u: goto label_317124;
        case 0x317128u: goto label_317128;
        case 0x31712cu: goto label_31712c;
        case 0x317130u: goto label_317130;
        case 0x317134u: goto label_317134;
        case 0x317138u: goto label_317138;
        case 0x31713cu: goto label_31713c;
        case 0x317140u: goto label_317140;
        case 0x317144u: goto label_317144;
        case 0x317148u: goto label_317148;
        case 0x31714cu: goto label_31714c;
        case 0x317150u: goto label_317150;
        case 0x317154u: goto label_317154;
        case 0x317158u: goto label_317158;
        case 0x31715cu: goto label_31715c;
        case 0x317160u: goto label_317160;
        case 0x317164u: goto label_317164;
        case 0x317168u: goto label_317168;
        case 0x31716cu: goto label_31716c;
        case 0x317170u: goto label_317170;
        case 0x317174u: goto label_317174;
        case 0x317178u: goto label_317178;
        case 0x31717cu: goto label_31717c;
        case 0x317180u: goto label_317180;
        case 0x317184u: goto label_317184;
        case 0x317188u: goto label_317188;
        case 0x31718cu: goto label_31718c;
        case 0x317190u: goto label_317190;
        case 0x317194u: goto label_317194;
        case 0x317198u: goto label_317198;
        case 0x31719cu: goto label_31719c;
        default: break;
    }

    ctx->pc = 0x317120u;

label_317120:
    // 0x317120: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x317120u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_317124:
    // 0x317124: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x317124u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_317128:
    // 0x317128: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x317128u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_31712c:
    // 0x31712c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x31712cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_317130:
    // 0x317130: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x317130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_317134:
    // 0x317134: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x317134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_317138:
    // 0x317138: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x317138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31713c:
    // 0x31713c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31713cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_317140:
    // 0x317140: 0xa4c32cc8  sh          $v1, 0x2CC8($a2)
    ctx->pc = 0x317140u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
label_317144:
    // 0x317144: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x317144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_317148:
    // 0x317148: 0xc0c5c68  jal         func_3171A0
label_31714c:
    if (ctx->pc == 0x31714Cu) {
        ctx->pc = 0x31714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317148u;
        // 0x31714c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317150u;
        goto label_317150;
    }
    ctx->pc = 0x317148u;
    SET_GPR_U32(ctx, 31, 0x317150u);
    ctx->pc = 0x31714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317148u;
    // 0x31714c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x317148u, 0x317150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317150u;
label_317150:
    // 0x317150: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x317150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_317154:
    // 0x317154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x317154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317158:
    // 0x317158: 0xc1eb8d2  jal         func_7AE348
label_31715c:
    if (ctx->pc == 0x31715Cu) {
        ctx->pc = 0x31715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317158u;
        // 0x31715c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317160u;
        goto label_317160;
    }
    ctx->pc = 0x317158u;
    SET_GPR_U32(ctx, 31, 0x317160u);
    ctx->pc = 0x31715Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317158u;
    // 0x31715c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x317158u, 0x317160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317160u;
label_317160:
    // 0x317160: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x317160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_317164:
    // 0x317164: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x317164u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_317168:
    // 0x317168: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x317168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31716c:
    // 0x31716c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31716cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_317170:
    // 0x317170: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_317174:
    if (ctx->pc == 0x317174u) {
        ctx->pc = 0x317174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317170u;
        // 0x317174: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317178u;
        goto label_317178;
    }
    ctx->pc = 0x317170u;
    {
        const bool branch_taken_0x317170 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x317174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317170u;
        // 0x317174: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317170) {
            ctx->pc = 0x31718Cu;
            goto label_31718c;
        }
    }
    ctx->pc = 0x317178u;
label_317178:
    // 0x317178: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x317178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31717c:
    // 0x31717c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31717cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_317180:
    // 0x317180: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x317180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_317184:
    // 0x317184: 0xa0f809  jalr        $a1
label_317188:
    if (ctx->pc == 0x317188u) {
        ctx->pc = 0x31718Cu;
        goto label_31718c;
    }
    ctx->pc = 0x317184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31718Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317184u, 0x31718Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31718Cu;
label_31718c:
    // 0x31718c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31718cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_317190:
    // 0x317190: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x317190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_317194:
    // 0x317194: 0x3e00008  jr          $ra
label_317198:
    if (ctx->pc == 0x317198u) {
        ctx->pc = 0x317198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317194u;
        // 0x317198: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31719Cu;
        goto label_31719c;
    }
    ctx->pc = 0x317194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x317198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317194u;
        // 0x317198: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31719Cu;
label_31719c:
    // 0x31719c: 0x0  nop
    ctx->pc = 0x31719cu;
    // NOP
}
