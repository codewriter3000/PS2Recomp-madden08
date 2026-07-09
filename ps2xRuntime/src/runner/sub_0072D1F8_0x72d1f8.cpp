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

// Function: sub_0072D1F8
// Address: 0x72d1f8 - 0x72d240
void sub_0072D1F8_0x72d1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072D1F8_0x72d1f8");
#endif

    switch (ctx->pc) {
        case 0x72d218u: goto label_72d218;
        default: break;
    }

    ctx->pc = 0x72d1f8u;

    // 0x72d1f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72d1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72d1fc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72d1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72d200: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72d200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72d204: 0x24a590c8  addiu       $a1, $a1, -0x6F38
    ctx->pc = 0x72d204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938824));
    // 0x72d208: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72d208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d20c: 0x94870b1e  lhu         $a3, 0xB1E($a0)
    ctx->pc = 0x72d20cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72d210: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72D210u;
    SET_GPR_U32(ctx, 31, 0x72D218u);
    ctx->pc = 0x72D214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D210u;
    // 0x72d214: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72D210u, 0x72D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D218u;
label_72d218:
    // 0x72d218: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72d218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d21c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x72d21cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d220: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72d220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72d224: 0x2c640014  sltiu       $a0, $v1, 0x14
    ctx->pc = 0x72d224u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x72d228: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x72d228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x72d22c: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x72d22cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x72d230: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x72d230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x72d234: 0x3e00008  jr          $ra
    ctx->pc = 0x72D234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72D238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D234u;
        // 0x72d238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72D234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72D23Cu;
    // 0x72d23c: 0x0  nop
    ctx->pc = 0x72d23cu;
    // NOP
}
