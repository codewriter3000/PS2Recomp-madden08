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

// Function: sub_00824DF8
// Address: 0x824df8 - 0x824e50
void sub_00824DF8_0x824df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00824DF8_0x824df8");
#endif

    switch (ctx->pc) {
        case 0x824e08u: goto label_824e08;
        case 0x824e10u: goto label_824e10;
        case 0x824e18u: goto label_824e18;
        case 0x824e20u: goto label_824e20;
        case 0x824e28u: goto label_824e28;
        case 0x824e30u: goto label_824e30;
        case 0x824e38u: goto label_824e38;
        case 0x824e40u: goto label_824e40;
        default: break;
    }

    ctx->pc = 0x824df8u;

    // 0x824df8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x824df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x824dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x824dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x824e00: 0xc2092fc  jal         func_824BF0
    ctx->pc = 0x824E00u;
    SET_GPR_U32(ctx, 31, 0x824E08u);
    ctx->pc = 0x824BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BF0u, 0x824E00u, 0x824E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824E08u;
label_824e08:
    // 0x824e08: 0xc20933a  jal         func_824CE8
    ctx->pc = 0x824E08u;
    SET_GPR_U32(ctx, 31, 0x824E10u);
    ctx->pc = 0x824CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824CE8u, 0x824E08u, 0x824E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824E10u;
label_824e10:
    // 0x824e10: 0xc209488  jal         func_825220
    ctx->pc = 0x824E10u;
    SET_GPR_U32(ctx, 31, 0x824E18u);
    ctx->pc = 0x825220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825220u, 0x824E10u, 0x824E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824E18u;
label_824e18:
    // 0x824e18: 0xc2094e6  jal         func_825398
    ctx->pc = 0x824E18u;
    SET_GPR_U32(ctx, 31, 0x824E20u);
    ctx->pc = 0x824E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824E18u;
    // 0x824e1c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825398u, 0x824E18u, 0x824E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824E20u;
label_824e20:
    // 0x824e20: 0xc20953e  jal         func_8254F8
    ctx->pc = 0x824E20u;
    SET_GPR_U32(ctx, 31, 0x824E28u);
    ctx->pc = 0x8254F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8254F8u, 0x824E20u, 0x824E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824E28u;
label_824e28:
    // 0x824e28: 0xc2080f6  jal         func_8203D8
    ctx->pc = 0x824E28u;
    SET_GPR_U32(ctx, 31, 0x824E30u);
    ctx->pc = 0x8203D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8203D8u, 0x824E28u, 0x824E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824E30u;
label_824e30:
    // 0x824e30: 0xc2093c8  jal         func_824F20
    ctx->pc = 0x824E30u;
    SET_GPR_U32(ctx, 31, 0x824E38u);
    ctx->pc = 0x824F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824F20u, 0x824E30u, 0x824E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824E38u;
label_824e38:
    // 0x824e38: 0xc209962  jal         func_826588
    ctx->pc = 0x824E38u;
    SET_GPR_U32(ctx, 31, 0x824E40u);
    ctx->pc = 0x826588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826588u, 0x824E38u, 0x824E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824E40u;
label_824e40:
    // 0x824e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x824e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x824e44: 0x82098cc  j           func_826330
    ctx->pc = 0x824E44u;
    ctx->pc = 0x824E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824E44u;
    // 0x824e48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826330u;
    FUN_00826330_0x826330(rdram, ctx, runtime); return;
    ctx->pc = 0x824E4Cu;
    // 0x824e4c: 0x0  nop
    ctx->pc = 0x824e4cu;
    // NOP
}
