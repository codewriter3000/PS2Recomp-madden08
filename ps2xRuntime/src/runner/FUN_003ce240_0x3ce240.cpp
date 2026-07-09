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

// Function: FUN_003ce240
// Address: 0x3ce240 - 0x3ce2ac
void FUN_003ce240_0x3ce240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ce240_0x3ce240");
#endif

    switch (ctx->pc) {
        case 0x3ce240u: goto label_3ce240;
        case 0x3ce244u: goto label_3ce244;
        case 0x3ce248u: goto label_3ce248;
        case 0x3ce24cu: goto label_3ce24c;
        case 0x3ce250u: goto label_3ce250;
        case 0x3ce254u: goto label_3ce254;
        case 0x3ce258u: goto label_3ce258;
        case 0x3ce25cu: goto label_3ce25c;
        case 0x3ce260u: goto label_3ce260;
        case 0x3ce264u: goto label_3ce264;
        case 0x3ce268u: goto label_3ce268;
        case 0x3ce26cu: goto label_3ce26c;
        case 0x3ce270u: goto label_3ce270;
        case 0x3ce274u: goto label_3ce274;
        case 0x3ce278u: goto label_3ce278;
        case 0x3ce27cu: goto label_3ce27c;
        case 0x3ce280u: goto label_3ce280;
        case 0x3ce284u: goto label_3ce284;
        case 0x3ce288u: goto label_3ce288;
        case 0x3ce28cu: goto label_3ce28c;
        case 0x3ce290u: goto label_3ce290;
        case 0x3ce294u: goto label_3ce294;
        case 0x3ce298u: goto label_3ce298;
        case 0x3ce29cu: goto label_3ce29c;
        case 0x3ce2a0u: goto label_3ce2a0;
        case 0x3ce2a4u: goto label_3ce2a4;
        case 0x3ce2a8u: goto label_3ce2a8;
        default: break;
    }

    ctx->pc = 0x3ce240u;

label_3ce240:
    // 0x3ce240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ce240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ce244:
    // 0x3ce244: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ce244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ce248:
    // 0x3ce248: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ce248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ce24c:
    // 0x3ce24c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ce24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce250:
    // 0x3ce250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce254:
    // 0x3ce254: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3ce254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3ce258:
    // 0x3ce258: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3ce25c:
    if (ctx->pc == 0x3CE25Cu) {
        ctx->pc = 0x3CE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE258u;
        // 0x3ce25c: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE260u;
        goto label_3ce260;
    }
    ctx->pc = 0x3CE258u;
    {
        const bool branch_taken_0x3ce258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE258u;
        // 0x3ce25c: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce258) {
            ctx->pc = 0x3CE284u;
            goto label_3ce284;
        }
    }
    ctx->pc = 0x3CE260u;
label_3ce260:
    // 0x3ce260: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x3ce260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3ce264:
    // 0x3ce264: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3ce268:
    if (ctx->pc == 0x3CE268u) {
        ctx->pc = 0x3CE268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE264u;
        // 0x3ce268: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE26Cu;
        goto label_3ce26c;
    }
    ctx->pc = 0x3CE264u;
    {
        const bool branch_taken_0x3ce264 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE264u;
        // 0x3ce268: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce264) {
            ctx->pc = 0x3CE280u;
            goto label_3ce280;
        }
    }
    ctx->pc = 0x3CE26Cu;
label_3ce26c:
    // 0x3ce26c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce270:
    // 0x3ce270: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce274:
    // 0x3ce274: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce278:
    // 0x3ce278: 0x60f809  jalr        $v1
label_3ce27c:
    if (ctx->pc == 0x3CE27Cu) {
        ctx->pc = 0x3CE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE278u;
        // 0x3ce27c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE280u;
        goto label_3ce280;
    }
    ctx->pc = 0x3CE278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE280u);
        ctx->pc = 0x3CE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE278u;
        // 0x3ce27c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE278u, 0x3CE280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE280u;
label_3ce280:
    // 0x3ce280: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3ce280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce284:
    // 0x3ce284: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_3ce288:
    if (ctx->pc == 0x3CE288u) {
        ctx->pc = 0x3CE288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE284u;
        // 0x3ce288: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE28Cu;
        goto label_3ce28c;
    }
    ctx->pc = 0x3CE284u;
    {
        const bool branch_taken_0x3ce284 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CE288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE284u;
        // 0x3ce288: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce284) {
            ctx->pc = 0x3CE298u;
            goto label_3ce298;
        }
    }
    ctx->pc = 0x3CE28Cu;
label_3ce28c:
    // 0x3ce28c: 0xc115d3c  jal         func_4574F0
label_3ce290:
    if (ctx->pc == 0x3CE290u) {
        ctx->pc = 0x3CE290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE28Cu;
        // 0x3ce290: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE294u;
        goto label_3ce294;
    }
    ctx->pc = 0x3CE28Cu;
    SET_GPR_U32(ctx, 31, 0x3CE294u);
    ctx->pc = 0x3CE290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE28Cu;
    // 0x3ce290: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE28Cu, 0x3CE294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE294u;
label_3ce294:
    // 0x3ce294: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ce294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ce298:
    // 0x3ce298: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ce298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce29c:
    // 0x3ce29c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ce29cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ce2a0:
    // 0x3ce2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce2a4:
    // 0x3ce2a4: 0x3e00008  jr          $ra
label_3ce2a8:
    if (ctx->pc == 0x3CE2A8u) {
        ctx->pc = 0x3CE2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE2A4u;
        // 0x3ce2a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE2ACu;
        goto label_fallthrough_0x3ce2a4;
    }
    ctx->pc = 0x3CE2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE2A4u;
        // 0x3ce2a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ce2a4:
    ctx->pc = 0x3CE2ACu;
}
