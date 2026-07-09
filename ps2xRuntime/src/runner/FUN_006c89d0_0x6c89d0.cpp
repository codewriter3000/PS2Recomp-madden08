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

// Function: FUN_006c89d0
// Address: 0x6c89d0 - 0x6c8a90
void FUN_006c89d0_0x6c89d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c89d0_0x6c89d0");
#endif

    switch (ctx->pc) {
        case 0x6c8a28u: goto label_6c8a28;
        case 0x6c8a50u: goto label_6c8a50;
        case 0x6c8a74u: goto label_6c8a74;
        default: break;
    }

    ctx->pc = 0x6c89d0u;

    // 0x6c89d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6c89d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6c89d4: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x6c89d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c89d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6c89d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6c89dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6c89dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6c89e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c89e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c89e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6c89e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6c89e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6c89e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c89ec: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6c89ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6c89f0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6c89f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c89f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c89f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c89f8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6c89f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c89fc: 0xa4c00000  sh          $zero, 0x0($a2)
    ctx->pc = 0x6c89fcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c8a00: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c8a00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c8a04: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x6c8a04u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c8a08: 0x24a572f0  addiu       $a1, $a1, 0x72F0
    ctx->pc = 0x6c8a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29424));
    // 0x6c8a0c: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x6c8a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c8a10: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6c8a10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a14: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6c8a14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a18: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x6c8a18u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c8a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C8A20u;
    SET_GPR_U32(ctx, 31, 0x6C8A28u);
    ctx->pc = 0x6C8A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8A20u;
    // 0x6c8a24: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C8A20u, 0x6C8A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8A28u;
label_6c8a28:
    // 0x6c8a28: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c8a28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c8a2c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c8a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a30: 0x24a57378  addiu       $a1, $a1, 0x7378
    ctx->pc = 0x6c8a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29560));
    // 0x6c8a34: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6c8a34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a38: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6c8a38u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a3c: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x6c8a3cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c8a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a44: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6c8a44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6c8a48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C8A48u;
    SET_GPR_U32(ctx, 31, 0x6C8A50u);
    ctx->pc = 0x6C8A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8A48u;
    // 0x6c8a4c: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C8A48u, 0x6C8A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8A50u;
label_6c8a50:
    // 0x6c8a50: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6c8a50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a54: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c8a54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c8a58: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6c8a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a5c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6c8a5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a60: 0x24a57400  addiu       $a1, $a1, 0x7400
    ctx->pc = 0x6c8a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29696));
    // 0x6c8a64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c8a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8a68: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x6c8a68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6c8a6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C8A6Cu;
    SET_GPR_U32(ctx, 31, 0x6C8A74u);
    ctx->pc = 0x6C8A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8A6Cu;
    // 0x6c8a70: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C8A6Cu, 0x6C8A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8A74u;
label_6c8a74:
    // 0x6c8a74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6c8a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c8a78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6c8a78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c8a7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6c8a7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c8a80: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6c8a80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c8a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c8a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c8a88: 0x3e00008  jr          $ra
    ctx->pc = 0x6C8A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C8A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8A88u;
        // 0x6c8a8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C8A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C8A90u;
}
