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

// Function: sub_0035D608
// Address: 0x35d608 - 0x35d650
void sub_0035D608_0x35d608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035D608_0x35d608");
#endif

    switch (ctx->pc) {
        case 0x35d608u: goto label_35d608;
        case 0x35d60cu: goto label_35d60c;
        case 0x35d610u: goto label_35d610;
        case 0x35d614u: goto label_35d614;
        case 0x35d618u: goto label_35d618;
        case 0x35d61cu: goto label_35d61c;
        case 0x35d620u: goto label_35d620;
        case 0x35d624u: goto label_35d624;
        case 0x35d628u: goto label_35d628;
        case 0x35d62cu: goto label_35d62c;
        case 0x35d630u: goto label_35d630;
        case 0x35d634u: goto label_35d634;
        case 0x35d638u: goto label_35d638;
        case 0x35d63cu: goto label_35d63c;
        case 0x35d640u: goto label_35d640;
        case 0x35d644u: goto label_35d644;
        case 0x35d648u: goto label_35d648;
        case 0x35d64cu: goto label_35d64c;
        default: break;
    }

    ctx->pc = 0x35d608u;

label_35d608:
    // 0x35d608: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35d608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35d60c:
    // 0x35d60c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35d60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35d610:
    // 0x35d610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d614:
    // 0x35d614: 0xc1171d0  jal         func_45C740
label_35d618:
    if (ctx->pc == 0x35D618u) {
        ctx->pc = 0x35D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D614u;
        // 0x35d618: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D61Cu;
        goto label_35d61c;
    }
    ctx->pc = 0x35D614u;
    SET_GPR_U32(ctx, 31, 0x35D61Cu);
    ctx->pc = 0x35D618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D614u;
    // 0x35d618: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C740u, 0x35D614u, 0x35D61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D61Cu;
label_35d61c:
    // 0x35d61c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35d61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35d620:
    // 0x35d620: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x35d620u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35d624:
    // 0x35d624: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x35d624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35d628:
    // 0x35d628: 0xa0f809  jalr        $a1
label_35d62c:
    if (ctx->pc == 0x35D62Cu) {
        ctx->pc = 0x35D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D628u;
        // 0x35d62c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D630u;
        goto label_35d630;
    }
    ctx->pc = 0x35D628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35D630u);
        ctx->pc = 0x35D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D628u;
        // 0x35d62c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D628u, 0x35D630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D630u;
label_35d630:
    // 0x35d630: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35d630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35d634:
    // 0x35d634: 0xc0d7594  jal         func_35D650
label_35d638:
    if (ctx->pc == 0x35D638u) {
        ctx->pc = 0x35D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D634u;
        // 0x35d638: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D63Cu;
        goto label_35d63c;
    }
    ctx->pc = 0x35D634u;
    SET_GPR_U32(ctx, 31, 0x35D63Cu);
    ctx->pc = 0x35D638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D634u;
    // 0x35d638: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D650u, 0x35D634u, 0x35D63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D63Cu;
label_35d63c:
    // 0x35d63c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35d63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35d640:
    // 0x35d640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d644:
    // 0x35d644: 0x3e00008  jr          $ra
label_35d648:
    if (ctx->pc == 0x35D648u) {
        ctx->pc = 0x35D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D644u;
        // 0x35d648: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D64Cu;
        goto label_35d64c;
    }
    ctx->pc = 0x35D644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D644u;
        // 0x35d648: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D64Cu;
label_35d64c:
    // 0x35d64c: 0x0  nop
    ctx->pc = 0x35d64cu;
    // NOP
}
