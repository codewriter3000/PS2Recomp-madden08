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

// Function: FUN_00506a70
// Address: 0x506a70 - 0x506b00
void FUN_00506a70_0x506a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00506a70_0x506a70");
#endif

    switch (ctx->pc) {
        case 0x506a9cu: goto label_506a9c;
        case 0x506ae8u: goto label_506ae8;
        default: break;
    }

    ctx->pc = 0x506a70u;

    // 0x506a70: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x506a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x506a74: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x506a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x506a78: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x506a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x506a7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x506a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506a80: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x506a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x506a84: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x506a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x506a88: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x506a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x506a8c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x506A8Cu;
    {
        const bool branch_taken_0x506a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506A8Cu;
        // 0x506a90: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506a8c) {
            ctx->pc = 0x506AACu;
            goto label_506aac;
        }
    }
    ctx->pc = 0x506A94u;
    // 0x506a94: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x506A94u;
    SET_GPR_U32(ctx, 31, 0x506A9Cu);
    ctx->pc = 0x506A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506A94u;
    // 0x506a98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x506A94u, 0x506A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506A9Cu;
label_506a9c:
    // 0x506a9c: 0xa2200002  sb          $zero, 0x2($s1)
    ctx->pc = 0x506a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x506aa0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x506aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x506aa4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x506AA4u;
    {
        const bool branch_taken_0x506aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506AA4u;
        // 0x506aa8: 0xa6020150  sh          $v0, 0x150($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506aa4) {
            ctx->pc = 0x506ABCu;
            goto label_506abc;
        }
    }
    ctx->pc = 0x506AACu;
label_506aac:
    // 0x506aac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x506aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506ab0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x506ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x506ab4: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x506ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x506ab8: 0xa6030150  sh          $v1, 0x150($s0)
    ctx->pc = 0x506ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 3));
label_506abc:
    // 0x506abc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x506abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x506ac0: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x506ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x506ac4: 0x8e05020c  lw          $a1, 0x20C($s0)
    ctx->pc = 0x506ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x506ac8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x506ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506acc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x506accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x506ad0: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x506ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x506ad4: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x506ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
    // 0x506ad8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x506ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506adc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x506adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x506ae0: 0xc1864c0  jal         func_619300
    ctx->pc = 0x506AE0u;
    SET_GPR_U32(ctx, 31, 0x506AE8u);
    ctx->pc = 0x506AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506AE0u;
    // 0x506ae4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x506AE0u, 0x506AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506AE8u;
label_506ae8:
    // 0x506ae8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x506ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x506aec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x506aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506af0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x506af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x506af4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x506af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x506af8: 0x3e00008  jr          $ra
    ctx->pc = 0x506AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x506AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506AF8u;
        // 0x506afc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x506AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x506B00u;
}
