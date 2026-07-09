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

// Function: FUN_003a5bf8
// Address: 0x3a5bf8 - 0x3a5d20
void FUN_003a5bf8_0x3a5bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a5bf8_0x3a5bf8");
#endif

    switch (ctx->pc) {
        case 0x3a5c24u: goto label_3a5c24;
        case 0x3a5c38u: goto label_3a5c38;
        case 0x3a5c48u: goto label_3a5c48;
        case 0x3a5c64u: goto label_3a5c64;
        case 0x3a5c6cu: goto label_3a5c6c;
        case 0x3a5c74u: goto label_3a5c74;
        case 0x3a5c88u: goto label_3a5c88;
        case 0x3a5c98u: goto label_3a5c98;
        case 0x3a5cbcu: goto label_3a5cbc;
        case 0x3a5cc8u: goto label_3a5cc8;
        case 0x3a5ce0u: goto label_3a5ce0;
        default: break;
    }

    ctx->pc = 0x3a5bf8u;

    // 0x3a5bf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a5bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3a5bfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3a5bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3a5c00: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3a5c00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5c04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3a5c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3a5c08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3a5c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3a5c0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a5c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5c10: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3a5c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3a5c14: 0x10a0002e  beqz        $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x3A5C14u;
    {
        const bool branch_taken_0x3a5c14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5C14u;
        // 0x3a5c18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5c14) {
            ctx->pc = 0x3A5CD0u;
            goto label_3a5cd0;
        }
    }
    ctx->pc = 0x3A5C1Cu;
    // 0x3a5c1c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A5C1Cu;
    SET_GPR_U32(ctx, 31, 0x3A5C24u);
    ctx->pc = 0x3A5C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5C1Cu;
    // 0x3a5c20: 0x26500004  addiu       $s0, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A5C1Cu, 0x3A5C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5C24u;
label_3a5c24:
    // 0x3a5c24: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a5c24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5c28: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3a5c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3a5c2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a5c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5c30: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A5C30u;
    SET_GPR_U32(ctx, 31, 0x3A5C38u);
    ctx->pc = 0x3A5C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5C30u;
    // 0x3a5c34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A5C30u, 0x3A5C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5C38u;
label_3a5c38:
    // 0x3a5c38: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3a5c38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3a5c3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a5c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5c40: 0xc0e0e3a  jal         func_3838E8
    ctx->pc = 0x3A5C40u;
    SET_GPR_U32(ctx, 31, 0x3A5C48u);
    ctx->pc = 0x3A5C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5C40u;
    // 0x3a5c44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3838E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3838E8u, 0x3A5C40u, 0x3A5C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5C48u;
label_3a5c48:
    // 0x3a5c48: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a5c48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3a5c4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a5c4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5c50: 0x24c60e60  addiu       $a2, $a2, 0xE60
    ctx->pc = 0x3a5c50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3680));
    // 0x3a5c54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a5c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5c58: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3a5c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3a5c5c: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3A5C5Cu;
    SET_GPR_U32(ctx, 31, 0x3A5C64u);
    ctx->pc = 0x3A5C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5C5Cu;
    // 0x3a5c60: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A5C5Cu, 0x3A5C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5C64u;
label_3a5c64:
    // 0x3a5c64: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3A5C64u;
    {
        const bool branch_taken_0x3a5c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5C64u;
        // 0x3a5c68: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5c64) {
            ctx->pc = 0x3A5CC0u;
            goto label_3a5cc0;
        }
    }
    ctx->pc = 0x3A5C6Cu;
label_3a5c6c:
    // 0x3a5c6c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A5C6Cu;
    SET_GPR_U32(ctx, 31, 0x3A5C74u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A5C6Cu, 0x3A5C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5C74u;
label_3a5c74:
    // 0x3a5c74: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a5c74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5c78: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3a5c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3a5c7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a5c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5c80: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A5C80u;
    SET_GPR_U32(ctx, 31, 0x3A5C88u);
    ctx->pc = 0x3A5C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5C80u;
    // 0x3a5c84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A5C80u, 0x3A5C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5C88u;
label_3a5c88:
    // 0x3a5c88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a5c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5c8c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3a5c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3a5c90: 0xc0e0e3a  jal         func_3838E8
    ctx->pc = 0x3A5C90u;
    SET_GPR_U32(ctx, 31, 0x3A5C98u);
    ctx->pc = 0x3A5C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5C90u;
    // 0x3a5c94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3838E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3838E8u, 0x3A5C90u, 0x3A5C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5C98u;
label_3a5c98:
    // 0x3a5c98: 0x26700004  addiu       $s0, $s3, 0x4
    ctx->pc = 0x3a5c98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x3a5c9c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a5c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3a5ca0: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x3a5ca0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x3a5ca4: 0x24c60e60  addiu       $a2, $a2, 0xE60
    ctx->pc = 0x3a5ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3680));
    // 0x3a5ca8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a5ca8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5cac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a5cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5cb0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3a5cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3a5cb4: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3A5CB4u;
    SET_GPR_U32(ctx, 31, 0x3A5CBCu);
    ctx->pc = 0x3A5CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5CB4u;
    // 0x3a5cb8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A5CB4u, 0x3A5CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5CBCu;
label_3a5cbc:
    // 0x3a5cbc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3a5cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3a5cc0:
    // 0x3a5cc0: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A5CC0u;
    SET_GPR_U32(ctx, 31, 0x3A5CC8u);
    ctx->pc = 0x3A5CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5CC0u;
    // 0x3a5cc4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A5CC0u, 0x3A5CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5CC8u;
label_3a5cc8:
    // 0x3a5cc8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3A5CC8u;
    {
        const bool branch_taken_0x3a5cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5CC8u;
        // 0x3a5ccc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5cc8) {
            ctx->pc = 0x3A5D00u;
            goto label_3a5d00;
        }
    }
    ctx->pc = 0x3A5CD0u;
label_3a5cd0:
    // 0x3a5cd0: 0x26510020  addiu       $s1, $s2, 0x20
    ctx->pc = 0x3a5cd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x3a5cd4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x3a5cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3a5cd8: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x3a5cd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5cdc: 0x0  nop
    ctx->pc = 0x3a5cdcu;
    // NOP
label_3a5ce0:
    // 0x3a5ce0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3a5ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3a5ce4: 0x1040ffe1  beqz        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x3A5CE4u;
    {
        const bool branch_taken_0x3a5ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5CE4u;
        // 0x3a5ce8: 0x109900  sll         $s3, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5ce4) {
            ctx->pc = 0x3A5C6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a5c6c;
        }
    }
    ctx->pc = 0x3A5CECu;
    // 0x3a5cec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3a5cecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3a5cf0: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x3a5cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x3a5cf4: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x3a5cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x3a5cf8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3A5CF8u;
    {
        const bool branch_taken_0x3a5cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A5CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5CF8u;
        // 0x3a5cfc: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5cf8) {
            ctx->pc = 0x3A5CE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a5ce0;
        }
    }
    ctx->pc = 0x3A5D00u;
label_3a5d00:
    // 0x3a5d00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3a5d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3a5d04: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3a5d04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5d08: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3a5d08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a5d0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3a5d0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a5d10: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3a5d10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5d18: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5D18u;
        // 0x3a5d1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5D20u;
}
