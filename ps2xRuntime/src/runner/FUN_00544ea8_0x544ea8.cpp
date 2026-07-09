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

// Function: FUN_00544ea8
// Address: 0x544ea8 - 0x544f88
void FUN_00544ea8_0x544ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00544ea8_0x544ea8");
#endif

    switch (ctx->pc) {
        case 0x544ed8u: goto label_544ed8;
        case 0x544f00u: goto label_544f00;
        case 0x544f20u: goto label_544f20;
        case 0x544f28u: goto label_544f28;
        case 0x544f50u: goto label_544f50;
        case 0x544f74u: goto label_544f74;
        default: break;
    }

    ctx->pc = 0x544ea8u;

    // 0x544ea8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x544ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x544eac: 0x3c087063  lui         $t0, 0x7063
    ctx->pc = 0x544eacu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28771 << 16));
    // 0x544eb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x544eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x544eb4: 0x27858ecc  addiu       $a1, $gp, -0x7134
    ctx->pc = 0x544eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938316));
    // 0x544eb8: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x544eb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x544ebc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x544ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x544ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x544ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x544ec4: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x544ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x544ec8: 0x3508746c  ori         $t0, $t0, 0x746C
    ctx->pc = 0x544ec8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29804);
    // 0x544ecc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x544eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544ed0: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x544ED0u;
    SET_GPR_U32(ctx, 31, 0x544ED8u);
    ctx->pc = 0x544ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544ED0u;
    // 0x544ed4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x544ED0u, 0x544ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544ED8u;
label_544ed8:
    // 0x544ed8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x544ed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544edc: 0x3c050054  lui         $a1, 0x54
    ctx->pc = 0x544edcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)84 << 16));
    // 0x544ee0: 0x3c060054  lui         $a2, 0x54
    ctx->pc = 0x544ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)84 << 16));
    // 0x544ee4: 0x3c080054  lui         $t0, 0x54
    ctx->pc = 0x544ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)84 << 16));
    // 0x544ee8: 0x25083b60  addiu       $t0, $t0, 0x3B60
    ctx->pc = 0x544ee8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 15200));
    // 0x544eec: 0x24a53aa0  addiu       $a1, $a1, 0x3AA0
    ctx->pc = 0x544eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15008));
    // 0x544ef0: 0x24c63b30  addiu       $a2, $a2, 0x3B30
    ctx->pc = 0x544ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15152));
    // 0x544ef4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x544ef4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544ef8: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x544EF8u;
    SET_GPR_U32(ctx, 31, 0x544F00u);
    ctx->pc = 0x544EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544EF8u;
    // 0x544efc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x544EF8u, 0x544F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544F00u;
label_544f00:
    // 0x544f00: 0x3c050054  lui         $a1, 0x54
    ctx->pc = 0x544f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)84 << 16));
    // 0x544f04: 0x3c060054  lui         $a2, 0x54
    ctx->pc = 0x544f04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)84 << 16));
    // 0x544f08: 0x3c070054  lui         $a3, 0x54
    ctx->pc = 0x544f08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)84 << 16));
    // 0x544f0c: 0x24a53c30  addiu       $a1, $a1, 0x3C30
    ctx->pc = 0x544f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15408));
    // 0x544f10: 0x24c63d00  addiu       $a2, $a2, 0x3D00
    ctx->pc = 0x544f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15616));
    // 0x544f14: 0x24e73c98  addiu       $a3, $a3, 0x3C98
    ctx->pc = 0x544f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 15512));
    // 0x544f18: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x544F18u;
    SET_GPR_U32(ctx, 31, 0x544F20u);
    ctx->pc = 0x544F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544F18u;
    // 0x544f1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x544F18u, 0x544F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544F20u;
label_544f20:
    // 0x544f20: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x544F20u;
    SET_GPR_U32(ctx, 31, 0x544F28u);
    ctx->pc = 0x544F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544F20u;
    // 0x544f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x544F20u, 0x544F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544F28u;
label_544f28:
    // 0x544f28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x544f28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544f2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x544f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544f30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x544f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x544f34: 0xa0710004  sb          $s1, 0x4($v1)
    ctx->pc = 0x544f34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 17));
    // 0x544f38: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x544f38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x544f3c: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x544F3Cu;
    {
        const bool branch_taken_0x544f3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x544F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544F3Cu;
        // 0x544f40: 0xa0620005  sb          $v0, 0x5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544f3c) {
            ctx->pc = 0x544F6Cu;
            goto label_544f6c;
        }
    }
    ctx->pc = 0x544F44u;
    // 0x544f44: 0x24650009  addiu       $a1, $v1, 0x9
    ctx->pc = 0x544f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 9));
    // 0x544f48: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x544f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x544f4c: 0x0  nop
    ctx->pc = 0x544f4cu;
    // NOP
label_544f50:
    // 0x544f50: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x544f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x544f54: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x544f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x544f58: 0x91102a  slt         $v0, $a0, $s1
    ctx->pc = 0x544f58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x544f5c: 0x0  nop
    ctx->pc = 0x544f5cu;
    // NOP
    // 0x544f60: 0x0  nop
    ctx->pc = 0x544f60u;
    // NOP
    // 0x544f64: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x544F64u;
    {
        const bool branch_taken_0x544f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x544F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544F64u;
        // 0x544f68: 0xa0660000  sb          $a2, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544f64) {
            ctx->pc = 0x544F50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_544f50;
        }
    }
    ctx->pc = 0x544F6Cu;
label_544f6c:
    // 0x544f6c: 0xc206862  jal         func_81A188
    ctx->pc = 0x544F6Cu;
    SET_GPR_U32(ctx, 31, 0x544F74u);
    ctx->pc = 0x544F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544F6Cu;
    // 0x544f70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x544F6Cu, 0x544F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544F74u;
label_544f74:
    // 0x544f74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x544f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x544f78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x544f78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x544f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x544f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x544f80: 0x3e00008  jr          $ra
    ctx->pc = 0x544F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x544F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544F80u;
        // 0x544f84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x544F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x544F88u;
}
