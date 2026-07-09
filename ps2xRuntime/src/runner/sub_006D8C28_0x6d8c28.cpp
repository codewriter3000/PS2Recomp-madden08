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

// Function: sub_006D8C28
// Address: 0x6d8c28 - 0x6d8ce8
void sub_006D8C28_0x6d8c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D8C28_0x6d8c28");
#endif

    switch (ctx->pc) {
        case 0x6d8c48u: goto label_6d8c48;
        case 0x6d8c50u: goto label_6d8c50;
        case 0x6d8c64u: goto label_6d8c64;
        case 0x6d8c6cu: goto label_6d8c6c;
        case 0x6d8c74u: goto label_6d8c74;
        case 0x6d8c88u: goto label_6d8c88;
        case 0x6d8c90u: goto label_6d8c90;
        case 0x6d8cb0u: goto label_6d8cb0;
        case 0x6d8cbcu: goto label_6d8cbc;
        default: break;
    }

    ctx->pc = 0x6d8c28u;

    // 0x6d8c28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6d8c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6d8c2c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d8c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d8c30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6d8c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6d8c34: 0x48e03  sra         $s1, $a0, 24
    ctx->pc = 0x6d8c34u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d8c38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d8c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d8c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d8c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d8c40: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D8C40u;
    SET_GPR_U32(ctx, 31, 0x6D8C48u);
    ctx->pc = 0x6D8C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8C40u;
    // 0x6d8c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D8C40u, 0x6D8C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8C48u;
label_6d8c48:
    // 0x6d8c48: 0xc11c678  jal         func_4719E0
    ctx->pc = 0x6D8C48u;
    SET_GPR_U32(ctx, 31, 0x6D8C50u);
    ctx->pc = 0x6D8C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8C48u;
    // 0x6d8c4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4719E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4719E0u, 0x6D8C48u, 0x6D8C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8C50u;
label_6d8c50:
    // 0x6d8c50: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D8C50u;
    {
        const bool branch_taken_0x6d8c50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6d8c50) {
            ctx->pc = 0x6D8C64u;
            goto label_6d8c64;
        }
    }
    ctx->pc = 0x6D8C58u;
    // 0x6d8c58: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6d8c58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6d8c5c: 0xc11c67a  jal         func_4719E8
    ctx->pc = 0x6D8C5Cu;
    SET_GPR_U32(ctx, 31, 0x6D8C64u);
    ctx->pc = 0x6D8C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8C5Cu;
    // 0x6d8c60: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4719E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4719E8u, 0x6D8C5Cu, 0x6D8C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8C64u;
label_6d8c64:
    // 0x6d8c64: 0xc11c314  jal         func_470C50
    ctx->pc = 0x6D8C64u;
    SET_GPR_U32(ctx, 31, 0x6D8C6Cu);
    ctx->pc = 0x6D8C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8C64u;
    // 0x6d8c68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470C50u, 0x6D8C64u, 0x6D8C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8C6Cu;
label_6d8c6c:
    // 0x6d8c6c: 0xc19bc2a  jal         func_66F0A8
    ctx->pc = 0x6D8C6Cu;
    SET_GPR_U32(ctx, 31, 0x6D8C74u);
    ctx->pc = 0x6D8C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8C6Cu;
    // 0x6d8c70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F0A8u, 0x6D8C6Cu, 0x6D8C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8C74u;
label_6d8c74:
    // 0x6d8c74: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x6d8c74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6d8c78: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6D8C78u;
    {
        const bool branch_taken_0x6d8c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D8C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8C78u;
        // 0x6d8c7c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8c78) {
            ctx->pc = 0x6D8CD4u;
            goto label_6d8cd4;
        }
    }
    ctx->pc = 0x6D8C80u;
    // 0x6d8c80: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6d8c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d8c84: 0x0  nop
    ctx->pc = 0x6d8c84u;
    // NOP
label_6d8c88:
    // 0x6d8c88: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x6D8C88u;
    SET_GPR_U32(ctx, 31, 0x6D8C90u);
    ctx->pc = 0x6D8C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8C88u;
    // 0x6d8c8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x6D8C88u, 0x6D8C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8C90u;
label_6d8c90:
    // 0x6d8c90: 0x26300001  addiu       $s0, $s1, 0x1
    ctx->pc = 0x6d8c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6d8c94: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x6d8c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6d8c98: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D8C98u;
    {
        const bool branch_taken_0x6d8c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D8C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8C98u;
        // 0x6d8c9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8c98) {
            ctx->pc = 0x6D8CBCu;
            goto label_6d8cbc;
        }
    }
    ctx->pc = 0x6D8CA0u;
    // 0x6d8ca0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6d8ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d8ca4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x6d8ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d8ca8: 0xc1c225c  jal         func_708970
    ctx->pc = 0x6D8CA8u;
    SET_GPR_U32(ctx, 31, 0x6D8CB0u);
    ctx->pc = 0x6D8CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8CA8u;
    // 0x6d8cac: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708970u, 0x6D8CA8u, 0x6D8CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8CB0u;
label_6d8cb0:
    // 0x6d8cb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6d8cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8cb4: 0xc1c21d2  jal         func_708748
    ctx->pc = 0x6D8CB4u;
    SET_GPR_U32(ctx, 31, 0x6D8CBCu);
    ctx->pc = 0x6D8CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8CB4u;
    // 0x6d8cb8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708748u, 0x6D8CB4u, 0x6D8CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8CBCu;
label_6d8cbc:
    // 0x6d8cbc: 0x101600  sll         $v0, $s0, 24
    ctx->pc = 0x6d8cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6d8cc0: 0x28e03  sra         $s1, $v0, 24
    ctx->pc = 0x6d8cc0u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6d8cc4: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x6d8cc4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6d8cc8: 0x5460ffef  bnel        $v1, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6D8CC8u;
    {
        const bool branch_taken_0x6d8cc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d8cc8) {
            ctx->pc = 0x6D8CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D8CC8u;
            // 0x6d8ccc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D8C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d8c88;
        }
    }
    ctx->pc = 0x6D8CD0u;
    // 0x6d8cd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d8cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6d8cd4:
    // 0x6d8cd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6d8cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d8cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8CDCu;
        // 0x6d8ce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8CE4u;
    // 0x6d8ce4: 0x0  nop
    ctx->pc = 0x6d8ce4u;
    // NOP
}
