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

// Function: sub_00376248
// Address: 0x376248 - 0x376280
void sub_00376248_0x376248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376248_0x376248");
#endif

    switch (ctx->pc) {
        case 0x37625cu: goto label_37625c;
        default: break;
    }

    ctx->pc = 0x376248u;

    // 0x376248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x376248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x37624c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37624cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x376250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x376254: 0xc115cd0  jal         func_457340
    ctx->pc = 0x376254u;
    SET_GPR_U32(ctx, 31, 0x37625Cu);
    ctx->pc = 0x376258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376254u;
    // 0x376258: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x376254u, 0x37625Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37625Cu;
label_37625c:
    // 0x37625c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37625cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x376260: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x376260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376264: 0x2463c9f0  addiu       $v1, $v1, -0x3610
    ctx->pc = 0x376264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953456));
    // 0x376268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37626c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x37626cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x376270: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x376270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376274: 0x3e00008  jr          $ra
    ctx->pc = 0x376274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376274u;
        // 0x376278: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37627Cu;
    // 0x37627c: 0x0  nop
    ctx->pc = 0x37627cu;
    // NOP
}
