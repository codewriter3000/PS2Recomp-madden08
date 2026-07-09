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

// Function: sub_00696D88
// Address: 0x696d88 - 0x696df8
void sub_00696D88_0x696d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00696D88_0x696d88");
#endif

    switch (ctx->pc) {
        case 0x696dacu: goto label_696dac;
        case 0x696dc0u: goto label_696dc0;
        case 0x696dd8u: goto label_696dd8;
        default: break;
    }

    ctx->pc = 0x696d88u;

    // 0x696d88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x696d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x696d8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x696d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x696d90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x696d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x696d94: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x696d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696d98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x696d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x696d9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x696d9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696da0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x696da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x696da4: 0xc1b7f60  jal         func_6DFD80
    ctx->pc = 0x696DA4u;
    SET_GPR_U32(ctx, 31, 0x696DACu);
    ctx->pc = 0x696DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696DA4u;
    // 0x696da8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFD80u, 0x696DA4u, 0x696DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696DACu;
label_696dac:
    // 0x696dac: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x696dacu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x696db0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x696db0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x696db4: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x696db4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x696db8: 0xc1a5b48  jal         func_696D20
    ctx->pc = 0x696DB8u;
    SET_GPR_U32(ctx, 31, 0x696DC0u);
    ctx->pc = 0x696DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696DB8u;
    // 0x696dbc: 0x103603  sra         $a2, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x696D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x696D20u, 0x696DB8u, 0x696DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696DC0u;
label_696dc0:
    // 0x696dc0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x696dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x696dc4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x696dc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x696dc8: 0x24a5eaf8  addiu       $a1, $a1, -0x1508
    ctx->pc = 0x696dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961912));
    // 0x696dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x696dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696dd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x696DD0u;
    SET_GPR_U32(ctx, 31, 0x696DD8u);
    ctx->pc = 0x696DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696DD0u;
    // 0x696dd4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x696DD0u, 0x696DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696DD8u;
label_696dd8:
    // 0x696dd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x696dd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696ddc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x696ddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x696de0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x696de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x696de4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x696de4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x696de8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x696de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x696dec: 0x3e00008  jr          $ra
    ctx->pc = 0x696DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x696DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696DECu;
        // 0x696df0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x696DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x696DF4u;
    // 0x696df4: 0x0  nop
    ctx->pc = 0x696df4u;
    // NOP
}
