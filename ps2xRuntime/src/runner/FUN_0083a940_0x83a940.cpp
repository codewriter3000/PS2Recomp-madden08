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

// Function: FUN_0083a940
// Address: 0x83a940 - 0x83a998
void FUN_0083a940_0x83a940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083a940_0x83a940");
#endif

    switch (ctx->pc) {
        case 0x83a950u: goto label_83a950;
        default: break;
    }

    ctx->pc = 0x83a940u;

    // 0x83a940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83a940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83a944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83a944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83a948: 0xc1e2906  jal         func_78A418
    ctx->pc = 0x83A948u;
    SET_GPR_U32(ctx, 31, 0x83A950u);
    ctx->pc = 0x78A418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A418u, 0x83A948u, 0x83A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A950u;
label_83a950:
    // 0x83a950: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83a950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a954: 0x4a0000c  bltz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x83A954u;
    {
        const bool branch_taken_0x83a954 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x83A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A954u;
        // 0x83a958: 0x24030070  addiu       $v1, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a954) {
            ctx->pc = 0x83A988u;
            goto label_83a988;
        }
    }
    ctx->pc = 0x83A95Cu;
    // 0x83a95c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x83a95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x83a960: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x83a960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x83a964: 0x24424ca0  addiu       $v0, $v0, 0x4CA0
    ctx->pc = 0x83a964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19616));
    // 0x83a968: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x83a968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x83a96c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x83a96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83a970: 0x80450028  lb          $a1, 0x28($v0)
    ctx->pc = 0x83a970u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x83a974: 0x14a40005  bne         $a1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83A974u;
    {
        const bool branch_taken_0x83a974 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x83A978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A974u;
        // 0x83a978: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a974) {
            ctx->pc = 0x83A98Cu;
            goto label_83a98c;
        }
    }
    ctx->pc = 0x83A97Cu;
    // 0x83a97c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x83a97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x83a980: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x83a980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x83a984: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x83a984u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_83a988:
    // 0x83a988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83a98c:
    // 0x83a98c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x83a98cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a990: 0x3e00008  jr          $ra
    ctx->pc = 0x83A990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A990u;
        // 0x83a994: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A998u;
}
