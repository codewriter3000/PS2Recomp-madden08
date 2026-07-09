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

// Function: sub_001978A0
// Address: 0x1978a0 - 0x1979b8
void sub_001978A0_0x1978a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001978A0_0x1978a0");
#endif

    switch (ctx->pc) {
        case 0x1978c8u: goto label_1978c8;
        case 0x1978e8u: goto label_1978e8;
        case 0x197914u: goto label_197914;
        case 0x197930u: goto label_197930;
        case 0x197948u: goto label_197948;
        case 0x197960u: goto label_197960;
        case 0x197998u: goto label_197998;
        default: break;
    }

    ctx->pc = 0x1978a0u;

    // 0x1978a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1978a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1978a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1978a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1978a8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1978a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1978ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1978acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1978b0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1978b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1978b4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1978b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1978b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1978b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1978bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1978bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1978c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1978C0u;
    SET_GPR_U32(ctx, 31, 0x1978C8u);
    ctx->pc = 0x1978C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1978C0u;
    // 0x1978c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1978C0u, 0x1978C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1978C8u;
label_1978c8:
    // 0x1978c8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1978c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1978cc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x1978ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1978d0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1978d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1978d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1978d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1978d8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1978d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1978dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1978dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1978e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1978E0u;
    SET_GPR_U32(ctx, 31, 0x1978E8u);
    ctx->pc = 0x1978E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1978E0u;
    // 0x1978e4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1978E0u, 0x1978E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1978E8u;
label_1978e8:
    // 0x1978e8: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x1978e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1978ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1978ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1978f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1978f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1978f4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x1978f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x1978f8: 0x24a567d0  addiu       $a1, $a1, 0x67D0
    ctx->pc = 0x1978f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26576));
    // 0x1978fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1978fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197900: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x197900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x197904: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x197904u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x197908: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x197908u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19790c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19790Cu;
    SET_GPR_U32(ctx, 31, 0x197914u);
    ctx->pc = 0x197910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19790Cu;
    // 0x197910: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19790Cu, 0x197914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197914u;
label_197914:
    // 0x197914: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x197914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197918: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x197918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x19791c: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x19791cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197920: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x197920u;
    {
        const bool branch_taken_0x197920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x197924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197920u;
        // 0x197924: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197920) {
            ctx->pc = 0x197984u;
            goto label_197984;
        }
    }
    ctx->pc = 0x197928u;
    // 0x197928: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x197928u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x19792c: 0x0  nop
    ctx->pc = 0x19792cu;
    // NOP
label_197930:
    // 0x197930: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x197930u;
    {
        const bool branch_taken_0x197930 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x197934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197930u;
        // 0x197934: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197930) {
            ctx->pc = 0x197974u;
            goto label_197974;
        }
    }
    ctx->pc = 0x197938u;
    // 0x197938: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x197938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19793c: 0x26455d50  addiu       $a1, $s2, 0x5D50
    ctx->pc = 0x19793cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 23888));
    // 0x197940: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x197940u;
    SET_GPR_U32(ctx, 31, 0x197948u);
    ctx->pc = 0x197944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197940u;
    // 0x197944: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x197940u, 0x197948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197948u;
label_197948:
    // 0x197948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19794c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19794Cu;
    {
        const bool branch_taken_0x19794c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x197950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19794Cu;
        // 0x197950: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19794c) {
            ctx->pc = 0x197974u;
            goto label_197974;
        }
    }
    ctx->pc = 0x197954u;
    // 0x197954: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x197954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197958: 0xc065b20  jal         func_196C80
    ctx->pc = 0x197958u;
    SET_GPR_U32(ctx, 31, 0x197960u);
    ctx->pc = 0x19795Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197958u;
    // 0x19795c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196C80u, 0x197958u, 0x197960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197960u;
label_197960:
    // 0x197960: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x197960u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x197964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197968: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x197968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x19796c: 0xa7a30004  sh          $v1, 0x4($sp)
    ctx->pc = 0x19796cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x197970: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x197970u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_197974:
    // 0x197974: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x197974u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x197978: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x197978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x19797c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x19797Cu;
    {
        const bool branch_taken_0x19797c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19797c) {
            ctx->pc = 0x197930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_197930;
        }
    }
    ctx->pc = 0x197984u;
label_197984:
    // 0x197984: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x197984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197988: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x197988u;
    {
        const bool branch_taken_0x197988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197988u;
        // 0x19798c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197988) {
            ctx->pc = 0x19799Cu;
            goto label_19799c;
        }
    }
    ctx->pc = 0x197990u;
    // 0x197990: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x197990u;
    SET_GPR_U32(ctx, 31, 0x197998u);
    ctx->pc = 0x197994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197990u;
    // 0x197994: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x197990u, 0x197998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197998u;
label_197998:
    // 0x197998: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x197998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19799c:
    // 0x19799c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x19799cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1979a0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1979a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1979a4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1979a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1979a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1979a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1979ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1979ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1979B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1979ACu;
        // 0x1979b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1979ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1979B4u;
    // 0x1979b4: 0x0  nop
    ctx->pc = 0x1979b4u;
    // NOP
}
