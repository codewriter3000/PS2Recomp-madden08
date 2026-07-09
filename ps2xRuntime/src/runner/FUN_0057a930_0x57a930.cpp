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

// Function: FUN_0057a930
// Address: 0x57a930 - 0x57a990
void FUN_0057a930_0x57a930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057a930_0x57a930");
#endif

    switch (ctx->pc) {
        case 0x57a96cu: goto label_57a96c;
        case 0x57a978u: goto label_57a978;
        default: break;
    }

    ctx->pc = 0x57a930u;

    // 0x57a930: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x57a930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x57a934: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57a934u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57a938: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x57a938u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x57a93c: 0x8f839344  lw          $v1, -0x6CBC($gp)
    ctx->pc = 0x57a93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939460)));
    // 0x57a940: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57a940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57a944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a948: 0x24845dd0  addiu       $a0, $a0, 0x5DD0
    ctx->pc = 0x57a948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24016));
    // 0x57a94c: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x57a94cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x57a950: 0x92020020  lbu         $v0, 0x20($s0)
    ctx->pc = 0x57a950u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x57a954: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x57A954u;
    {
        const bool branch_taken_0x57a954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57a954) {
            ctx->pc = 0x57A958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57A954u;
            // 0x57a958: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57A984u;
            goto label_57a984;
        }
    }
    ctx->pc = 0x57A95Cu;
    // 0x57a95c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x57a95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x57a960: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x57a960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57a964: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x57A964u;
    SET_GPR_U32(ctx, 31, 0x57A96Cu);
    ctx->pc = 0x57A968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A964u;
    // 0x57a968: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x57A964u, 0x57A96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A96Cu;
label_57a96c:
    // 0x57a96c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x57a96cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x57a970: 0xc1da83e  jal         func_76A0F8
    ctx->pc = 0x57A970u;
    SET_GPR_U32(ctx, 31, 0x57A978u);
    ctx->pc = 0x57A974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A970u;
    // 0x57a974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76A0F8u, 0x57A970u, 0x57A978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A978u;
label_57a978:
    // 0x57a978: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57a978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57a97c: 0xa2020020  sb          $v0, 0x20($s0)
    ctx->pc = 0x57a97cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x57a980: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57a980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_57a984:
    // 0x57a984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a988: 0x3e00008  jr          $ra
    ctx->pc = 0x57A988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A988u;
        // 0x57a98c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A990u;
}
