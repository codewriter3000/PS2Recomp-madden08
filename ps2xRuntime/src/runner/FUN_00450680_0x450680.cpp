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

// Function: FUN_00450680
// Address: 0x450680 - 0x4506e8
void FUN_00450680_0x450680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00450680_0x450680");
#endif

    switch (ctx->pc) {
        case 0x4506b4u: goto label_4506b4;
        case 0x4506d8u: goto label_4506d8;
        default: break;
    }

    ctx->pc = 0x450680u;

    // 0x450680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x450680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x450684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x450684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x450688: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x450688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45068c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x45068cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x450690: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x450690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x450694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x450698: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x450698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x45069c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x45069cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x4506a0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x4506a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x4506a4: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x4506a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x4506a8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4506a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4506ac: 0xc194906  jal         func_652418
    ctx->pc = 0x4506ACu;
    SET_GPR_U32(ctx, 31, 0x4506B4u);
    ctx->pc = 0x4506B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4506ACu;
    // 0x4506b0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x4506ACu, 0x4506B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4506B4u;
label_4506b4:
    // 0x4506b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4506B4u;
    {
        const bool branch_taken_0x4506b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4506B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4506B4u;
        // 0x4506b8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4506b4) {
            ctx->pc = 0x4506D8u;
            goto label_4506d8;
        }
    }
    ctx->pc = 0x4506BCu;
    // 0x4506bc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4506bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4506c0: 0x24a51888  addiu       $a1, $a1, 0x1888
    ctx->pc = 0x4506c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6280));
    // 0x4506c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4506c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4506c8: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x4506c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x4506cc: 0x24c80008  addiu       $t0, $a2, 0x8
    ctx->pc = 0x4506ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x4506d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4506D0u;
    SET_GPR_U32(ctx, 31, 0x4506D8u);
    ctx->pc = 0x4506D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4506D0u;
    // 0x4506d4: 0x24c9000c  addiu       $t1, $a2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4506D0u, 0x4506D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4506D8u;
label_4506d8:
    // 0x4506d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4506d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4506dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4506dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4506e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4506E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4506E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4506E0u;
        // 0x4506e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4506E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4506E8u;
}
