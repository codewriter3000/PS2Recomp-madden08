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

// Function: FUN_006985f8
// Address: 0x6985f8 - 0x698658
void FUN_006985f8_0x6985f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006985f8_0x6985f8");
#endif

    switch (ctx->pc) {
        case 0x69862cu: goto label_69862c;
        default: break;
    }

    ctx->pc = 0x6985f8u;

    // 0x6985f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6985f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6985fc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6985fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x698600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x698600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x698604: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x698604u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x698608: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x698608u;
    {
        const bool branch_taken_0x698608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698608u;
        // 0x69860c: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698608) {
            ctx->pc = 0x698634u;
            goto label_698634;
        }
    }
    ctx->pc = 0x698610u;
    // 0x698610: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x698610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x698614: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x698614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x698618: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x698618u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x69861c: 0x24a53878  addiu       $a1, $a1, 0x3878
    ctx->pc = 0x69861cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14456));
    // 0x698620: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x698620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698624: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x698624u;
    SET_GPR_U32(ctx, 31, 0x69862Cu);
    ctx->pc = 0x698628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698624u;
    // 0x698628: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x698624u, 0x69862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69862Cu;
label_69862c:
    // 0x69862c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x69862Cu;
    {
        const bool branch_taken_0x69862c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69862Cu;
        // 0x698630: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69862c) {
            ctx->pc = 0x698650u;
            goto label_698650;
        }
    }
    ctx->pc = 0x698634u;
label_698634:
    // 0x698634: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x698634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x698638: 0x24478948  addiu       $a3, $v0, -0x76B8
    ctx->pc = 0x698638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936904));
    // 0x69863c: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x69863cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908948u));
    // 0x698640: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x698640u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x908949u));
    // 0x698644: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x698644u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x698648: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x698648u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x69864c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69864cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_698650:
    // 0x698650: 0x3e00008  jr          $ra
    ctx->pc = 0x698650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x698654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698650u;
        // 0x698654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x698650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x698658u;
}
