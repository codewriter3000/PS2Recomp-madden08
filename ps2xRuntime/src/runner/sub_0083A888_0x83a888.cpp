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

// Function: sub_0083A888
// Address: 0x83a888 - 0x83a940
void sub_0083A888_0x83a888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083A888_0x83a888");
#endif

    switch (ctx->pc) {
        case 0x83a8a8u: goto label_83a8a8;
        case 0x83a8c8u: goto label_83a8c8;
        case 0x83a8f0u: goto label_83a8f0;
        case 0x83a8f8u: goto label_83a8f8;
        case 0x83a904u: goto label_83a904;
        default: break;
    }

    ctx->pc = 0x83a888u;

    // 0x83a888: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x83a888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x83a88c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x83a88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x83a890: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x83a890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x83a894: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x83a894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x83a898: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x83a898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x83a89c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83a89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83a8a0: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x83A8A0u;
    SET_GPR_U32(ctx, 31, 0x83A8A8u);
    ctx->pc = 0x83A8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A8A0u;
    // 0x83a8a4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x83A8A0u, 0x83A8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A8A8u;
label_83a8a8:
    // 0x83a8a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83a8a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a8ac: 0x6000017  bltz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x83A8ACu;
    {
        const bool branch_taken_0x83a8ac = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x83A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A8ACu;
        // 0x83a8b0: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a8ac) {
            ctx->pc = 0x83A90Cu;
            goto label_83a90c;
        }
    }
    ctx->pc = 0x83A8B4u;
    // 0x83a8b4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x83a8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x83a8b8: 0x245301f8  addiu       $s3, $v0, 0x1F8
    ctx->pc = 0x83a8b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x83a8bc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x83a8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x83a8c0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x83A8C0u;
    {
        const bool branch_taken_0x83a8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A8C0u;
        // 0x83a8c4: 0x24120090  addiu       $s2, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a8c0) {
            ctx->pc = 0x83A8F8u;
            goto label_83a8f8;
        }
    }
    ctx->pc = 0x83A8C8u;
label_83a8c8:
    // 0x83a8c8: 0x8e6401d4  lw          $a0, 0x1D4($s3)
    ctx->pc = 0x83a8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
    // 0x83a8cc: 0xb21018  mult        $v0, $a1, $s2
    ctx->pc = 0x83a8ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83a8d0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x83a8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x83a8d4: 0x9443008c  lhu         $v1, 0x8C($v0)
    ctx->pc = 0x83a8d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x83a8d8: 0x14710003  bne         $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x83A8D8u;
    {
        const bool branch_taken_0x83a8d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x83A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A8D8u;
        // 0x83a8dc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a8d8) {
            ctx->pc = 0x83A8E8u;
            goto label_83a8e8;
        }
    }
    ctx->pc = 0x83A8E0u;
    // 0x83a8e0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x83A8E0u;
    {
        const bool branch_taken_0x83a8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A8E0u;
        // 0x83a8e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a8e0) {
            ctx->pc = 0x83A910u;
            goto label_83a910;
        }
    }
    ctx->pc = 0x83A8E8u;
label_83a8e8:
    // 0x83a8e8: 0xc1e4a5e  jal         func_792978
    ctx->pc = 0x83A8E8u;
    SET_GPR_U32(ctx, 31, 0x83A8F0u);
    ctx->pc = 0x83A8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A8E8u;
    // 0x83a8ec: 0xa451008c  sh          $s1, 0x8C($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 140), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792978u, 0x83A8E8u, 0x83A8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A8F0u;
label_83a8f0:
    // 0x83a8f0: 0xc1e409e  jal         func_790278
    ctx->pc = 0x83A8F0u;
    SET_GPR_U32(ctx, 31, 0x83A8F8u);
    ctx->pc = 0x83A8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A8F0u;
    // 0x83a8f4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790278u, 0x83A8F0u, 0x83A8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A8F8u;
label_83a8f8:
    // 0x83a8f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83a8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a8fc: 0xc1e4eac  jal         func_793AB0
    ctx->pc = 0x83A8FCu;
    SET_GPR_U32(ctx, 31, 0x83A904u);
    ctx->pc = 0x83A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A8FCu;
    // 0x83a900: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x83A8FCu, 0x83A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A904u;
label_83a904:
    // 0x83a904: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x83A904u;
    {
        const bool branch_taken_0x83a904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83a904) {
            ctx->pc = 0x83A908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83A904u;
            // 0x83a908: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83A8C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83a8c8;
        }
    }
    ctx->pc = 0x83A90Cu;
label_83a90c:
    // 0x83a90c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83a90cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_83a910:
    // 0x83a910: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x83a910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83a914: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x83a914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83a918: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x83a918u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83a91c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x83a91cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83a920: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83a920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83a924: 0x3e00008  jr          $ra
    ctx->pc = 0x83A924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A924u;
        // 0x83a928: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A92Cu;
    // 0x83a92c: 0x0  nop
    ctx->pc = 0x83a92cu;
    // NOP
    // 0x83a930: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x83a930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x83a934: 0x0  nop
    ctx->pc = 0x83a934u;
    // NOP
    // 0x83a938: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x83a938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x83a93c: 0x0  nop
    ctx->pc = 0x83a93cu;
    // NOP
}
