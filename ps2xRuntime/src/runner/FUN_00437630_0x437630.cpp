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

// Function: FUN_00437630
// Address: 0x437630 - 0x437678
void FUN_00437630_0x437630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00437630_0x437630");
#endif

    switch (ctx->pc) {
        case 0x437630u: goto label_437630;
        case 0x437634u: goto label_437634;
        case 0x437638u: goto label_437638;
        case 0x43763cu: goto label_43763c;
        case 0x437640u: goto label_437640;
        case 0x437644u: goto label_437644;
        case 0x437648u: goto label_437648;
        case 0x43764cu: goto label_43764c;
        case 0x437650u: goto label_437650;
        case 0x437654u: goto label_437654;
        case 0x437658u: goto label_437658;
        case 0x43765cu: goto label_43765c;
        case 0x437660u: goto label_437660;
        case 0x437664u: goto label_437664;
        case 0x437668u: goto label_437668;
        case 0x43766cu: goto label_43766c;
        case 0x437670u: goto label_437670;
        case 0x437674u: goto label_437674;
        default: break;
    }

    ctx->pc = 0x437630u;

label_437630:
    // 0x437630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x437630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_437634:
    // 0x437634: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x437634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_437638:
    // 0x437638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x437638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_43763c:
    // 0x43763c: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x43763cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
label_437640:
    // 0x437640: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x437640u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_437644:
    // 0x437644: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_437648:
    if (ctx->pc == 0x437648u) {
        ctx->pc = 0x437648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437644u;
        // 0x437648: 0x8f820d0c  lw          $v0, 0xD0C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3340)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43764Cu;
        goto label_43764c;
    }
    ctx->pc = 0x437644u;
    {
        const bool branch_taken_0x437644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x437648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437644u;
        // 0x437648: 0x8f820d0c  lw          $v0, 0xD0C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437644) {
            ctx->pc = 0x43765Cu;
            goto label_43765c;
        }
    }
    ctx->pc = 0x43764Cu;
label_43764c:
    // 0x43764c: 0xc1301a2  jal         func_4C0688
label_437650:
    if (ctx->pc == 0x437650u) {
        ctx->pc = 0x437650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43764Cu;
        // 0x437650: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437654u;
        goto label_437654;
    }
    ctx->pc = 0x43764Cu;
    SET_GPR_U32(ctx, 31, 0x437654u);
    ctx->pc = 0x437650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43764Cu;
    // 0x437650: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0688u, 0x43764Cu, 0x437654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437654u;
label_437654:
    // 0x437654: 0x10000006  b           . + 4 + (0x6 << 2)
label_437658:
    if (ctx->pc == 0x437658u) {
        ctx->pc = 0x437658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437654u;
        // 0x437658: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43765Cu;
        goto label_43765c;
    }
    ctx->pc = 0x437654u;
    {
        const bool branch_taken_0x437654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437654u;
        // 0x437658: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437654) {
            ctx->pc = 0x437670u;
            goto label_437670;
        }
    }
    ctx->pc = 0x43765Cu;
label_43765c:
    // 0x43765c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_437660:
    if (ctx->pc == 0x437660u) {
        ctx->pc = 0x437660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43765Cu;
        // 0x437660: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437664u;
        goto label_437664;
    }
    ctx->pc = 0x43765Cu;
    {
        const bool branch_taken_0x43765c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43765Cu;
        // 0x437660: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43765c) {
            ctx->pc = 0x437670u;
            goto label_437670;
        }
    }
    ctx->pc = 0x437664u;
label_437664:
    // 0x437664: 0x40f809  jalr        $v0
label_437668:
    if (ctx->pc == 0x437668u) {
        ctx->pc = 0x43766Cu;
        goto label_43766c;
    }
    ctx->pc = 0x437664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x43766Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437664u, 0x43766Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x43766Cu;
label_43766c:
    // 0x43766c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43766cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_437670:
    // 0x437670: 0x3e00008  jr          $ra
label_437674:
    if (ctx->pc == 0x437674u) {
        ctx->pc = 0x437674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437670u;
        // 0x437674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437678u;
        goto label_fallthrough_0x437670;
    }
    ctx->pc = 0x437670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437670u;
        // 0x437674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x437670:
    ctx->pc = 0x437678u;
}
