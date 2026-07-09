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

// Function: sub_003DCB80
// Address: 0x3dcb80 - 0x3dcc80
void sub_003DCB80_0x3dcb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DCB80_0x3dcb80");
#endif

    switch (ctx->pc) {
        case 0x3dcbb4u: goto label_3dcbb4;
        case 0x3dcbd0u: goto label_3dcbd0;
        case 0x3dcbe4u: goto label_3dcbe4;
        case 0x3dcbecu: goto label_3dcbec;
        case 0x3dcc10u: goto label_3dcc10;
        case 0x3dcc60u: goto label_3dcc60;
        default: break;
    }

    ctx->pc = 0x3dcb80u;

    // 0x3dcb80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3dcb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3dcb84: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3dcb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3dcb88: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3dcb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3dcb8c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3dcb8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcb90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3dcb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3dcb94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3dcb94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcb98: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3dcb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3dcb9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3dcb9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dcba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dcba4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DCBA4u;
    {
        const bool branch_taken_0x3dcba4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DCBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCBA4u;
        // 0x3dcba8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcba4) {
            ctx->pc = 0x3DCBBCu;
            goto label_3dcbbc;
        }
    }
    ctx->pc = 0x3DCBACu;
    // 0x3dcbac: 0xc0f713c  jal         func_3DC4F0
    ctx->pc = 0x3DCBACu;
    SET_GPR_U32(ctx, 31, 0x3DCBB4u);
    ctx->pc = 0x3DCBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DCBACu;
    // 0x3dcbb0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x3DCBACu, 0x3DCBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DCBB4u;
label_3dcbb4:
    // 0x3dcbb4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x3DCBB4u;
    {
        const bool branch_taken_0x3dcbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCBB4u;
        // 0x3dcbb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcbb4) {
            ctx->pc = 0x3DCC60u;
            goto label_3dcc60;
        }
    }
    ctx->pc = 0x3DCBBCu;
label_3dcbbc:
    // 0x3dcbbc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3dcbbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcbc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3dcbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcbc4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3dcbc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcbc8: 0xc0f7080  jal         func_3DC200
    ctx->pc = 0x3DCBC8u;
    SET_GPR_U32(ctx, 31, 0x3DCBD0u);
    ctx->pc = 0x3DCBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DCBC8u;
    // 0x3dcbcc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC200u, 0x3DCBC8u, 0x3DCBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DCBD0u;
label_3dcbd0:
    // 0x3dcbd0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3dcbd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcbd4: 0x54a00007  bnel        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DCBD4u;
    {
        const bool branch_taken_0x3dcbd4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dcbd4) {
            ctx->pc = 0x3DCBD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DCBD4u;
            // 0x3dcbd8: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DCBF4u;
            goto label_3dcbf4;
        }
    }
    ctx->pc = 0x3DCBDCu;
    // 0x3dcbdc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3DCBDCu;
    {
        const bool branch_taken_0x3dcbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCBDCu;
        // 0x3dcbe0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcbdc) {
            ctx->pc = 0x3DCC60u;
            goto label_3dcc60;
        }
    }
    ctx->pc = 0x3DCBE4u;
label_3dcbe4:
    // 0x3dcbe4: 0xc0f7124  jal         func_3DC490
    ctx->pc = 0x3DCBE4u;
    SET_GPR_U32(ctx, 31, 0x3DCBECu);
    ctx->pc = 0x3DCBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DCBE4u;
    // 0x3dcbe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC490u, 0x3DCBE4u, 0x3DCBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DCBECu;
label_3dcbec:
    // 0x3dcbec: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x3DCBECu;
    {
        const bool branch_taken_0x3dcbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCBECu;
        // 0x3dcbf0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcbec) {
            ctx->pc = 0x3DCC64u;
            goto label_3dcc64;
        }
    }
    ctx->pc = 0x3DCBF4u;
label_3dcbf4:
    // 0x3dcbf4: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3dcbf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3dcbf8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3DCBF8u;
    {
        const bool branch_taken_0x3dcbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DCBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCBF8u;
        // 0x3dcbfc: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcbf8) {
            ctx->pc = 0x3DCC54u;
            goto label_3dcc54;
        }
    }
    ctx->pc = 0x3DCC00u;
    // 0x3dcc00: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x3dcc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x3dcc04: 0x24070022  addiu       $a3, $zero, 0x22
    ctx->pc = 0x3dcc04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x3dcc08: 0x2446fffe  addiu       $a2, $v0, -0x2
    ctx->pc = 0x3dcc08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x3dcc0c: 0x0  nop
    ctx->pc = 0x3dcc0cu;
    // NOP
label_3dcc10:
    // 0x3dcc10: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x3dcc10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x3dcc14: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3DCC14u;
    {
        const bool branch_taken_0x3dcc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dcc14) {
            ctx->pc = 0x3DCBE4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dcbe4;
        }
    }
    ctx->pc = 0x3DCC1Cu;
    // 0x3dcc1c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3dcc1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dcc20: 0x14470004  bne         $v0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DCC20u;
    {
        const bool branch_taken_0x3dcc20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x3DCC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCC20u;
        // 0x3dcc24: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcc20) {
            ctx->pc = 0x3DCC34u;
            goto label_3dcc34;
        }
    }
    ctx->pc = 0x3DCC28u;
    // 0x3dcc28: 0x38820001  xori        $v0, $a0, 0x1
    ctx->pc = 0x3dcc28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x3dcc2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3DCC2Cu;
    {
        const bool branch_taken_0x3dcc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCC2Cu;
        // 0x3dcc30: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcc2c) {
            ctx->pc = 0x3DCC38u;
            goto label_3dcc38;
        }
    }
    ctx->pc = 0x3DCC34u;
label_3dcc34:
    // 0x3dcc34: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x3dcc34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_3dcc38:
    // 0x3dcc38: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3dcc38u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dcc3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3dcc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcc40: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3dcc40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3dcc44: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3dcc44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dcc48: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x3dcc48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x3dcc4c: 0x1040fff0  beqz        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x3DCC4Cu;
    {
        const bool branch_taken_0x3dcc4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCC4Cu;
        // 0x3dcc50: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcc4c) {
            ctx->pc = 0x3DCC10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dcc10;
        }
    }
    ctx->pc = 0x3DCC54u;
label_3dcc54:
    // 0x3dcc54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3dcc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcc58: 0xc0f7130  jal         func_3DC4C0
    ctx->pc = 0x3DCC58u;
    SET_GPR_U32(ctx, 31, 0x3DCC60u);
    ctx->pc = 0x3DCC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DCC58u;
    // 0x3dcc5c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4C0u, 0x3DCC58u, 0x3DCC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DCC60u;
label_3dcc60:
    // 0x3dcc60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3dcc60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3dcc64:
    // 0x3dcc64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3dcc64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dcc68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3dcc68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dcc6c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3dcc6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dcc70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dcc70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dcc74: 0x3e00008  jr          $ra
    ctx->pc = 0x3DCC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DCC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCC74u;
        // 0x3dcc78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DCC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DCC7Cu;
    // 0x3dcc7c: 0x0  nop
    ctx->pc = 0x3dcc7cu;
    // NOP
}
