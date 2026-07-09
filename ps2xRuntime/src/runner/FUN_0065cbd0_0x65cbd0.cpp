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

// Function: FUN_0065cbd0
// Address: 0x65cbd0 - 0x65cc98
void FUN_0065cbd0_0x65cbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065cbd0_0x65cbd0");
#endif

    switch (ctx->pc) {
        case 0x65cc18u: goto label_65cc18;
        case 0x65cc30u: goto label_65cc30;
        case 0x65cc44u: goto label_65cc44;
        case 0x65cc58u: goto label_65cc58;
        case 0x65cc68u: goto label_65cc68;
        case 0x65cc7cu: goto label_65cc7c;
        default: break;
    }

    ctx->pc = 0x65cbd0u;

    // 0x65cbd0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65cbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65cbd4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65cbd8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65cbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65cbdc: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65cbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x65cbe0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65cbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65cbe4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65cbe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cbe8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65cbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65cbec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65cbecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cbf0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65cbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65cbf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65cbf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cbf8: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65cbf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65cbfc: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65cbfcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65cc00: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65cc00u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65cc04: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65cc04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x65cc08: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65cc08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
    // 0x65cc0c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65cc0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65cc10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65CC10u;
    SET_GPR_U32(ctx, 31, 0x65CC18u);
    ctx->pc = 0x65CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CC10u;
    // 0x65cc14: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65CC10u, 0x65CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CC18u;
label_65cc18:
    // 0x65cc18: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65cc18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65cc1c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65cc1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cc20: 0x24a5bf60  addiu       $a1, $a1, -0x40A0
    ctx->pc = 0x65cc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950752));
    // 0x65cc24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65cc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cc28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65CC28u;
    SET_GPR_U32(ctx, 31, 0x65CC30u);
    ctx->pc = 0x65CC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CC28u;
    // 0x65cc2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65CC28u, 0x65CC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CC30u;
label_65cc30:
    // 0x65cc30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65cc30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cc34: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65CC34u;
    {
        const bool branch_taken_0x65cc34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65cc34) {
            ctx->pc = 0x65CC60u;
            goto label_65cc60;
        }
    }
    ctx->pc = 0x65CC3Cu;
    // 0x65cc3c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CC3Cu;
    SET_GPR_U32(ctx, 31, 0x65CC44u);
    ctx->pc = 0x65CC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CC3Cu;
    // 0x65cc40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CC3Cu, 0x65CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CC44u;
label_65cc44:
    // 0x65cc44: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cc44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65cc48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65cc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cc4c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cc4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65cc50: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CC50u;
    SET_GPR_U32(ctx, 31, 0x65CC58u);
    ctx->pc = 0x65CC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CC50u;
    // 0x65cc54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CC50u, 0x65CC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CC58u;
label_65cc58:
    // 0x65cc58: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65CC58u;
    {
        const bool branch_taken_0x65cc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CC58u;
        // 0x65cc5c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cc58) {
            ctx->pc = 0x65CC80u;
            goto label_65cc80;
        }
    }
    ctx->pc = 0x65CC60u;
label_65cc60:
    // 0x65cc60: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CC60u;
    SET_GPR_U32(ctx, 31, 0x65CC68u);
    ctx->pc = 0x65CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CC60u;
    // 0x65cc64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CC60u, 0x65CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CC68u;
label_65cc68:
    // 0x65cc68: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cc68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65cc6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65cc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cc70: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cc70u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65cc74: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CC74u;
    SET_GPR_U32(ctx, 31, 0x65CC7Cu);
    ctx->pc = 0x65CC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CC74u;
    // 0x65cc78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CC74u, 0x65CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CC7Cu;
label_65cc7c:
    // 0x65cc7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65cc7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65cc80:
    // 0x65cc80: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65cc80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65cc84: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65cc84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65cc88: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65cc88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65cc8c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65cc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65cc90: 0x3e00008  jr          $ra
    ctx->pc = 0x65CC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CC90u;
        // 0x65cc94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65CC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65CC98u;
}
