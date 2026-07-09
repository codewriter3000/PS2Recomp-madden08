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

// Function: FUN_00394420
// Address: 0x394420 - 0x394478
void FUN_00394420_0x394420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00394420_0x394420");
#endif

    switch (ctx->pc) {
        case 0x394420u: goto label_394420;
        case 0x394424u: goto label_394424;
        case 0x394428u: goto label_394428;
        case 0x39442cu: goto label_39442c;
        case 0x394430u: goto label_394430;
        case 0x394434u: goto label_394434;
        case 0x394438u: goto label_394438;
        case 0x39443cu: goto label_39443c;
        case 0x394440u: goto label_394440;
        case 0x394444u: goto label_394444;
        case 0x394448u: goto label_394448;
        case 0x39444cu: goto label_39444c;
        case 0x394450u: goto label_394450;
        case 0x394454u: goto label_394454;
        case 0x394458u: goto label_394458;
        case 0x39445cu: goto label_39445c;
        case 0x394460u: goto label_394460;
        case 0x394464u: goto label_394464;
        case 0x394468u: goto label_394468;
        case 0x39446cu: goto label_39446c;
        case 0x394470u: goto label_394470;
        case 0x394474u: goto label_394474;
        default: break;
    }

    ctx->pc = 0x394420u;

label_394420:
    // 0x394420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_394424:
    // 0x394424: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_394428:
    // 0x394428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39442c:
    // 0x39442c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39442cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394430:
    // 0x394430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394434:
    // 0x394434: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x394434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_394438:
    // 0x394438: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x394438u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_39443c:
    // 0x39443c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x39443cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_394440:
    // 0x394440: 0x84640188  lh          $a0, 0x188($v1)
    ctx->pc = 0x394440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 392)));
label_394444:
    // 0x394444: 0x8c62018c  lw          $v0, 0x18C($v1)
    ctx->pc = 0x394444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 396)));
label_394448:
    // 0x394448: 0x40f809  jalr        $v0
label_39444c:
    if (ctx->pc == 0x39444Cu) {
        ctx->pc = 0x39444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394448u;
        // 0x39444c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394450u;
        goto label_394450;
    }
    ctx->pc = 0x394448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x394450u);
        ctx->pc = 0x39444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394448u;
        // 0x39444c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394448u, 0x394450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394450u;
label_394450:
    // 0x394450: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x394450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_394454:
    // 0x394454: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x394454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_394458:
    // 0x394458: 0xc115d5a  jal         func_457568
label_39445c:
    if (ctx->pc == 0x39445Cu) {
        ctx->pc = 0x39445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394458u;
        // 0x39445c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394460u;
        goto label_394460;
    }
    ctx->pc = 0x394458u;
    SET_GPR_U32(ctx, 31, 0x394460u);
    ctx->pc = 0x39445Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394458u;
    // 0x39445c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394458u, 0x394460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394460u;
label_394460:
    // 0x394460: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x394460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
label_394464:
    // 0x394464: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394468:
    // 0x394468: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39446c:
    // 0x39446c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39446cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394470:
    // 0x394470: 0x3e00008  jr          $ra
label_394474:
    if (ctx->pc == 0x394474u) {
        ctx->pc = 0x394474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394470u;
        // 0x394474: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394478u;
        goto label_fallthrough_0x394470;
    }
    ctx->pc = 0x394470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394470u;
        // 0x394474: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x394470:
    ctx->pc = 0x394478u;
}
