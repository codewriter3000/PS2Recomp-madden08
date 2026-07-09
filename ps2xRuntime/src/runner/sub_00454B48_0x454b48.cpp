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

// Function: sub_00454B48
// Address: 0x454b48 - 0x454c58
void sub_00454B48_0x454b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00454B48_0x454b48");
#endif

    switch (ctx->pc) {
        case 0x454b70u: goto label_454b70;
        case 0x454b8cu: goto label_454b8c;
        case 0x454ba8u: goto label_454ba8;
        case 0x454bf0u: goto label_454bf0;
        case 0x454c04u: goto label_454c04;
        case 0x454c44u: goto label_454c44;
        default: break;
    }

    ctx->pc = 0x454b48u;

    // 0x454b48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x454b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x454b4c: 0x8f8219c8  lw          $v0, 0x19C8($gp)
    ctx->pc = 0x454b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454b50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x454b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x454b54: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x454B54u;
    {
        const bool branch_taken_0x454b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x454B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454B54u;
        // 0x454b58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454b54) {
            ctx->pc = 0x454C44u;
            goto label_454c44;
        }
    }
    ctx->pc = 0x454B5Cu;
    // 0x454b5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x454b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x454b60: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x454b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x454b64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x454b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454b68: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x454B68u;
    SET_GPR_U32(ctx, 31, 0x454B70u);
    ctx->pc = 0x454B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454B68u;
    // 0x454b6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x454B68u, 0x454B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454B70u;
label_454b70:
    // 0x454b70: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x454b70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x454b74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x454b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x454b78: 0x24050c80  addiu       $a1, $zero, 0xC80
    ctx->pc = 0x454b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
    // 0x454b7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x454b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454b80: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x454b80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454b84: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x454B84u;
    SET_GPR_U32(ctx, 31, 0x454B8Cu);
    ctx->pc = 0x454B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454B84u;
    // 0x454b88: 0xaf8219c8  sw          $v0, 0x19C8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 6600), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x454B84u, 0x454B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454B8Cu;
label_454b8c:
    // 0x454b8c: 0x8f8319c8  lw          $v1, 0x19C8($gp)
    ctx->pc = 0x454b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454b90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x454b90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454b94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x454b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x454b98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x454b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454b9c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x454b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x454ba0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x454BA0u;
    SET_GPR_U32(ctx, 31, 0x454BA8u);
    ctx->pc = 0x454BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454BA0u;
    // 0x454ba4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x454BA0u, 0x454BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454BA8u;
label_454ba8:
    // 0x454ba8: 0x8f8419c8  lw          $a0, 0x19C8($gp)
    ctx->pc = 0x454ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454bac: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x454bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x454bb0: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x454bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x454bb4: 0x240700f8  addiu       $a3, $zero, 0xF8
    ctx->pc = 0x454bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x454bb8: 0xa0830010  sb          $v1, 0x10($a0)
    ctx->pc = 0x454bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x454bbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x454bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454bc0: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x454bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x454bc4: 0x8f8219c8  lw          $v0, 0x19C8($gp)
    ctx->pc = 0x454bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454bc8: 0xa0460011  sb          $a2, 0x11($v0)
    ctx->pc = 0x454bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 6));
    // 0x454bcc: 0x8f8319c8  lw          $v1, 0x19C8($gp)
    ctx->pc = 0x454bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454bd0: 0x90660011  lbu         $a2, 0x11($v1)
    ctx->pc = 0x454bd0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x454bd4: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x454bd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x454bd8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x454bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x454bdc: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x454bdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x454be0: 0xa467000c  sh          $a3, 0xC($v1)
    ctx->pc = 0x454be0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 7));
    // 0x454be4: 0x3012  mflo        $a2
    ctx->pc = 0x454be4u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x454be8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x454BE8u;
    SET_GPR_U32(ctx, 31, 0x454BF0u);
    ctx->pc = 0x454BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454BE8u;
    // 0x454bec: 0xac700008  sw          $s0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x454BE8u, 0x454BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454BF0u;
label_454bf0:
    // 0x454bf0: 0x8f8319c8  lw          $v1, 0x19C8($gp)
    ctx->pc = 0x454bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454bf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x454bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454bf8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x454bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x454bfc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x454BFCu;
    SET_GPR_U32(ctx, 31, 0x454C04u);
    ctx->pc = 0x454C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454BFCu;
    // 0x454c00: 0x90660010  lbu         $a2, 0x10($v1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x454BFCu, 0x454C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454C04u;
label_454c04:
    // 0x454c04: 0x8f8319c8  lw          $v1, 0x19C8($gp)
    ctx->pc = 0x454c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454c08: 0xa060000e  sb          $zero, 0xE($v1)
    ctx->pc = 0x454c08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x454c0c: 0x8f8219c8  lw          $v0, 0x19C8($gp)
    ctx->pc = 0x454c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454c10: 0xa040000f  sb          $zero, 0xF($v0)
    ctx->pc = 0x454c10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x454c14: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x454c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x454c18: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x454c18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x454c1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x454C1Cu;
    {
        const bool branch_taken_0x454c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454C1Cu;
        // 0x454c20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454c1c) {
            ctx->pc = 0x454C30u;
            goto label_454c30;
        }
    }
    ctx->pc = 0x454C24u;
    // 0x454c24: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x454c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x454c28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x454c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454c2c: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x454c2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_454c30:
    // 0x454c30: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x454C30u;
    {
        const bool branch_taken_0x454c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x454C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454C30u;
        // 0x454c34: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454c30) {
            ctx->pc = 0x454C44u;
            goto label_454c44;
        }
    }
    ctx->pc = 0x454C38u;
    // 0x454c38: 0x3c050045  lui         $a1, 0x45
    ctx->pc = 0x454c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x454c3c: 0xc1d1c84  jal         func_747210
    ctx->pc = 0x454C3Cu;
    SET_GPR_U32(ctx, 31, 0x454C44u);
    ctx->pc = 0x454C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454C3Cu;
    // 0x454c40: 0x24a54cc0  addiu       $a1, $a1, 0x4CC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747210u, 0x454C3Cu, 0x454C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454C44u;
label_454c44:
    // 0x454c44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x454c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x454c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x454c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x454c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x454C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454C4Cu;
        // 0x454c50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454C54u;
    // 0x454c54: 0x0  nop
    ctx->pc = 0x454c54u;
    // NOP
}
