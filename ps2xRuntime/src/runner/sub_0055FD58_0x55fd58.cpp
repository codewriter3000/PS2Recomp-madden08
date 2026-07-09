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

// Function: sub_0055FD58
// Address: 0x55fd58 - 0x55ff28
void sub_0055FD58_0x55fd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055FD58_0x55fd58");
#endif

    switch (ctx->pc) {
        case 0x55fd6cu: goto label_55fd6c;
        case 0x55fd7cu: goto label_55fd7c;
        case 0x55fd8cu: goto label_55fd8c;
        case 0x55fd98u: goto label_55fd98;
        case 0x55fda8u: goto label_55fda8;
        case 0x55fdb8u: goto label_55fdb8;
        case 0x55fdc4u: goto label_55fdc4;
        case 0x55fdd0u: goto label_55fdd0;
        case 0x55fddcu: goto label_55fddc;
        case 0x55fe00u: goto label_55fe00;
        case 0x55fe0cu: goto label_55fe0c;
        case 0x55fe1cu: goto label_55fe1c;
        case 0x55fe2cu: goto label_55fe2c;
        case 0x55fe48u: goto label_55fe48;
        case 0x55fe58u: goto label_55fe58;
        case 0x55fe64u: goto label_55fe64;
        case 0x55fe74u: goto label_55fe74;
        case 0x55fe84u: goto label_55fe84;
        case 0x55fe94u: goto label_55fe94;
        case 0x55febcu: goto label_55febc;
        case 0x55fec4u: goto label_55fec4;
        case 0x55fee4u: goto label_55fee4;
        case 0x55fef4u: goto label_55fef4;
        case 0x55ff04u: goto label_55ff04;
        case 0x55ff0cu: goto label_55ff0c;
        default: break;
    }

    ctx->pc = 0x55fd58u;

    // 0x55fd58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55fd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55fd5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55fd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55fd60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55fd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55fd64: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55FD64u;
    SET_GPR_U32(ctx, 31, 0x55FD6Cu);
    ctx->pc = 0x55FD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FD64u;
    // 0x55fd68: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55FD64u, 0x55FD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FD6Cu;
label_55fd6c:
    // 0x55fd6c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x55FD6Cu;
    {
        const bool branch_taken_0x55fd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55fd6c) {
            ctx->pc = 0x55FDB0u;
            goto label_55fdb0;
        }
    }
    ctx->pc = 0x55FD74u;
    // 0x55fd74: 0xc16ea68  jal         func_5BA9A0
    ctx->pc = 0x55FD74u;
    SET_GPR_U32(ctx, 31, 0x55FD7Cu);
    ctx->pc = 0x55FD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FD74u;
    // 0x55fd78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9A0u, 0x55FD74u, 0x55FD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FD7Cu;
label_55fd7c:
    // 0x55fd7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55FD7Cu;
    {
        const bool branch_taken_0x55fd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55fd7c) {
            ctx->pc = 0x55FD90u;
            goto label_55fd90;
        }
    }
    ctx->pc = 0x55FD84u;
    // 0x55fd84: 0xc11ec90  jal         func_47B240
    ctx->pc = 0x55FD84u;
    SET_GPR_U32(ctx, 31, 0x55FD8Cu);
    ctx->pc = 0x47B240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B240u, 0x55FD84u, 0x55FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FD8Cu;
label_55fd8c:
    // 0x55fd8c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x55fd8cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_55fd90:
    // 0x55fd90: 0xc16ea68  jal         func_5BA9A0
    ctx->pc = 0x55FD90u;
    SET_GPR_U32(ctx, 31, 0x55FD98u);
    ctx->pc = 0x55FD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FD90u;
    // 0x55fd94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9A0u, 0x55FD90u, 0x55FD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FD98u;
label_55fd98:
    // 0x55fd98: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x55FD98u;
    {
        const bool branch_taken_0x55fd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55fd98) {
            ctx->pc = 0x55FDC8u;
            goto label_55fdc8;
        }
    }
    ctx->pc = 0x55FDA0u;
    // 0x55fda0: 0xc16ee9c  jal         func_5BBA70
    ctx->pc = 0x55FDA0u;
    SET_GPR_U32(ctx, 31, 0x55FDA8u);
    ctx->pc = 0x5BBA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBA70u, 0x55FDA0u, 0x55FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FDA8u;
label_55fda8:
    // 0x55fda8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x55FDA8u;
    {
        const bool branch_taken_0x55fda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FDA8u;
        // 0x55fdac: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fda8) {
            ctx->pc = 0x55FDC8u;
            goto label_55fdc8;
        }
    }
    ctx->pc = 0x55FDB0u;
label_55fdb0:
    // 0x55fdb0: 0xc16ea68  jal         func_5BA9A0
    ctx->pc = 0x55FDB0u;
    SET_GPR_U32(ctx, 31, 0x55FDB8u);
    ctx->pc = 0x55FDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FDB0u;
    // 0x55fdb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9A0u, 0x55FDB0u, 0x55FDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FDB8u;
label_55fdb8:
    // 0x55fdb8: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x55fdb8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x55fdbc: 0xc16ea68  jal         func_5BA9A0
    ctx->pc = 0x55FDBCu;
    SET_GPR_U32(ctx, 31, 0x55FDC4u);
    ctx->pc = 0x55FDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FDBCu;
    // 0x55fdc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9A0u, 0x55FDBCu, 0x55FDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FDC4u;
label_55fdc4:
    // 0x55fdc4: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x55fdc4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_55fdc8:
    // 0x55fdc8: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x55FDC8u;
    SET_GPR_U32(ctx, 31, 0x55FDD0u);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x55FDC8u, 0x55FDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FDD0u;
label_55fdd0:
    // 0x55fdd0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x55fdd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x55fdd4: 0xc1702ae  jal         func_5C0AB8
    ctx->pc = 0x55FDD4u;
    SET_GPR_U32(ctx, 31, 0x55FDDCu);
    ctx->pc = 0x55FDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FDD4u;
    // 0x55fdd8: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x55FDD4u, 0x55FDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FDDCu;
label_55fddc:
    // 0x55fddc: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x55fddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x55fde0: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x55fde0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x55fde4: 0x8c640148  lw          $a0, 0x148($v1)
    ctx->pc = 0x55fde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 328)));
    // 0x55fde8: 0x8c620144  lw          $v0, 0x144($v1)
    ctx->pc = 0x55fde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 324)));
    // 0x55fdec: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x55fdecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x55fdf0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55FDF0u;
    {
        const bool branch_taken_0x55fdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55fdf0) {
            ctx->pc = 0x55FE04u;
            goto label_55fe04;
        }
    }
    ctx->pc = 0x55FDF8u;
    // 0x55fdf8: 0xc1586e4  jal         func_561B90
    ctx->pc = 0x55FDF8u;
    SET_GPR_U32(ctx, 31, 0x55FE00u);
    ctx->pc = 0x561B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561B90u, 0x55FDF8u, 0x55FE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FE00u;
label_55fe00:
    // 0x55fe00: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x55fe00u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_55fe04:
    // 0x55fe04: 0xc1bde74  jal         func_6F79D0
    ctx->pc = 0x55FE04u;
    SET_GPR_U32(ctx, 31, 0x55FE0Cu);
    ctx->pc = 0x6F79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F79D0u, 0x55FE04u, 0x55FE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FE0Cu;
label_55fe0c:
    // 0x55fe0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55FE0Cu;
    {
        const bool branch_taken_0x55fe0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FE0Cu;
        // 0x55fe10: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fe0c) {
            ctx->pc = 0x55FE34u;
            goto label_55fe34;
        }
    }
    ctx->pc = 0x55FE14u;
    // 0x55fe14: 0xc1586e4  jal         func_561B90
    ctx->pc = 0x55FE14u;
    SET_GPR_U32(ctx, 31, 0x55FE1Cu);
    ctx->pc = 0x561B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561B90u, 0x55FE14u, 0x55FE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FE1Cu;
label_55fe1c:
    // 0x55fe1c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55FE1Cu;
    {
        const bool branch_taken_0x55fe1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55FE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FE1Cu;
        // 0x55fe20: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fe1c) {
            ctx->pc = 0x55FE34u;
            goto label_55fe34;
        }
    }
    ctx->pc = 0x55FE24u;
    // 0x55fe24: 0xc1bde84  jal         func_6F7A10
    ctx->pc = 0x55FE24u;
    SET_GPR_U32(ctx, 31, 0x55FE2Cu);
    ctx->pc = 0x6F7A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7A10u, 0x55FE24u, 0x55FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FE2Cu;
label_55fe2c:
    // 0x55fe2c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x55fe2cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x55fe30: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x55fe30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
label_55fe34:
    // 0x55fe34: 0x90430100  lbu         $v1, 0x100($v0)
    ctx->pc = 0x55fe34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 256)));
    // 0x55fe38: 0x9044015d  lbu         $a0, 0x15D($v0)
    ctx->pc = 0x55fe38u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 349)));
    // 0x55fe3c: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x55fe3cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x55fe40: 0xc14d2e6  jal         func_534B98
    ctx->pc = 0x55FE40u;
    SET_GPR_U32(ctx, 31, 0x55FE48u);
    ctx->pc = 0x55FE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FE40u;
    // 0x55fe44: 0x4800a  movz        $s0, $zero, $a0 (Delay Slot)
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B98u, 0x55FE40u, 0x55FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FE48u;
label_55fe48:
    // 0x55fe48: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55FE48u;
    {
        const bool branch_taken_0x55fe48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55fe48) {
            ctx->pc = 0x55FE5Cu;
            goto label_55fe5c;
        }
    }
    ctx->pc = 0x55FE50u;
    // 0x55fe50: 0xc1586e4  jal         func_561B90
    ctx->pc = 0x55FE50u;
    SET_GPR_U32(ctx, 31, 0x55FE58u);
    ctx->pc = 0x561B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561B90u, 0x55FE50u, 0x55FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FE58u;
label_55fe58:
    // 0x55fe58: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x55fe58u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_55fe5c:
    // 0x55fe5c: 0xc11b116  jal         func_46C458
    ctx->pc = 0x55FE5Cu;
    SET_GPR_U32(ctx, 31, 0x55FE64u);
    ctx->pc = 0x46C458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C458u, 0x55FE5Cu, 0x55FE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FE64u;
label_55fe64:
    // 0x55fe64: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x55fe64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x55fe68: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x55fe68u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x55fe6c: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x55FE6Cu;
    SET_GPR_U32(ctx, 31, 0x55FE74u);
    ctx->pc = 0x55FE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FE6Cu;
    // 0x55fe70: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x55FE6Cu, 0x55FE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FE74u;
label_55fe74:
    // 0x55fe74: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x55FE74u;
    {
        const bool branch_taken_0x55fe74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55fe74) {
            ctx->pc = 0x55FEB4u;
            goto label_55feb4;
        }
    }
    ctx->pc = 0x55FE7Cu;
    // 0x55fe7c: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55FE7Cu;
    SET_GPR_U32(ctx, 31, 0x55FE84u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55FE7Cu, 0x55FE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FE84u;
label_55fe84:
    // 0x55fe84: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x55FE84u;
    {
        const bool branch_taken_0x55fe84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55fe84) {
            ctx->pc = 0x55FE88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55FE84u;
            // 0x55fe88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55FEB4u;
            goto label_55feb4;
        }
    }
    ctx->pc = 0x55FE8Cu;
    // 0x55fe8c: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x55FE8Cu;
    SET_GPR_U32(ctx, 31, 0x55FE94u);
    ctx->pc = 0x55FE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FE8Cu;
    // 0x55fe90: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x55FE8Cu, 0x55FE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FE94u;
label_55fe94:
    // 0x55fe94: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55FE94u;
    {
        const bool branch_taken_0x55fe94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FE94u;
        // 0x55fe98: 0x8f828360  lw          $v0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fe94) {
            ctx->pc = 0x55FEB0u;
            goto label_55feb0;
        }
    }
    ctx->pc = 0x55FE9Cu;
    // 0x55fe9c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x55fe9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x55fea0: 0x8c431c48  lw          $v1, 0x1C48($v0)
    ctx->pc = 0x55fea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7240)));
    // 0x55fea4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x55fea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x55fea8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x55FEA8u;
    {
        const bool branch_taken_0x55fea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x55fea8) {
            ctx->pc = 0x55FEB4u;
            goto label_55feb4;
        }
    }
    ctx->pc = 0x55FEB0u;
label_55feb0:
    // 0x55feb0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x55feb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_55feb4:
    // 0x55feb4: 0xc1a51ba  jal         func_6946E8
    ctx->pc = 0x55FEB4u;
    SET_GPR_U32(ctx, 31, 0x55FEBCu);
    ctx->pc = 0x6946E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6946E8u, 0x55FEB4u, 0x55FEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FEBCu;
label_55febc:
    // 0x55febc: 0xc1a66b8  jal         func_699AE0
    ctx->pc = 0x55FEBCu;
    SET_GPR_U32(ctx, 31, 0x55FEC4u);
    ctx->pc = 0x55FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FEBCu;
    // 0x55fec0: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699AE0u, 0x55FEBCu, 0x55FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FEC4u;
label_55fec4:
    // 0x55fec4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x55fec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x55fec8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x55fec8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x55fecc: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x55FECCu;
    {
        const bool branch_taken_0x55fecc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FECCu;
        // 0x55fed0: 0x938209c4  lbu         $v0, 0x9C4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fecc) {
            ctx->pc = 0x55FF04u;
            goto label_55ff04;
        }
    }
    ctx->pc = 0x55FED4u;
    // 0x55fed4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x55FED4u;
    {
        const bool branch_taken_0x55fed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55fed4) {
            ctx->pc = 0x55FF04u;
            goto label_55ff04;
        }
    }
    ctx->pc = 0x55FEDCu;
    // 0x55fedc: 0xc16fbfa  jal         func_5BEFE8
    ctx->pc = 0x55FEDCu;
    SET_GPR_U32(ctx, 31, 0x55FEE4u);
    ctx->pc = 0x5BEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEFE8u, 0x55FEDCu, 0x55FEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FEE4u;
label_55fee4:
    // 0x55fee4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x55FEE4u;
    {
        const bool branch_taken_0x55fee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55fee4) {
            ctx->pc = 0x55FEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55FEE4u;
            // 0x55fee8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55FF04u;
            goto label_55ff04;
        }
    }
    ctx->pc = 0x55FEECu;
    // 0x55feec: 0xc1055e6  jal         func_415798
    ctx->pc = 0x55FEECu;
    SET_GPR_U32(ctx, 31, 0x55FEF4u);
    ctx->pc = 0x415798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415798u, 0x55FEECu, 0x55FEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FEF4u;
label_55fef4:
    // 0x55fef4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55FEF4u;
    {
        const bool branch_taken_0x55fef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55fef4) {
            ctx->pc = 0x55FF04u;
            goto label_55ff04;
        }
    }
    ctx->pc = 0x55FEFCu;
    // 0x55fefc: 0xc1055fe  jal         func_4157F8
    ctx->pc = 0x55FEFCu;
    SET_GPR_U32(ctx, 31, 0x55FF04u);
    ctx->pc = 0x55FF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FEFCu;
    // 0x55ff00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4157F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4157F8u, 0x55FEFCu, 0x55FF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FF04u;
label_55ff04:
    // 0x55ff04: 0xc175d0a  jal         func_5D7428
    ctx->pc = 0x55FF04u;
    SET_GPR_U32(ctx, 31, 0x55FF0Cu);
    ctx->pc = 0x5D7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7428u, 0x55FF04u, 0x55FF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FF0Cu;
label_55ff0c:
    // 0x55ff0c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x55ff0cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x55ff10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55ff10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55ff14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x55ff14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ff18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55ff18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55ff1c: 0x3e00008  jr          $ra
    ctx->pc = 0x55FF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55FF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FF1Cu;
        // 0x55ff20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55FF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55FF24u;
    // 0x55ff24: 0x0  nop
    ctx->pc = 0x55ff24u;
    // NOP
}
