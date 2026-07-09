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

// Function: FUN_0026a238
// Address: 0x26a238 - 0x26a310
void FUN_0026a238_0x26a238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026a238_0x26a238");
#endif

    switch (ctx->pc) {
        case 0x26a264u: goto label_26a264;
        case 0x26a284u: goto label_26a284;
        case 0x26a2a8u: goto label_26a2a8;
        case 0x26a2ccu: goto label_26a2cc;
        case 0x26a2ecu: goto label_26a2ec;
        default: break;
    }

    ctx->pc = 0x26a238u;

    // 0x26a238: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x26a238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x26a23c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x26a23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x26a240: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26a240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x26a244: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26a244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a248: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x26a248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x26a24c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26a24cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a250: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x26a250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x26a254: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26a254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26a258: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26a258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26a25c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26A25Cu;
    SET_GPR_U32(ctx, 31, 0x26A264u);
    ctx->pc = 0x26A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A25Cu;
    // 0x26a260: 0x30d400ff  andi        $s4, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26A25Cu, 0x26A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A264u;
label_26a264:
    // 0x26a264: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x26a264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x26a268: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x26a268u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x26a26c: 0x2463cbb0  addiu       $v1, $v1, -0x3450
    ctx->pc = 0x26a26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953904));
    // 0x26a270: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26a270u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x26a274: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x26a274u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x26a278: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x26a278u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a27c: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A27Cu;
    SET_GPR_U32(ctx, 31, 0x26A284u);
    ctx->pc = 0x26A280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A27Cu;
    // 0x26a280: 0x2610c020  addiu       $s0, $s0, -0x3FE0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A27Cu, 0x26A284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A284u;
label_26a284:
    // 0x26a284: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x26a284u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26a288: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x26a288u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a28c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x26a28cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a290: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26a290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a294: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x26a294u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a298: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26a298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a29c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x26a29cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a2a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A2A0u;
    SET_GPR_U32(ctx, 31, 0x26A2A8u);
    ctx->pc = 0x26A2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A2A0u;
    // 0x26a2a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A2A0u, 0x26A2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A2A8u;
label_26a2a8:
    // 0x26a2a8: 0x93b00000  lbu         $s0, 0x0($sp)
    ctx->pc = 0x26a2a8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a2ac: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26a2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26a2b0: 0x2442cc00  addiu       $v0, $v0, -0x3400
    ctx->pc = 0x26a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953984));
    // 0x26a2b4: 0x3c110016  lui         $s1, 0x16
    ctx->pc = 0x26a2b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)22 << 16));
    // 0x26a2b8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x26a2b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x26a2bc: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x26a2bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x26a2c0: 0x2631bfd8  addiu       $s1, $s1, -0x4028
    ctx->pc = 0x26a2c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294950872));
    // 0x26a2c4: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A2C4u;
    SET_GPR_U32(ctx, 31, 0x26A2CCu);
    ctx->pc = 0x26A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A2C4u;
    // 0x26a2c8: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A2C4u, 0x26A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A2CCu;
label_26a2cc:
    // 0x26a2cc: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x26a2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26a2d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26a2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a2d4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26a2d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a2d8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x26a2d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a2dc: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x26a2dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a2e0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x26a2e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a2e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A2E4u;
    SET_GPR_U32(ctx, 31, 0x26A2ECu);
    ctx->pc = 0x26A2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A2E4u;
    // 0x26a2e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A2E4u, 0x26A2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A2ECu;
label_26a2ec:
    // 0x26a2ec: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x26a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26a2f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x26a2f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26a2f4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x26a2f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26a2f8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x26a2f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26a2fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26a2fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26a300: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x26a300u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a304: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26a304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a308: 0x3e00008  jr          $ra
    ctx->pc = 0x26A308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A308u;
        // 0x26a30c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A310u;
}
