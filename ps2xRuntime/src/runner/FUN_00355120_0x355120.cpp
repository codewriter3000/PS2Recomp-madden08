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

// Function: FUN_00355120
// Address: 0x355120 - 0x355194
void FUN_00355120_0x355120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355120_0x355120");
#endif

    switch (ctx->pc) {
        case 0x355120u: goto label_355120;
        case 0x355124u: goto label_355124;
        case 0x355128u: goto label_355128;
        case 0x35512cu: goto label_35512c;
        case 0x355130u: goto label_355130;
        case 0x355134u: goto label_355134;
        case 0x355138u: goto label_355138;
        case 0x35513cu: goto label_35513c;
        case 0x355140u: goto label_355140;
        case 0x355144u: goto label_355144;
        case 0x355148u: goto label_355148;
        case 0x35514cu: goto label_35514c;
        case 0x355150u: goto label_355150;
        case 0x355154u: goto label_355154;
        case 0x355158u: goto label_355158;
        case 0x35515cu: goto label_35515c;
        case 0x355160u: goto label_355160;
        case 0x355164u: goto label_355164;
        case 0x355168u: goto label_355168;
        case 0x35516cu: goto label_35516c;
        case 0x355170u: goto label_355170;
        case 0x355174u: goto label_355174;
        case 0x355178u: goto label_355178;
        case 0x35517cu: goto label_35517c;
        case 0x355180u: goto label_355180;
        case 0x355184u: goto label_355184;
        case 0x355188u: goto label_355188;
        case 0x35518cu: goto label_35518c;
        case 0x355190u: goto label_355190;
        default: break;
    }

    ctx->pc = 0x355120u;

label_355120:
    // 0x355120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x355120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_355124:
    // 0x355124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355128:
    // 0x355128: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x355128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35512c:
    // 0x35512c: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
label_355130:
    if (ctx->pc == 0x355130u) {
        ctx->pc = 0x355130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35512Cu;
        // 0x355130: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355134u;
        goto label_355134;
    }
    ctx->pc = 0x35512Cu;
    {
        const bool branch_taken_0x35512c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x355130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35512Cu;
        // 0x355130: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35512c) {
            ctx->pc = 0x355188u;
            goto label_355188;
        }
    }
    ctx->pc = 0x355134u;
label_355134:
    // 0x355134: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x355134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_355138:
    // 0x355138: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_35513c:
    if (ctx->pc == 0x35513Cu) {
        ctx->pc = 0x35513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355138u;
        // 0x35513c: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355140u;
        goto label_355140;
    }
    ctx->pc = 0x355138u;
    {
        const bool branch_taken_0x355138 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x35513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355138u;
        // 0x35513c: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355138) {
            ctx->pc = 0x355158u;
            goto label_355158;
        }
    }
    ctx->pc = 0x355140u;
label_355140:
    // 0x355140: 0x3442676d  ori         $v0, $v0, 0x676D
    ctx->pc = 0x355140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
label_355144:
    // 0x355144: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
label_355148:
    if (ctx->pc == 0x355148u) {
        ctx->pc = 0x355148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355144u;
        // 0x355148: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35514Cu;
        goto label_35514c;
    }
    ctx->pc = 0x355144u;
    {
        const bool branch_taken_0x355144 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x355148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355144u;
        // 0x355148: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355144) {
            ctx->pc = 0x355174u;
            goto label_355174;
        }
    }
    ctx->pc = 0x35514Cu;
label_35514c:
    // 0x35514c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x35514cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_355150:
    // 0x355150: 0x10000004  b           . + 4 + (0x4 << 2)
label_355154:
    if (ctx->pc == 0x355154u) {
        ctx->pc = 0x355154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355150u;
        // 0x355154: 0x8c43001c  lw          $v1, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355158u;
        goto label_355158;
    }
    ctx->pc = 0x355150u;
    {
        const bool branch_taken_0x355150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355150u;
        // 0x355154: 0x8c43001c  lw          $v1, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355150) {
            ctx->pc = 0x355164u;
            goto label_355164;
        }
    }
    ctx->pc = 0x355158u;
label_355158:
    // 0x355158: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35515c:
    // 0x35515c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35515cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_355160:
    // 0x355160: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x355160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_355164:
    // 0x355164: 0x60f809  jalr        $v1
label_355168:
    if (ctx->pc == 0x355168u) {
        ctx->pc = 0x355168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355164u;
        // 0x355168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35516Cu;
        goto label_35516c;
    }
    ctx->pc = 0x355164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35516Cu);
        ctx->pc = 0x355168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355164u;
        // 0x355168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355164u, 0x35516Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35516Cu;
label_35516c:
    // 0x35516c: 0x10000006  b           . + 4 + (0x6 << 2)
label_355170:
    if (ctx->pc == 0x355170u) {
        ctx->pc = 0x355170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35516Cu;
        // 0x355170: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355174u;
        goto label_355174;
    }
    ctx->pc = 0x35516Cu;
    {
        const bool branch_taken_0x35516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35516Cu;
        // 0x355170: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35516c) {
            ctx->pc = 0x355188u;
            goto label_355188;
        }
    }
    ctx->pc = 0x355174u;
label_355174:
    // 0x355174: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355178:
    // 0x355178: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35517c:
    // 0x35517c: 0x60f809  jalr        $v1
label_355180:
    if (ctx->pc == 0x355180u) {
        ctx->pc = 0x355180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35517Cu;
        // 0x355180: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355184u;
        goto label_355184;
    }
    ctx->pc = 0x35517Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355184u);
        ctx->pc = 0x355180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35517Cu;
        // 0x355180: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35517Cu, 0x355184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355184u;
label_355184:
    // 0x355184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355188:
    // 0x355188: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x355188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35518c:
    // 0x35518c: 0x3e00008  jr          $ra
label_355190:
    if (ctx->pc == 0x355190u) {
        ctx->pc = 0x355190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35518Cu;
        // 0x355190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355194u;
        goto label_fallthrough_0x35518c;
    }
    ctx->pc = 0x35518Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35518Cu;
        // 0x355190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35518Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35518c:
    ctx->pc = 0x355194u;
}
