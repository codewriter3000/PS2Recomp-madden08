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

// Function: sub_006A7340
// Address: 0x6a7340 - 0x6a7390
void sub_006A7340_0x6a7340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A7340_0x6a7340");
#endif

    switch (ctx->pc) {
        case 0x6a7354u: goto label_6a7354;
        case 0x6a7368u: goto label_6a7368;
        default: break;
    }

    ctx->pc = 0x6a7340u;

    // 0x6a7340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a7340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a7344: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a7344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a7348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a7348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a734c: 0xc129982  jal         func_4A6608
    ctx->pc = 0x6A734Cu;
    SET_GPR_U32(ctx, 31, 0x6A7354u);
    ctx->pc = 0x4A6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6608u, 0x6A734Cu, 0x6A7354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7354u;
label_6a7354:
    // 0x6a7354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a7354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7358: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A7358u;
    {
        const bool branch_taken_0x6a7358 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7358u;
        // 0x6a735c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7358) {
            ctx->pc = 0x6A737Cu;
            goto label_6a737c;
        }
    }
    ctx->pc = 0x6A7360u;
    // 0x6a7360: 0xc129986  jal         func_4A6618
    ctx->pc = 0x6A7360u;
    SET_GPR_U32(ctx, 31, 0x6A7368u);
    ctx->pc = 0x4A6618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6618u, 0x6A7360u, 0x6A7368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7368u;
label_6a7368:
    // 0x6a7368: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6a7368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6a736c: 0x9464bc50  lhu         $a0, -0x43B0($v1)
    ctx->pc = 0x6a736cu;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x86BC50u));
    // 0x6a7370: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x6a7370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x6a7374: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x6a7374u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x6a7378: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a7378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a737c:
    // 0x6a737c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a737cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a7380: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a7380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7384: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7384u;
        // 0x6a7388: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A738Cu;
    // 0x6a738c: 0x0  nop
    ctx->pc = 0x6a738cu;
    // NOP
}
