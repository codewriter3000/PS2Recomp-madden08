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

// Function: sub_0081A868
// Address: 0x81a868 - 0x81a938
void sub_0081A868_0x81a868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A868_0x81a868");
#endif

    switch (ctx->pc) {
        case 0x81a8c8u: goto label_81a8c8;
        case 0x81a8ecu: goto label_81a8ec;
        case 0x81a900u: goto label_81a900;
        default: break;
    }

    ctx->pc = 0x81a868u;

    // 0x81a868: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x81a868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x81a86c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x81a86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a870: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x81a870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x81a874: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x81a874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a878: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x81a878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x81a87c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x81a87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x81a880: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x81a880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x81a884: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x81a884u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a888: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x81a888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x81a88c: 0x3c140096  lui         $s4, 0x96
    ctx->pc = 0x81a88cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)150 << 16));
    // 0x81a890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a894: 0x2692e4a8  addiu       $s2, $s4, -0x1B58
    ctx->pc = 0x81a894u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960296));
    // 0x81a898: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x81a898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x81a89c: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x81a89cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x81a8a0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x81a8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x81a8a4: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x81a8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x81a8a8: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x81a8a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x81a8ac: 0x8e95e4a8  lw          $s5, -0x1B58($s4)
    ctx->pc = 0x81a8acu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294960296)));
    // 0x81a8b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x81a8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x81a8b4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x81a8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x81a8b8: 0x158880  sll         $s1, $s5, 2
    ctx->pc = 0x81a8b8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x81a8bc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x81a8bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x81a8c0: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x81A8C0u;
    SET_GPR_U32(ctx, 31, 0x81A8C8u);
    ctx->pc = 0x81A8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A8C0u;
    // 0x81a8c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x81A8C0u, 0x81A8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A8C8u;
label_81a8c8:
    // 0x81a8c8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x81a8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x81a8cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x81a8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a8d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x81a8d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a8d4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x81a8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x81a8d8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x81a8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x81a8dc: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x81a8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x81a8e0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x81a8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x81a8e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x81A8E4u;
    SET_GPR_U32(ctx, 31, 0x81A8ECu);
    ctx->pc = 0x81A8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A8E4u;
    // 0x81a8e8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x81A8E4u, 0x81A8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A8ECu;
label_81a8ec:
    // 0x81a8ec: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x81a8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x81a8f0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x81a8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a8f4: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x81a8f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x81a8f8: 0xc2069be  jal         func_81A6F8
    ctx->pc = 0x81A8F8u;
    SET_GPR_U32(ctx, 31, 0x81A900u);
    ctx->pc = 0x81A8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A8F8u;
    // 0x81a8fc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A6F8u, 0x81A8F8u, 0x81A900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A900u;
label_81a900:
    // 0x81a900: 0x8e83e4a8  lw          $v1, -0x1B58($s4)
    ctx->pc = 0x81a900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294960296)));
    // 0x81a904: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x81a904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a908: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x81a908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x81a90c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x81a90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x81a910: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x81a910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x81a914: 0xae83e4a8  sw          $v1, -0x1B58($s4)
    ctx->pc = 0x81a914u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294960296), GPR_U32(ctx, 3));
    // 0x81a918: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x81a918u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81a91c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x81a91cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81a920: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x81a920u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81a924: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x81a924u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81a928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a92c: 0x3e00008  jr          $ra
    ctx->pc = 0x81A92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A92Cu;
        // 0x81a930: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A934u;
    // 0x81a934: 0x0  nop
    ctx->pc = 0x81a934u;
    // NOP
}
