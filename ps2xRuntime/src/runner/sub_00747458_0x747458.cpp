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

// Function: sub_00747458
// Address: 0x747458 - 0x7474b0
void sub_00747458_0x747458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00747458_0x747458");
#endif

    switch (ctx->pc) {
        case 0x747458u: goto label_747458;
        case 0x74745cu: goto label_74745c;
        case 0x747460u: goto label_747460;
        case 0x747464u: goto label_747464;
        case 0x747468u: goto label_747468;
        case 0x74746cu: goto label_74746c;
        case 0x747470u: goto label_747470;
        case 0x747474u: goto label_747474;
        case 0x747478u: goto label_747478;
        case 0x74747cu: goto label_74747c;
        case 0x747480u: goto label_747480;
        case 0x747484u: goto label_747484;
        case 0x747488u: goto label_747488;
        case 0x74748cu: goto label_74748c;
        case 0x747490u: goto label_747490;
        case 0x747494u: goto label_747494;
        case 0x747498u: goto label_747498;
        case 0x74749cu: goto label_74749c;
        case 0x7474a0u: goto label_7474a0;
        case 0x7474a4u: goto label_7474a4;
        case 0x7474a8u: goto label_7474a8;
        case 0x7474acu: goto label_7474ac;
        default: break;
    }

    ctx->pc = 0x747458u;

label_747458:
    // 0x747458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x747458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_74745c:
    // 0x74745c: 0x8f82cd9c  lw          $v0, -0x3264($gp)
    ctx->pc = 0x74745cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
label_747460:
    // 0x747460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x747460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_747464:
    // 0x747464: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_747468:
    if (ctx->pc == 0x747468u) {
        ctx->pc = 0x747468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747464u;
        // 0x747468: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74746Cu;
        goto label_74746c;
    }
    ctx->pc = 0x747464u;
    {
        const bool branch_taken_0x747464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747464u;
        // 0x747468: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747464) {
            ctx->pc = 0x747478u;
            goto label_747478;
        }
    }
    ctx->pc = 0x74746Cu;
label_74746c:
    // 0x74746c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x74746cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_747470:
    // 0x747470: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x747470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_747474:
    // 0x747474: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x747474u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_747478:
    // 0x747478: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_74747c:
    if (ctx->pc == 0x74747Cu) {
        ctx->pc = 0x74747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747478u;
        // 0x74747c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747480u;
        goto label_747480;
    }
    ctx->pc = 0x747478u;
    {
        const bool branch_taken_0x747478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x74747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747478u;
        // 0x74747c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747478) {
            ctx->pc = 0x7474A0u;
            goto label_7474a0;
        }
    }
    ctx->pc = 0x747480u;
label_747480:
    // 0x747480: 0xc115ad6  jal         func_456B58
label_747484:
    if (ctx->pc == 0x747484u) {
        ctx->pc = 0x747488u;
        goto label_747488;
    }
    ctx->pc = 0x747480u;
    SET_GPR_U32(ctx, 31, 0x747488u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x747480u, 0x747488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747488u;
label_747488:
    // 0x747488: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x747488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_74748c:
    // 0x74748c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x74748cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_747490:
    // 0x747490: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x747490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_747494:
    // 0x747494: 0xa0f809  jalr        $a1
label_747498:
    if (ctx->pc == 0x747498u) {
        ctx->pc = 0x747498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747494u;
        // 0x747498: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74749Cu;
        goto label_74749c;
    }
    ctx->pc = 0x747494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x74749Cu);
        ctx->pc = 0x747498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747494u;
        // 0x747498: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747494u, 0x74749Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x74749Cu;
label_74749c:
    // 0x74749c: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x74749cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_7474a0:
    // 0x7474a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7474a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7474a4:
    // 0x7474a4: 0x3e00008  jr          $ra
label_7474a8:
    if (ctx->pc == 0x7474A8u) {
        ctx->pc = 0x7474A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7474A4u;
        // 0x7474a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7474ACu;
        goto label_7474ac;
    }
    ctx->pc = 0x7474A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7474A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7474A4u;
        // 0x7474a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7474A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7474ACu;
label_7474ac:
    // 0x7474ac: 0x0  nop
    ctx->pc = 0x7474acu;
    // NOP
}
