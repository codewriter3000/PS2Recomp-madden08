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

// Function: FUN_002d1af0
// Address: 0x2d1af0 - 0x2d1c88
void FUN_002d1af0_0x2d1af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d1af0_0x2d1af0");
#endif

    switch (ctx->pc) {
        case 0x2d1b18u: goto label_2d1b18;
        case 0x2d1b30u: goto label_2d1b30;
        case 0x2d1b38u: goto label_2d1b38;
        case 0x2d1b44u: goto label_2d1b44;
        case 0x2d1b4cu: goto label_2d1b4c;
        case 0x2d1b58u: goto label_2d1b58;
        case 0x2d1b60u: goto label_2d1b60;
        case 0x2d1b68u: goto label_2d1b68;
        case 0x2d1b70u: goto label_2d1b70;
        case 0x2d1b84u: goto label_2d1b84;
        case 0x2d1b98u: goto label_2d1b98;
        case 0x2d1bacu: goto label_2d1bac;
        case 0x2d1bb4u: goto label_2d1bb4;
        case 0x2d1bccu: goto label_2d1bcc;
        case 0x2d1c08u: goto label_2d1c08;
        case 0x2d1c10u: goto label_2d1c10;
        case 0x2d1c18u: goto label_2d1c18;
        case 0x2d1c20u: goto label_2d1c20;
        case 0x2d1c40u: goto label_2d1c40;
        case 0x2d1c58u: goto label_2d1c58;
        case 0x2d1c60u: goto label_2d1c60;
        case 0x2d1c68u: goto label_2d1c68;
        default: break;
    }

    ctx->pc = 0x2d1af0u;

    // 0x2d1af0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2d1af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2d1af4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2d1af4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2d1af8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2d1af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2d1afc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d1afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2d1b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2d1b04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d1b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d1b08: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2d1b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2d1b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d1b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d1b10: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x2D1B10u;
    SET_GPR_U32(ctx, 31, 0x2D1B18u);
    ctx->pc = 0x2D1B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1B10u;
    // 0x2d1b14: 0x34844384  ori         $a0, $a0, 0x4384 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17284);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x2D1B10u, 0x2D1B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1B18u;
label_2d1b18:
    // 0x2d1b18: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2d1b18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b1c: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x2d1b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x2d1b20: 0x34c64384  ori         $a2, $a2, 0x4384
    ctx->pc = 0x2d1b20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17284);
    // 0x2d1b24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d1b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b28: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2D1B28u;
    SET_GPR_U32(ctx, 31, 0x2D1B30u);
    ctx->pc = 0x2D1B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1B28u;
    // 0x2d1b2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2D1B28u, 0x2D1B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1B30u;
label_2d1b30:
    // 0x2d1b30: 0xc1c2ad0  jal         func_70AB40
    ctx->pc = 0x2D1B30u;
    SET_GPR_U32(ctx, 31, 0x2D1B38u);
    ctx->pc = 0x2D1B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1B30u;
    // 0x2d1b34: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70AB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70AB40u, 0x2D1B30u, 0x2D1B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1B38u;
label_2d1b38:
    // 0x2d1b38: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x2d1b38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x2d1b3c: 0xc0b257e  jal         func_2C95F8
    ctx->pc = 0x2D1B3Cu;
    SET_GPR_U32(ctx, 31, 0x2D1B44u);
    ctx->pc = 0x2D1B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1B3Cu;
    // 0x2d1b40: 0xae024334  sw          $v0, 0x4334($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 17204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C95F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C95F8u, 0x2D1B3Cu, 0x2D1B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1B44u;
label_2d1b44:
    // 0x2d1b44: 0xc0b463c  jal         func_2D18F0
    ctx->pc = 0x2D1B44u;
    SET_GPR_U32(ctx, 31, 0x2D1B4Cu);
    ctx->pc = 0x2D1B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1B44u;
    // 0x2d1b48: 0xa2024380  sb          $v0, 0x4380($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 17280), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D18F0u, 0x2D1B44u, 0x2D1B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1B4Cu;
label_2d1b4c:
    // 0x2d1b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d1b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b50: 0xc0b2286  jal         func_2C8A18
    ctx->pc = 0x2D1B50u;
    SET_GPR_U32(ctx, 31, 0x2D1B58u);
    ctx->pc = 0x2D1B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1B50u;
    // 0x2d1b54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8A18u, 0x2D1B50u, 0x2D1B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1B58u;
label_2d1b58:
    // 0x2d1b58: 0xc126824  jal         func_49A090
    ctx->pc = 0x2D1B58u;
    SET_GPR_U32(ctx, 31, 0x2D1B60u);
    ctx->pc = 0x49A090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A090u, 0x2D1B58u, 0x2D1B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1B60u;
label_2d1b60:
    // 0x2d1b60: 0xc126888  jal         func_49A220
    ctx->pc = 0x2D1B60u;
    SET_GPR_U32(ctx, 31, 0x2D1B68u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x2D1B60u, 0x2D1B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1B68u;
label_2d1b68:
    // 0x2d1b68: 0xc12688a  jal         func_49A228
    ctx->pc = 0x2D1B68u;
    SET_GPR_U32(ctx, 31, 0x2D1B70u);
    ctx->pc = 0x2D1B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1B68u;
    // 0x2d1b6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x2D1B68u, 0x2D1B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1B70u;
label_2d1b70:
    // 0x2d1b70: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2d1b70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d1b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d1b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b7c: 0xc190c28  jal         func_6430A0
    ctx->pc = 0x2D1B7Cu;
    SET_GPR_U32(ctx, 31, 0x2D1B84u);
    ctx->pc = 0x2D1B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1B7Cu;
    // 0x2d1b80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6430A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6430A0u, 0x2D1B7Cu, 0x2D1B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1B84u;
label_2d1b84:
    // 0x2d1b84: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2d1b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d1b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b8c: 0x26650024  addiu       $a1, $s3, 0x24
    ctx->pc = 0x2d1b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
    // 0x2d1b90: 0xc0b4552  jal         func_2D1548
    ctx->pc = 0x2D1B90u;
    SET_GPR_U32(ctx, 31, 0x2D1B98u);
    ctx->pc = 0x2D1B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1B90u;
    // 0x2d1b94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1548u, 0x2D1B90u, 0x2D1B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1B98u;
label_2d1b98:
    // 0x2d1b98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2d1b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1b9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d1b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1ba0: 0x26654bb8  addiu       $a1, $s3, 0x4BB8
    ctx->pc = 0x2d1ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 19384));
    // 0x2d1ba4: 0xc0b4552  jal         func_2D1548
    ctx->pc = 0x2D1BA4u;
    SET_GPR_U32(ctx, 31, 0x2D1BACu);
    ctx->pc = 0x2D1BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1BA4u;
    // 0x2d1ba8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1548u, 0x2D1BA4u, 0x2D1BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1BACu;
label_2d1bac:
    // 0x2d1bac: 0xc0b4266  jal         func_2D0998
    ctx->pc = 0x2D1BACu;
    SET_GPR_U32(ctx, 31, 0x2D1BB4u);
    ctx->pc = 0x2D1BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1BACu;
    // 0x2d1bb0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0998u, 0x2D1BACu, 0x2D1BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1BB4u;
label_2d1bb4:
    // 0x2d1bb4: 0x8e034334  lw          $v1, 0x4334($s0)
    ctx->pc = 0x2d1bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17204)));
    // 0x2d1bb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d1bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d1bbc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D1BBCu;
    {
        const bool branch_taken_0x2d1bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D1BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1BBCu;
        // 0x2d1bc0: 0xae004364  sw          $zero, 0x4364($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1bbc) {
            ctx->pc = 0x2D1BDCu;
            goto label_2d1bdc;
        }
    }
    ctx->pc = 0x2D1BC4u;
    // 0x2d1bc4: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x2D1BC4u;
    SET_GPR_U32(ctx, 31, 0x2D1BCCu);
    ctx->pc = 0x2D1BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1BC4u;
    // 0x2d1bc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x2D1BC4u, 0x2D1BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1BCCu;
label_2d1bcc:
    // 0x2d1bcc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d1bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d1bd0: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x2d1bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2d1bd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D1BD4u;
    {
        const bool branch_taken_0x2d1bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1BD4u;
        // 0x2d1bd8: 0x431018  mult        $v0, $v0, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1bd4) {
            ctx->pc = 0x2D1BE0u;
            goto label_2d1be0;
        }
    }
    ctx->pc = 0x2D1BDCu;
label_2d1bdc:
    // 0x2d1bdc: 0x24020384  addiu       $v0, $zero, 0x384
    ctx->pc = 0x2d1bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 900));
label_2d1be0:
    // 0x2d1be0: 0xaf8207bc  sw          $v0, 0x7BC($gp)
    ctx->pc = 0x2d1be0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1980), GPR_U32(ctx, 2));
    // 0x2d1be4: 0x8f8307bc  lw          $v1, 0x7BC($gp)
    ctx->pc = 0x2d1be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1980)));
    // 0x2d1be8: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2d1be8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x2d1bec: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x2d1becu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x2d1bf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d1bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d1bf4: 0xae034354  sw          $v1, 0x4354($s0)
    ctx->pc = 0x2d1bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17236), GPR_U32(ctx, 3));
    // 0x2d1bf8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d1bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1bfc: 0xae024350  sw          $v0, 0x4350($s0)
    ctx->pc = 0x2d1bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17232), GPR_U32(ctx, 2));
    // 0x2d1c00: 0xc0b2b88  jal         func_2CAE20
    ctx->pc = 0x2D1C00u;
    SET_GPR_U32(ctx, 31, 0x2D1C08u);
    ctx->pc = 0x2D1C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1C00u;
    // 0x2d1c04: 0xa200437f  sb          $zero, 0x437F($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 17279), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAE20u, 0x2D1C00u, 0x2D1C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1C08u;
label_2d1c08:
    // 0x2d1c08: 0xc0b3e12  jal         func_2CF848
    ctx->pc = 0x2D1C08u;
    SET_GPR_U32(ctx, 31, 0x2D1C10u);
    ctx->pc = 0x2D1C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1C08u;
    // 0x2d1c0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CF848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CF848u, 0x2D1C08u, 0x2D1C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1C10u;
label_2d1c10:
    // 0x2d1c10: 0xc19047c  jal         func_6411F0
    ctx->pc = 0x2D1C10u;
    SET_GPR_U32(ctx, 31, 0x2D1C18u);
    ctx->pc = 0x2D1C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1C10u;
    // 0x2d1c14: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6411F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6411F0u, 0x2D1C10u, 0x2D1C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1C18u;
label_2d1c18:
    // 0x2d1c18: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x2D1C18u;
    SET_GPR_U32(ctx, 31, 0x2D1C20u);
    ctx->pc = 0x2D1C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1C18u;
    // 0x2d1c1c: 0x2404004e  addiu       $a0, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x2D1C18u, 0x2D1C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1C20u;
label_2d1c20:
    // 0x2d1c20: 0xa2024381  sb          $v0, 0x4381($s0)
    ctx->pc = 0x2d1c20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17281), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d1c24: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d1c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d1c28: 0xae634bbc  sw          $v1, 0x4BBC($s3)
    ctx->pc = 0x2d1c28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 19388), GPR_U32(ctx, 3));
    // 0x2d1c2c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d1c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d1c30: 0xa38207c0  sb          $v0, 0x7C0($gp)
    ctx->pc = 0x2d1c30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1984), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d1c34: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d1c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d1c38: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2D1C38u;
    SET_GPR_U32(ctx, 31, 0x2D1C40u);
    ctx->pc = 0x2D1C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1C38u;
    // 0x2d1c3c: 0xae630028  sw          $v1, 0x28($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2D1C38u, 0x2D1C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1C40u;
label_2d1c40:
    // 0x2d1c40: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x2d1c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2d1c44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d1c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1c48: 0xae03433c  sw          $v1, 0x433C($s0)
    ctx->pc = 0x2d1c48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17212), GPR_U32(ctx, 3));
    // 0x2d1c4c: 0xae02436c  sw          $v0, 0x436C($s0)
    ctx->pc = 0x2d1c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17260), GPR_U32(ctx, 2));
    // 0x2d1c50: 0xc1c2d0e  jal         func_70B438
    ctx->pc = 0x2D1C50u;
    SET_GPR_U32(ctx, 31, 0x2D1C58u);
    ctx->pc = 0x2D1C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1C50u;
    // 0x2d1c54: 0xae024338  sw          $v0, 0x4338($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 17208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B438u, 0x2D1C50u, 0x2D1C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1C58u;
label_2d1c58:
    // 0x2d1c58: 0xc0b25b0  jal         func_2C96C0
    ctx->pc = 0x2D1C58u;
    SET_GPR_U32(ctx, 31, 0x2D1C60u);
    ctx->pc = 0x2D1C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1C58u;
    // 0x2d1c5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C96C0u, 0x2D1C58u, 0x2D1C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1C60u;
label_2d1c60:
    // 0x2d1c60: 0xc0b2530  jal         func_2C94C0
    ctx->pc = 0x2D1C60u;
    SET_GPR_U32(ctx, 31, 0x2D1C68u);
    ctx->pc = 0x2D1C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1C60u;
    // 0x2d1c64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C94C0u, 0x2D1C60u, 0x2D1C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1C68u;
label_2d1c68:
    // 0x2d1c68: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2d1c68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1c6c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2d1c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d1c70: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2d1c70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d1c74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d1c74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d1c78: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2d1c78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d1c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d1c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1c80: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1C80u;
        // 0x2d1c84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1C88u;
}
