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

// Function: sub_006A5BB0
// Address: 0x6a5bb0 - 0x6a5cf0
void sub_006A5BB0_0x6a5bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A5BB0_0x6a5bb0");
#endif

    switch (ctx->pc) {
        case 0x6a5bd8u: goto label_6a5bd8;
        case 0x6a5be0u: goto label_6a5be0;
        case 0x6a5bf4u: goto label_6a5bf4;
        case 0x6a5bfcu: goto label_6a5bfc;
        case 0x6a5c44u: goto label_6a5c44;
        case 0x6a5c4cu: goto label_6a5c4c;
        case 0x6a5c58u: goto label_6a5c58;
        case 0x6a5c70u: goto label_6a5c70;
        case 0x6a5c88u: goto label_6a5c88;
        case 0x6a5c90u: goto label_6a5c90;
        case 0x6a5ca0u: goto label_6a5ca0;
        case 0x6a5cb4u: goto label_6a5cb4;
        case 0x6a5cccu: goto label_6a5ccc;
        default: break;
    }

    ctx->pc = 0x6a5bb0u;

    // 0x6a5bb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6a5bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6a5bb4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6a5bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6a5bb8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6a5bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6a5bbc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6a5bbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5bc0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6a5bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6a5bc4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6a5bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6a5bc8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6a5bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6a5bcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a5bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a5bd0: 0xc1a96ac  jal         func_6A5AB0
    ctx->pc = 0x6A5BD0u;
    SET_GPR_U32(ctx, 31, 0x6A5BD8u);
    ctx->pc = 0x6A5BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5BD0u;
    // 0x6a5bd4: 0x8f94b3d4  lw          $s4, -0x4C2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AB0u, 0x6A5BD0u, 0x6A5BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5BD8u;
label_6a5bd8:
    // 0x6a5bd8: 0xc1a96ae  jal         func_6A5AB8
    ctx->pc = 0x6A5BD8u;
    SET_GPR_U32(ctx, 31, 0x6A5BE0u);
    ctx->pc = 0x6A5BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5BD8u;
    // 0x6a5bdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AB8u, 0x6A5BD8u, 0x6A5BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5BE0u;
label_6a5be0:
    // 0x6a5be0: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x6a5be0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x6a5be4: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x6a5be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x6a5be8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a5be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a5bec: 0xc1a96cc  jal         func_6A5B30
    ctx->pc = 0x6A5BECu;
    SET_GPR_U32(ctx, 31, 0x6A5BF4u);
    ctx->pc = 0x6A5BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5BECu;
    // 0x6a5bf0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B30u, 0x6A5BECu, 0x6A5BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5BF4u;
label_6a5bf4:
    // 0x6a5bf4: 0xc1a96b0  jal         func_6A5AC0
    ctx->pc = 0x6A5BF4u;
    SET_GPR_U32(ctx, 31, 0x6A5BFCu);
    ctx->pc = 0x6A5BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5BF4u;
    // 0x6a5bf8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AC0u, 0x6A5BF4u, 0x6A5BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5BFCu;
label_6a5bfc:
    // 0x6a5bfc: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x6A5BFCu;
    {
        const bool branch_taken_0x6a5bfc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5BFCu;
        // 0x6a5c00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5bfc) {
            ctx->pc = 0x6A5C30u;
            goto label_6a5c30;
        }
    }
    ctx->pc = 0x6A5C04u;
    // 0x6a5c04: 0x1e400006  bgtz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A5C04u;
    {
        const bool branch_taken_0x6a5c04 = (GPR_S32(ctx, 18) > 0);
        ctx->pc = 0x6A5C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5C04u;
        // 0x6a5c08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5c04) {
            ctx->pc = 0x6A5C20u;
            goto label_6a5c20;
        }
    }
    ctx->pc = 0x6A5C0Cu;
    // 0x6a5c0c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6a5c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a5c10: 0x12420021  beq         $s2, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6A5C10u;
    {
        const bool branch_taken_0x6a5c10 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A5C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5C10u;
        // 0x6a5c14: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5c10) {
            ctx->pc = 0x6A5C98u;
            goto label_6a5c98;
        }
    }
    ctx->pc = 0x6A5C18u;
    // 0x6a5c18: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6A5C18u;
    {
        const bool branch_taken_0x6a5c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a5c18) {
            ctx->pc = 0x6A5CC4u;
            goto label_6a5cc4;
        }
    }
    ctx->pc = 0x6A5C20u;
label_6a5c20:
    // 0x6a5c20: 0x1242000c  beq         $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6A5C20u;
    {
        const bool branch_taken_0x6a5c20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A5C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5C20u;
        // 0x6a5c24: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5c20) {
            ctx->pc = 0x6A5C54u;
            goto label_6a5c54;
        }
    }
    ctx->pc = 0x6A5C28u;
    // 0x6a5c28: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6A5C28u;
    {
        const bool branch_taken_0x6a5c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a5c28) {
            ctx->pc = 0x6A5CC4u;
            goto label_6a5cc4;
        }
    }
    ctx->pc = 0x6A5C30u;
label_6a5c30:
    // 0x6a5c30: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6a5c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a5c34: 0x16220023  bne         $s1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6A5C34u;
    {
        const bool branch_taken_0x6a5c34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A5C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5C34u;
        // 0x6a5c38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5c34) {
            ctx->pc = 0x6A5CC4u;
            goto label_6a5cc4;
        }
    }
    ctx->pc = 0x6A5C3Cu;
    // 0x6a5c3c: 0xc11c1a6  jal         func_470698
    ctx->pc = 0x6A5C3Cu;
    SET_GPR_U32(ctx, 31, 0x6A5C44u);
    ctx->pc = 0x6A5C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5C3Cu;
    // 0x6a5c40: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470698u, 0x6A5C3Cu, 0x6A5C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5C44u;
label_6a5c44:
    // 0x6a5c44: 0xc1a96aa  jal         func_6A5AA8
    ctx->pc = 0x6A5C44u;
    SET_GPR_U32(ctx, 31, 0x6A5C4Cu);
    ctx->pc = 0x6A5C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5C44u;
    // 0x6a5c48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AA8u, 0x6A5C44u, 0x6A5C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5C4Cu;
label_6a5c4c:
    // 0x6a5c4c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6A5C4Cu;
    {
        const bool branch_taken_0x6a5c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a5c4c) {
            ctx->pc = 0x6A5CC4u;
            goto label_6a5cc4;
        }
    }
    ctx->pc = 0x6A5C54u;
label_6a5c54:
    // 0x6a5c54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6a5c54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6a5c58:
    // 0x6a5c58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6a5c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5c5c: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x6a5c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x6a5c60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6a5c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5c64: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x6a5c64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x6a5c68: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A5C68u;
    SET_GPR_U32(ctx, 31, 0x6A5C70u);
    ctx->pc = 0x6A5C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5C68u;
    // 0x6a5c6c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A5C68u, 0x6A5C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5C70u;
label_6a5c70:
    // 0x6a5c70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A5C70u;
    {
        const bool branch_taken_0x6a5c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a5c70) {
            ctx->pc = 0x6A5C88u;
            goto label_6a5c88;
        }
    }
    ctx->pc = 0x6A5C78u;
    // 0x6a5c78: 0x1611fff7  bne         $s0, $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6A5C78u;
    {
        const bool branch_taken_0x6a5c78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x6A5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5C78u;
        // 0x6a5c7c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5c78) {
            ctx->pc = 0x6A5C58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a5c58;
        }
    }
    ctx->pc = 0x6A5C80u;
    // 0x6a5c80: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6A5C80u;
    {
        const bool branch_taken_0x6a5c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a5c80) {
            ctx->pc = 0x6A5CC4u;
            goto label_6a5cc4;
        }
    }
    ctx->pc = 0x6A5C88u;
label_6a5c88:
    // 0x6a5c88: 0xc1a96aa  jal         func_6A5AA8
    ctx->pc = 0x6A5C88u;
    SET_GPR_U32(ctx, 31, 0x6A5C90u);
    ctx->pc = 0x6A5C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5C88u;
    // 0x6a5c8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AA8u, 0x6A5C88u, 0x6A5C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5C90u;
label_6a5c90:
    // 0x6a5c90: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6A5C90u;
    {
        const bool branch_taken_0x6a5c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a5c90) {
            ctx->pc = 0x6A5CC4u;
            goto label_6a5cc4;
        }
    }
    ctx->pc = 0x6A5C98u;
label_6a5c98:
    // 0x6a5c98: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x6a5c98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a5c9c: 0x250800a  movz        $s0, $s2, $s0
    ctx->pc = 0x6a5c9cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
label_6a5ca0:
    // 0x6a5ca0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6a5ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5ca4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x6a5ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6a5ca8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6a5ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5cac: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A5CACu;
    SET_GPR_U32(ctx, 31, 0x6A5CB4u);
    ctx->pc = 0x6A5CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5CACu;
    // 0x6a5cb0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A5CACu, 0x6A5CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5CB4u;
label_6a5cb4:
    // 0x6a5cb4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6A5CB4u;
    {
        const bool branch_taken_0x6a5cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a5cb4) {
            ctx->pc = 0x6A5C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a5c88;
        }
    }
    ctx->pc = 0x6A5CBCu;
    // 0x6a5cbc: 0x1611fff8  bne         $s0, $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6A5CBCu;
    {
        const bool branch_taken_0x6a5cbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x6A5CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5CBCu;
        // 0x6a5cc0: 0x250800a  movz        $s0, $s2, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5cbc) {
            ctx->pc = 0x6A5CA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a5ca0;
        }
    }
    ctx->pc = 0x6A5CC4u;
label_6a5cc4:
    // 0x6a5cc4: 0xc1a96b0  jal         func_6A5AC0
    ctx->pc = 0x6A5CC4u;
    SET_GPR_U32(ctx, 31, 0x6A5CCCu);
    ctx->pc = 0x6A5AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AC0u, 0x6A5CC4u, 0x6A5CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5CCCu;
label_6a5ccc:
    // 0x6a5ccc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6a5cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a5cd0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6a5cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a5cd4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6a5cd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a5cd8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6a5cd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a5cdc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6a5cdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a5ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a5ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a5ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5CE4u;
        // 0x6a5ce8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5CECu;
    // 0x6a5cec: 0x0  nop
    ctx->pc = 0x6a5cecu;
    // NOP
}
