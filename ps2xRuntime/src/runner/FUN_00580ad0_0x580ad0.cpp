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

// Function: FUN_00580ad0
// Address: 0x580ad0 - 0x580b60
void FUN_00580ad0_0x580ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00580ad0_0x580ad0");
#endif

    switch (ctx->pc) {
        case 0x580afcu: goto label_580afc;
        case 0x580b18u: goto label_580b18;
        case 0x580b30u: goto label_580b30;
        case 0x580b48u: goto label_580b48;
        default: break;
    }

    ctx->pc = 0x580ad0u;

    // 0x580ad0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x580ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x580ad4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x580ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x580ad8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x580ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x580adc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x580adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580ae0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x580ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580ae4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x580ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x580ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x580ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x580aec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x580aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580af0: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x580af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x580af4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x580AF4u;
    SET_GPR_U32(ctx, 31, 0x580AFCu);
    ctx->pc = 0x580AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580AF4u;
    // 0x580af8: 0x263101d0  addiu       $s1, $s1, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x580AF4u, 0x580AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580AFCu;
label_580afc:
    // 0x580afc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x580afcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580b00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x580b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580b04: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x580b04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580b08: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x580b08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580b0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x580b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x580b10: 0xc204d4e  jal         func_813538
    ctx->pc = 0x580B10u;
    SET_GPR_U32(ctx, 31, 0x580B18u);
    ctx->pc = 0x580B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580B10u;
    // 0x580b14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813538u, 0x580B10u, 0x580B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580B18u;
label_580b18:
    // 0x580b18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x580b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580b1c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x580b1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580b20: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x580b20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580b24: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x580b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x580b28: 0xc204d4e  jal         func_813538
    ctx->pc = 0x580B28u;
    SET_GPR_U32(ctx, 31, 0x580B30u);
    ctx->pc = 0x580B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580B28u;
    // 0x580b2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813538u, 0x580B28u, 0x580B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580B30u;
label_580b30:
    // 0x580b30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x580b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580b34: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x580b34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580b38: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x580b38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580b3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x580b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x580b40: 0xc204d4e  jal         func_813538
    ctx->pc = 0x580B40u;
    SET_GPR_U32(ctx, 31, 0x580B48u);
    ctx->pc = 0x580B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580B40u;
    // 0x580b44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813538u, 0x580B40u, 0x580B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580B48u;
label_580b48:
    // 0x580b48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x580b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x580b4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x580b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x580b50: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x580b50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x580b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x580b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x580b58: 0x3e00008  jr          $ra
    ctx->pc = 0x580B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580B58u;
        // 0x580b5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580B60u;
}
