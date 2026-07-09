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

// Function: sub_00379038
// Address: 0x379038 - 0x379070
void sub_00379038_0x379038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00379038_0x379038");
#endif

    switch (ctx->pc) {
        case 0x37904cu: goto label_37904c;
        default: break;
    }

    ctx->pc = 0x379038u;

    // 0x379038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x379038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x37903c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37903cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x379040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x379040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x379044: 0xc119a68  jal         func_4669A0
    ctx->pc = 0x379044u;
    SET_GPR_U32(ctx, 31, 0x37904Cu);
    ctx->pc = 0x379048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x379044u;
    // 0x379048: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4669A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4669A0u, 0x379044u, 0x37904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37904Cu;
label_37904c:
    // 0x37904c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37904cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x379050: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x379050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x379054: 0x2463d698  addiu       $v1, $v1, -0x2968
    ctx->pc = 0x379054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956696));
    // 0x379058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x379058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37905c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x37905cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x379060: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x379060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x379064: 0x3e00008  jr          $ra
    ctx->pc = 0x379064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x379068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379064u;
        // 0x379068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x379064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37906Cu;
    // 0x37906c: 0x0  nop
    ctx->pc = 0x37906cu;
    // NOP
}
