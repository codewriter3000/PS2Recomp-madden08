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

// Function: sub_004B9970
// Address: 0x4b9970 - 0x4b9a18
void sub_004B9970_0x4b9970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B9970_0x4b9970");
#endif

    switch (ctx->pc) {
        case 0x4b99a0u: goto label_4b99a0;
        case 0x4b99c8u: goto label_4b99c8;
        case 0x4b99e8u: goto label_4b99e8;
        case 0x4b99f0u: goto label_4b99f0;
        case 0x4b9a00u: goto label_4b9a00;
        default: break;
    }

    ctx->pc = 0x4b9970u;

    // 0x4b9970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b9970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b9974: 0x3c086173  lui         $t0, 0x6173
    ctx->pc = 0x4b9974u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24947 << 16));
    // 0x4b9978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b9978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4b997c: 0x27858bd4  addiu       $a1, $gp, -0x742C
    ctx->pc = 0x4b997cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937556));
    // 0x4b9980: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x4b9980u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4b9984: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b9984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b9988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b9988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b998c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4b998cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b9990: 0x3508736a  ori         $t0, $t0, 0x736A
    ctx->pc = 0x4b9990u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29546);
    // 0x4b9994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b9994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9998: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x4B9998u;
    SET_GPR_U32(ctx, 31, 0x4B99A0u);
    ctx->pc = 0x4B999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9998u;
    // 0x4b999c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x4B9998u, 0x4B99A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B99A0u;
label_4b99a0:
    // 0x4b99a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b99a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b99a4: 0x3c05004c  lui         $a1, 0x4C
    ctx->pc = 0x4b99a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)76 << 16));
    // 0x4b99a8: 0x3c06004c  lui         $a2, 0x4C
    ctx->pc = 0x4b99a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)76 << 16));
    // 0x4b99ac: 0x3c08004c  lui         $t0, 0x4C
    ctx->pc = 0x4b99acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)76 << 16));
    // 0x4b99b0: 0x25088ff0  addiu       $t0, $t0, -0x7010
    ctx->pc = 0x4b99b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938608));
    // 0x4b99b4: 0x24a590b0  addiu       $a1, $a1, -0x6F50
    ctx->pc = 0x4b99b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938800));
    // 0x4b99b8: 0x24c69080  addiu       $a2, $a2, -0x6F80
    ctx->pc = 0x4b99b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938752));
    // 0x4b99bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b99bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b99c0: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x4B99C0u;
    SET_GPR_U32(ctx, 31, 0x4B99C8u);
    ctx->pc = 0x4B99C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B99C0u;
    // 0x4b99c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x4B99C0u, 0x4B99C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B99C8u;
label_4b99c8:
    // 0x4b99c8: 0x3c05004c  lui         $a1, 0x4C
    ctx->pc = 0x4b99c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)76 << 16));
    // 0x4b99cc: 0x3c06004c  lui         $a2, 0x4C
    ctx->pc = 0x4b99ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)76 << 16));
    // 0x4b99d0: 0x3c07004c  lui         $a3, 0x4C
    ctx->pc = 0x4b99d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)76 << 16));
    // 0x4b99d4: 0x24a598d8  addiu       $a1, $a1, -0x6728
    ctx->pc = 0x4b99d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940888));
    // 0x4b99d8: 0x24c69958  addiu       $a2, $a2, -0x66A8
    ctx->pc = 0x4b99d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941016));
    // 0x4b99dc: 0x24e79920  addiu       $a3, $a3, -0x66E0
    ctx->pc = 0x4b99dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940960));
    // 0x4b99e0: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x4B99E0u;
    SET_GPR_U32(ctx, 31, 0x4B99E8u);
    ctx->pc = 0x4B99E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B99E0u;
    // 0x4b99e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x4B99E0u, 0x4B99E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B99E8u;
label_4b99e8:
    // 0x4b99e8: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x4B99E8u;
    SET_GPR_U32(ctx, 31, 0x4B99F0u);
    ctx->pc = 0x4B99ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B99E8u;
    // 0x4b99ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x4B99E8u, 0x4B99F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B99F0u;
label_4b99f0:
    // 0x4b99f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b99f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b99f4: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x4b99f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x4b99f8: 0xc206862  jal         func_81A188
    ctx->pc = 0x4B99F8u;
    SET_GPR_U32(ctx, 31, 0x4B9A00u);
    ctx->pc = 0x4B99FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B99F8u;
    // 0x4b99fc: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x4B99F8u, 0x4B9A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9A00u;
label_4b9a00:
    // 0x4b9a00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b9a00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b9a04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b9a04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b9a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b9a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b9a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9A0Cu;
        // 0x4b9a10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9A14u;
    // 0x4b9a14: 0x0  nop
    ctx->pc = 0x4b9a14u;
    // NOP
}
