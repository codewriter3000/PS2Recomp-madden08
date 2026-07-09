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

// Function: sub_00539F78
// Address: 0x539f78 - 0x53a038
void sub_00539F78_0x539f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00539F78_0x539f78");
#endif

    switch (ctx->pc) {
        case 0x539f78u: goto label_539f78;
        case 0x539f7cu: goto label_539f7c;
        case 0x539f80u: goto label_539f80;
        case 0x539f84u: goto label_539f84;
        case 0x539f88u: goto label_539f88;
        case 0x539f8cu: goto label_539f8c;
        case 0x539f90u: goto label_539f90;
        case 0x539f94u: goto label_539f94;
        case 0x539f98u: goto label_539f98;
        case 0x539f9cu: goto label_539f9c;
        case 0x539fa0u: goto label_539fa0;
        case 0x539fa4u: goto label_539fa4;
        case 0x539fa8u: goto label_539fa8;
        case 0x539facu: goto label_539fac;
        case 0x539fb0u: goto label_539fb0;
        case 0x539fb4u: goto label_539fb4;
        case 0x539fb8u: goto label_539fb8;
        case 0x539fbcu: goto label_539fbc;
        case 0x539fc0u: goto label_539fc0;
        case 0x539fc4u: goto label_539fc4;
        case 0x539fc8u: goto label_539fc8;
        case 0x539fccu: goto label_539fcc;
        case 0x539fd0u: goto label_539fd0;
        case 0x539fd4u: goto label_539fd4;
        case 0x539fd8u: goto label_539fd8;
        case 0x539fdcu: goto label_539fdc;
        case 0x539fe0u: goto label_539fe0;
        case 0x539fe4u: goto label_539fe4;
        case 0x539fe8u: goto label_539fe8;
        case 0x539fecu: goto label_539fec;
        case 0x539ff0u: goto label_539ff0;
        case 0x539ff4u: goto label_539ff4;
        case 0x539ff8u: goto label_539ff8;
        case 0x539ffcu: goto label_539ffc;
        case 0x53a000u: goto label_53a000;
        case 0x53a004u: goto label_53a004;
        case 0x53a008u: goto label_53a008;
        case 0x53a00cu: goto label_53a00c;
        case 0x53a010u: goto label_53a010;
        case 0x53a014u: goto label_53a014;
        case 0x53a018u: goto label_53a018;
        case 0x53a01cu: goto label_53a01c;
        case 0x53a020u: goto label_53a020;
        case 0x53a024u: goto label_53a024;
        case 0x53a028u: goto label_53a028;
        case 0x53a02cu: goto label_53a02c;
        case 0x53a030u: goto label_53a030;
        case 0x53a034u: goto label_53a034;
        default: break;
    }

    ctx->pc = 0x539f78u;

label_539f78:
    // 0x539f78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x539f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_539f7c:
    // 0x539f7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x539f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_539f80:
    // 0x539f80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x539f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_539f84:
    // 0x539f84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x539f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_539f88:
    // 0x539f88: 0x261101b0  addiu       $s1, $s0, 0x1B0
    ctx->pc = 0x539f88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
label_539f8c:
    // 0x539f8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x539f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_539f90:
    // 0x539f90: 0xc123ec0  jal         func_48FB00
label_539f94:
    if (ctx->pc == 0x539F94u) {
        ctx->pc = 0x539F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539F90u;
        // 0x539f94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x539F98u;
        goto label_539f98;
    }
    ctx->pc = 0x539F90u;
    SET_GPR_U32(ctx, 31, 0x539F98u);
    ctx->pc = 0x539F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539F90u;
    // 0x539f94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB00u, 0x539F90u, 0x539F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539F98u;
label_539f98:
    // 0x539f98: 0xc14e6d8  jal         func_539B60
label_539f9c:
    if (ctx->pc == 0x539F9Cu) {
        ctx->pc = 0x539F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539F98u;
        // 0x539f9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x539FA0u;
        goto label_539fa0;
    }
    ctx->pc = 0x539F98u;
    SET_GPR_U32(ctx, 31, 0x539FA0u);
    ctx->pc = 0x539F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539F98u;
    // 0x539f9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539B60u, 0x539F98u, 0x539FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539FA0u;
label_539fa0:
    // 0x539fa0: 0xc14e6e2  jal         func_539B88
label_539fa4:
    if (ctx->pc == 0x539FA4u) {
        ctx->pc = 0x539FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539FA0u;
        // 0x539fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x539FA8u;
        goto label_539fa8;
    }
    ctx->pc = 0x539FA0u;
    SET_GPR_U32(ctx, 31, 0x539FA8u);
    ctx->pc = 0x539FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539FA0u;
    // 0x539fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539B88u, 0x539FA0u, 0x539FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539FA8u;
label_539fa8:
    // 0x539fa8: 0x92020224  lbu         $v0, 0x224($s0)
    ctx->pc = 0x539fa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 548)));
label_539fac:
    // 0x539fac: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x539facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
label_539fb0:
    // 0x539fb0: 0x24632e88  addiu       $v1, $v1, 0x2E88
    ctx->pc = 0x539fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11912));
label_539fb4:
    // 0x539fb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x539fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_539fb8:
    // 0x539fb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x539fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_539fbc:
    // 0x539fbc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x539fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_539fc0:
    // 0x539fc0: 0xa0f809  jalr        $a1
label_539fc4:
    if (ctx->pc == 0x539FC4u) {
        ctx->pc = 0x539FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539FC0u;
        // 0x539fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x539FC8u;
        goto label_539fc8;
    }
    ctx->pc = 0x539FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x539FC8u);
        ctx->pc = 0x539FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539FC0u;
        // 0x539fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x539FC0u, 0x539FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x539FC8u;
label_539fc8:
    // 0x539fc8: 0x96020228  lhu         $v0, 0x228($s0)
    ctx->pc = 0x539fc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 552)));
label_539fcc:
    // 0x539fcc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_539fd0:
    if (ctx->pc == 0x539FD0u) {
        ctx->pc = 0x539FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539FCCu;
        // 0x539fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x539FD4u;
        goto label_539fd4;
    }
    ctx->pc = 0x539FCCu;
    {
        const bool branch_taken_0x539fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x539FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539FCCu;
        // 0x539fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539fcc) {
            ctx->pc = 0x539FECu;
            goto label_539fec;
        }
    }
    ctx->pc = 0x539FD4u;
label_539fd4:
    // 0x539fd4: 0xc16dcc4  jal         func_5B7310
label_539fd8:
    if (ctx->pc == 0x539FD8u) {
        ctx->pc = 0x539FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539FD4u;
        // 0x539fd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x539FDCu;
        goto label_539fdc;
    }
    ctx->pc = 0x539FD4u;
    SET_GPR_U32(ctx, 31, 0x539FDCu);
    ctx->pc = 0x539FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539FD4u;
    // 0x539fd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7310u, 0x539FD4u, 0x539FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539FDCu;
label_539fdc:
    // 0x539fdc: 0xc123ecc  jal         func_48FB30
label_539fe0:
    if (ctx->pc == 0x539FE0u) {
        ctx->pc = 0x539FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539FDCu;
        // 0x539fe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x539FE4u;
        goto label_539fe4;
    }
    ctx->pc = 0x539FDCu;
    SET_GPR_U32(ctx, 31, 0x539FE4u);
    ctx->pc = 0x539FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539FDCu;
    // 0x539fe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB30u, 0x539FDCu, 0x539FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539FE4u;
label_539fe4:
    // 0x539fe4: 0x10000004  b           . + 4 + (0x4 << 2)
label_539fe8:
    if (ctx->pc == 0x539FE8u) {
        ctx->pc = 0x539FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539FE4u;
        // 0x539fe8: 0x8e030328  lw          $v1, 0x328($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x539FECu;
        goto label_539fec;
    }
    ctx->pc = 0x539FE4u;
    {
        const bool branch_taken_0x539fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x539FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539FE4u;
        // 0x539fe8: 0x8e030328  lw          $v1, 0x328($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539fe4) {
            ctx->pc = 0x539FF8u;
            goto label_539ff8;
        }
    }
    ctx->pc = 0x539FECu;
label_539fec:
    // 0x539fec: 0xc123f5a  jal         func_48FD68
label_539ff0:
    if (ctx->pc == 0x539FF0u) {
        ctx->pc = 0x539FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539FECu;
        // 0x539ff0: 0x26050228  addiu       $a1, $s0, 0x228 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x539FF4u;
        goto label_539ff4;
    }
    ctx->pc = 0x539FECu;
    SET_GPR_U32(ctx, 31, 0x539FF4u);
    ctx->pc = 0x539FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539FECu;
    // 0x539ff0: 0x26050228  addiu       $a1, $s0, 0x228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FD68u, 0x539FECu, 0x539FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539FF4u;
label_539ff4:
    // 0x539ff4: 0x8e030328  lw          $v1, 0x328($s0)
    ctx->pc = 0x539ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
label_539ff8:
    // 0x539ff8: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x539ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_539ffc:
    // 0x539ffc: 0xa2000224  sb          $zero, 0x224($s0)
    ctx->pc = 0x539ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 548), (uint8_t)GPR_U32(ctx, 0));
label_53a000:
    // 0x53a000: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x53a000u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_53a004:
    // 0x53a004: 0xa2000225  sb          $zero, 0x225($s0)
    ctx->pc = 0x53a004u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 549), (uint8_t)GPR_U32(ctx, 0));
label_53a008:
    // 0x53a008: 0xa2000215  sb          $zero, 0x215($s0)
    ctx->pc = 0x53a008u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 0));
label_53a00c:
    // 0x53a00c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x53a00cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_53a010:
    // 0x53a010: 0xc1606b4  jal         func_581AD0
label_53a014:
    if (ctx->pc == 0x53A014u) {
        ctx->pc = 0x53A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A010u;
        // 0x53a014: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x53A018u;
        goto label_53a018;
    }
    ctx->pc = 0x53A010u;
    SET_GPR_U32(ctx, 31, 0x53A018u);
    ctx->pc = 0x53A014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A010u;
    // 0x53a014: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581AD0u, 0x53A010u, 0x53A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A018u;
label_53a018:
    // 0x53a018: 0xc14dfc0  jal         func_537F00
label_53a01c:
    if (ctx->pc == 0x53A01Cu) {
        ctx->pc = 0x53A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A018u;
        // 0x53a01c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x53A020u;
        goto label_53a020;
    }
    ctx->pc = 0x53A018u;
    SET_GPR_U32(ctx, 31, 0x53A020u);
    ctx->pc = 0x53A01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A018u;
    // 0x53a01c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537F00u, 0x53A018u, 0x53A020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A020u;
label_53a020:
    // 0x53a020: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53a020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_53a024:
    // 0x53a024: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53a024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_53a028:
    // 0x53a028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53a028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_53a02c:
    // 0x53a02c: 0x3e00008  jr          $ra
label_53a030:
    if (ctx->pc == 0x53A030u) {
        ctx->pc = 0x53A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A02Cu;
        // 0x53a030: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x53A034u;
        goto label_53a034;
    }
    ctx->pc = 0x53A02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A02Cu;
        // 0x53a030: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A034u;
label_53a034:
    // 0x53a034: 0x0  nop
    ctx->pc = 0x53a034u;
    // NOP
}
